/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_512_32.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

#if XFT_HAS_512_VEC

static void	check_mask_512_32(t_vu32_512 a, t_vu32_512 b, t_u16a m)
{
	t_vu32_512		r[5];
	t_u32			k;
	t_size			i;

	r[0] = xft_vmask_add512_32(a, b, m);
	r[1] = xft_vmask_mul512_32(a, b, m);
	r[2] = xft_vmask_or512_32(a, b, m);
	r[3] = xft_vmask_and512_32(a, b, m);
	r[4] = xft_vmask_xor512_32(a, b, m);
	i = 0;
	while (i < 16)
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

void	test_vmanip_mask_512_32(void)
{
	t_vu32_512		a;
	t_vu32_512		b;

	a = xft_viota512_32() + xft_vsplat512_32(1);
	b = xft_viota512_32() * xft_vsplat512_32(2) + xft_vsplat512_32(5);
	check_mask_512_32(a, b, (t_u16a)vmanip_odd(16));
	check_mask_512_32(a, b, (t_u16a)vmanip_full(16));
	check_mask_512_32(a, b, 0);
}

#else

void	test_vmanip_mask_512_32(void)
{
}

#endif
