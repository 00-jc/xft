/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_native_64.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

static void	check_mask_native_64(t_nvec64 a, t_nvec64 b, t_nmask64 m)
{
	t_nvec64		r[5];
	t_u64			k;
	t_size			i;

	r[0] = xft_vmask_add64(a, b, m);
	r[1] = xft_vmask_mul64(a, b, m);
	r[2] = xft_vmask_or64(a, b, m);
	r[3] = xft_vmask_and64(a, b, m);
	r[4] = xft_vmask_xor64(a, b, m);
	i = 0;
	while (i < vmanip_n(8))
	{
		k = (t_u64)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == ((t_u64)(a[i] + b[i]) & k));
		xft_pin_invariant(r[1][i] == ((t_u64)(a[i] * b[i]) & k));
		xft_pin_invariant(r[2][i] == ((a[i] | b[i]) & k));
		xft_pin_invariant(r[3][i] == ((a[i] & b[i]) & k));
		xft_pin_invariant(r[4][i] == ((a[i] ^ b[i]) & k));
		i++;
	}
}

void	test_vmanip_mask_native_64(void)
{
	t_nvec64		a;
	t_nvec64		b;

	a = xft_viota64() + xft_vsplat64(1);
	b = xft_viota64() * xft_vsplat64(2) + xft_vsplat64(5);
	check_mask_native_64(a, b, (t_nmask64)vmanip_odd(vmanip_n(8)));
	check_mask_native_64(a, b, (t_nmask64)vmanip_full(vmanip_n(8)));
	check_mask_native_64(a, b, 0);
}
