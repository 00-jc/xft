/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_libc_array_to_n_vec.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 14:40:00 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 14:32:48 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>

#ifdef XFT_REQUIRE_LIBC

# include <stdlib.h>

__attribute__((__nonnull__(2)))
t_result	xft_ml_libc_array_to_n_vec(t_allocator allocator, t_ml_n_vec *v,
	t_buffer array, t_size elem_size)
{
	t_result	res;

	if (array.mem == nullptr)
		__builtin_unreachable();
	res = xft_ml_new_n_vec(allocator, v, array.size / elem_size, elem_size);
	if (__builtin_expect(res.ok == KO, 0))
		return (res);
	xft_memcpy(v->elements, array.mem, array.size);
	free(array.mem);
	return ((t_result){.ok = OK});
}

#endif
