/* ************************************************************************** */
/*                                                                            */
/*                                                      :::      ::::::::     */
/*   xft_splat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/07 11:07:36 by jaicastr          #+#    #+#             */
/*   Updated: 2026/10/07 11:36:24 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

#if XFT_HAS_512_VEC

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_vu512	xft_vsplat512(t_u8 b)
{
	return ((t_vu512){
		b, b, b, b, b, b, b, b, b, b, b, b, b, b, b, b,
		b, b, b, b, b, b, b, b, b, b, b, b, b, b, b, b,
		b, b, b, b, b, b, b, b, b, b, b, b, b, b, b, b,
		b, b, b, b, b, b, b, b, b, b, b, b, b, b, b, b
	});
}

#endif
