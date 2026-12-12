/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ml_test_padded_f64.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:25:39 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:25:39 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/ml/ml_test.h"

static t_ml_padded_vec	ml_fill_f64(t_allocator a, t_size n, t_f64 scale)
{
	t_ml_padded_vec	v;
	t_f64			*p;
	t_size			i;

	xft_pin_invariant(xft_ml_new_padded_vec(a, &v, n, sizeof(t_f64)).ok);
	xft_pin_invariant(v.count == n && v.padding < XFT_NVEC_SIZE / sizeof(t_f64)
		&& ((n + v.padding) & (XFT_NVEC_SIZE / sizeof(t_f64) - 1)) == 0);
	p = v.elements;
	i = 0;
	while (i < n + v.padding)
	{
		if (i < n)
			p[i] = (t_f64)(i + 1) * scale;
		else
			p[i] = __builtin_nan("");
		i++;
	}
	return (v);
}

static void	ml_expect_f64(t_ml_padded_vec d, const t_f64 *c)
{
	t_f64 *const	p = d.elements;
	t_f64			j;
	t_size			i;

	i = 0;
	while (i < d.count + d.padding)
	{
		j = (t_f64)(i + 1);
		if (i < d.count)
			xft_pin_invariant(__builtin_bit_cast(t_u64, p[i])
				== __builtin_bit_cast(t_u64, c[0] * j * j + c[1] * j + c[2]));
		else
			xft_pin_invariant(__builtin_bit_cast(t_u64, p[i]) == 0);
		i++;
	}
}

static void	ml_elem_f64(t_allocator a, t_size n)
{
	t_ml_padded_vec	x;
	t_ml_padded_vec	y;
	t_ml_padded_vec	d;

	x = ml_fill_f64(a, n, 1);
	y = ml_fill_f64(a, n, 2);
	d = ml_fill_f64(a, n, 0);
	xft_ml_padded_add_f64(d, x, y);
	ml_expect_f64(d, (t_f64[3]){0, 3, 0});
	xft_ml_padded_mul_f64(d, x, y);
	ml_expect_f64(d, (t_f64[3]){2, 0, 0});
	xft_ml_padded_add_const_f64(d, x, 0.5);
	ml_expect_f64(d, (t_f64[3]){0, 1, 0.5});
	xft_ml_padded_mul_const_f64(d, x, 3);
	ml_expect_f64(d, (t_f64[3]){0, 3, 0});
}

static void	ml_reduce_f64(t_allocator a, t_size n)
{
	t_ml_padded_vec	x;
	t_ml_padded_vec	d;
	t_f64			sum;

	x = ml_fill_f64(a, n, 1);
	d = ml_fill_f64(a, n, 0);
	sum = (t_f64)(n * (n + 1) * (2 * n + 1) / 6);
	xft_pin_invariant(__builtin_bit_cast(t_u64, xft_ml_padded_dot_f64(x, x))
		== __builtin_bit_cast(t_u64, sum));
	xft_pin_invariant(__builtin_bit_cast(t_u64,
			xft_ml_padded_cossim_prenorm_f64(x, x))
		== __builtin_bit_cast(t_u64, sum));
	xft_pin_invariant(xft_fabs(xft_ml_padded_norm_f64(x)
			* xft_ml_padded_norm_f64(x) - sum) < sum * 1e-3);
	xft_pin_invariant(xft_fabs(xft_ml_padded_cossim_f64(x,
				ml_fill_f64(a, n, 2)) - 1) < 1e-3);
	xft_ml_padded_normalize_f64(d, x);
	xft_pin_invariant(xft_fabs(xft_ml_padded_dot_f64(d, d) - 1) < 1e-3);
}

void	test_ml_padded_f64(t_allocator a)
{
	t_size const	lanes = XFT_NVEC_SIZE / sizeof(t_f64);
	t_size const	n[6] = {1, 3, lanes, lanes + 1, 4 * lanes + 3, 9 * lanes};
	t_size			i;

	i = 0;
	while (i < 6)
	{
		ml_elem_f64(a, n[i]);
		ml_reduce_f64(a, n[i]);
		i++;
	}
}
