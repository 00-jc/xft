/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_reduce_mul.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:40:00 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 15:40:00 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

#if XFT_HAS_512_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_f64	xft_vreduce_mulf64(t_nvecf64 vec)
{
	return (xft_vreduce_mul512_f64(vec));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_f64	xft_vreduce_mulf64(t_nvecf64 vec)
{
	return (xft_vreduce_mul256_f64(vec));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_f64	xft_vreduce_mulf64(t_nvecf64 vec)
{
	return (xft_vreduce_mul128_f64(vec));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_f64	xft_vreduce_mulf64(t_nvecf64 vec)
{
	return (vec[0]);
}

#endif
