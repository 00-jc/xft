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
inline t_vu128	xft_vmask_add128(t_vu128 a, t_vu128 b, t_u16a mask)
{
	return ((t_vu128)__builtin_ia32_selectb_128(mask, a + b, (t_vu128){}));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_vu128	xft_vmask_add128(t_vu128 a, t_vu128 b, t_u16a mask)
{
	return ((a + b) & -__builtin_convertvector(__builtin_bit_cast(t_vb16, mask),
			t_vu128));
}

#endif
