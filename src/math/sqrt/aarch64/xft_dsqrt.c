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

#ifdef __aarch64__

__attribute__((__always_inline__, const, __used__))
inline t_f64	xft_dsqrt(t_f64 number)
{
	__asm__("fsqrt %d0, %d1" : "=w"(number) : "w"(number));
	return (number);
}

#endif
