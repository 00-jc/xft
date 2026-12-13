/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ml.h                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 04:12:12 by jaicastr          #+#    #+#             */
/*   Updated: 2026/12/12 23:11:24 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ML_H
# define ML_H

# include <xft/primitives.h>
# include <xft/alloc.h>

typedef struct s_ml_n_vec
{
	t_size		count;
	t_any		elements;
	t_size		allocator_given_bytes;
}	t_ml_n_vec;

typedef struct s_ml_padded_vec
{
	t_size		count;
	t_size		padding;
	t_any		elements;
	t_size		allocator_given_bytes;
}	t_ml_padded_vec;

typedef struct s_ml_nm_matrix
{
	t_u32a		rows;
	t_u32a		cols;
	t_any		elements;
	t_size		allocator_given_bytes;
}	t_ml_nm_matrix;

t_result	xft_ml_new_n_vec(t_allocator allocator, t_ml_n_vec *v,
				t_size n, t_size elem_size)\
				__attribute__((__nonnull__(2)));

t_result	xft_ml_new_padded_vec(t_allocator allocator, t_ml_padded_vec *v,
				t_size n, t_size elem_size)\
				__attribute__((__nonnull__(2)));

void		xft_ml_destroy_n_vec(t_allocator allocator, t_ml_n_vec *v)\
				__attribute__((__nonnull__(2)));

void		xft_ml_destroy_padded_vec(t_allocator allocator,
				t_ml_padded_vec *v)\
				__attribute__((__nonnull__(2)));

# ifdef XFT_REQUIRE_LIBC

t_result	xft_ml_libc_array_to_n_vec(t_allocator allocator, t_ml_n_vec *v,
				t_buffer array, t_size elem_size)\
				__attribute__((__nonnull__(2)));

# endif

void		xft_ml_add_f32(t_ml_n_vec dst, t_ml_n_vec vec1, t_ml_n_vec vec2);
void		xft_ml_add_f64(t_ml_n_vec dst, t_ml_n_vec vec1, t_ml_n_vec vec2);

void		xft_ml_mul_f32(t_ml_n_vec dst, t_ml_n_vec vec1, t_ml_n_vec vec2);
void		xft_ml_mul_f64(t_ml_n_vec dst, t_ml_n_vec vec1, t_ml_n_vec vec2);

void		xft_ml_add_const_f32(t_ml_n_vec dst, t_ml_n_vec vec1, t_f32 k);
void		xft_ml_add_const_f64(t_ml_n_vec dst, t_ml_n_vec vec1, t_f64 k);

void		xft_ml_mul_const_f32(t_ml_n_vec dst, t_ml_n_vec vec1, t_f32 k);
void		xft_ml_mul_const_f64(t_ml_n_vec dst, t_ml_n_vec vec1, t_f64 k);

t_f32		xft_ml_norm_f32(t_ml_n_vec vec)\
				__attribute__((__pure__));
t_f64		xft_ml_norm_f64(t_ml_n_vec vec)\
				__attribute__((__pure__));

void		xft_ml_normalize_f32(t_ml_n_vec dst, t_ml_n_vec vec);
void		xft_ml_normalize_f64(t_ml_n_vec dst, t_ml_n_vec vec);

t_f32		xft_ml_dot_f32(t_ml_n_vec vec1, t_ml_n_vec vec2)\
				__attribute__((__pure__));
t_f64		xft_ml_dot_f64(t_ml_n_vec vec1, t_ml_n_vec vec2)\
				__attribute__((__pure__));

t_f32		xft_ml_cossim_f32(t_ml_n_vec vec1, t_ml_n_vec vec2)\
				__attribute__((__pure__));
t_f64		xft_ml_cossim_f64(t_ml_n_vec vec1, t_ml_n_vec vec2)\
				__attribute__((__pure__));

t_f32		xft_ml_cossim_prenorm_f32(t_ml_n_vec vec1, t_ml_n_vec vec2)\
				__attribute__((__pure__));
t_f64		xft_ml_cossim_prenorm_f64(t_ml_n_vec vec1, t_ml_n_vec vec2)\
				__attribute__((__pure__));

void		xft_ml_padded_add_f32(t_ml_padded_vec dst, t_ml_padded_vec vec1,
				t_ml_padded_vec vec2);
void		xft_ml_padded_mul_f32(t_ml_padded_vec dst, t_ml_padded_vec vec1,
				t_ml_padded_vec vec2);
void		xft_ml_padded_add_const_f32(t_ml_padded_vec dst,
				t_ml_padded_vec vec1, t_f32 k);
void		xft_ml_padded_mul_const_f32(t_ml_padded_vec dst,
				t_ml_padded_vec vec1, t_f32 k);
t_f32		xft_ml_padded_norm_f32(t_ml_padded_vec vec)\
				__attribute__((__pure__));
void		xft_ml_padded_normalize_f32(t_ml_padded_vec dst,
				t_ml_padded_vec vec);
t_f32		xft_ml_padded_dot_f32(t_ml_padded_vec vec1, t_ml_padded_vec vec2)\
				__attribute__((__pure__));
t_f32		xft_ml_padded_cossim_f32(t_ml_padded_vec vec1,
				t_ml_padded_vec vec2)\
				__attribute__((__pure__));
t_f32		xft_ml_padded_cossim_prenorm_f32(t_ml_padded_vec vec1,
				t_ml_padded_vec vec2)\
				__attribute__((__pure__));

void		xft_ml_padded_add_f64(t_ml_padded_vec dst, t_ml_padded_vec vec1,
				t_ml_padded_vec vec2);
void		xft_ml_padded_mul_f64(t_ml_padded_vec dst, t_ml_padded_vec vec1,
				t_ml_padded_vec vec2);
void		xft_ml_padded_add_const_f64(t_ml_padded_vec dst,
				t_ml_padded_vec vec1, t_f64 k);
void		xft_ml_padded_mul_const_f64(t_ml_padded_vec dst,
				t_ml_padded_vec vec1, t_f64 k);
t_f64		xft_ml_padded_norm_f64(t_ml_padded_vec vec)\
				__attribute__((__pure__));
void		xft_ml_padded_normalize_f64(t_ml_padded_vec dst,
				t_ml_padded_vec vec);
t_f64		xft_ml_padded_dot_f64(t_ml_padded_vec vec1, t_ml_padded_vec vec2)\
				__attribute__((__pure__));
t_f64		xft_ml_padded_cossim_f64(t_ml_padded_vec vec1,
				t_ml_padded_vec vec2)\
				__attribute__((__pure__));
t_f64		xft_ml_padded_cossim_prenorm_f64(t_ml_padded_vec vec1,
				t_ml_padded_vec vec2)\
				__attribute__((__pure__));

#endif
