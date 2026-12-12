/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_128_8.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

#if XFT_HAS_128_VEC

static void	check_mask_128_8(t_vu128 a, t_vu128 b, t_u16a m)
{
	t_vu128			r[5];
	t_u8			k;
	t_size			i;

	r[0] = xft_vmask_add128(a, b, m);
	r[1] = xft_vmask_mul128(a, b, m);
	r[2] = xft_vmask_or128(a, b, m);
	r[3] = xft_vmask_and128(a, b, m);
	r[4] = xft_vmask_xor128(a, b, m);
	i = 0;
	while (i < 16)
	{
		k = (t_u8)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == ((t_u8)(a[i] + b[i]) & k));
		xft_pin_invariant(r[1][i] == ((t_u8)(a[i] * b[i]) & k));
		xft_pin_invariant(r[2][i] == ((a[i] | b[i]) & k));
		xft_pin_invariant(r[3][i] == ((a[i] & b[i]) & k));
		xft_pin_invariant(r[4][i] == ((a[i] ^ b[i]) & k));
		i++;
	}
}

void	test_vmanip_mask_128_8(void)
{
	t_vu128			a;
	t_vu128			b;

	a = xft_viota128() + xft_vsplat128(1);
	b = xft_viota128() * xft_vsplat128(2) + xft_vsplat128(5);
	check_mask_128_8(a, b, (t_u16a)vmanip_odd(16));
	check_mask_128_8(a, b, (t_u16a)vmanip_full(16));
	check_mask_128_8(a, b, 0);
}

#else

void	test_vmanip_mask_128_8(void)
{
}

#endif
