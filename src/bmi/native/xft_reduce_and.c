/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_reduce_and.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:05:00 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 16:05:00 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

#if XFT_HAS_512_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_u8	xft_vreduce_and(t_nvec vec)
{
	return (xft_vreduce_and512(vec));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_u8	xft_vreduce_and(t_nvec vec)
{
	return (xft_vreduce_and256(vec));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_u8	xft_vreduce_and(t_nvec vec)
{
	return (xft_vreduce_and128(vec));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_u8	xft_vreduce_and(t_nvec vec)
{
	return (__builtin_reduce_and(vec));
}

#endif
