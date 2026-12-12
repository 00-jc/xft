/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vmanip_test_mask_512_64.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:23:49 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:23:49 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/bmi/vmanip_test.h"

#if XFT_HAS_512_VEC

static void	check_mask_512_64(t_vu64_512 a, t_vu64_512 b, t_u8 m)
{
	t_vu64_512		r[5];
	t_u64			k;
	t_size			i;

	r[0] = xft_vmask_add512_64(a, b, m);
	r[1] = xft_vmask_mul512_64(a, b, m);
	r[2] = xft_vmask_or512_64(a, b, m);
	r[3] = xft_vmask_and512_64(a, b, m);
	r[4] = xft_vmask_xor512_64(a, b, m);
	i = 0;
	while (i < 8)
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

void	test_vmanip_mask_512_64(void)
{
	t_vu64_512		a;
	t_vu64_512		b;

	a = xft_viota512_64() + xft_vsplat512_64(1);
	b = xft_viota512_64() * xft_vsplat512_64(2) + xft_vsplat512_64(5);
	check_mask_512_64(a, b, (t_u8)vmanip_odd(8));
	check_mask_512_64(a, b, (t_u8)vmanip_full(8));
	check_mask_512_64(a, b, 0);
}

#else

void	test_vmanip_mask_512_64(void)
{
}

#endif
