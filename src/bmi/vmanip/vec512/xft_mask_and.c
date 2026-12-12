/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_mask_and.c                                     :+:      :+:    :+:   */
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
inline t_vu512	xft_vmask_and512(t_vu512 a, t_vu512 b, t_u64a mask)
{
	return ((t_vu512)__builtin_ia32_selectb_512(mask, a & b, (t_vu512){}));
}

#endif
