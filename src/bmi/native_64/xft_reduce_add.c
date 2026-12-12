/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_reduce_add.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:10:00 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 15:10:00 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

#if XFT_HAS_512_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_u64	xft_vreduce_add64(t_nvec64 vec)
{
	return (xft_vreduce_add512_64(vec));
}

#elif XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_u64	xft_vreduce_add64(t_nvec64 vec)
{
	return (xft_vreduce_add256_64(vec));
}

#elif XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_u64	xft_vreduce_add64(t_nvec64 vec)
{
	return (xft_vreduce_add128_64(vec));
}

#else

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_u64	xft_vreduce_add64(t_nvec64 vec)
{
	return (__builtin_reduce_add(vec));
}

#endif
