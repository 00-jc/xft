/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   similarity.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 22:37:09 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 22:37:09 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <xft/xft.h>

static t_ml_padded_vec	animal(t_allocator a, t_size i)
{
	static const t_f32	f[4][5] = {
	{1, 1, 0, 2, 1},
	{1, 0, 0, 4, 0},
	{0, 1, 0, 2, 1},
	{0, 0, 1, 0, 0}};
	t_ml_padded_vec		v;

	if (xft_ml_new_padded_vec(a, &v, sizeof(f[i]) / sizeof(t_f32),
			sizeof(t_f32)).ok == KO)
		xft_exit_process(1);
	xft_memcpy(v.elements, f[i], sizeof(f[i]));
	return (v);
}

static void	compare(t_writer *w, t_allocator a, t_size i)
{
	static const char			fmt[] = "bat ~ %s\t%f\n";
	static const char *const	names[4] = {"bat", "cat", "bird", "fish"};
	const char *const			name = names[i];
	t_u64						v[3];

	v[0] = (t_uptr)name;
	v[1] = xft_strlen(name);
	v[2] = __builtin_bit_cast(t_u64,
			(t_f64)xft_ml_padded_cossim_f32(animal(a, 0), animal(a, i)));
	xft_fmt_writer(w, xft_fatptr((const t_u8 *)fmt, sizeof(fmt) - 1), v);
}

__attribute__((__nonnull__(1), __noreturn__))
void	xft_main(const t_any *const __restrict__ sp)
{
	t_gpa		gpa;
	t_writer_fs	ctx;
	t_writer	w;
	t_u8		out[256];
	t_size		i;

	(void)sp;
	if (xft_new_gpa(&gpa).ok == KO)
		xft_exit_process(1);
	w = xft_fs_writer(&ctx, xft_get_stdout(), xft_fatptr(out, sizeof(out)));
	i = 1;
	while (i < 4)
		compare(&w, xft_gpa_allocator(&gpa), i++);
	(void)xft_writer_flush(&w);
	xft_gpa_destroy(&gpa);
	xft_exit_process(0);
}
