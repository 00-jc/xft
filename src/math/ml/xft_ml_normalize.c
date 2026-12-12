/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_normalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 17:44:46 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 18:49:27 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/math.h>
#include <xft/bmi.h>
#include <xft/ml.h>

void	xft_ml_normalize_f32(t_ml_n_vec dst, t_ml_n_vec v)
{
	t_f32a	dot;

	dot = xft_ml_dot_f32(v, v);
	xft_ml_mul_const_f32(dst, v, xft_rsqrt(dot));
}

void	xft_ml_normalize_f64(t_ml_n_vec dst, t_ml_n_vec v)
{
	t_f64a	dot;

	dot = xft_ml_dot_f64(v, v);
	xft_ml_mul_const_f64(dst, v, xft_drsqrt(dot));
}
