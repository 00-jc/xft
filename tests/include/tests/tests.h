/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tests.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/03 18:01:30 by jaicastr          #+#    #+#             */
/*   Updated: 2026/10/03 18:01:32 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TESTS_H
# define TESTS_H

# include <xft/test.h>
# include <xft/rt.h>

void	test_memchr(t_test *t);
void	test_memcmp(t_test *t);
void	test_memcpy(t_test *t);
void	test_memmove(t_test *t);
void	test_memset(t_test *t);
void	test_bzero(t_test *t);
void	test_mload(t_test *t);
void	test_streaming_mem(t_test *t);
void	test_strlen(t_test *t);
void	test_cstr(t_test *t);
void	test_vec(t_test *t);
void	test_soa(t_test *t);
void	test_str(t_test *t);
void	test_map(t_test *t);
void	test_indexmap(t_test *t);
void	test_murmur(t_test *t);
void	test_xxh3(t_test *t);
void	test_bmi(t_test *t);
void	test_arena(t_test *t);
void	test_arena_extend(t_test *t);
void	test_gpa_bulk(t_test *t);
void	test_vtables(t_test *t);
void	test_mutex(t_test *t);
void	test_ring_buffer(t_test *t);
void	test_xoshiro(t_test *t);
void	test_xid(t_test *t);
void	test_net(t_test *t);
void	test_ml(t_test *t);
void	test_threads(t_test *t, t_sysinfo sysinfo);

#endif
