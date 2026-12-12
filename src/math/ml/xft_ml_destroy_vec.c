/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_ml_destroy_vec.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 23:30:00 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 23:30:00 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/ml.h>

__attribute__((__nonnull__(2)))
void	xft_ml_destroy_n_vec(t_allocator allocator, t_ml_n_vec *v)
{
	if (allocator.vtable->free == nullptr || allocator.allocator == nullptr
		|| v->elements == nullptr)
		__builtin_unreachable();
	allocator.vtable->free(allocator.allocator,
		xft_fatptr(v->elements, v->allocator_given_bytes));
	*v = (t_ml_n_vec){0};
}

__attribute__((__nonnull__(2)))
void	xft_ml_destroy_padded_vec(t_allocator allocator, t_ml_padded_vec *v)
{
	if (allocator.vtable->free == nullptr || allocator.allocator == nullptr
		|| v->elements == nullptr)
		__builtin_unreachable();
	allocator.vtable->free(allocator.allocator,
		xft_fatptr(v->elements, v->allocator_given_bytes));
	*v = (t_ml_padded_vec){0};
}
