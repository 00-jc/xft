/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_iota.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:53:11 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 12:53:11 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/types/xft_p_vmanip_types.h>

#if XFT_HAS_512_VEC

__attribute__((__const__, __always_inline__, __used__))
inline t_nvecf32a	xft_viotaf32(void)
{
	return (xft_viota512_f32());
}

#elif XFT_HAS_256_VEC

__attribute__((__const__, __always_inline__, __used__))
inline t_nvecf32a	xft_viotaf32(void)
{
	return (xft_viota256_f32());
}

#elif XFT_HAS_128_VEC

__attribute__((__const__, __always_inline__, __used__))
inline t_nvecf32a	xft_viotaf32(void)
{
	return (xft_viota128_f32());
}

#else

__attribute__((__const__, __always_inline__, __used__))
inline t_nvecf32a	xft_viotaf32(void)
{
	t_nvecf32a	out;
	t_size		i;

	out = (t_nvecf32a){0};
	i = 0;
	while (i < (XFT_NVEC_SIZE / 4))
	{
		out[i] = (t_f32)i;
		i++;
	}
	return (out);
}

#endif
