/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_padded_cossim.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:10:22 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:10:22 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/math.h>
#include <xft/ml.h>

t_f32	xft_ml_padded_cossim_f32(t_ml_padded_vec vec1, t_ml_padded_vec vec2)
{
	t_f32 const		dot = xft_ml_padded_dot_f32(vec1, vec2);
	t_f32 const		dota = xft_ml_padded_dot_f32(vec1, vec1);
	t_f32 const		dotb = xft_ml_padded_dot_f32(vec2, vec2);

	return (dot * xft_rsqrt(dota * dotb));
}

t_f64	xft_ml_padded_cossim_f64(t_ml_padded_vec vec1, t_ml_padded_vec vec2)
{
	t_f64 const		dot = xft_ml_padded_dot_f64(vec1, vec2);
	t_f64 const		dota = xft_ml_padded_dot_f64(vec1, vec1);
	t_f64 const		dotb = xft_ml_padded_dot_f64(vec2, vec2);

	return (dot * xft_drsqrt(dota * dotb));
}
