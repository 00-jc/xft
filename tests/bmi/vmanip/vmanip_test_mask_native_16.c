/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_native_16.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

static void	check_mask_native_16(t_nvec16 a, t_nvec16 b, t_nmask16 m)
{
	t_nvec16		r[5];
	t_u16			k;
	t_size			i;

	r[0] = xft_vmask_add16(a, b, m);
	r[1] = xft_vmask_mul16(a, b, m);
	r[2] = xft_vmask_or16(a, b, m);
	r[3] = xft_vmask_and16(a, b, m);
	r[4] = xft_vmask_xor16(a, b, m);
	i = 0;
	while (i < vmanip_n(2))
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

void	test_vmanip_mask_native_16(void)
{
	t_nvec16		a;
	t_nvec16		b;

	a = xft_viota16() + xft_vsplat16(1);
	b = xft_viota16() * xft_vsplat16(2) + xft_vsplat16(5);
	check_mask_native_16(a, b, (t_nmask16)vmanip_odd(vmanip_n(2)));
	check_mask_native_16(a, b, (t_nmask16)vmanip_full(vmanip_n(2)));
	check_mask_native_16(a, b, 0);
}
