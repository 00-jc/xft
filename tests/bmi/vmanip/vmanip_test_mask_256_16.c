/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_256_16.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

#if XFT_HAS_256_VEC

static void	check_mask_256_16(t_vu16_256 a, t_vu16_256 b, t_u16a m)
{
	t_vu16_256		r[5];
	t_u16			k;
	t_size			i;

	r[0] = xft_vmask_add256_16(a, b, m);
	r[1] = xft_vmask_mul256_16(a, b, m);
	r[2] = xft_vmask_or256_16(a, b, m);
	r[3] = xft_vmask_and256_16(a, b, m);
	r[4] = xft_vmask_xor256_16(a, b, m);
	i = 0;
	while (i < 16)
	{
		k = (t_u16)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == ((t_u16)(a[i] + b[i]) & k));
		xft_pin_invariant(r[1][i] == ((t_u16)(a[i] * b[i]) & k));
		xft_pin_invariant(r[2][i] == ((a[i] | b[i]) & k));
		xft_pin_invariant(r[3][i] == ((a[i] & b[i]) & k));
		xft_pin_invariant(r[4][i] == ((a[i] ^ b[i]) & k));
		i++;
	}
}

void	test_vmanip_mask_256_16(void)
{
	t_vu16_256		a;
	t_vu16_256		b;

	a = xft_viota256_16() + xft_vsplat256_16(1);
	b = xft_viota256_16() * xft_vsplat256_16(2) + xft_vsplat256_16(5);
	check_mask_256_16(a, b, (t_u16a)vmanip_odd(16));
	check_mask_256_16(a, b, (t_u16a)vmanip_full(16));
	check_mask_256_16(a, b, 0);
}

#else

void	test_vmanip_mask_256_16(void)
{
}

#endif
