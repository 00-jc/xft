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
inline t_vf32_256	xft_vmask_add256_f32(t_vf32_256 a, t_vf32_256 b, t_u8 mask)
{
	return (__builtin_ia32_selectps_256(mask, a + b, (t_vf32_256){}));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_vf32_256	xft_vmask_add256_f32(t_vf32_256 a, t_vf32_256 b, t_u8 mask)
{
	return ((t_vf32_256)((t_vu32_256)(a + b)
		& -__builtin_convertvector(__builtin_bit_cast(t_vb8, mask),
				t_vu32_256)));
}

#endif
