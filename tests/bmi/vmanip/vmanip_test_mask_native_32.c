/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_native_32.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

static void	check_mask_native_32(t_nvec32 a, t_nvec32 b, t_nmask32 m)
{
	t_nvec32		r[5];
	t_u32			k;
	t_size			i;

	r[0] = xft_vmask_add32(a, b, m);
	r[1] = xft_vmask_mul32(a, b, m);
	r[2] = xft_vmask_or32(a, b, m);
	r[3] = xft_vmask_and32(a, b, m);
	r[4] = xft_vmask_xor32(a, b, m);
	i = 0;
	while (i < vmanip_n(4))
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

void	test_vmanip_mask_native_32(void)
{
	t_nvec32		a;
	t_nvec32		b;

	a = xft_viota32() + xft_vsplat32(1);
	b = xft_viota32() * xft_vsplat32(2) + xft_vsplat32(5);
	check_mask_native_32(a, b, (t_nmask32)vmanip_odd(vmanip_n(4)));
	check_mask_native_32(a, b, (t_nmask32)vmanip_full(vmanip_n(4)));
	check_mask_native_32(a, b, 0);
}
