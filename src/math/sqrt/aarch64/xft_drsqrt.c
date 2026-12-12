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

#ifdef __aarch64__

__attribute__((__always_inline__, const, __used__))
inline t_f64	xft_drsqrt(t_f64 number)
{
	t_f64	y;
	t_f64	t;

	__asm__ (
		"frsqrte %d0, %d2\n\t"
		"fmul %d1, %d0, %d0\n\t"
		"frsqrts %d1, %d2, %d1\n\t"
		"fmul %d0, %d0, %d1\n\t"
		"fmul %d1, %d0, %d0\n\t"
		"frsqrts %d1, %d2, %d1\n\t"
		"fmul %d0, %d0, %d1\n\t"
		"fmul %d1, %d0, %d0\n\t"
		"frsqrts %d1, %d2, %d1\n\t"
		"fmul %d0, %d0, %d1"
		: "=&w"(y), "=&w"(t)
		: "w"(number));
	return (y);
}

#endif
