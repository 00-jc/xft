/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_reduce_mul.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:40:00 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 15:40:00 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

#if XFT_HAS_128_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_f32	xft_vreduce_mul128_f32(t_vf32_128 vec)
{
	vec *= __builtin_shufflevector(vec, vec, 2, 3, 0, 1);
	return (vec[0] * vec[1]);
}

#endif
