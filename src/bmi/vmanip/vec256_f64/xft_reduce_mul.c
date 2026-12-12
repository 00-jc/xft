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

#if XFT_HAS_256_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_f64	xft_vreduce_mul256_f64(t_vf64_256 vec)
{
	return (xft_vreduce_mul128_f64(__builtin_shufflevector(vec, vec,
				0, 1) * __builtin_shufflevector(vec, vec, 2, 3)));
}

#endif
