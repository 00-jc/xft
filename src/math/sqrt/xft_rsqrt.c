/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_rsqrt.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 23:39:13 by jaicastr          #+#    #+#             */
/*   Updated: 2026/06/29 23:39:19 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/math.h>

#if XFT_HAS_512_VEC

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_rsqrt(t_f32 number)
{
	__asm__("vrsqrt14ss %1, %1, %0" : "=v"(number) : "v"(number));
	return (number);
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_rsqrt(t_f32 number)
{
	__asm__("vrsqrtss %1, %1, %0" : "=x"(number) : "x"(number));
	return (number);
}

#elif defined(__x86_64__)

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_rsqrt(t_f32 number)
{
	__asm__("rsqrtss %1, %0" : "=x"(number) : "x"(number));
	return (number);
}

#else

__attribute__ ((__always_inline__, const, __used__))
inline t_f32	xft_rsqrt(t_f32 number)
{
	t_u32a		i;
	t_f32		x2;
	t_f32		y;
	t_f32		threehalfs;

	threehalfs = 1.5F;
	x2 = number * 0.5F;
	y = number;
	i = (t_fp){.f = y}.i;
	i = 0x5F3759DF - (i >> 1);
	y = (t_fp){.i = i}.f;
	y = y * (threehalfs - (x2 * y * y));
	y = y * (threehalfs - (x2 * y * y));
	return (y);
}

#endif
