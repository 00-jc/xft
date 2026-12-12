/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_mask_div.c                                     :+:      :+:    :+:   */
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
inline t_nvecf64	xft_vmask_divf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)
{
	return (xft_vmask_div512_f64(a, b, mask));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf64	xft_vmask_divf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)
{
	return (xft_vmask_div256_f64(a, b, mask));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf64	xft_vmask_divf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)
{
	return (xft_vmask_div128_f64(a, b, mask));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf64	xft_vmask_divf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)
{
	return ((t_nvecf64)((t_nvec64)(a / b)
		& -(t_nvec64){(t_u64)(mask & 1)}));
}

#endif
