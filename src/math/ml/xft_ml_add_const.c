/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_add_const.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:27:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 13:34:51 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>
#include <xft/bmi.h>

void	xft_ml_add_const_f32(t_ml_n_vec dst, t_ml_n_vec vec1, t_f32 k)
{
	t_blknf32ra const	v1 = vec1.elements;
	t_blknf32wa const	ds = dst.elements;
	t_size				it;
	t_size const		cap = vec1.count / (XFT_NVEC_SIZE / sizeof(t_f32));
	t_nvecf32 const		splat = xft_vsplatf32(k);

	if (ds == nullptr || v1 == nullptr
		|| dst.count != vec1.count)
		__builtin_unreachable();
	it = 0;
	while (it < (cap & 3))
	{
		ds[it] = v1[it] + splat;
		++it;
	}
	while (it < cap)
	{
		ds[it + 0] = v1[it + 0] + splat;
		ds[it + 1] = v1[it + 1] + splat;
		ds[it + 2] = v1[it + 2] + splat;
		ds[it + 3] = v1[it + 3] + splat;
		it += 4;
	}
}

void	xft_ml_add_const_f64(t_ml_n_vec dst, t_ml_n_vec vec1, t_f64 k)
{
	t_blknf64ra const	v1 = vec1.elements;
	t_blknf64wa const	ds = dst.elements;
	t_size				it;
	t_size const		cap = vec1.count / (XFT_NVEC_SIZE / sizeof(t_f64));
	t_nvecf64 const		splat = xft_vsplatf64(k);

	if (ds == nullptr || v1 == nullptr
		|| dst.count != vec1.count)
		__builtin_unreachable();
	it = 0;
	while (it < (cap & 3))
	{
		ds[it] = v1[it] + splat;
		++it;
	}
	while (it < cap)
	{
		ds[it + 0] = v1[it + 0] + splat;
		ds[it + 1] = v1[it + 1] + splat;
		ds[it + 2] = v1[it + 2] + splat;
		ds[it + 3] = v1[it + 3] + splat;
		it += 4;
	}
}
