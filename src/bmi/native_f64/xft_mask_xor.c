/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_mask_xor.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:08:07 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:08:07 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

__attribute__((__always_inline__, __flatten__, const, __used__))
inline t_nvecf64	xft_vmask_xorf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)
{
	return ((t_nvecf64)xft_vmask_xor64((t_nvec64)a, (t_nvec64)b, mask));
}
