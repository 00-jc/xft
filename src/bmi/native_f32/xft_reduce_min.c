/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_reduce_min.c                                   :+:      :+:    :+:   */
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
inline t_f32	xft_vreduce_minf32(t_nvecf32 vec)
{
	return (xft_vreduce_min512_f32(vec));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_f32	xft_vreduce_minf32(t_nvecf32 vec)
{
	return (xft_vreduce_min256_f32(vec));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_f32	xft_vreduce_minf32(t_nvecf32 vec)
{
	return (xft_vreduce_min128_f32(vec));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_f32	xft_vreduce_minf32(t_nvecf32 vec)
{
	return (__builtin_reduce_min(vec));
}

#endif
