/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_padded_normalize.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:10:22 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:10:22 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/math.h>
#include <xft/ml.h>

void	xft_ml_padded_normalize_f32(t_ml_padded_vec dst, t_ml_padded_vec v)
{
	t_f32a	dot;

	dot = xft_ml_padded_dot_f32(v, v);
	xft_ml_padded_mul_const_f32(dst, v, xft_rsqrt(dot));
}

void	xft_ml_padded_normalize_f64(t_ml_padded_vec dst, t_ml_padded_vec v)
{
	t_f64a	dot;

	dot = xft_ml_padded_dot_f64(v, v);
	xft_ml_padded_mul_const_f64(dst, v, xft_drsqrt(dot));
}
