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

#if defined(__x86_64__) && XFT_HAS_512_VEC

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_rsqrt(t_f32 number)
{
	t_f32	y;

	__asm__("vrsqrt14ss %1, %1, %0" : "=v"(y) : "v"(number));
	return (y * (1.5F - 0.5F * number * y * y));
}

#elif defined(__x86_64__) && XFT_HAS_256_VEC

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_rsqrt(t_f32 number)
{
	t_f32	y;

	__asm__("vrsqrtss %1, %1, %0" : "=x"(y) : "x"(number));
	return (y * (1.5F - 0.5F * number * y * y));
}

#elif defined(__x86_64__)

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_rsqrt(t_f32 number)
{
	t_f32	y;

	__asm__("rsqrtss %1, %0" : "=x"(y) : "x"(number));
	return (y * (1.5F - 0.5F * number * y * y));
}

#endif
