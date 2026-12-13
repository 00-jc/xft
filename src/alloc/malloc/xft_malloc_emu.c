/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_malloc_emu.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:00:00 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/13 12:00:00 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/alloc.h>

#ifdef XFT_MALLOC_EMULATION

# include <xft/mem.h>

t_any	xft_malloc_emu(t_size size)
{
	extern t_allocator	xft_global_allocator;
	t_buffer			b;

	if (__builtin_add_overflow(size, 16, &size))
		return (nullptr);
	b = xft_global_allocator.vtable->allocate(
			xft_global_allocator.allocator, size, 16);
	if (__builtin_expect(!b.mem, 0))
		return (nullptr);
	*(t_size *)b.mem = b.size;
	return (b.mem + 16);
}

t_any	xft_calloc_emu(t_size n, t_size size)
{
	t_size	total;
	t_any	p;

	if (__builtin_mul_overflow(n, size, &total))
		return (nullptr);
	p = xft_malloc_emu(total);
	if (__builtin_expect(!p, 0))
		return (nullptr);
	return (xft_memset(p, 0, total));
}

t_any	xft_realloc_emu(t_any ptr, t_size size)
{
	extern t_allocator	xft_global_allocator;
	t_u8				*base;
	t_buffer			b;

	if (!ptr)
		return (xft_malloc_emu(size));
	if (__builtin_add_overflow(size, 16, &size))
		return (nullptr);
	base = (t_u8 *)ptr - 16;
	b = xft_global_allocator.vtable->realloc(xft_global_allocator.allocator,
			xft_fatptr(base, *(t_size *)base), size, 16);
	if (__builtin_expect(!b.mem, 0))
		return (nullptr);
	*(t_size *)b.mem = b.size;
	return (b.mem + 16);
}

void	xft_free_emu(t_any ptr)
{
	extern t_allocator	xft_global_allocator;
	t_u8				*base;

	if (!ptr)
		return ;
	base = (t_u8 *)ptr - 16;
	xft_global_allocator.vtable->free(xft_global_allocator.allocator,
		xft_fatptr(base, *(t_size *)base));
}

#endif
