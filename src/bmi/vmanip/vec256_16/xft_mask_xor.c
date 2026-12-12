/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_mask_xor.c                                     :+:      :+:    :+:   */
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
inline t_vu16_256	xft_vmask_xor256_16(t_vu16_256 a, t_vu16_256 b, t_u16a mask)
{
	return ((t_vu16_256)__builtin_ia32_selectw_256(mask, a ^ b,
			(t_vu16_256){}));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_vu16_256	xft_vmask_xor256_16(t_vu16_256 a, t_vu16_256 b, t_u16a mask)
{
	return ((a ^ b) & -__builtin_convertvector(__builtin_bit_cast(t_vb16, mask),
			t_vu16_256));
}

#endif
