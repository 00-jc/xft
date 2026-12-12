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
inline t_nvecf64	xft_vcompressf64(t_nvecf64a vec, t_nmask64 mask)
{
	return (xft_vcompress512_f64(vec, mask));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf64	xft_vcompressf64(t_nvecf64a vec, t_nmask64 mask)
{
	return (xft_vcompress256_f64(vec, mask));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf64	xft_vcompressf64(t_nvecf64a vec, t_nmask64 mask)
{
	return (xft_vcompress128_f64(vec, mask));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf64	xft_vcompressf64(t_nvecf64a vec, t_nmask64 mask)
{
	return ((t_nvecf64)xft_vcompress64((t_nvec64a)vec, mask));
}

#endif
