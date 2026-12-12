/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_mask_and.c                                     :+:      :+:    :+:   */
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
inline t_nvec32	xft_vmask_and32(t_nvec32 a, t_nvec32 b, t_nmask32 mask)
{
	return (xft_vmask_and512_32(a, b, mask));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvec32	xft_vmask_and32(t_nvec32 a, t_nvec32 b, t_nmask32 mask)
{
	return (xft_vmask_and256_32(a, b, mask));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvec32	xft_vmask_and32(t_nvec32 a, t_nvec32 b, t_nmask32 mask)
{
	return (xft_vmask_and128_32(a, b, mask));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvec32	xft_vmask_and32(t_nvec32 a, t_nvec32 b, t_nmask32 mask)
{
	return ((a & b) & -__builtin_convertvector(__builtin_bit_cast(t_vb2, mask),
			t_nvec32));
}

#endif
