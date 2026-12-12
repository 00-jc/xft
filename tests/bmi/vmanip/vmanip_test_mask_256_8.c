/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_256_8.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

#if XFT_HAS_256_VEC

static void	check_mask_256_8(t_vu256 a, t_vu256 b, t_u32a m)
{
	t_vu256			r[5];
	t_u8			k;
	t_size			i;

	r[0] = xft_vmask_add256(a, b, m);
	r[1] = xft_vmask_mul256(a, b, m);
	r[2] = xft_vmask_or256(a, b, m);
	r[3] = xft_vmask_and256(a, b, m);
	r[4] = xft_vmask_xor256(a, b, m);
	i = 0;
	while (i < 32)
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

void	test_vmanip_mask_256_8(void)
{
	t_vu256			a;
	t_vu256			b;

	a = xft_viota256() + xft_vsplat256(1);
	b = xft_viota256() * xft_vsplat256(2) + xft_vsplat256(5);
	check_mask_256_8(a, b, (t_u32a)vmanip_odd(32));
	check_mask_256_8(a, b, (t_u32a)vmanip_full(32));
	check_mask_256_8(a, b, 0);
}

#else

void	test_vmanip_mask_256_8(void)
{
}

#endif
