/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_masked_load.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:53:11 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 12:53:11 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

#if XFT_HAS_512_VEC

__attribute__((__nonnull__(1), pure, __no_sanitize_address__,
	__always_inline__, __flatten__, __used__))
inline t_nvecf64a	xft_vmask_loadf64(t_cany ptr, t_nmask64 mask)
{
	return (xft_vmask_load512_f64(ptr, mask));
}

#elif XFT_HAS_256_VEC

__attribute__((__nonnull__(1), pure, __no_sanitize_address__,
	__always_inline__, __flatten__, __used__))
inline t_nvecf64a	xft_vmask_loadf64(t_cany ptr, t_nmask64 mask)
{
	return (xft_vmask_load256_f64(ptr, mask));
}

#elif XFT_HAS_128_VEC

__attribute__((__nonnull__(1), pure, __no_sanitize_address__,
	__always_inline__, __flatten__, __used__))
inline t_nvecf64a	xft_vmask_loadf64(t_cany ptr, t_nmask64 mask)
{
	return (xft_vmask_load128_f64(ptr, mask));
}

#else

__attribute__((__nonnull__(1), pure, __no_sanitize_address__,
	__always_inline__, __flatten__, __used__))
inline t_nvecf64a	xft_vmask_loadf64(t_cany ptr, t_nmask64 mask)
{
	return ((t_nvecf64a)xft_vmask_load64(ptr, mask));
}

#endif
