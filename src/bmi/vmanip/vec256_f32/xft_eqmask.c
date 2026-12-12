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
inline t_u8	xft_veqmask256_f32(t_vf32_256 vec, t_f32 b)
{
	return (__builtin_ia32_cmpps256_mask(vec, xft_vsplat256_f32(b),
			0, 0xFF));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_u8	xft_veqmask256_f32(t_vf32_256 vec, t_f32 b)
{
	return (xft_vmask256_32((t_vu32_256)((vec <= xft_vsplat256_f32(b))
			& (vec >= xft_vsplat256_f32(b)))));
}

#endif
