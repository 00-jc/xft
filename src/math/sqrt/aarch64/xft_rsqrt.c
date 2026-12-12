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

#ifdef __aarch64__

__attribute__((__always_inline__, const, __used__))
inline t_f32	xft_rsqrt(t_f32 number)
{
	t_f32	y;
	t_f32	t;

	__asm__ (
		"frsqrte %s0, %s2\n\t"
		"fmul %s1, %s0, %s0\n\t"
		"frsqrts %s1, %s2, %s1\n\t"
		"fmul %s0, %s0, %s1\n\t"
		"fmul %s1, %s0, %s0\n\t"
		"frsqrts %s1, %s2, %s1\n\t"
		"fmul %s0, %s0, %s1"
		: "=&w"(y), "=&w"(t)
		: "w"(number));
	return (y);
}

#endif
