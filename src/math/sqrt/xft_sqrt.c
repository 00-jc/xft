/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_sqrt.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 23:39:13 by jaicastr          #+#    #+#             */
/*   Updated: 2026/09/08 15:13:48 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/math.h>

#if XFT_HAS_512_VEC

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_sqrt(t_f32 number)
{
	__asm__("vsqrtss %1, %1, %0" : "=v"(number) : "v"(number));
	return (number);
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_sqrt(t_f32 number)
{
	__asm__("vsqrtss %1, %1, %0" : "=x"(number) : "x"(number));
	return (number);
}

#elif defined(__x86_64__)

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_sqrt(t_f32 number)
{
	__asm__("sqrtss %1, %0" : "=x"(number) : "x"(number));
	return (number);
}

#else

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_sqrt(t_f32 number)
{
	t_u32a		i;
	t_f32		x2;
	t_f32		y;
	t_fp		fp;
	t_f32		threehalfs;

	if (number < 0)
		return (-1);
	threehalfs = 1.5F;
	x2 = number * 0.5F;
	y = number;
	fp.f = y;
	i = fp.i;
	i = 0x5F3759DF - (i >> 1);
	fp.i = i;
	y = fp.f;
	y = y * (threehalfs - (x2 * y * y));
	y = y * (threehalfs - (x2 * y * y));
	return (number * y);
}

#endif
