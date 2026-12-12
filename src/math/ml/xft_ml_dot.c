/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_dot.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 18:45:38 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 18:52:13 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>

t_f32	xft_ml_dot_f32(t_ml_n_vec v1, t_ml_n_vec v2)
{
	t_nvecf32			regs[4];
	t_size				it;
	t_blknf32wa const	p1 = v1.elements;
	t_blknf32ra const	p2 = v2.elements;
	const t_size		cap = v1.count / (XFT_NVEC_SIZE / sizeof(t_f32));

	if (p1 == nullptr || p2 == nullptr || v1.count != v2.count)
		__builtin_unreachable();
	__builtin_memset(regs, 0, sizeof(t_nvecf32) * 4);
	it = 0;
	while (it < (cap & 3))
	{
		regs[0] += p1[it + 0] * p2[it + 0];
		++it;
	}
	while (it < cap)
	{
		regs[0] += p1[it + 0] * p2[it + 0];
		regs[1] += p1[it + 1] * p2[it + 1];
		regs[2] += p1[it + 2] * p2[it + 2];
		regs[3] += p1[it + 3] * p2[it + 3];
		it += 4;
	}
	return (xft_vreduce_addf32(regs[0] + regs[1] + regs[2] + regs[3]));
}

t_f64	xft_ml_dot_f64(t_ml_n_vec v1, t_ml_n_vec v2)
{
	t_nvecf64			regs[4];
	t_size				it;
	t_blknf64wa const	p1 = v1.elements;
	t_blknf64ra const	p2 = v2.elements;
	const t_size		cap = v1.count / (XFT_NVEC_SIZE / sizeof(t_f64));

	if (p1 == nullptr || p2 == nullptr || v1.count != v2.count)
		__builtin_unreachable();
	__builtin_memset(regs, 0, sizeof(t_nvecf64) * 4);
	it = 0;
	while (it < (cap & 3))
	{
		regs[0] += p1[it + 0] * p2[it + 0];
		++it;
	}
	while (it < cap)
	{
		regs[0] += p1[it + 0] * p2[it + 0];
		regs[1] += p1[it + 1] * p2[it + 1];
		regs[2] += p1[it + 2] * p2[it + 2];
		regs[3] += p1[it + 3] * p2[it + 3];
		it += 4;
	}
	return (xft_vreduce_addf64(regs[0] + regs[1] + regs[2] + regs[3]));
}
