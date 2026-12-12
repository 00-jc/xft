/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_cossim_prenorm.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 21:48:40 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 21:55:11 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>

t_f32	xft_ml_cossim_prenorm_f32(t_ml_n_vec vec1, t_ml_n_vec vec2)
{
	return (xft_ml_dot_f32(vec1, vec2));
}

t_f64	xft_ml_cossim_prenorm_f64(t_ml_n_vec vec1, t_ml_n_vec vec2)
{
	return (xft_ml_dot_f64(vec1, vec2));
}
