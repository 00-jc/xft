/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_mask_add.c                                     :+:      :+:    :+:   */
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
inline t_vf64_512	xft_vmask_add512_f64(t_vf64_512 a, t_vf64_512 b, t_u8 mask)
{
	return (__builtin_ia32_selectpd_512(mask, a + b, (t_vf64_512){}));
}

#endif
