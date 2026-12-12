/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_mul.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:27:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 13:28:38 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>

void	xft_ml_mul_f32(t_ml_n_vec dst, t_ml_n_vec vec1, t_ml_n_vec vec2)
{
	t_blknf32ra const	v1 = vec1.elements;
	t_blknf32ra const	v2 = vec2.elements;
	t_blknf32wa const	ds = dst.elements;
	t_size				it;
	t_size const		cap = vec1.count / (XFT_NVEC_SIZE / sizeof(t_f32));

	if (ds == nullptr || v1 == nullptr || v2 == nullptr
		|| dst.count != vec1.count || dst.count != vec2.count)
		__builtin_unreachable();
	it = 0;
	while (it < (cap & 3))
	{
		ds[it] = v1[it] * v2[it];
		++it;
	}
	while (it < cap)
	{
		ds[it + 0] = v1[it + 0] * v2[it + 0];
		ds[it + 1] = v1[it + 1] * v2[it + 1];
		ds[it + 2] = v1[it + 2] * v2[it + 2];
		ds[it + 3] = v1[it + 3] * v2[it + 3];
		it += 4;
	}
}

void	xft_ml_mul_f64(t_ml_n_vec dst, t_ml_n_vec vec1, t_ml_n_vec vec2)
{
	t_blknf64ra const	v1 = vec1.elements;
	t_blknf64ra const	v2 = vec2.elements;
	t_blknf64wa const	ds = dst.elements;
	t_size				it;
	t_size const		cap = vec1.count / (XFT_NVEC_SIZE / sizeof(t_f64));

	if (ds == nullptr || v1 == nullptr || v2 == nullptr
		|| dst.count != vec1.count || dst.count != vec2.count)
		__builtin_unreachable();
	it = 0;
	while (it < (cap & 3))
	{
		ds[it] = v1[it] * v2[it];
		++it;
	}
	while (it < cap)
	{
		ds[it + 0] = v1[it + 0] * v2[it + 0];
		ds[it + 1] = v1[it + 1] * v2[it + 1];
		ds[it + 2] = v1[it + 2] * v2[it + 2];
		ds[it + 3] = v1[it + 3] * v2[it + 3];
		it += 4;
	}
}
