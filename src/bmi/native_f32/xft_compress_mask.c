/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_compress_mask.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:53:11 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 12:53:11 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

#if XFT_HAS_512_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vcompressf32(t_nvecf32a vec, t_nmask32 mask)
{
	return (xft_vcompress512_f32(vec, mask));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vcompressf32(t_nvecf32a vec, t_nmask32 mask)
{
	return (xft_vcompress256_f32(vec, mask));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vcompressf32(t_nvecf32a vec, t_nmask32 mask)
{
	return (xft_vcompress128_f32(vec, mask));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vcompressf32(t_nvecf32a vec, t_nmask32 mask)
{
	return ((t_nvecf32)xft_vcompress32((t_nvec32a)vec, mask));
}

#endif
