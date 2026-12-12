/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_dsqrt.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 23:39:13 by jaicastr          #+#    #+#             */
/*   Updated: 2026/09/08 15:13:48 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/math.h>

#if defined(__x86_64__) && XFT_HAS_512_VEC

__attribute__((__always_inline__, const, __used__))
inline t_f64	xft_dsqrt(t_f64 number)
{
	__asm__("vsqrtsd %1, %1, %0" : "=v"(number) : "v"(number));
	return (number);
}

#elif defined(__x86_64__) && XFT_HAS_256_VEC

__attribute__((__always_inline__, const, __used__))
inline t_f64	xft_dsqrt(t_f64 number)
{
	__asm__("vsqrtsd %1, %1, %0" : "=x"(number) : "x"(number));
	return (number);
}

#elif defined(__x86_64__)

__attribute__((__always_inline__, const, __used__))
inline t_f64	xft_dsqrt(t_f64 number)
{
	__asm__("sqrtsd %1, %0" : "=x"(number) : "x"(number));
	return (number);
}

#endif
