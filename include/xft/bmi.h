/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bmi.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/03 18:01:29 by jaicastr          #+#    #+#             */
/*   Updated: 2026/10/14 19:51:30 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BMI_H
# define BMI_H

# include <xft/types/asm_types.h>
# include <xft/primitives.h>

t_u64			xft_hasz64(t_u64 x)\
					__attribute__((const));
t_u64			xft_populate(t_u8 y)\
					__attribute__((const));

t_u32a			xft_popcount_u32(t_u32a x)\
					__attribute__((const));
t_u64a			xft_popcount_u64(t_u64a x)\
					__attribute__((const));

t_size			xft_memctz_u16(t_u16 x)\
					__attribute__((const));
t_size			xft_memctz_u32(t_u32 x)\
					__attribute__((const));
t_size			xft_memctz_u64(t_u64 x)\
					__attribute__((const));

# ifdef __SIZEOF_INT128__

t_size			xft_memctz_u128(t_u128 x)\
					__attribute__((const));

# endif

t_size			xft_memclz_u16(t_u16 x)\
					__attribute__((const));
t_size			xft_memclz_u32(t_u32 x)\
					__attribute__((const));
t_size			xft_memclz_u64(t_u64 x)\
					__attribute__((const));

# ifdef __SIZEOF_INT128__

t_size			xft_memclz_u128(t_u128 x)\
					__attribute__((const));

# endif

t_size			xft_max_s(t_size x, t_size y)\
					__attribute__((const));
t_u8			xft_maxu8(t_u8 x, t_u8 y)\
					__attribute__((const));
t_u32			xft_maxu32(t_u32 x, t_u32 y)\
					__attribute__((const));
t_u64			xft_maxu64(t_u64 x, t_u64 y)\
					__attribute__((const));

# ifdef __SIZEOF_INT128__

t_u128			xft_maxu128(t_u128 x, t_u128 y)\
					__attribute__((const));

# endif

t_u16a			xft_bswap16(t_u16a x)\
					__attribute__((const));
t_u32a			xft_bswap32(t_u32a x)\
					__attribute__((const));
t_u64a			xft_bswap64(t_u64a x)\
					__attribute__((const));

t_u16a			xft_to_be16(t_u16a x)\
					__attribute__((const));
t_u32a			xft_to_be32(t_u32a x)\
					__attribute__((const));
t_u64a			xft_to_be64(t_u64a x)\
					__attribute__((const));

t_u16a			xft_to_le16(t_u16a x)\
					__attribute__((const));
t_u32a			xft_to_le32(t_u32a x)\
					__attribute__((const));
t_u64a			xft_to_le64(t_u64a x)\
					__attribute__((const));

t_u16a			xft_from_be16(t_u16a x)\
					__attribute__((const));
t_u32a			xft_from_be32(t_u32a x)\
					__attribute__((const));
t_u64a			xft_from_be64(t_u64a x)\
					__attribute__((const));

t_u16a			xft_from_le16(t_u16a x)\
					__attribute__((const));
t_u32a			xft_from_le32(t_u32a x)\
					__attribute__((const));
t_u64a			xft_from_le64(t_u64a x)\
					__attribute__((const));
t_u64a			xft_roll_mask(t_size chunk_size, t_size n)\
					__attribute__((const));
t_u64a			xft_rotl64(t_u64a hash, t_size n)\
					__attribute__((const));

t_u64a			xft_tern(t_u64a cond, t_u64a value1,\
					t_u64a value2)\
					__attribute__((const));
t_size			xft_tern_s(t_size cond, t_size value1,\
					t_size value2)\
					__attribute__((const));

t_f64			xft_dtern(t_u64a cond, t_f64 value1,\
					t_f64 value2)\
					__attribute__((const));

t_size			xft_next_pow2(t_size qword)\
					__attribute__((const, __hot__));

t_size			xft_last_pow2(t_size qword)\
					__attribute__((const, __hot__));

t_u64			xft_align_fwd_integer(t_u64a n, t_u64 align)\
					__attribute__((const, __hot__));

t_u64			xft_align_bwd_integer(t_u64a n, t_u64 align)\
					__attribute__((const, __hot__));

t_nvec			xft_vsplat(t_u8 b)\
					__attribute__((const));
t_nmask			xft_vmask(t_nvec vec)\
					__attribute__((const));
t_nmask			xft_veqmask(t_nvec vec, t_u8 b)\
					__attribute__((const));
t_nmask			xft_vtestmask(t_nvec vec, t_u8 b)\
					__attribute__((const));
t_nmask			xft_vrangemask(t_nveca v, t_u8 lo, t_u8 hi)\
					__attribute__((const));
t_nvec			xft_vcompress(t_nvec vec, t_nmask mask)\
					__attribute__((const));
t_nveca			xft_vmask_load(t_cany ptr, t_nmask mask)\
					__attribute__((__nonnull__(1), pure));
t_nvec			xft_viota(void) __attribute__((const));
t_u8			xft_vreduce_add(t_nvec vec)\
					__attribute__((const));
t_u8			xft_vreduce_mul(t_nvec vec)\
					__attribute__((const));
t_u8			xft_vreduce_min(t_nvec vec)\
					__attribute__((const));
t_u8			xft_vreduce_max(t_nvec vec)\
					__attribute__((const));
t_u8			xft_vreduce_and(t_nvec vec)\
					__attribute__((const));
t_u8			xft_vreduce_or(t_nvec vec)\
					__attribute__((const));
t_u8			xft_vreduce_xor(t_nvec vec)\
					__attribute__((const));
t_nvec			xft_vmask_add(t_nvec a, t_nvec b, t_nmask mask)\
					__attribute__((const));
t_nvec			xft_vmask_mul(t_nvec a, t_nvec b, t_nmask mask)\
					__attribute__((const));
t_nvec			xft_vmask_or(t_nvec a, t_nvec b, t_nmask mask)\
					__attribute__((const));
t_nvec			xft_vmask_and(t_nvec a, t_nvec b, t_nmask mask)\
					__attribute__((const));
t_nvec			xft_vmask_xor(t_nvec a, t_nvec b, t_nmask mask)\
					__attribute__((const));

t_nvec16		xft_vsplat16(t_u16 b)\
					__attribute__((const));
t_nmask16		xft_vmask16(t_nvec16 vec)\
					__attribute__((const));
t_nmask16		xft_veqmask16(t_nvec16 vec, t_u16 b)\
					__attribute__((const));
t_nmask16		xft_vtestmask16(t_nvec16 vec, t_u16 b)\
					__attribute__((const));
t_nmask16		xft_vrangemask16(t_nvec16a v, t_u16 lo, t_u16 hi)\
					__attribute__((const));
t_nvec16		xft_vcompress16(t_nvec16a vec, t_nmask16 mask)\
					__attribute__((const));
t_nvec16a		xft_vmask_load16(t_cany ptr, t_nmask16 mask)\
					__attribute__((__nonnull__(1), pure));
t_nvec16a		xft_viota16(void) __attribute__((const));
t_u16			xft_vreduce_add16(t_nvec16 vec)\
					__attribute__((const));
t_u16			xft_vreduce_mul16(t_nvec16 vec)\
					__attribute__((const));
t_u16			xft_vreduce_min16(t_nvec16 vec)\
					__attribute__((const));
t_u16			xft_vreduce_max16(t_nvec16 vec)\
					__attribute__((const));
t_u16			xft_vreduce_and16(t_nvec16 vec)\
					__attribute__((const));
t_u16			xft_vreduce_or16(t_nvec16 vec)\
					__attribute__((const));
t_u16			xft_vreduce_xor16(t_nvec16 vec)\
					__attribute__((const));
t_nvec16		xft_vmask_add16(t_nvec16 a, t_nvec16 b, t_nmask16 mask)\
					__attribute__((const));
t_nvec16		xft_vmask_mul16(t_nvec16 a, t_nvec16 b, t_nmask16 mask)\
					__attribute__((const));
t_nvec16		xft_vmask_or16(t_nvec16 a, t_nvec16 b, t_nmask16 mask)\
					__attribute__((const));
t_nvec16		xft_vmask_and16(t_nvec16 a, t_nvec16 b, t_nmask16 mask)\
					__attribute__((const));
t_nvec16		xft_vmask_xor16(t_nvec16 a, t_nvec16 b, t_nmask16 mask)\
					__attribute__((const));

t_nvec32		xft_vsplat32(t_u32 b)\
					__attribute__((const));
t_nmask32		xft_vmask32(t_nvec32 vec)\
					__attribute__((const));
t_nmask32		xft_veqmask32(t_nvec32 vec, t_u32 b)\
					__attribute__((const));
t_nmask32		xft_vtestmask32(t_nvec32 vec, t_u32 b)\
					__attribute__((const));
t_nmask32		xft_vrangemask32(t_nvec32a v, t_u32 lo, t_u32 hi)\
					__attribute__((const));
t_nvec32		xft_vcompress32(t_nvec32a vec, t_nmask32 mask)\
					__attribute__((const));
t_nvec32a		xft_vmask_load32(t_cany ptr, t_nmask32 mask)\
					__attribute__((__nonnull__(1), pure));
t_nvec32a		xft_viota32(void) __attribute__((const));
t_u32			xft_vreduce_add32(t_nvec32 vec)\
					__attribute__((const));
t_u32			xft_vreduce_mul32(t_nvec32 vec)\
					__attribute__((const));
t_u32			xft_vreduce_min32(t_nvec32 vec)\
					__attribute__((const));
t_u32			xft_vreduce_max32(t_nvec32 vec)\
					__attribute__((const));
t_u32			xft_vreduce_and32(t_nvec32 vec)\
					__attribute__((const));
t_u32			xft_vreduce_or32(t_nvec32 vec)\
					__attribute__((const));
t_u32			xft_vreduce_xor32(t_nvec32 vec)\
					__attribute__((const));
t_nvec32		xft_vmask_add32(t_nvec32 a, t_nvec32 b, t_nmask32 mask)\
					__attribute__((const));
t_nvec32		xft_vmask_mul32(t_nvec32 a, t_nvec32 b, t_nmask32 mask)\
					__attribute__((const));
t_nvec32		xft_vmask_or32(t_nvec32 a, t_nvec32 b, t_nmask32 mask)\
					__attribute__((const));
t_nvec32		xft_vmask_and32(t_nvec32 a, t_nvec32 b, t_nmask32 mask)\
					__attribute__((const));
t_nvec32		xft_vmask_xor32(t_nvec32 a, t_nvec32 b, t_nmask32 mask)\
					__attribute__((const));

t_nvec64		xft_vsplat64(t_u64 b)\
					__attribute__((const));
t_nmask64		xft_vmask64(t_nvec64 vec)\
					__attribute__((const));
t_nmask64		xft_veqmask64(t_nvec64 vec, t_u64 b)\
					__attribute__((const));
t_nmask64		xft_vtestmask64(t_nvec64 vec, t_u64 b)\
					__attribute__((const));
t_nmask64		xft_vrangemask64(t_nvec64a v, t_u64 lo, t_u64 hi)\
					__attribute__((const));
t_nvec64		xft_vcompress64(t_nvec64a vec, t_nmask64 mask)\
					__attribute__((const));
t_nvec64a		xft_vmask_load64(t_cany ptr, t_nmask64 mask)\
					__attribute__((__nonnull__(1), pure));
t_nvec64a		xft_viota64(void) __attribute__((const));
t_u64			xft_vreduce_add64(t_nvec64 vec)\
					__attribute__((const));
t_u64			xft_vreduce_mul64(t_nvec64 vec)\
					__attribute__((const));
t_u64			xft_vreduce_min64(t_nvec64 vec)\
					__attribute__((const));
t_u64			xft_vreduce_max64(t_nvec64 vec)\
					__attribute__((const));
t_u64			xft_vreduce_and64(t_nvec64 vec)\
					__attribute__((const));
t_u64			xft_vreduce_or64(t_nvec64 vec)\
					__attribute__((const));
t_u64			xft_vreduce_xor64(t_nvec64 vec)\
					__attribute__((const));
t_nvec64		xft_vmask_add64(t_nvec64 a, t_nvec64 b, t_nmask64 mask)\
					__attribute__((const));
t_nvec64		xft_vmask_mul64(t_nvec64 a, t_nvec64 b, t_nmask64 mask)\
					__attribute__((const));
t_nvec64		xft_vmask_or64(t_nvec64 a, t_nvec64 b, t_nmask64 mask)\
					__attribute__((const));
t_nvec64		xft_vmask_and64(t_nvec64 a, t_nvec64 b, t_nmask64 mask)\
					__attribute__((const));
t_nvec64		xft_vmask_xor64(t_nvec64 a, t_nvec64 b, t_nmask64 mask)\
					__attribute__((const));

t_nvecf32		xft_vsplatf32(t_f32 b)\
					__attribute__((const));
t_nmask32		xft_vmaskf32(t_nvecf32 vec)\
					__attribute__((const));
t_nmask32		xft_veqmaskf32(t_nvecf32 vec, t_f32 b)\
					__attribute__((const));
t_nmask32		xft_vrangemaskf32(t_nvecf32a v, t_f32 lo, t_f32 hi)\
					__attribute__((const));
t_nvecf32		xft_vcompressf32(t_nvecf32a vec, t_nmask32 mask)\
					__attribute__((const));
t_nvecf32a		xft_vmask_loadf32(t_cany ptr, t_nmask32 mask)\
					__attribute__((__nonnull__(1), pure));
t_nvecf32a		xft_viotaf32(void) __attribute__((const));
t_f32			xft_vreduce_addf32(t_nvecf32 vec)\
					__attribute__((const));
t_f32			xft_vreduce_mulf32(t_nvecf32 vec)\
					__attribute__((const));
t_f32			xft_vreduce_minf32(t_nvecf32 vec)\
					__attribute__((const));
t_f32			xft_vreduce_maxf32(t_nvecf32 vec)\
					__attribute__((const));
t_nvecf32		xft_vmask_addf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)\
					__attribute__((const));
t_nvecf32		xft_vmask_mulf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)\
					__attribute__((const));
t_nvecf32		xft_vmask_divf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)\
					__attribute__((const));
t_nvecf32		xft_vmask_orf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)\
					__attribute__((const));
t_nvecf32		xft_vmask_andf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)\
					__attribute__((const));
t_nvecf32		xft_vmask_xorf32(t_nvecf32 a, t_nvecf32 b, t_nmask32 mask)\
					__attribute__((const));

t_nvecf64		xft_vsplatf64(t_f64 b)\
					__attribute__((const));
t_nmask64		xft_vmaskf64(t_nvecf64 vec)\
					__attribute__((const));
t_nmask64		xft_veqmaskf64(t_nvecf64 vec, t_f64 b)\
					__attribute__((const));
t_nmask64		xft_vrangemaskf64(t_nvecf64a v, t_f64 lo, t_f64 hi)\
					__attribute__((const));
t_nvecf64		xft_vcompressf64(t_nvecf64a vec, t_nmask64 mask)\
					__attribute__((const));
t_nvecf64a		xft_vmask_loadf64(t_cany ptr, t_nmask64 mask)\
					__attribute__((__nonnull__(1), pure));
t_nvecf64a		xft_viotaf64(void) __attribute__((const));
t_f64			xft_vreduce_addf64(t_nvecf64 vec)\
					__attribute__((const));
t_f64			xft_vreduce_mulf64(t_nvecf64 vec)\
					__attribute__((const));
t_f64			xft_vreduce_minf64(t_nvecf64 vec)\
					__attribute__((const));
t_f64			xft_vreduce_maxf64(t_nvecf64 vec)\
					__attribute__((const));
t_nvecf64		xft_vmask_addf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)\
					__attribute__((const));
t_nvecf64		xft_vmask_mulf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)\
					__attribute__((const));
t_nvecf64		xft_vmask_divf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)\
					__attribute__((const));
t_nvecf64		xft_vmask_orf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)\
					__attribute__((const));
t_nvecf64		xft_vmask_andf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)\
					__attribute__((const));
t_nvecf64		xft_vmask_xorf64(t_nvecf64 a, t_nvecf64 b, t_nmask64 mask)\
					__attribute__((const));

#endif
