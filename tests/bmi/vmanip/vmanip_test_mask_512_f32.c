/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_512_f32.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

#if XFT_HAS_512_VEC

static void	check_arith_512_f32(t_vf32_512 a, t_vf32_512 b, t_u16a m)
{
	t_vu32_512		r[3];
	t_vu32_512		e[3];
	t_u32			k;
	t_size			i;

	r[0] = (t_vu32_512)xft_vmask_add512_f32(a, b, m);
	r[1] = (t_vu32_512)xft_vmask_mul512_f32(a, b, m);
	r[2] = (t_vu32_512)xft_vmask_div512_f32(a, b, m);
	e[0] = (t_vu32_512)(a + b);
	e[1] = (t_vu32_512)(a * b);
	e[2] = (t_vu32_512)(a / b);
	i = 0;
	while (i < 16)
	{
		k = (t_u32)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == (e[0][i] & k));
		xft_pin_invariant(r[1][i] == (e[1][i] & k));
		xft_pin_invariant(r[2][i] == (e[2][i] & k));
		i++;
	}
}

static void	check_bits_512_f32(t_vu32_512 a, t_vu32_512 b, t_u16a m)
{
	t_vu32_512		r[3];
	t_u32			k;
	t_size			i;

	r[0] = (t_vu32_512)xft_vmask_or512_f32((t_vf32_512)a, (t_vf32_512)b, m);
	r[1] = (t_vu32_512)xft_vmask_and512_f32((t_vf32_512)a, (t_vf32_512)b, m);
	r[2] = (t_vu32_512)xft_vmask_xor512_f32((t_vf32_512)a, (t_vf32_512)b, m);
	i = 0;
	while (i < 16)
	{
		k = (t_u32)(-((m >> i) & 1));
		xft_pin_invariant(r[0][i] == ((a[i] | b[i]) & k));
		xft_pin_invariant(r[1][i] == ((a[i] & b[i]) & k));
		xft_pin_invariant(r[2][i] == ((a[i] ^ b[i]) & k));
		i++;
	}
}

void	test_vmanip_mask_512_f32(void)
{
	t_vf32_512		a;
	t_vf32_512		b;

	a = xft_viota512_f32() + xft_vsplat512_f32(1);
	b = xft_vsplat512_f32(2);
	check_arith_512_f32(a, b, (t_u16a)vmanip_odd(16));
	check_arith_512_f32(a, b, (t_u16a)vmanip_full(16));
	check_arith_512_f32(a, b, 0);
	check_bits_512_f32((t_vu32_512)a, (t_vu32_512)b, (t_u16a)vmanip_odd(16));
	check_bits_512_f32((t_vu32_512)a, (t_vu32_512)b, (t_u16a)vmanip_full(16));
	check_bits_512_f32((t_vu32_512)a, (t_vu32_512)b, 0);
}

#else

void	test_vmanip_mask_512_f32(void)
{
}

#endif
