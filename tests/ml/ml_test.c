/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ml_test.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:25:39 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:25:39 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/ml/ml_test.h"

void	test_ml(t_test *t)
{
	t_gpa		gpa;
	t_allocator	a;

	xft_pin_invariant(xft_new_gpa(&gpa).ok);
	a = xft_gpa_allocator(&gpa);
	xft_test_print(t, "Testing ml...\n");
	test_ml_padded_f32(a);
	test_ml_padded_f64(a);
	xft_gpa_destroy(&gpa);
	xft_test_print(t, "  ml: OK\n");
}
