/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_compress_mask.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:53:11 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 12:53:11 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

#if XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_vf64_128	xft_vcompress128_f64(t_vf64_128a vec, t_u8 mask)
{
	return ((t_vf64_128)xft_vcompress128_64((t_vu64_128a)vec, mask));
}

#endif
