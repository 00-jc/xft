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
inline t_nvec16	xft_vmask_add16(t_nvec16 a, t_nvec16 b, t_nmask16 mask)
{
	return (xft_vmask_add512_16(a, b, mask));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvec16	xft_vmask_add16(t_nvec16 a, t_nvec16 b, t_nmask16 mask)
{
	return (xft_vmask_add256_16(a, b, mask));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvec16	xft_vmask_add16(t_nvec16 a, t_nvec16 b, t_nmask16 mask)
{
	return (xft_vmask_add128_16(a, b, mask));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvec16	xft_vmask_add16(t_nvec16 a, t_nvec16 b, t_nmask16 mask)
{
	return ((a + b) & -__builtin_convertvector(__builtin_bit_cast(t_vb4, mask),
			t_nvec16));
}

#endif
