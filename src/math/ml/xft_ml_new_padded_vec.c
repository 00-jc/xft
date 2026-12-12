/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_new_padded_vec.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:10:22 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:10:22 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>

__attribute__((__nonnull__(2)))
t_result	xft_ml_new_padded_vec(t_allocator allocator, t_ml_padded_vec *v,
	t_size n, t_size elem_size)
{
	const t_size	count = (t_size)xft_align_fwd_integer(n,
			sizeof(t_nvec) / elem_size);
	t_buffer		buf;

	if (allocator.vtable->allocate == nullptr || allocator.allocator == nullptr)
		__builtin_unreachable();
	buf = allocator.vtable->allocate(allocator.allocator, count * elem_size,
			__GCC_CONSTRUCTIVE_SIZE);
	if (__builtin_expect(buf.mem == nullptr, 0))
		return ((t_result){.ok = KO, .err = xft_err_oom});
	*v = (t_ml_padded_vec){.count = n, .padding = count - n,
		.elements = buf.mem, .allocator_given_bytes = buf.size};
	return ((t_result){.ok = OK});
}
