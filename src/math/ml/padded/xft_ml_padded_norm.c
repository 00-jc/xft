/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_padded_norm.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:10:22 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:10:22 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>
#include <xft/math.h>

t_f32	xft_ml_padded_norm_f32(t_ml_padded_vec v)
{
	return (xft_sqrt(xft_ml_padded_dot_f32(v, v)));
}

t_f64	xft_ml_padded_norm_f64(t_ml_padded_vec v)
{
	return (xft_dsqrt(xft_ml_padded_dot_f64(v, v)));
}
