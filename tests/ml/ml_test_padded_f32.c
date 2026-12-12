/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ml_test_padded_f32.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:25:39 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:25:39 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "tests/ml/ml_test.h"

static t_ml_padded_vec	ml_fill_f32(t_allocator a, t_size n, t_f32 scale)
{
	t_ml_padded_vec	v;
	t_f32			*p;
	t_size			i;

	xft_pin_invariant(xft_ml_new_padded_vec(a, &v, n, sizeof(t_f32)).ok);
	xft_pin_invariant(v.count == n && v.padding < XFT_NVEC_SIZE / sizeof(t_f32)
		&& ((n + v.padding) & (XFT_NVEC_SIZE / sizeof(t_f32) - 1)) == 0);
	p = v.elements;
	i = 0;
	while (i < n + v.padding)
	{
		if (i < n)
			p[i] = (t_f32)(i + 1) * scale;
		else
			p[i] = __builtin_nanf("");
		i++;
	}
	return (v);
}

static void	ml_expect_f32(t_ml_padded_vec d, const t_f32 *c)
{
	t_f32 *const	p = d.elements;
	t_f32			j;
	t_size			i;

	i = 0;
	while (i < d.count + d.padding)
	{
		j = (t_f32)(i + 1);
		if (i < d.count)
			xft_pin_invariant(__builtin_bit_cast(t_u32, p[i])
				== __builtin_bit_cast(t_u32, c[0] * j * j + c[1] * j + c[2]));
		else
			xft_pin_invariant(__builtin_bit_cast(t_u32, p[i]) == 0);
		i++;
	}
}

static void	ml_elem_f32(t_allocator a, t_size n)
{
	t_ml_padded_vec	x;
	t_ml_padded_vec	y;
	t_ml_padded_vec	d;

	x = ml_fill_f32(a, n, 1);
	y = ml_fill_f32(a, n, 2);
	d = ml_fill_f32(a, n, 0);
	xft_ml_padded_add_f32(d, x, y);
	ml_expect_f32(d, (t_f32[3]){0, 3, 0});
	xft_ml_padded_mul_f32(d, x, y);
	ml_expect_f32(d, (t_f32[3]){2, 0, 0});
	xft_ml_padded_add_const_f32(d, x, 0.5F);
	ml_expect_f32(d, (t_f32[3]){0, 1, 0.5F});
	xft_ml_padded_mul_const_f32(d, x, 3);
	ml_expect_f32(d, (t_f32[3]){0, 3, 0});
}

static void	ml_reduce_f32(t_allocator a, t_size n)
{
	t_ml_padded_vec	x;
	t_ml_padded_vec	d;
	t_f32			sum;

	x = ml_fill_f32(a, n, 1);
	d = ml_fill_f32(a, n, 0);
	sum = (t_f32)(n * (n + 1) * (2 * n + 1) / 6);
	xft_pin_invariant(__builtin_bit_cast(t_u32, xft_ml_padded_dot_f32(x, x))
		== __builtin_bit_cast(t_u32, sum));
	xft_pin_invariant(__builtin_bit_cast(t_u32,
			xft_ml_padded_cossim_prenorm_f32(x, x))
		== __builtin_bit_cast(t_u32, sum));
	xft_pin_invariant(xft_fabs(xft_ml_padded_norm_f32(x)
			* xft_ml_padded_norm_f32(x) - sum) < sum * 1e-3F);
	xft_pin_invariant(xft_fabs(xft_ml_padded_cossim_f32(x,
				ml_fill_f32(a, n, 2)) - 1) < 1e-3F);
	xft_ml_padded_normalize_f32(d, x);
	xft_pin_invariant(xft_fabs(xft_ml_padded_dot_f32(d, d) - 1) < 1e-3F);
}

void	test_ml_padded_f32(t_allocator a)
{
	t_size const	lanes = XFT_NVEC_SIZE / sizeof(t_f32);
	t_size const	n[6] = {1, 3, lanes, lanes + 1, 4 * lanes + 3, 9 * lanes};
	t_size			i;

	i = 0;
	while (i < 6)
	{
		ml_elem_f32(a, n[i]);
		ml_reduce_f32(a, n[i]);
		i++;
	}
}
