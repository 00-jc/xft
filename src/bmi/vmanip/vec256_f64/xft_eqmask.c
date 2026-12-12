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
inline t_u8	xft_veqmask256_f64(t_vf64_256 vec, t_f64 b)
{
	return (__builtin_ia32_cmppd256_mask(vec, xft_vsplat256_f64(b),
			0, 0xFF));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_u8	xft_veqmask256_f64(t_vf64_256 vec, t_f64 b)
{
	return (xft_vmask256_64((t_vu64_256)((vec <= xft_vsplat256_f64(b))
			& (vec >= xft_vsplat256_f64(b)))));
}

#endif
