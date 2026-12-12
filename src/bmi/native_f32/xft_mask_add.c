/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_mask_add.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:08:07 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:08:07 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

#if XFT_HAS_512_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vmask_addf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)
{
	return (xft_vmask_add512_f32(a, b, mask));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vmask_addf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)
{
	return (xft_vmask_add256_f32(a, b, mask));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vmask_addf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)
{
	return (xft_vmask_add128_f32(a, b, mask));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vmask_addf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)
{
	return ((t_nvecf32)((t_nvec32)(a + b)
		& -__builtin_convertvector(__builtin_bit_cast(t_vb2, mask),
				t_nvec32)));
}

#endif
