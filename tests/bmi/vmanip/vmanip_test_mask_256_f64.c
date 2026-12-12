/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_256_f64.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

#if XFT_HAS_256_VEC

static void	check_arith_256_f64(t_vf64_256 a, t_vf64_256 b, t_u8 m)
{
	t_vu64_256		r[3];
	t_vu64_256		e[3];
	t_u64			k;
	t_size			i;

	r[0] = (t_vu64_256)xft_vmask_add256_f64(a, b, m);
	r[1] = (t_vu64_256)xft_vmask_mul256_f64(a, b, m);
	r[2] = (t_vu64_256)xft_vmask_div256_f64(a, b, m);
	e[0] = (t_vu64_256)(a + b);
	e[1] = (t_vu64_256)(a * b);
	e[2] = (t_vu64_256)(a / b);
	i = 0;
	while (i < 4)
	{
		k = (t_u64)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == (e[0][i] & k));
		xft_pin_invariant(r[1][i] == (e[1][i] & k));
		xft_pin_invariant(r[2][i] == (e[2][i] & k));
		i++;
	}
}

static void	check_bits_256_f64(t_vu64_256 a, t_vu64_256 b, t_u8 m)
{
	t_vu64_256		r[3];
	t_u64			k;
	t_size			i;

	r[0] = (t_vu64_256)xft_vmask_or256_f64((t_vf64_256)a, (t_vf64_256)b, m);
	r[1] = (t_vu64_256)xft_vmask_and256_f64((t_vf64_256)a, (t_vf64_256)b, m);
	r[2] = (t_vu64_256)xft_vmask_xor256_f64((t_vf64_256)a, (t_vf64_256)b, m);
	i = 0;
	while (i < 4)
	{
		k = (t_u64)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == ((a[i] | b[i]) & k));
		xft_pin_invariant(r[1][i] == ((a[i] & b[i]) & k));
		xft_pin_invariant(r[2][i] == ((a[i] ^ b[i]) & k));
		i++;
	}
}

void	test_vmanip_mask_256_f64(void)
{
	t_vf64_256		a;
	t_vf64_256		b;

	a = xft_viota256_f64() + xft_vsplat256_f64(1);
	b = xft_vsplat256_f64(2);
	check_arith_256_f64(a, b, (t_u8)vmanip_odd(4));
	check_arith_256_f64(a, b, (t_u8)vmanip_full(4));
	check_arith_256_f64(a, b, 0);
	check_bits_256_f64((t_vu64_256)a, (t_vu64_256)b, (t_u8)vmanip_odd(4));
	check_bits_256_f64((t_vu64_256)a, (t_vu64_256)b, (t_u8)vmanip_full(4));
	check_bits_256_f64((t_vu64_256)a, (t_vu64_256)b, 0);
}

#else

void	test_vmanip_mask_256_f64(void)
{
}

#endif
