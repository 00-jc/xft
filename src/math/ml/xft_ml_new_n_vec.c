/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_new_n_vec.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 14:20:42 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:14:27 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>

__attribute__((__nonnull__(2)))
t_result	xft_ml_new_n_vec(t_allocator allocator, t_ml_n_vec *v,
	t_size n, t_size elem_size)
{
	t_buffer		buf;

	if (__builtin_expect((n & (__GCC_CONSTRUCTIVE_SIZE - 1)) != 0, 0))
		return ((t_result){.ok = KO, .err = xft_err_inval});
	if (allocator.vtable->allocate == nullptr || allocator.allocator == nullptr)
		__builtin_unreachable();
	buf = allocator.vtable->allocate(allocator.allocator, n * elem_size,
			__GCC_CONSTRUCTIVE_SIZE);
	if (__builtin_expect(buf.mem == nullptr, 0))
		return ((t_result){.ok = KO, .err = xft_err_oom});
	v->count = n;
	v->elements = buf.mem;
	v->allocator_given_bytes = buf.size;
	return ((t_result){.ok = OK});
}
