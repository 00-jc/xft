/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_mask_or.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:08:07 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:08:07 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf32	xft_vmask_orf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)
{
	return ((t_nvecf32)xft_vmask_or32((t_nvec32)a, (t_nvec32)b, mask));
}
