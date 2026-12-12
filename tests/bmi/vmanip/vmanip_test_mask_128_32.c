/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_128_32.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

#if XFT_HAS_128_VEC

static void	check_mask_128_32(t_vu32_128 a, t_vu32_128 b, t_u8 m)
{
	t_vu32_128		r[5];
	t_u32			k;
	t_size			i;

	r[0] = xft_vmask_add128_32(a, b, m);
	r[1] = xft_vmask_mul128_32(a, b, m);
	r[2] = xft_vmask_or128_32(a, b, m);
	r[3] = xft_vmask_and128_32(a, b, m);
	r[4] = xft_vmask_xor128_32(a, b, m);
	i = 0;
	while (i < 4)
	{
		k = (t_u32)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == ((t_u32)(a[i] + b[i]) & k));
		xft_pin_invariant(r[1][i] == ((t_u32)(a[i] * b[i]) & k));
		xft_pin_invariant(r[2][i] == ((a[i] | b[i]) & k));
		xft_pin_invariant(r[3][i] == ((a[i] & b[i]) & k));
		xft_pin_invariant(r[4][i] == ((a[i] ^ b[i]) & k));
		i++;
	}
}

void	test_vmanip_mask_128_32(void)
{
	t_vu32_128		a;
	t_vu32_128		b;

	a = xft_viota128_32() + xft_vsplat128_32(1);
	b = xft_viota128_32() * xft_vsplat128_32(2) + xft_vsplat128_32(5);
	check_mask_128_32(a, b, (t_u8)vmanip_odd(4));
	check_mask_128_32(a, b, (t_u8)vmanip_full(4));
	check_mask_128_32(a, b, 0);
}

#else

void	test_vmanip_mask_128_32(void)
{
}

#endif
