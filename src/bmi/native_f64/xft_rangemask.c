/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_rangemask.c                                    :+:      :+:    :+:   */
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
inline t_nmask64	xft_vrangemaskf64(t_nvecf64a v, t_f64 lo, t_f64 hi)
{
	return (xft_vrangemask512_f64(v, lo, hi));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nmask64	xft_vrangemaskf64(t_nvecf64a v, t_f64 lo, t_f64 hi)
{
	return (xft_vrangemask256_f64(v, lo, hi));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nmask64	xft_vrangemaskf64(t_nvecf64a v, t_f64 lo, t_f64 hi)
{
	return (xft_vrangemask128_f64(v, lo, hi));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nmask64	xft_vrangemaskf64(t_nvecf64a v, t_f64 lo, t_f64 hi)
{
	return (xft_vmask64((t_nvec64)((v >= xft_vsplatf64(lo))
			& (v <= xft_vsplatf64(hi)))));
}

#endif
