/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ml_test.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:25:39 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:25:39 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ML_TEST_H
# define ML_TEST_H

# include <xft/test.h>
# include <xft/ml.h>
# include <xft/math.h>

void	test_ml_padded_f32(t_allocator a);
void	test_ml_padded_f64(t_allocator a);
void	test_ml(t_test *t);

#endif
