/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_norm.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 14:41:33 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 18:49:17 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>
#include <xft/math.h>
#include <xft/bmi.h>

t_f32	xft_ml_norm_f32(t_ml_n_vec v)
{
	return (xft_sqrt(xft_ml_dot_f32(v, v)));
}

t_f64	xft_ml_norm_f64(t_ml_n_vec v)
{
	return (xft_dsqrt(xft_ml_dot_f64(v, v)));
}
