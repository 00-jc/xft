/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xft_p_asm.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jaicastr <jaicastr@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:07:33 by jaicastr          #+#    #+#             */
/*   Updated: 2026/10/14 19:47:40 by jaicastr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef XFT_P_ASM_H
# define XFT_P_ASM_H

# include <xft/bmi.h>
# include <xft/types/xft_p_asm_types.h>

# if XFT_HAS_512_VEC

t_vu512			xft_vsplat512(t_u8 b)\
					__attribute__((const));
t_u64a			xft_vmask512(t_vu512 vec)\
					__attribute__((const));
t_u64a			xft_veqmask512(t_vu512 vec, t_u8 b)\
					__attribute__((const));
t_u64a			xft_vtestmask512(t_vu512 vec, t_u8 b)\
					__attribute__((const));
t_u64a			xft_vrangemask512(t_vu512a v, t_u8 lo, t_u8 hi)\
					__attribute__((const));
t_vu512			xft_vcompress512(t_vu512a vec, t_u64a mask)\
					__attribute__((const));
t_vu512a		xft_vmask_load512(t_cany ptr, t_u64a mask)\
					__attribute__((__nonnull__(1), pure));
t_vu512a		xft_viota512(void) __attribute__((const));
t_u8			xft_vreduce_add512(t_vu512 vec)\
					__attribute__((const));
t_u8			xft_vreduce_mul512(t_vu512 vec)\
					__attribute__((const));
t_u8			xft_vreduce_min512(t_vu512 vec)\
					__attribute__((const));
t_u8			xft_vreduce_max512(t_vu512 vec)\
					__attribute__((const));
t_u8			xft_vreduce_and512(t_vu512 vec)\
					__attribute__((const));
t_u8			xft_vreduce_or512(t_vu512 vec)\
					__attribute__((const));
t_u8			xft_vreduce_xor512(t_vu512 vec)\
					__attribute__((const));
t_vu512			xft_vmask_add512(t_vu512 a, t_vu512 b, t_u64a mask)\
					__attribute__((const));
t_vu512			xft_vmask_mul512(t_vu512 a, t_vu512 b, t_u64a mask)\
					__attribute__((const));
t_vu512			xft_vmask_or512(t_vu512 a, t_vu512 b, t_u64a mask)\
					__attribute__((const));
t_vu512			xft_vmask_and512(t_vu512 a, t_vu512 b, t_u64a mask)\
					__attribute__((const));
t_vu512			xft_vmask_xor512(t_vu512 a, t_vu512 b, t_u64a mask)\
					__attribute__((const));

t_vu16_512		xft_vsplat512_16(t_u16 b)\
					__attribute__((const));
t_u32a			xft_vmask512_16(t_vu16_512 vec)\
					__attribute__((const));
t_u32a			xft_veqmask512_16(t_vu16_512 vec, t_u16 b)\
					__attribute__((const));
t_u32a			xft_vtestmask512_16(t_vu16_512 vec, t_u16 b)\
					__attribute__((const));
t_u32a			xft_vrangemask512_16(t_vu16_512a v, t_u16 lo, t_u16 hi)\
					__attribute__((const));
t_vu16_512		xft_vcompress512_16(t_vu16_512a vec, t_u32a mask)\
					__attribute__((const));
t_vu16_512a		xft_vmask_load512_16(t_cany ptr, t_u32a mask)\
					__attribute__((__nonnull__(1), pure));
t_vu16_512a		xft_viota512_16(void) __attribute__((const));
t_u16			xft_vreduce_add512_16(t_vu16_512 vec)\
					__attribute__((const));
t_u16			xft_vreduce_mul512_16(t_vu16_512 vec)\
					__attribute__((const));
t_u16			xft_vreduce_min512_16(t_vu16_512 vec)\
					__attribute__((const));
t_u16			xft_vreduce_max512_16(t_vu16_512 vec)\
					__attribute__((const));
t_u16			xft_vreduce_and512_16(t_vu16_512 vec)\
					__attribute__((const));
t_u16			xft_vreduce_or512_16(t_vu16_512 vec)\
					__attribute__((const));
t_u16			xft_vreduce_xor512_16(t_vu16_512 vec)\
					__attribute__((const));
t_vu16_512		xft_vmask_add512_16(t_vu16_512 a, t_vu16_512 b, t_u32a mask)\
					__attribute__((const));
t_vu16_512		xft_vmask_mul512_16(t_vu16_512 a, t_vu16_512 b, t_u32a mask)\
					__attribute__((const));
t_vu16_512		xft_vmask_or512_16(t_vu16_512 a, t_vu16_512 b, t_u32a mask)\
					__attribute__((const));
t_vu16_512		xft_vmask_and512_16(t_vu16_512 a, t_vu16_512 b, t_u32a mask)\
					__attribute__((const));
t_vu16_512		xft_vmask_xor512_16(t_vu16_512 a, t_vu16_512 b, t_u32a mask)\
					__attribute__((const));

t_vu32_512		xft_vsplat512_32(t_u32 b)\
					__attribute__((const));
t_u16a			xft_vmask512_32(t_vu32_512 vec)\
					__attribute__((const));
t_u16a			xft_veqmask512_32(t_vu32_512 vec, t_u32 b)\
					__attribute__((const));
t_u16a			xft_vtestmask512_32(t_vu32_512 vec, t_u32 b)\
					__attribute__((const));
t_u16a			xft_vrangemask512_32(t_vu32_512a v, t_u32 lo, t_u32 hi)\
					__attribute__((const));
t_vu32_512		xft_vcompress512_32(t_vu32_512a vec, t_u16a mask)\
					__attribute__((const));
t_vu32_512a		xft_vmask_load512_32(t_cany ptr, t_u16a mask)\
					__attribute__((__nonnull__(1), pure));
t_vu32_512a		xft_viota512_32(void) __attribute__((const));
t_u32			xft_vreduce_add512_32(t_vu32_512 vec)\
					__attribute__((const));
t_u32			xft_vreduce_mul512_32(t_vu32_512 vec)\
					__attribute__((const));
t_u32			xft_vreduce_min512_32(t_vu32_512 vec)\
					__attribute__((const));
t_u32			xft_vreduce_max512_32(t_vu32_512 vec)\
					__attribute__((const));
t_u32			xft_vreduce_and512_32(t_vu32_512 vec)\
					__attribute__((const));
t_u32			xft_vreduce_or512_32(t_vu32_512 vec)\
					__attribute__((const));
t_u32			xft_vreduce_xor512_32(t_vu32_512 vec)\
					__attribute__((const));
t_vu32_512		xft_vmask_add512_32(t_vu32_512 a, t_vu32_512 b, t_u16a mask)\
					__attribute__((const));
t_vu32_512		xft_vmask_mul512_32(t_vu32_512 a, t_vu32_512 b, t_u16a mask)\
					__attribute__((const));
t_vu32_512		xft_vmask_or512_32(t_vu32_512 a, t_vu32_512 b, t_u16a mask)\
					__attribute__((const));
t_vu32_512		xft_vmask_and512_32(t_vu32_512 a, t_vu32_512 b, t_u16a mask)\
					__attribute__((const));
t_vu32_512		xft_vmask_xor512_32(t_vu32_512 a, t_vu32_512 b, t_u16a mask)\
					__attribute__((const));

t_vu64_512		xft_vsplat512_64(t_u64 b)\
					__attribute__((const));
t_u8			xft_vmask512_64(t_vu64_512 vec)\
					__attribute__((const));
t_u8			xft_veqmask512_64(t_vu64_512 vec, t_u64 b)\
					__attribute__((const));
t_u8			xft_vtestmask512_64(t_vu64_512 vec, t_u64 b)\
					__attribute__((const));
t_u8			xft_vrangemask512_64(t_vu64_512a v, t_u64 lo, t_u64 hi)\
					__attribute__((const));
t_vu64_512		xft_vcompress512_64(t_vu64_512a vec, t_u8 mask)\
					__attribute__((const));
t_vu64_512a		xft_vmask_load512_64(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vu64_512a		xft_viota512_64(void) __attribute__((const));
t_u64			xft_vreduce_add512_64(t_vu64_512 vec)\
					__attribute__((const));
t_u64			xft_vreduce_mul512_64(t_vu64_512 vec)\
					__attribute__((const));
t_u64			xft_vreduce_min512_64(t_vu64_512 vec)\
					__attribute__((const));
t_u64			xft_vreduce_max512_64(t_vu64_512 vec)\
					__attribute__((const));
t_u64			xft_vreduce_and512_64(t_vu64_512 vec)\
					__attribute__((const));
t_u64			xft_vreduce_or512_64(t_vu64_512 vec)\
					__attribute__((const));
t_u64			xft_vreduce_xor512_64(t_vu64_512 vec)\
					__attribute__((const));
t_vu64_512		xft_vmask_add512_64(t_vu64_512 a, t_vu64_512 b, t_u8 mask)\
					__attribute__((const));
t_vu64_512		xft_vmask_mul512_64(t_vu64_512 a, t_vu64_512 b, t_u8 mask)\
					__attribute__((const));
t_vu64_512		xft_vmask_or512_64(t_vu64_512 a, t_vu64_512 b, t_u8 mask)\
					__attribute__((const));
t_vu64_512		xft_vmask_and512_64(t_vu64_512 a, t_vu64_512 b, t_u8 mask)\
					__attribute__((const));
t_vu64_512		xft_vmask_xor512_64(t_vu64_512 a, t_vu64_512 b, t_u8 mask)\
					__attribute__((const));

t_vf32_512		xft_vsplat512_f32(t_f32 b)\
					__attribute__((const));
t_u16a			xft_vmask512_f32(t_vf32_512 vec)\
					__attribute__((const));
t_u16a			xft_veqmask512_f32(t_vf32_512 vec, t_f32 b)\
					__attribute__((const));
t_u16a			xft_vrangemask512_f32(t_vf32_512a v, t_f32 lo, t_f32 hi)\
					__attribute__((const));
t_vf32_512		xft_vcompress512_f32(t_vf32_512a vec, t_u16a mask)\
					__attribute__((const));
t_vf32_512a		xft_vmask_load512_f32(t_cany ptr, t_u16a mask)\
					__attribute__((__nonnull__(1), pure));
t_vf32_512a		xft_viota512_f32(void) __attribute__((const));
t_f32			xft_vreduce_add512_f32(t_vf32_512 vec)\
					__attribute__((const));
t_f32			xft_vreduce_mul512_f32(t_vf32_512 vec)\
					__attribute__((const));
t_f32			xft_vreduce_min512_f32(t_vf32_512 vec)\
					__attribute__((const));
t_f32			xft_vreduce_max512_f32(t_vf32_512 vec)\
					__attribute__((const));
t_vf32_512		xft_vmask_add512_f32(t_vf32_512 a, t_vf32_512 b, t_u16a mask)\
					__attribute__((const));
t_vf32_512		xft_vmask_mul512_f32(t_vf32_512 a, t_vf32_512 b, t_u16a mask)\
					__attribute__((const));
t_vf32_512		xft_vmask_div512_f32(t_vf32_512 a, t_vf32_512 b, t_u16a mask)\
					__attribute__((const));
t_vf32_512		xft_vmask_or512_f32(t_vf32_512 a, t_vf32_512 b, t_u16a mask)\
					__attribute__((const));
t_vf32_512		xft_vmask_and512_f32(t_vf32_512 a, t_vf32_512 b, t_u16a mask)\
					__attribute__((const));
t_vf32_512		xft_vmask_xor512_f32(t_vf32_512 a, t_vf32_512 b, t_u16a mask)\
					__attribute__((const));

t_vf64_512		xft_vsplat512_f64(t_f64 b)\
					__attribute__((const));
t_u8			xft_vmask512_f64(t_vf64_512 vec)\
					__attribute__((const));
t_u8			xft_veqmask512_f64(t_vf64_512 vec, t_f64 b)\
					__attribute__((const));
t_u8			xft_vrangemask512_f64(t_vf64_512a v, t_f64 lo, t_f64 hi)\
					__attribute__((const));
t_vf64_512		xft_vcompress512_f64(t_vf64_512a vec, t_u8 mask)\
					__attribute__((const));
t_vf64_512a		xft_vmask_load512_f64(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vf64_512a		xft_viota512_f64(void) __attribute__((const));
t_f64			xft_vreduce_add512_f64(t_vf64_512 vec)\
					__attribute__((const));
t_f64			xft_vreduce_mul512_f64(t_vf64_512 vec)\
					__attribute__((const));
t_f64			xft_vreduce_min512_f64(t_vf64_512 vec)\
					__attribute__((const));
t_f64			xft_vreduce_max512_f64(t_vf64_512 vec)\
					__attribute__((const));
t_vf64_512		xft_vmask_add512_f64(t_vf64_512 a, t_vf64_512 b, t_u8 mask)\
					__attribute__((const));
t_vf64_512		xft_vmask_mul512_f64(t_vf64_512 a, t_vf64_512 b, t_u8 mask)\
					__attribute__((const));
t_vf64_512		xft_vmask_div512_f64(t_vf64_512 a, t_vf64_512 b, t_u8 mask)\
					__attribute__((const));
t_vf64_512		xft_vmask_or512_f64(t_vf64_512 a, t_vf64_512 b, t_u8 mask)\
					__attribute__((const));
t_vf64_512		xft_vmask_and512_f64(t_vf64_512 a, t_vf64_512 b, t_u8 mask)\
					__attribute__((const));
t_vf64_512		xft_vmask_xor512_f64(t_vf64_512 a, t_vf64_512 b, t_u8 mask)\
					__attribute__((const));

# endif

# if XFT_HAS_256_VEC

t_vu256			xft_vsplat256(t_u8 b)\
					__attribute__((const));
t_u32a			xft_vmask256(t_vu256 vec)\
					__attribute__((const));
t_u32a			xft_veqmask256(t_vu256 vec, t_u8 b)\
					__attribute__((const));
t_u32a			xft_vtestmask256(t_vu256 vec, t_u8 b)\
					__attribute__((const));
t_u32a			xft_vrangemask256(t_vu256a v, t_u8 lo, t_u8 hi)\
					__attribute__((const));
t_vu256			xft_vcompress256(t_vu256a vec, t_u32a mask)\
					__attribute__((const));
t_vu256a		xft_vmask_load256(t_cany ptr, t_u32a mask)\
					__attribute__((__nonnull__(1), pure));
t_vu256a		xft_viota256(void) __attribute__((const));
t_u8			xft_vreduce_add256(t_vu256 vec)\
					__attribute__((const));
t_u8			xft_vreduce_mul256(t_vu256 vec)\
					__attribute__((const));
t_u8			xft_vreduce_min256(t_vu256 vec)\
					__attribute__((const));
t_u8			xft_vreduce_max256(t_vu256 vec)\
					__attribute__((const));
t_u8			xft_vreduce_and256(t_vu256 vec)\
					__attribute__((const));
t_u8			xft_vreduce_or256(t_vu256 vec)\
					__attribute__((const));
t_u8			xft_vreduce_xor256(t_vu256 vec)\
					__attribute__((const));
t_vu256			xft_vmask_add256(t_vu256 a, t_vu256 b, t_u32a mask)\
					__attribute__((const));
t_vu256			xft_vmask_mul256(t_vu256 a, t_vu256 b, t_u32a mask)\
					__attribute__((const));
t_vu256			xft_vmask_or256(t_vu256 a, t_vu256 b, t_u32a mask)\
					__attribute__((const));
t_vu256			xft_vmask_and256(t_vu256 a, t_vu256 b, t_u32a mask)\
					__attribute__((const));
t_vu256			xft_vmask_xor256(t_vu256 a, t_vu256 b, t_u32a mask)\
					__attribute__((const));

t_vu16_256		xft_vsplat256_16(t_u16 b)\
					__attribute__((const));
t_u16a			xft_vmask256_16(t_vu16_256 vec)\
					__attribute__((const));
t_u16a			xft_veqmask256_16(t_vu16_256 vec, t_u16 b)\
					__attribute__((const));
t_u16a			xft_vtestmask256_16(t_vu16_256 vec, t_u16 b)\
					__attribute__((const));
t_u16a			xft_vrangemask256_16(t_vu16_256a v, t_u16 lo, t_u16 hi)\
					__attribute__((const));
t_vu16_256		xft_vcompress256_16(t_vu16_256a vec, t_u16a mask)\
					__attribute__((const));
t_vu16_256a		xft_vmask_load256_16(t_cany ptr, t_u16a mask)\
					__attribute__((__nonnull__(1), pure));
t_vu16_256a		xft_viota256_16(void) __attribute__((const));
t_u16			xft_vreduce_add256_16(t_vu16_256 vec)\
					__attribute__((const));
t_u16			xft_vreduce_mul256_16(t_vu16_256 vec)\
					__attribute__((const));
t_u16			xft_vreduce_min256_16(t_vu16_256 vec)\
					__attribute__((const));
t_u16			xft_vreduce_max256_16(t_vu16_256 vec)\
					__attribute__((const));
t_u16			xft_vreduce_and256_16(t_vu16_256 vec)\
					__attribute__((const));
t_u16			xft_vreduce_or256_16(t_vu16_256 vec)\
					__attribute__((const));
t_u16			xft_vreduce_xor256_16(t_vu16_256 vec)\
					__attribute__((const));
t_vu16_256		xft_vmask_add256_16(t_vu16_256 a, t_vu16_256 b, t_u16a mask)\
					__attribute__((const));
t_vu16_256		xft_vmask_mul256_16(t_vu16_256 a, t_vu16_256 b, t_u16a mask)\
					__attribute__((const));
t_vu16_256		xft_vmask_or256_16(t_vu16_256 a, t_vu16_256 b, t_u16a mask)\
					__attribute__((const));
t_vu16_256		xft_vmask_and256_16(t_vu16_256 a, t_vu16_256 b, t_u16a mask)\
					__attribute__((const));
t_vu16_256		xft_vmask_xor256_16(t_vu16_256 a, t_vu16_256 b, t_u16a mask)\
					__attribute__((const));

t_vu32_256		xft_vsplat256_32(t_u32 b)\
					__attribute__((const));
t_u8			xft_vmask256_32(t_vu32_256 vec)\
					__attribute__((const));
t_u8			xft_veqmask256_32(t_vu32_256 vec, t_u32 b)\
					__attribute__((const));
t_u8			xft_vtestmask256_32(t_vu32_256 vec, t_u32 b)\
					__attribute__((const));
t_u8			xft_vrangemask256_32(t_vu32_256a v, t_u32 lo, t_u32 hi)\
					__attribute__((const));
t_vu32_256		xft_vcompress256_32(t_vu32_256a vec, t_u8 mask)\
					__attribute__((const));
t_vu32_256a		xft_vmask_load256_32(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vu32_256a		xft_viota256_32(void) __attribute__((const));
t_u32			xft_vreduce_add256_32(t_vu32_256 vec)\
					__attribute__((const));
t_u32			xft_vreduce_mul256_32(t_vu32_256 vec)\
					__attribute__((const));
t_u32			xft_vreduce_min256_32(t_vu32_256 vec)\
					__attribute__((const));
t_u32			xft_vreduce_max256_32(t_vu32_256 vec)\
					__attribute__((const));
t_u32			xft_vreduce_and256_32(t_vu32_256 vec)\
					__attribute__((const));
t_u32			xft_vreduce_or256_32(t_vu32_256 vec)\
					__attribute__((const));
t_u32			xft_vreduce_xor256_32(t_vu32_256 vec)\
					__attribute__((const));
t_vu32_256		xft_vmask_add256_32(t_vu32_256 a, t_vu32_256 b, t_u8 mask)\
					__attribute__((const));
t_vu32_256		xft_vmask_mul256_32(t_vu32_256 a, t_vu32_256 b, t_u8 mask)\
					__attribute__((const));
t_vu32_256		xft_vmask_or256_32(t_vu32_256 a, t_vu32_256 b, t_u8 mask)\
					__attribute__((const));
t_vu32_256		xft_vmask_and256_32(t_vu32_256 a, t_vu32_256 b, t_u8 mask)\
					__attribute__((const));
t_vu32_256		xft_vmask_xor256_32(t_vu32_256 a, t_vu32_256 b, t_u8 mask)\
					__attribute__((const));

t_vu64_256		xft_vsplat256_64(t_u64 b)\
					__attribute__((const));
t_u8			xft_vmask256_64(t_vu64_256 vec)\
					__attribute__((const));
t_u8			xft_veqmask256_64(t_vu64_256 vec, t_u64 b)\
					__attribute__((const));
t_u8			xft_vtestmask256_64(t_vu64_256 vec, t_u64 b)\
					__attribute__((const));
t_u8			xft_vrangemask256_64(t_vu64_256a v, t_u64 lo, t_u64 hi)\
					__attribute__((const));
t_vu64_256		xft_vcompress256_64(t_vu64_256a vec, t_u8 mask)\
					__attribute__((const));
t_vu64_256a		xft_vmask_load256_64(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vu64_256a		xft_viota256_64(void) __attribute__((const));
t_u64			xft_vreduce_add256_64(t_vu64_256 vec)\
					__attribute__((const));
t_u64			xft_vreduce_mul256_64(t_vu64_256 vec)\
					__attribute__((const));
t_u64			xft_vreduce_min256_64(t_vu64_256 vec)\
					__attribute__((const));
t_u64			xft_vreduce_max256_64(t_vu64_256 vec)\
					__attribute__((const));
t_u64			xft_vreduce_and256_64(t_vu64_256 vec)\
					__attribute__((const));
t_u64			xft_vreduce_or256_64(t_vu64_256 vec)\
					__attribute__((const));
t_u64			xft_vreduce_xor256_64(t_vu64_256 vec)\
					__attribute__((const));
t_vu64_256		xft_vmask_add256_64(t_vu64_256 a, t_vu64_256 b, t_u8 mask)\
					__attribute__((const));
t_vu64_256		xft_vmask_mul256_64(t_vu64_256 a, t_vu64_256 b, t_u8 mask)\
					__attribute__((const));
t_vu64_256		xft_vmask_or256_64(t_vu64_256 a, t_vu64_256 b, t_u8 mask)\
					__attribute__((const));
t_vu64_256		xft_vmask_and256_64(t_vu64_256 a, t_vu64_256 b, t_u8 mask)\
					__attribute__((const));
t_vu64_256		xft_vmask_xor256_64(t_vu64_256 a, t_vu64_256 b, t_u8 mask)\
					__attribute__((const));

t_vf32_256		xft_vsplat256_f32(t_f32 b)\
					__attribute__((const));
t_u8			xft_vmask256_f32(t_vf32_256 vec)\
					__attribute__((const));
t_u8			xft_veqmask256_f32(t_vf32_256 vec, t_f32 b)\
					__attribute__((const));
t_u8			xft_vrangemask256_f32(t_vf32_256a v, t_f32 lo, t_f32 hi)\
					__attribute__((const));
t_vf32_256		xft_vcompress256_f32(t_vf32_256a vec, t_u8 mask)\
					__attribute__((const));
t_vf32_256a		xft_vmask_load256_f32(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vf32_256a		xft_viota256_f32(void) __attribute__((const));
t_f32			xft_vreduce_add256_f32(t_vf32_256 vec)\
					__attribute__((const));
t_f32			xft_vreduce_mul256_f32(t_vf32_256 vec)\
					__attribute__((const));
t_f32			xft_vreduce_min256_f32(t_vf32_256 vec)\
					__attribute__((const));
t_f32			xft_vreduce_max256_f32(t_vf32_256 vec)\
					__attribute__((const));
t_vf32_256		xft_vmask_add256_f32(t_vf32_256 a, t_vf32_256 b, t_u8 mask)\
					__attribute__((const));
t_vf32_256		xft_vmask_mul256_f32(t_vf32_256 a, t_vf32_256 b, t_u8 mask)\
					__attribute__((const));
t_vf32_256		xft_vmask_div256_f32(t_vf32_256 a, t_vf32_256 b, t_u8 mask)\
					__attribute__((const));
t_vf32_256		xft_vmask_or256_f32(t_vf32_256 a, t_vf32_256 b, t_u8 mask)\
					__attribute__((const));
t_vf32_256		xft_vmask_and256_f32(t_vf32_256 a, t_vf32_256 b, t_u8 mask)\
					__attribute__((const));
t_vf32_256		xft_vmask_xor256_f32(t_vf32_256 a, t_vf32_256 b, t_u8 mask)\
					__attribute__((const));

t_vf64_256		xft_vsplat256_f64(t_f64 b)\
					__attribute__((const));
t_u8			xft_vmask256_f64(t_vf64_256 vec)\
					__attribute__((const));
t_u8			xft_veqmask256_f64(t_vf64_256 vec, t_f64 b)\
					__attribute__((const));
t_u8			xft_vrangemask256_f64(t_vf64_256a v, t_f64 lo, t_f64 hi)\
					__attribute__((const));
t_vf64_256		xft_vcompress256_f64(t_vf64_256a vec, t_u8 mask)\
					__attribute__((const));
t_vf64_256a		xft_vmask_load256_f64(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vf64_256a		xft_viota256_f64(void) __attribute__((const));
t_f64			xft_vreduce_add256_f64(t_vf64_256 vec)\
					__attribute__((const));
t_f64			xft_vreduce_mul256_f64(t_vf64_256 vec)\
					__attribute__((const));
t_f64			xft_vreduce_min256_f64(t_vf64_256 vec)\
					__attribute__((const));
t_f64			xft_vreduce_max256_f64(t_vf64_256 vec)\
					__attribute__((const));
t_vf64_256		xft_vmask_add256_f64(t_vf64_256 a, t_vf64_256 b, t_u8 mask)\
					__attribute__((const));
t_vf64_256		xft_vmask_mul256_f64(t_vf64_256 a, t_vf64_256 b, t_u8 mask)\
					__attribute__((const));
t_vf64_256		xft_vmask_div256_f64(t_vf64_256 a, t_vf64_256 b, t_u8 mask)\
					__attribute__((const));
t_vf64_256		xft_vmask_or256_f64(t_vf64_256 a, t_vf64_256 b, t_u8 mask)\
					__attribute__((const));
t_vf64_256		xft_vmask_and256_f64(t_vf64_256 a, t_vf64_256 b, t_u8 mask)\
					__attribute__((const));
t_vf64_256		xft_vmask_xor256_f64(t_vf64_256 a, t_vf64_256 b, t_u8 mask)\
					__attribute__((const));

# endif

# if XFT_HAS_128_VEC

t_vu128			xft_vsplat128(t_u8 b)\
					__attribute__((const));
t_u16a			xft_vmask128(t_vu128 vec)\
					__attribute__((const));
t_u16a			xft_veqmask128(t_vu128 vec, t_u8 b)\
					__attribute__((const));
t_u16a			xft_vtestmask128(t_vu128 vec, t_u8 b)\
					__attribute__((const));
t_u16a			xft_vrangemask128(t_vu128a v, t_u8 lo, t_u8 hi)\
					__attribute__((const));
t_vu128			xft_vcompress128(t_vu128a vec, t_u16a mask)\
					__attribute__((const));
t_vu128a		xft_vmask_load128(t_cany ptr, t_u16a mask)\
					__attribute__((__nonnull__(1), pure));
t_vu128a		xft_viota128(void) __attribute__((const));
t_u8			xft_vreduce_add128(t_vu128 vec)\
					__attribute__((const));
t_u8			xft_vreduce_mul128(t_vu128 vec)\
					__attribute__((const));
t_u8			xft_vreduce_min128(t_vu128 vec)\
					__attribute__((const));
t_u8			xft_vreduce_max128(t_vu128 vec)\
					__attribute__((const));
t_u8			xft_vreduce_and128(t_vu128 vec)\
					__attribute__((const));
t_u8			xft_vreduce_or128(t_vu128 vec)\
					__attribute__((const));
t_u8			xft_vreduce_xor128(t_vu128 vec)\
					__attribute__((const));
t_vu128			xft_vmask_add128(t_vu128 a, t_vu128 b, t_u16a mask)\
					__attribute__((const));
t_vu128			xft_vmask_mul128(t_vu128 a, t_vu128 b, t_u16a mask)\
					__attribute__((const));
t_vu128			xft_vmask_or128(t_vu128 a, t_vu128 b, t_u16a mask)\
					__attribute__((const));
t_vu128			xft_vmask_and128(t_vu128 a, t_vu128 b, t_u16a mask)\
					__attribute__((const));
t_vu128			xft_vmask_xor128(t_vu128 a, t_vu128 b, t_u16a mask)\
					__attribute__((const));

t_vu16_128		xft_vsplat128_16(t_u16 b)\
					__attribute__((const));
t_u8			xft_vmask128_16(t_vu16_128 vec)\
					__attribute__((const));
t_u8			xft_veqmask128_16(t_vu16_128 vec, t_u16 b)\
					__attribute__((const));
t_u8			xft_vtestmask128_16(t_vu16_128 vec, t_u16 b)\
					__attribute__((const));
t_u8			xft_vrangemask128_16(t_vu16_128a v, t_u16 lo, t_u16 hi)\
					__attribute__((const));
t_vu16_128		xft_vcompress128_16(t_vu16_128a vec, t_u8 mask)\
					__attribute__((const));
t_vu16_128a		xft_vmask_load128_16(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vu16_128a		xft_viota128_16(void) __attribute__((const));
t_u16			xft_vreduce_add128_16(t_vu16_128 vec)\
					__attribute__((const));
t_u16			xft_vreduce_mul128_16(t_vu16_128 vec)\
					__attribute__((const));
t_u16			xft_vreduce_min128_16(t_vu16_128 vec)\
					__attribute__((const));
t_u16			xft_vreduce_max128_16(t_vu16_128 vec)\
					__attribute__((const));
t_u16			xft_vreduce_and128_16(t_vu16_128 vec)\
					__attribute__((const));
t_u16			xft_vreduce_or128_16(t_vu16_128 vec)\
					__attribute__((const));
t_u16			xft_vreduce_xor128_16(t_vu16_128 vec)\
					__attribute__((const));
t_vu16_128		xft_vmask_add128_16(t_vu16_128 a, t_vu16_128 b, t_u8 mask)\
					__attribute__((const));
t_vu16_128		xft_vmask_mul128_16(t_vu16_128 a, t_vu16_128 b, t_u8 mask)\
					__attribute__((const));
t_vu16_128		xft_vmask_or128_16(t_vu16_128 a, t_vu16_128 b, t_u8 mask)\
					__attribute__((const));
t_vu16_128		xft_vmask_and128_16(t_vu16_128 a, t_vu16_128 b, t_u8 mask)\
					__attribute__((const));
t_vu16_128		xft_vmask_xor128_16(t_vu16_128 a, t_vu16_128 b, t_u8 mask)\
					__attribute__((const));

t_vu32_128		xft_vsplat128_32(t_u32 b)\
					__attribute__((const));
t_u8			xft_vmask128_32(t_vu32_128 vec)\
					__attribute__((const));
t_u8			xft_veqmask128_32(t_vu32_128 vec, t_u32 b)\
					__attribute__((const));
t_u8			xft_vtestmask128_32(t_vu32_128 vec, t_u32 b)\
					__attribute__((const));
t_u8			xft_vrangemask128_32(t_vu32_128a v, t_u32 lo, t_u32 hi)\
					__attribute__((const));
t_vu32_128		xft_vcompress128_32(t_vu32_128a vec, t_u8 mask)\
					__attribute__((const));
t_vu32_128a		xft_vmask_load128_32(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vu32_128a		xft_viota128_32(void) __attribute__((const));
t_u32			xft_vreduce_add128_32(t_vu32_128 vec)\
					__attribute__((const));
t_u32			xft_vreduce_mul128_32(t_vu32_128 vec)\
					__attribute__((const));
t_u32			xft_vreduce_min128_32(t_vu32_128 vec)\
					__attribute__((const));
t_u32			xft_vreduce_max128_32(t_vu32_128 vec)\
					__attribute__((const));
t_u32			xft_vreduce_and128_32(t_vu32_128 vec)\
					__attribute__((const));
t_u32			xft_vreduce_or128_32(t_vu32_128 vec)\
					__attribute__((const));
t_u32			xft_vreduce_xor128_32(t_vu32_128 vec)\
					__attribute__((const));
t_vu32_128		xft_vmask_add128_32(t_vu32_128 a, t_vu32_128 b, t_u8 mask)\
					__attribute__((const));
t_vu32_128		xft_vmask_mul128_32(t_vu32_128 a, t_vu32_128 b, t_u8 mask)\
					__attribute__((const));
t_vu32_128		xft_vmask_or128_32(t_vu32_128 a, t_vu32_128 b, t_u8 mask)\
					__attribute__((const));
t_vu32_128		xft_vmask_and128_32(t_vu32_128 a, t_vu32_128 b, t_u8 mask)\
					__attribute__((const));
t_vu32_128		xft_vmask_xor128_32(t_vu32_128 a, t_vu32_128 b, t_u8 mask)\
					__attribute__((const));

t_vu64_128		xft_vsplat128_64(t_u64 b)\
					__attribute__((const));
t_u8			xft_vmask128_64(t_vu64_128 vec)\
					__attribute__((const));
t_u8			xft_veqmask128_64(t_vu64_128 vec, t_u64 b)\
					__attribute__((const));
t_u8			xft_vtestmask128_64(t_vu64_128 vec, t_u64 b)\
					__attribute__((const));
t_u8			xft_vrangemask128_64(t_vu64_128a v, t_u64 lo, t_u64 hi)\
					__attribute__((const));
t_vu64_128		xft_vcompress128_64(t_vu64_128a vec, t_u8 mask)\
					__attribute__((const));
t_vu64_128a		xft_vmask_load128_64(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vu64_128a		xft_viota128_64(void) __attribute__((const));
t_u64			xft_vreduce_add128_64(t_vu64_128 vec)\
					__attribute__((const));
t_u64			xft_vreduce_mul128_64(t_vu64_128 vec)\
					__attribute__((const));
t_u64			xft_vreduce_min128_64(t_vu64_128 vec)\
					__attribute__((const));
t_u64			xft_vreduce_max128_64(t_vu64_128 vec)\
					__attribute__((const));
t_u64			xft_vreduce_and128_64(t_vu64_128 vec)\
					__attribute__((const));
t_u64			xft_vreduce_or128_64(t_vu64_128 vec)\
					__attribute__((const));
t_u64			xft_vreduce_xor128_64(t_vu64_128 vec)\
					__attribute__((const));
t_vu64_128		xft_vmask_add128_64(t_vu64_128 a, t_vu64_128 b, t_u8 mask)\
					__attribute__((const));
t_vu64_128		xft_vmask_mul128_64(t_vu64_128 a, t_vu64_128 b, t_u8 mask)\
					__attribute__((const));
t_vu64_128		xft_vmask_or128_64(t_vu64_128 a, t_vu64_128 b, t_u8 mask)\
					__attribute__((const));
t_vu64_128		xft_vmask_and128_64(t_vu64_128 a, t_vu64_128 b, t_u8 mask)\
					__attribute__((const));
t_vu64_128		xft_vmask_xor128_64(t_vu64_128 a, t_vu64_128 b, t_u8 mask)\
					__attribute__((const));

t_vf32_128		xft_vsplat128_f32(t_f32 b)\
					__attribute__((const));
t_u8			xft_vmask128_f32(t_vf32_128 vec)\
					__attribute__((const));
t_u8			xft_veqmask128_f32(t_vf32_128 vec, t_f32 b)\
					__attribute__((const));
t_u8			xft_vrangemask128_f32(t_vf32_128a v, t_f32 lo, t_f32 hi)\
					__attribute__((const));
t_vf32_128		xft_vcompress128_f32(t_vf32_128a vec, t_u8 mask)\
					__attribute__((const));
t_vf32_128a		xft_vmask_load128_f32(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vf32_128a		xft_viota128_f32(void) __attribute__((const));
t_f32			xft_vreduce_add128_f32(t_vf32_128 vec)\
					__attribute__((const));
t_f32			xft_vreduce_mul128_f32(t_vf32_128 vec)\
					__attribute__((const));
t_f32			xft_vreduce_min128_f32(t_vf32_128 vec)\
					__attribute__((const));
t_f32			xft_vreduce_max128_f32(t_vf32_128 vec)\
					__attribute__((const));
t_vf32_128		xft_vmask_add128_f32(t_vf32_128 a, t_vf32_128 b, t_u8 mask)\
					__attribute__((const));
t_vf32_128		xft_vmask_mul128_f32(t_vf32_128 a, t_vf32_128 b, t_u8 mask)\
					__attribute__((const));
t_vf32_128		xft_vmask_div128_f32(t_vf32_128 a, t_vf32_128 b, t_u8 mask)\
					__attribute__((const));
t_vf32_128		xft_vmask_or128_f32(t_vf32_128 a, t_vf32_128 b, t_u8 mask)\
					__attribute__((const));
t_vf32_128		xft_vmask_and128_f32(t_vf32_128 a, t_vf32_128 b, t_u8 mask)\
					__attribute__((const));
t_vf32_128		xft_vmask_xor128_f32(t_vf32_128 a, t_vf32_128 b, t_u8 mask)\
					__attribute__((const));

t_vf64_128		xft_vsplat128_f64(t_f64 b)\
					__attribute__((const));
t_u8			xft_vmask128_f64(t_vf64_128 vec)\
					__attribute__((const));
t_u8			xft_veqmask128_f64(t_vf64_128 vec, t_f64 b)\
					__attribute__((const));
t_u8			xft_vrangemask128_f64(t_vf64_128a v, t_f64 lo, t_f64 hi)\
					__attribute__((const));
t_vf64_128		xft_vcompress128_f64(t_vf64_128a vec, t_u8 mask)\
					__attribute__((const));
t_vf64_128a		xft_vmask_load128_f64(t_cany ptr, t_u8 mask)\
					__attribute__((__nonnull__(1), pure));
t_vf64_128a		xft_viota128_f64(void) __attribute__((const));
t_f64			xft_vreduce_add128_f64(t_vf64_128 vec)\
					__attribute__((const));
t_f64			xft_vreduce_mul128_f64(t_vf64_128 vec)\
					__attribute__((const));
t_f64			xft_vreduce_min128_f64(t_vf64_128 vec)\
					__attribute__((const));
t_f64			xft_vreduce_max128_f64(t_vf64_128 vec)\
					__attribute__((const));
t_vf64_128		xft_vmask_add128_f64(t_vf64_128 a, t_vf64_128 b, t_u8 mask)\
					__attribute__((const));
t_vf64_128		xft_vmask_mul128_f64(t_vf64_128 a, t_vf64_128 b, t_u8 mask)\
					__attribute__((const));
t_vf64_128		xft_vmask_div128_f64(t_vf64_128 a, t_vf64_128 b, t_u8 mask)\
					__attribute__((const));
t_vf64_128		xft_vmask_or128_f64(t_vf64_128 a, t_vf64_128 b, t_u8 mask)\
					__attribute__((const));
t_vf64_128		xft_vmask_and128_f64(t_vf64_128 a, t_vf64_128 b, t_u8 mask)\
					__attribute__((const));
t_vf64_128		xft_vmask_xor128_f64(t_vf64_128 a, t_vf64_128 b, t_u8 mask)\
					__attribute__((const));
# endif

#endif
