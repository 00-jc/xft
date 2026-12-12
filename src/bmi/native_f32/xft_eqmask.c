/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_eqmask.c                                       :+:      :+:    :+:   */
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
inline t_nmask32	xft_veqmaskf32(t_nvecf32 vec, t_f32 b)
{
	return (xft_veqmask512_f32(vec, b));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nmask32	xft_veqmaskf32(t_nvecf32 vec, t_f32 b)
{
	return (xft_veqmask256_f32(vec, b));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nmask32	xft_veqmaskf32(t_nvecf32 vec, t_f32 b)
{
	return (xft_veqmask128_f32(vec, b));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nmask32	xft_veqmaskf32(t_nvecf32 vec, t_f32 b)
{
	return (xft_vmask32((t_nvec32)((vec <= xft_vsplatf32(b))
			& (vec >= xft_vsplatf32(b)))));
}

#endif
