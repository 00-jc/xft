/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tests_main.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/01 21:35:10 by jaicastr          #+#    #+#             */
/*   Updated: 2026/07/01 23:42:20 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/io.h>
#include "tests/tests.h"
#include <xft/rt.h>

__attribute__((__nonnull__(1), __always_inline__))
static inline void	run_mem_tests(t_test *t)
{
	test_memchr(t);
	test_memcmp(t);
	test_memcpy(t);
	test_memmove(t);
	test_memset(t);
	test_bzero(t);
	test_mload(t);
	test_streaming_mem(t);
}

__attribute__((__nonnull__(1), used, __always_inline__))
inline void	run_all_tests(t_test *t)
{
	run_mem_tests(t);
	test_strlen(t);
	test_cstr(t);
	test_vec(t);
	test_soa(t);
	test_str(t);
	test_map(t);
	test_indexmap(t);
	test_murmur(t);
	test_xxh3(t);
	test_bmi(t);
	test_arena(t);
	test_arena_extend(t);
	test_gpa_bulk(t);
	test_vtables(t);
	test_mutex(t);
	test_ring_buffer(t);
	test_xoshiro(t);
	test_xid(t);
	test_net(t);
	test_ml(t);
}

__attribute__((__always_inline__, __used__))
inline void	xft_main(const t_any *__restrict__ const sp)
{
	t_test	t;

	xft_test_init(&t);
	run_all_tests(&t);
	test_threads(&t, xft_get_sysinfo(sp));
	xft_writer_flush(&t.writer);
	xft_exit_process(0);
}
