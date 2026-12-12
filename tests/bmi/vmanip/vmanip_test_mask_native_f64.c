/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_native_f64.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

static void	check_arith_native_f64(t_nvecf64 a, t_nvecf64 b, t_nmask64 m)
{
	t_nvec64		r[3];
	t_nvec64		e[3];
	t_u64			k;
	t_size			i;

	r[0] = (t_nvec64)xft_vmask_addf64(a, b, m);
	r[1] = (t_nvec64)xft_vmask_mulf64(a, b, m);
	r[2] = (t_nvec64)xft_vmask_divf64(a, b, m);
	e[0] = (t_nvec64)(a + b);
	e[1] = (t_nvec64)(a * b);
	e[2] = (t_nvec64)(a / b);
	i = 0;
	while (i < vmanip_n(8))
	{
		k = (t_u64)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == (e[0][i] & k));
		xft_pin_invariant(r[1][i] == (e[1][i] & k));
		xft_pin_invariant(r[2][i] == (e[2][i] & k));
		i++;
	}
}

static void	check_bits_native_f64(t_nvec64 a, t_nvec64 b, t_nmask64 m)
{
	t_nvec64		r[3];
	t_u64			k;
	t_size			i;

	r[0] = (t_nvec64)xft_vmask_orf64((t_nvecf64)a, (t_nvecf64)b, m);
	r[1] = (t_nvec64)xft_vmask_andf64((t_nvecf64)a, (t_nvecf64)b, m);
	r[2] = (t_nvec64)xft_vmask_xorf64((t_nvecf64)a, (t_nvecf64)b, m);
	i = 0;
	while (i < vmanip_n(8))
	{
		k = (t_u64)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == ((a[i] | b[i]) & k));
		xft_pin_invariant(r[1][i] == ((a[i] & b[i]) & k));
		xft_pin_invariant(r[2][i] == ((a[i] ^ b[i]) & k));
		i++;
	}
}

void	test_vmanip_mask_native_f64(void)
{
	t_nvecf64		a;
	t_nvecf64		b;

	a = xft_viotaf64() + xft_vsplatf64(1);
	b = xft_vsplatf64(2);
	check_arith_native_f64(a, b, (t_nmask64)vmanip_odd(vmanip_n(8)));
	check_arith_native_f64(a, b, (t_nmask64)vmanip_full(vmanip_n(8)));
	check_arith_native_f64(a, b, 0);
	check_bits_native_f64((t_nvec64)a, (t_nvec64)b,
		(t_nmask64)vmanip_odd(vmanip_n(8)));
	check_bits_native_f64((t_nvec64)a, (t_nvec64)b,
		(t_nmask64)vmanip_full(vmanip_n(8)));
	check_bits_native_f64((t_nvec64)a, (t_nvec64)b, 0);
}
