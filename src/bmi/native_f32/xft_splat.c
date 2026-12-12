/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_splat.c                                        :+:      :+:    :+:   */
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
inline t_nvecf32	xft_vsplatf32(t_f32 b)
{
	return (xft_vsplat512_f32(b));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vsplatf32(t_f32 b)
{
	return (xft_vsplat256_f32(b));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vsplatf32(t_f32 b)
{
	return (xft_vsplat128_f32(b));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vsplatf32(t_f32 b)
{
	return ((t_nvecf32){b, b});
}

#endif
