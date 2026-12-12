/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_padded_mul.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:10:22 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:16:39 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>
#include <xft/bmi.h>

void	xft_ml_padded_mul_f32(t_ml_padded_vec dst, t_ml_padded_vec vec1,
	t_ml_padded_vec vec2)
{
	t_blknf32ra const	v1 = vec1.elements;
	t_blknf32ra const	v2 = vec2.elements;
	t_blknf32wa const	ds = dst.elements;
	t_size const		cap = (vec1.count - 1)
		/ (XFT_NVEC_SIZE / sizeof(t_f32));
	t_nmask32 const		tail = (t_nmask32)((1U << (XFT_NVEC_SIZE
					/ sizeof(t_f32) - vec1.padding)) - 1);

	if (ds == nullptr || v1 == nullptr || v2 == nullptr || vec1.count == 0
		|| dst.count != vec1.count || dst.count != vec2.count)
		__builtin_unreachable();
	xft_ml_mul_f32((t_ml_n_vec){.count = dst.count - 1,
		.elements = dst.elements},
		(t_ml_n_vec){.count = vec1.count - 1,
		.elements = vec1.elements},
		(t_ml_n_vec){.count = vec2.count - 1,
		.elements = vec2.elements});
	ds[cap] = xft_vmask_mulf32(v1[cap], v2[cap], tail);
}

void	xft_ml_padded_mul_f64(t_ml_padded_vec dst, t_ml_padded_vec vec1,
	t_ml_padded_vec vec2)
{
	t_blknf64ra const	v1 = vec1.elements;
	t_blknf64ra const	v2 = vec2.elements;
	t_blknf64wa const	ds = dst.elements;
	t_size const		cap = (vec1.count - 1)
		/ (XFT_NVEC_SIZE / sizeof(t_f64));
	t_nmask64 const		tail = (t_nmask64)((1U << (XFT_NVEC_SIZE
					/ sizeof(t_f64) - vec1.padding)) - 1);

	if (ds == nullptr || v1 == nullptr || v2 == nullptr || vec1.count == 0
		|| dst.count != vec1.count || dst.count != vec2.count)
		__builtin_unreachable();
	xft_ml_mul_f64((t_ml_n_vec){.count = dst.count - 1,
		.elements = dst.elements},
		(t_ml_n_vec){.count = vec1.count - 1,
		.elements = vec1.elements},
		(t_ml_n_vec){.count = vec2.count - 1,
		.elements = vec2.elements});
	ds[cap] = xft_vmask_mulf64(v1[cap], v2[cap], tail);
}
