/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_drsqrt.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 23:39:13 by jaicastr          #+#    #+#             */
/*   Updated: 2026/06/29 23:39:19 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/math.h>

#if defined(__x86_64__) && XFT_HAS_512_VEC

__attribute__((__always_inline__, const, __used__))
inline t_f64	xft_drsqrt(t_f64 number)
{
	t_f64	y;

	__asm__("vrsqrt14sd %1, %1, %0" : "=v"(y) : "v"(number));
	y = y * (1.5 - 0.5 * number * y * y);
	return (y * (1.5 - 0.5 * number * y * y));
}

#elif defined(__x86_64__)

__attribute__ ((__always_inline__, const, __used__))
inline t_f64	xft_drsqrt(t_f64 number)
{
	t_u64a	i;
	t_f64	x2;
	t_f64	y;
	t_f64	threehalfs;

	threehalfs = 1.5;
	x2 = number * 0.5;
	y = number;
	i = (t_dp){.f = y}.i;
	i = 0x5FE6EC85E7DE30DA - (i >> 1);
	y = (t_dp){.i = i}.f;
	y = y * (threehalfs - (x2 * y * y));
	y = y * (threehalfs - (x2 * y * y));
	y = y * (threehalfs - (x2 * y * y));
	y = y * (threehalfs - (x2 * y * y));
	return (y);
}

#endif
