/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_native_8.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

static void	check_mask_native_8(t_nvec a, t_nvec b, t_nmask m)
{
	t_nvec			r[5];
	t_u8			k;
	t_size			i;

	r[0] = xft_vmask_add(a, b, m);
	r[1] = xft_vmask_mul(a, b, m);
	r[2] = xft_vmask_or(a, b, m);
	r[3] = xft_vmask_and(a, b, m);
	r[4] = xft_vmask_xor(a, b, m);
	i = 0;
	while (i < vmanip_n(1))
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

void	test_vmanip_mask_native_8(void)
{
	t_nvec			a;
	t_nvec			b;

	a = xft_viota() + xft_vsplat(1);
	b = xft_viota() * xft_vsplat(2) + xft_vsplat(5);
	check_mask_native_8(a, b, (t_nmask)vmanip_odd(vmanip_n(1)));
	check_mask_native_8(a, b, (t_nmask)vmanip_full(vmanip_n(1)));
	check_mask_native_8(a, b, 0);
}
