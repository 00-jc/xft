/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_padded_dot.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:10:22 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:16:39 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>
#include <xft/bmi.h>

t_f32	xft_ml_padded_dot_f32(t_ml_padded_vec vec1, t_ml_padded_vec vec2)
{
	t_blknf32ra const	p1 = vec1.elements;
	t_blknf32ra const	p2 = vec2.elements;
	t_size const		cap = (vec1.count - 1)
		/ (XFT_NVEC_SIZE / sizeof(t_f32));
	t_nmask32 const		tail = (t_nmask32)((1U << (XFT_NVEC_SIZE
					/ sizeof(t_f32) - vec1.padding)) - 1);
	t_f32				dot;

	if (p1 == nullptr || p2 == nullptr || vec1.count == 0
		|| vec1.count != vec2.count)
		__builtin_unreachable();
	dot = xft_vreduce_addf32(xft_vmask_mulf32(p1[cap], p2[cap], tail));
	return (dot + xft_ml_dot_f32((t_ml_n_vec){.count = vec1.count - 1,
			.elements = vec1.elements},
		(t_ml_n_vec){.count = vec2.count - 1,
		.elements = vec2.elements}));
}

t_f64	xft_ml_padded_dot_f64(t_ml_padded_vec vec1, t_ml_padded_vec vec2)
{
	t_blknf64ra const	p1 = vec1.elements;
	t_blknf64ra const	p2 = vec2.elements;
	t_size const		cap = (vec1.count - 1)
		/ (XFT_NVEC_SIZE / sizeof(t_f64));
	t_nmask64 const		tail = (t_nmask64)((1U << (XFT_NVEC_SIZE
					/ sizeof(t_f64) - vec1.padding)) - 1);
	t_f64				dot;

	if (p1 == nullptr || p2 == nullptr || vec1.count == 0
		|| vec1.count != vec2.count)
		__builtin_unreachable();
	dot = xft_vreduce_addf64(xft_vmask_mulf64(p1[cap], p2[cap], tail));
	return (dot + xft_ml_dot_f64((t_ml_n_vec){.count = vec1.count - 1,
			.elements = vec1.elements},
		(t_ml_n_vec){.count = vec2.count - 1,
		.elements = vec2.elements}));
}
