/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_native_f32.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

static void	check_arith_native_f32(t_nvecf32 a, t_nvecf32 b, t_nmask32 m)
{
	t_nvec32		r[3];
	t_nvec32		e[3];
	t_u32			k;
	t_size			i;

	r[0] = (t_nvec32)xft_vmask_addf32(a, b, m);
	r[1] = (t_nvec32)xft_vmask_mulf32(a, b, m);
	r[2] = (t_nvec32)xft_vmask_divf32(a, b, m);
	e[0] = (t_nvec32)(a + b);
	e[1] = (t_nvec32)(a * b);
	e[2] = (t_nvec32)(a / b);
	i = 0;
	while (i < vmanip_n(4))
	{
		k = (t_u32)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == (e[0][i] & k));
		xft_pin_invariant(r[1][i] == (e[1][i] & k));
		xft_pin_invariant(r[2][i] == (e[2][i] & k));
		i++;
	}
}

static void	check_bits_native_f32(t_nvec32 a, t_nvec32 b, t_nmask32 m)
{
	t_nvec32		r[3];
	t_u32			k;
	t_size			i;

	r[0] = (t_nvec32)xft_vmask_orf32((t_nvecf32)a, (t_nvecf32)b, m);
	r[1] = (t_nvec32)xft_vmask_andf32((t_nvecf32)a, (t_nvecf32)b, m);
	r[2] = (t_nvec32)xft_vmask_xorf32((t_nvecf32)a, (t_nvecf32)b, m);
	i = 0;
	while (i < vmanip_n(4))
	{
		k = (t_u32)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == ((a[i] | b[i]) & k));
		xft_pin_invariant(r[1][i] == ((a[i] & b[i]) & k));
		xft_pin_invariant(r[2][i] == ((a[i] ^ b[i]) & k));
		i++;
	}
}

void	test_vmanip_mask_native_f32(void)
{
	t_nvecf32		a;
	t_nvecf32		b;

	a = xft_viotaf32() + xft_vsplatf32(1);
	b = xft_vsplatf32(2);
	check_arith_native_f32(a, b, (t_nmask32)vmanip_odd(vmanip_n(4)));
	check_arith_native_f32(a, b, (t_nmask32)vmanip_full(vmanip_n(4)));
	check_arith_native_f32(a, b, 0);
	check_bits_native_f32((t_nvec32)a, (t_nvec32)b,
		(t_nmask32)vmanip_odd(vmanip_n(4)));
	check_bits_native_f32((t_nvec32)a, (t_nvec32)b,
		(t_nmask32)vmanip_full(vmanip_n(4)));
	check_bits_native_f32((t_nvec32)a, (t_nvec32)b, 0);
}
