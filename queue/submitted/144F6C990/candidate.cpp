// PCRE 8.41 (BSD licence): the library's own text.
// iblis: lang:c
#include <ctype.h>
#include <limits.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include <malloc.h>
typedef void *pcre_malloc_t(size_t);
extern pcre_malloc_t *pcre_malloc;   // 0x0000000149CE80D8
// iblis: differs the library's own declaration
typedef unsigned char sljit_u8;
typedef signed char sljit_s8;
typedef signed short int sljit_s16;
typedef signed int sljit_s32;
typedef unsigned __int64 sljit_uw;
typedef __int64 sljit_sw;
struct sljit_memory_fragment {
 struct sljit_memory_fragment *next;
 sljit_uw used_size;

 sljit_u8 memory[1];
};
struct sljit_label {
 struct sljit_label *next;
 sljit_uw addr;

 sljit_uw size;
};
struct sljit_jump {
 struct sljit_jump *next;
 sljit_uw addr;
 sljit_sw flags;
 union {
  sljit_uw target;
  struct sljit_label* label;
 } u;
};
struct sljit_const {
 struct sljit_const *next;
 sljit_uw addr;
};
struct sljit_compiler {
 sljit_s32 error;
 sljit_s32 options;

 struct sljit_label *labels;
 struct sljit_jump *jumps;
 struct sljit_const *consts;
 struct sljit_label *last_label;
 struct sljit_jump *last_jump;
 struct sljit_const *last_const;

 void *allocator_data;
 struct sljit_memory_fragment *buf;
 struct sljit_memory_fragment *abuf;


 sljit_s32 scratches;

 sljit_s32 saveds;

 sljit_s32 fscratches;

 sljit_s32 fsaveds;

 sljit_s32 local_size;

 sljit_uw size;

 sljit_uw executable_offset;

 sljit_uw executable_size;
 sljit_s32 mode32;

 sljit_s32 locals_offset;
};
sljit_s32 sljit_emit_op2(struct sljit_compiler *compiler, sljit_s32 op,
 sljit_s32 dst, sljit_sw dstw,
 sljit_s32 src1, sljit_sw src1w,
 sljit_s32 src2, sljit_sw src2w);

static void* ensure_buf(struct sljit_compiler *compiler, sljit_uw size)
{
 sljit_u8 *ret;
 struct sljit_memory_fragment *new_frag;
 do { } while (0);
 if (compiler->buf->used_size + size <= (4096 - (sljit_uw)((sljit_sw)(&((struct sljit_memory_fragment*)0x10)->memory) - 0x10))) {
  ret = compiler->buf->memory + compiler->buf->used_size;
  compiler->buf->used_size += size;
  return ret;
 }
 new_frag = (struct sljit_memory_fragment*)(pcre_malloc)(4096);
 do { if ((!(new_frag))) { compiler->error = 2; return NULL; } } while (0);
 new_frag->next = compiler->buf;
 compiler->buf = new_frag;
 new_frag->used_size = size;
 return new_frag->memory;
}
static const sljit_u8 reg_map[13 + 4] = {
 0, 0, 2, 1, 10, 11, 12, 5, 13, 14, 15, 7, 6, 3, 4, 8, 9
};
static const sljit_u8 reg_lmap[13 + 4] = {
 0, 0, 2, 1, 2, 3, 4, 5, 5, 6, 7, 7, 6, 3, 4, 0, 1
};

static __inline void sljit_unaligned_store_s16(void *addr, sljit_s16 value)
{
 memcpy(addr, &value, sizeof(value));
}

static __inline void sljit_unaligned_store_s32(void *addr, sljit_s32 value)
{
 memcpy(addr, &value, sizeof(value));
}

static __inline void sljit_unaligned_store_sw(void *addr, sljit_sw value)
{
 memcpy(addr, &value, sizeof(value));
}
sljit_s32 emit_cum_binary(struct sljit_compiler *compiler, sljit_u8 op_rm, sljit_u8 op_mr, sljit_u8 op_imm, sljit_u8 op_eax_imm, sljit_s32 dst, sljit_sw dstw, sljit_s32 src1, sljit_sw src1w, sljit_s32 src2, sljit_sw src2w);   // 0x0000000144F6F190
// iblis: differs the library's own declaration
sljit_s32 emit_non_cum_binary(struct sljit_compiler *compiler, sljit_u8 op_rm, sljit_u8 op_mr, sljit_u8 op_imm, sljit_u8 op_eax_imm, sljit_s32 dst, sljit_sw dstw, sljit_s32 src1, sljit_sw src1w, sljit_s32 src2, sljit_sw src2w);   // 0x0000000144F6FFA0
// iblis: differs the library's own declaration
sljit_s32 emit_mov(struct sljit_compiler *compiler, sljit_s32 dst, sljit_sw dstw, sljit_s32 src, sljit_sw srcw);   // 0x0000000144F709B0
// iblis: differs the library's own declaration

static sljit_s32 emit_load_imm64(struct sljit_compiler *compiler, sljit_s32 reg, sljit_sw imm)
{
 sljit_u8 *inst;
 inst = (sljit_u8*)ensure_buf(compiler, 1 + 2 + sizeof(sljit_sw));
 do { if ((!inst)) return compiler->error; } while (0);
 (*inst++ = (2 + sizeof(sljit_sw)), compiler->size += (2 + sizeof(sljit_sw)));
 *inst++ = 0x48 | ((reg_map[reg] <= 7) ? 0 : 0x41);
 *inst++ = 0xb8 + (reg_map[reg] & 0x7);
 sljit_unaligned_store_sw(inst, imm);
 return 0;
}

static sljit_s32 emit_do_imm32(struct sljit_compiler *compiler, sljit_u8 rex, sljit_u8 opcode, sljit_sw imm)
{
 sljit_u8 *inst;
 sljit_s32 length = 1 + (rex ? 1 : 0) + sizeof(sljit_s32);
 inst = (sljit_u8*)ensure_buf(compiler, 1 + length);
 do { if ((!inst)) return compiler->error; } while (0);
 (*inst++ = (length), compiler->size += (length));
 if (rex)
  *inst++ = rex;
 *inst++ = opcode;
 sljit_unaligned_store_s32(inst, imm);
 return 0;
}

static sljit_u8* emit_x86_instruction(struct sljit_compiler *compiler, sljit_s32 size,
 sljit_s32 a, sljit_sw imma,
 sljit_s32 b, sljit_sw immb)
{
 sljit_u8 *inst;
 sljit_u8 *buf_ptr;
 sljit_u8 rex = 0;
 sljit_s32 flags = size & ~0xf;
 sljit_s32 inst_size;
 do { } while (0);
 do { } while (0);
 do { } while (0);
 do { } while (0);
 do { } while (0);
 do { } while (0)
                                                                              ;
 size &= 0xf;
 inst_size = size;
 if (!compiler->mode32 && !(flags & 0x0080))
  rex |= 0x48;
 else if (flags & 0x0040)
  rex |= 0x40;
 if (flags & (0x0800 | 0x1000))
  inst_size++;
 if (flags & 0x0400)
  inst_size++;
 inst_size += 1;
 if (b & 0x80) {
  if (!(b & (0x3f << 8))) {
   if (((immb) > 0x7fffffffll || (immb) < -0x80000000ll)) {
    do { if ((emit_load_imm64(compiler, (13 + 3), immb))) return NULL; } while (0);
    immb = 0;
    if (b & 0x3f)
     b |= (((13 + 3)) << 8);
    else
     b |= (13 + 3);
   }
   else if (reg_lmap[b & 0x3f] == 4)
    b |= (((13 + 1)) << 8);
  }
  if ((b & 0x3f) == 0)
   inst_size += 1 + sizeof(sljit_s32);
  else {
   if (reg_map[b & 0x3f] >= 8)
    rex |= 0x41;
   if (immb != 0 && (!(b & (0x3f << 8)) || (b & (0x3f << 8)) == (((13 + 1)) << 8))) {
    if (immb <= 127 && immb >= -128)
     inst_size += sizeof(sljit_s8);
    else
     inst_size += sizeof(sljit_s32);
   }
   else if (reg_lmap[b & 0x3f] == 5)
    inst_size += sizeof(sljit_s8);
   if ((b & (0x3f << 8)) != 0) {
    inst_size += 1;
    if (reg_map[(((b) >> 8) & 0x3f)] >= 8)
     rex |= 0x42;
   }
  }
 }
 else if (!(flags & 0x4000) && reg_map[b] >= 8)
  rex |= 0x41;
 if (a & 0x40) {
  if (flags & 0x0010) {
   if (imma <= 127 && imma >= -128) {
    inst_size += 1;
    flags |= 0x0100;
   } else
    inst_size += 4;
  }
  else if (flags & 0x0020) {
   imma &= compiler->mode32 ? 0x1f : 0x3f;
   if (imma != 1) {
    inst_size ++;
    flags |= 0x0100;
   }
  } else if (flags & 0x0100)
   inst_size++;
  else if (flags & 0x0200)
   inst_size += sizeof(short);
  else
   inst_size += sizeof(sljit_s32);
 }
 else {
  do { } while (0);
  if (!(flags & 0x2000) && reg_map[a] >= 8)
   rex |= 0x44;
 }
 if (rex)
  inst_size++;
 inst = (sljit_u8*)ensure_buf(compiler, 1 + inst_size);
 do { if ((!inst)) return NULL; } while (0);
 (*inst++ = (inst_size), compiler->size += (inst_size));
 if (flags & 0x0800)
  *inst++ = 0xf2;
 if (flags & 0x1000)
  *inst++ = 0xf3;
 if (flags & 0x0400)
  *inst++ = 0x66;
 if (rex)
  *inst++ = rex;
 buf_ptr = inst + size;
 if (!(flags & 0x0020)) {
  if ((flags & 0x0010) && (a & 0x40))
   *inst = (flags & 0x0100) ? 0x83 : 0x81;
  if ((a & 0x40) || (a == 0))
   *buf_ptr = 0;
  else if (!(flags & 0x2000))
   *buf_ptr = reg_lmap[a] << 3;
  else
   *buf_ptr = a << 3;
 }
 else {
  if (a & 0x40) {
   if (imma == 1)
    *inst = 0xd1;
   else
    *inst = 0xc1;
  } else
   *inst = 0xd3;
  *buf_ptr = 0;
 }
 if (!(b & 0x80))
  *buf_ptr++ |= 0xc0 + ((!(flags & 0x4000)) ? reg_lmap[b] : b);
 else if ((b & 0x3f) != 0) {
  if ((b & (0x3f << 8)) == 0 || (b & (0x3f << 8)) == (((13 + 1)) << 8)) {
   if (immb != 0 || reg_lmap[b & 0x3f] == 5) {
    if (immb <= 127 && immb >= -128)
     *buf_ptr |= 0x40;
    else
     *buf_ptr |= 0x80;
   }
   if ((b & (0x3f << 8)) == 0)
    *buf_ptr++ |= reg_lmap[b & 0x3f];
   else {
    *buf_ptr++ |= 0x04;
    *buf_ptr++ = reg_lmap[b & 0x3f] | (reg_lmap[(((b) >> 8) & 0x3f)] << 3);
   }
   if (immb != 0 || reg_lmap[b & 0x3f] == 5) {
    if (immb <= 127 && immb >= -128)
     *buf_ptr++ = immb;
    else {
     sljit_unaligned_store_s32(buf_ptr, immb);
     buf_ptr += sizeof(sljit_s32);
    }
   }
  }
  else {
   if (reg_lmap[b & 0x3f] == 5)
    *buf_ptr |= 0x40;
   *buf_ptr++ |= 0x04;
   *buf_ptr++ = reg_lmap[b & 0x3f] | (reg_lmap[(((b) >> 8) & 0x3f)] << 3) | (immb << 6);
   if (reg_lmap[b & 0x3f] == 5)
    *buf_ptr++ = 0;
  }
 }
 else {
  *buf_ptr++ |= 0x04;
  *buf_ptr++ = 0x25;
  sljit_unaligned_store_s32(buf_ptr, immb);
  buf_ptr += sizeof(sljit_s32);
 }
 if (a & 0x40) {
  if (flags & 0x0100)
   *buf_ptr = imma;
  else if (flags & 0x0200)
   sljit_unaligned_store_s16(buf_ptr, imma);
  else if (!(flags & 0x0020))
   sljit_unaligned_store_s32(buf_ptr, imma);
 }
 return !(flags & 0x0020) ? inst : (inst + 1);
}

static sljit_s32 emit_mul(struct sljit_compiler *compiler,
 sljit_s32 dst, sljit_sw dstw,
 sljit_s32 src1, sljit_sw src1w,
 sljit_s32 src2, sljit_sw src2w)
{
 sljit_u8* inst;
 sljit_s32 dst_r;
 dst_r = ((dst) > 0 && (dst) <= 0x3f) ? dst : (13 + 2);
 if (dst_r == src1 && !(src2 & 0x40)) {
  inst = emit_x86_instruction(compiler, 2, dst_r, 0, src2, src2w);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst++ = 0x0f;
  *inst = ( 0xaf);
 }
 else if (dst_r == src2 && !(src1 & 0x40)) {
  inst = emit_x86_instruction(compiler, 2, dst_r, 0, src1, src1w);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst++ = 0x0f;
  *inst = ( 0xaf);
 }
 else if (src1 & 0x40) {
  if (src2 & 0x40) {
   do { if ((emit_mov(compiler, dst_r, 0, 0x40, src2w))) return compiler->error; } while (0);;
   src2 = dst_r;
   src2w = 0;
  }
  if (src1w <= 127 && src1w >= -128) {
   inst = emit_x86_instruction(compiler, 1, dst_r, 0, src2, src2w);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x6b;
   inst = (sljit_u8*)ensure_buf(compiler, 1 + 1);
   do { if ((!inst)) return compiler->error; } while (0);
   (*inst++ = (1), compiler->size += (1));
   *inst = (sljit_s8)src1w;
  }
  else if (((src1w) <= 0x7fffffffll && (src1w) >= -0x80000000ll)) {
   inst = emit_x86_instruction(compiler, 1, dst_r, 0, src2, src2w);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x69;
   inst = (sljit_u8*)ensure_buf(compiler, 1 + 4);
   do { if ((!inst)) return compiler->error; } while (0);
   (*inst++ = (4), compiler->size += (4));
   sljit_unaligned_store_s32(inst, (sljit_s32)src1w);
  }
  else {
   if (dst_r != src2)
    do { if ((emit_mov(compiler, dst_r, 0, src2, src2w))) return compiler->error; } while (0);;
   do { if ((emit_load_imm64(compiler, (13 + 3), src1w))) return compiler->error; } while (0);
   inst = emit_x86_instruction(compiler, 2, dst_r, 0, (13 + 3), 0);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst++ = 0x0f;
   *inst = ( 0xaf);
  }
 }
 else if (src2 & 0x40) {
  if (src2w <= 127 && src2w >= -128) {
   inst = emit_x86_instruction(compiler, 1, dst_r, 0, src1, src1w);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x6b;
   inst = (sljit_u8*)ensure_buf(compiler, 1 + 1);
   do { if ((!inst)) return compiler->error; } while (0);
   (*inst++ = (1), compiler->size += (1));
   *inst = (sljit_s8)src2w;
  }
  else if (((src2w) <= 0x7fffffffll && (src2w) >= -0x80000000ll)) {
   inst = emit_x86_instruction(compiler, 1, dst_r, 0, src1, src1w);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x69;
   inst = (sljit_u8*)ensure_buf(compiler, 1 + 4);
   do { if ((!inst)) return compiler->error; } while (0);
   (*inst++ = (4), compiler->size += (4));
   sljit_unaligned_store_s32(inst, (sljit_s32)src2w);
  }
  else {
   if (dst_r != src1)
    do { if ((emit_mov(compiler, dst_r, 0, src1, src1w))) return compiler->error; } while (0);;
   do { if ((emit_load_imm64(compiler, (13 + 3), src2w))) return compiler->error; } while (0);
   inst = emit_x86_instruction(compiler, 2, dst_r, 0, (13 + 3), 0);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst++ = 0x0f;
   *inst = ( 0xaf);
  }
 }
 else {
  if ((((src2) & 0x80) && (((src2) & 0x3f) == dst_r || (((src2) >> 8) & 0x3f) == dst_r)))
   dst_r = (13 + 2);
  do { if ((emit_mov(compiler, dst_r, 0, src1, src1w))) return compiler->error; } while (0);;
  inst = emit_x86_instruction(compiler, 2, dst_r, 0, src2, src2w);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst++ = 0x0f;
  *inst = ( 0xaf);
 }
 if (dst & 0x80)
  do { if ((emit_mov(compiler, dst, dstw, (13 + 2), 0))) return compiler->error; } while (0);;
 return 0;
}

static sljit_s32 emit_lea_binary(struct sljit_compiler *compiler,
 sljit_s32 dst, sljit_sw dstw,
 sljit_s32 src1, sljit_sw src1w,
 sljit_s32 src2, sljit_sw src2w)
{
 sljit_u8* inst;
 sljit_s32 dst_r, done = 0;
 if (dst == src1 && dstw == src1w)
  return 4;
 if (dst == src2 && dstw == src2w)
  return 4;
 dst_r = ((dst) <= 0x3f) ? dst : (13 + 2);
 if (((src1) <= 0x3f)) {
  if (((src2) <= 0x3f)) {
   inst = emit_x86_instruction(compiler, 1, dst_r, 0, (0x80 | (src1) | ((src2) << 8)), 0);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x8d;
   done = 1;
  }
  if ((src2 & 0x40) && (compiler->mode32 || ((src2w) <= 0x7fffffffll && (src2w) >= -0x80000000ll))) {
   inst = emit_x86_instruction(compiler, 1, dst_r, 0, (0x80 | (src1)), (sljit_s32)src2w);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x8d;
   done = 1;
  }
 }
 else if (((src2) <= 0x3f)) {
  if ((src1 & 0x40) && (compiler->mode32 || ((src1w) <= 0x7fffffffll && (src1w) >= -0x80000000ll))) {
   inst = emit_x86_instruction(compiler, 1, dst_r, 0, (0x80 | (src2)), (sljit_s32)src1w);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x8d;
   done = 1;
  }
 }
 if (done) {
  if (dst_r == (13 + 2))
   return emit_mov(compiler, dst, dstw, (13 + 2), 0);
  return 0;
 }
 return 4;
}

static sljit_s32 emit_cmp_binary(struct sljit_compiler *compiler,
 sljit_s32 src1, sljit_sw src1w,
 sljit_s32 src2, sljit_sw src2w)
{
 sljit_u8* inst;
 if (src1 == 1 && (src2 & 0x40) && (src2w > 127 || src2w < -128) && (compiler->mode32 || ((src2w) <= 0x7fffffffll && (src2w) >= -0x80000000ll))) {
  do { if ((emit_do_imm32(compiler, (!compiler->mode32) ? 0x48 : 0, (0x3d), src2w))) return compiler->error; } while (0);
  return 0;
 }
 if (((src1) <= 0x3f)) {
  if (src2 & 0x40) {
   if (((src2w) <= 0x7fffffffll && (src2w) >= -0x80000000ll) || compiler->mode32) { inst = emit_x86_instruction(compiler, 1 | 0x0010, 0x40, src2w, src1, 0); do { if ((!inst)) return compiler->error; } while (0); *(inst + 1) |= (( 7 << 3)); } else { do { if ((emit_load_imm64(compiler, (src1 == (13 + 2)) ? (13 + 3) : (13 + 2), src2w))) return compiler->error; } while (0); inst = emit_x86_instruction(compiler, 1, (src1 == (13 + 2)) ? (13 + 3) : (13 + 2), 0, src1, 0); do { if ((!inst)) return compiler->error; } while (0); *inst = (0x39); };
  }
  else {
   inst = emit_x86_instruction(compiler, 1, src1, 0, src2, src2w);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x3b;
  }
  return 0;
 }
 if (((src2) <= 0x3f) && !(src1 & 0x40)) {
  inst = emit_x86_instruction(compiler, 1, src2, 0, src1, src1w);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst = 0x39;
  return 0;
 }
 if (src2 & 0x40) {
  if (src1 & 0x40) {
   do { if ((emit_mov(compiler, (13 + 2), 0, src1, src1w))) return compiler->error; } while (0);;
   src1 = (13 + 2);
   src1w = 0;
  }
  if (((src2w) <= 0x7fffffffll && (src2w) >= -0x80000000ll) || compiler->mode32) { inst = emit_x86_instruction(compiler, 1 | 0x0010, 0x40, src2w, src1, src1w); do { if ((!inst)) return compiler->error; } while (0); *(inst + 1) |= (( 7 << 3)); } else { do { if ((emit_load_imm64(compiler, (src1 == (13 + 2)) ? (13 + 3) : (13 + 2), src2w))) return compiler->error; } while (0); inst = emit_x86_instruction(compiler, 1, (src1 == (13 + 2)) ? (13 + 3) : (13 + 2), 0, src1, src1w); do { if ((!inst)) return compiler->error; } while (0); *inst = (0x39); };
 }
 else {
  do { if ((emit_mov(compiler, (13 + 2), 0, src1, src1w))) return compiler->error; } while (0);;
  inst = emit_x86_instruction(compiler, 1, (13 + 2), 0, src2, src2w);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst = 0x3b;
 }
 return 0;
}

static sljit_s32 emit_test_binary(struct sljit_compiler *compiler,
 sljit_s32 src1, sljit_sw src1w,
 sljit_s32 src2, sljit_sw src2w)
{
 sljit_u8* inst;
 if (src1 == 1 && (src2 & 0x40) && (src2w > 127 || src2w < -128) && (compiler->mode32 || ((src2w) <= 0x7fffffffll && (src2w) >= -0x80000000ll))) {
  do { if ((emit_do_imm32(compiler, (!compiler->mode32) ? 0x48 : 0, (0xa9), src2w))) return compiler->error; } while (0);
  return 0;
 }
 if (src2 == 1 && (src1 & 0x40) && (src1w > 127 || src1w < -128) && (compiler->mode32 || ((src1w) <= 0x7fffffffll && (src1w) >= -0x80000000ll))) {
  do { if ((emit_do_imm32(compiler, (!compiler->mode32) ? 0x48 : 0, (0xa9), src1w))) return compiler->error; } while (0);
  return 0;
 }
 if (!(src1 & 0x40)) {
  if (src2 & 0x40) {
   if (((src2w) <= 0x7fffffffll && (src2w) >= -0x80000000ll) || compiler->mode32) {
    inst = emit_x86_instruction(compiler, 1, 0x40, src2w, src1, src1w);
    do { if ((!inst)) return compiler->error; } while (0);
    *inst = 0xf7;
   }
   else {
    do { if ((emit_load_imm64(compiler, (13 + 2), src2w))) return compiler->error; } while (0);
    inst = emit_x86_instruction(compiler, 1, (13 + 2), 0, src1, src1w);
    do { if ((!inst)) return compiler->error; } while (0);
    *inst = 0x85;
   }
   return 0;
  }
  else if (((src1) <= 0x3f)) {
   inst = emit_x86_instruction(compiler, 1, src1, 0, src2, src2w);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x85;
   return 0;
  }
 }
 if (!(src2 & 0x40)) {
  if (src1 & 0x40) {
   if (((src1w) <= 0x7fffffffll && (src1w) >= -0x80000000ll) || compiler->mode32) {
    inst = emit_x86_instruction(compiler, 1, 0x40, src1w, src2, src2w);
    do { if ((!inst)) return compiler->error; } while (0);
    *inst = 0xf7;
   }
   else {
    do { if ((emit_load_imm64(compiler, (13 + 2), src1w))) return compiler->error; } while (0);
    inst = emit_x86_instruction(compiler, 1, (13 + 2), 0, src2, src2w);
    do { if ((!inst)) return compiler->error; } while (0);
    *inst = 0x85;
   }
   return 0;
  }
  else if (((src2) <= 0x3f)) {
   inst = emit_x86_instruction(compiler, 1, src2, 0, src1, src1w);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x85;
   return 0;
  }
 }
 do { if ((emit_mov(compiler, (13 + 2), 0, src1, src1w))) return compiler->error; } while (0);;
 if (src2 & 0x40) {
  if (((src2w) <= 0x7fffffffll && (src2w) >= -0x80000000ll) || compiler->mode32) {
   inst = emit_x86_instruction(compiler, 1, 0x40, src2w, (13 + 2), 0);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0xf7;
  }
  else {
   do { if ((emit_load_imm64(compiler, (13 + 3), src2w))) return compiler->error; } while (0);
   inst = emit_x86_instruction(compiler, 1, (13 + 3), 0, (13 + 2), 0);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst = 0x85;
  }
 }
 else {
  inst = emit_x86_instruction(compiler, 1, (13 + 2), 0, src2, src2w);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst = 0x85;
 }
 return 0;
}

static sljit_s32 emit_shift(struct sljit_compiler *compiler,
 sljit_u8 mode,
 sljit_s32 dst, sljit_sw dstw,
 sljit_s32 src1, sljit_sw src1w,
 sljit_s32 src2, sljit_sw src2w)
{
 sljit_u8* inst;
 if ((src2 & 0x40) || (src2 == 3)) {
  if (dst == src1 && dstw == src1w) {
   inst = emit_x86_instruction(compiler, 1 | 0x0020, src2, src2w, dst, dstw);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst |= mode;
   return 0;
  }
  if (dst == 0) {
   do { if ((emit_mov(compiler, (13 + 2), 0, src1, src1w))) return compiler->error; } while (0);;
   inst = emit_x86_instruction(compiler, 1 | 0x0020, src2, src2w, (13 + 2), 0);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst |= mode;
   return 0;
  }
  if (dst == 3 && src2 == 3) {
   do { if ((emit_mov(compiler, (13 + 2), 0, src1, src1w))) return compiler->error; } while (0);;
   inst = emit_x86_instruction(compiler, 1 | 0x0020, 3, 0, (13 + 2), 0);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst |= mode;
   do { if ((emit_mov(compiler, 3, 0, (13 + 2), 0))) return compiler->error; } while (0);;
   return 0;
  }
  if (((dst) <= 0x3f)) {
   do { if ((emit_mov(compiler, dst, 0, src1, src1w))) return compiler->error; } while (0);;
   inst = emit_x86_instruction(compiler, 1 | 0x0020, src2, src2w, dst, 0);
   do { if ((!inst)) return compiler->error; } while (0);
   *inst |= mode;
   return 0;
  }
  do { if ((emit_mov(compiler, (13 + 2), 0, src1, src1w))) return compiler->error; } while (0);;
  inst = emit_x86_instruction(compiler, 1 | 0x0020, src2, src2w, (13 + 2), 0);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst |= mode;
  do { if ((emit_mov(compiler, dst, dstw, (13 + 2), 0))) return compiler->error; } while (0);;
  return 0;
 }
 if (dst == 3) {
  do { if ((emit_mov(compiler, (13 + 2), 0, src1, src1w))) return compiler->error; } while (0);;
  do { if ((emit_mov(compiler, 3, 0, src2, src2w))) return compiler->error; } while (0);;
  inst = emit_x86_instruction(compiler, 1 | 0x0020, 3, 0, (13 + 2), 0);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst |= mode;
  do { if ((emit_mov(compiler, 3, 0, (13 + 2), 0))) return compiler->error; } while (0);;
 }
 else if (((dst) <= 0x3f) && dst != src2 && !(((src2) & 0x80) && (((src2) & 0x3f) == dst || (((src2) >> 8) & 0x3f) == dst))) {
  if (src1 != dst)
   do { if ((emit_mov(compiler, dst, 0, src1, src1w))) return compiler->error; } while (0);;
  do { if ((emit_mov(compiler, (13 + 2), 0, 3, 0))) return compiler->error; } while (0);;
  do { if ((emit_mov(compiler, 3, 0, src2, src2w))) return compiler->error; } while (0);;
  inst = emit_x86_instruction(compiler, 1 | 0x0020, 3, 0, dst, 0);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst |= mode;
  do { if ((emit_mov(compiler, 3, 0, (13 + 2), 0))) return compiler->error; } while (0);;
 }
 else {
  do { if ((emit_mov(compiler, (13 + 2), 0, src1, src1w))) return compiler->error; } while (0);;
  do { if ((emit_mov(compiler, (13 + 3), 0, src2, src2w))) return compiler->error; } while (0);;
  inst = emit_x86_instruction(compiler, 1, (13 + 3), 0, 3, 0);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst = 0x87;
  inst = emit_x86_instruction(compiler, 1 | 0x0020, 3, 0, (13 + 2), 0);
  do { if ((!inst)) return compiler->error; } while (0);
  *inst |= mode;
  do { if ((emit_mov(compiler, 3, 0, (13 + 3), 0))) return compiler->error; } while (0);;
  do { if ((emit_mov(compiler, dst, dstw, (13 + 2), 0))) return compiler->error; } while (0);;
 }
 return 0;
}

static sljit_s32 emit_shift_with_flags(struct sljit_compiler *compiler,
 sljit_u8 mode, sljit_s32 set_flags,
 sljit_s32 dst, sljit_sw dstw,
 sljit_s32 src1, sljit_sw src1w,
 sljit_s32 src2, sljit_sw src2w)
{
 if (src2 & 0x40) {
  if ((src2w & 0x3f) != 0 || (compiler->mode32 && (src2w & 0x1f) != 0))
   return emit_shift(compiler, mode, dst, dstw, src1, src1w, src2, src2w);
  if (!set_flags)
   return emit_mov(compiler, dst, dstw, src1, src1w);
  return emit_cum_binary(compiler, 0x0b, 0x09, ( 1 << 3), 0x0d,
   dst, dstw, src1, src1w, 0x40, 0);
 }
 if (!set_flags)
  return emit_shift(compiler, mode, dst, dstw, src1, src1w, src2, src2w);
 if (!((dst) <= 0x3f))
  do { if ((emit_cmp_binary(compiler, src1, src1w, 0x40, 0))) return compiler->error; } while (0);
 do { if ((emit_shift(compiler,mode, dst, dstw, src1, src1w, src2, src2w))) return compiler->error; } while (0);
 if (((dst) <= 0x3f))
  return emit_cmp_binary(compiler, dst, dstw, 0x40, 0);
 return 0;
}

// 0x0000000144F6C990
sljit_s32 sljit_emit_op2(struct sljit_compiler *compiler, sljit_s32 op,
 sljit_s32 dst, sljit_sw dstw,
 sljit_s32 src1, sljit_sw src1w,
 sljit_s32 src2, sljit_sw src2w)
{
 do { if ((compiler->error)) return compiler->error; } while (0);
 ;
 if ((dst) == ((0x80 | ((13 + 1))))) (dstw) += ((compiler->locals_offset));;
 if ((src1) == ((0x80 | ((13 + 1))))) (src1w) += ((compiler->locals_offset));;
 if ((src2) == ((0x80 | ((13 + 1))))) (src2w) += ((compiler->locals_offset));;
 ;
 ;
 ;
 compiler->mode32 = op & 0x100;
 if (dst == 0 && !((op) & (0x0200 | (0x3f << (10)))))
  return 0;
 switch (((op) & ~(0x100 | 0x0200 | (0x3f << (10))))) {
 case (96 + 0):
  if (!((op) & (0x0200 | (0x3f << (10))))) {
   if (emit_lea_binary(compiler, dst, dstw, src1, src1w, src2, src2w) != 4)
    return compiler->error;
  }
  return emit_cum_binary(compiler, 0x03, 0x01, ( 0 << 3), 0x05,
   dst, dstw, src1, src1w, src2, src2w);
 case (96 + 1):
  return emit_cum_binary(compiler, 0x13, 0x11, ( 2 << 3), 0x15,
   dst, dstw, src1, src1w, src2, src2w);
 case (96 + 2):
  if (!((op) & (0x0200 | (0x3f << (10))))) {
   if ((src2 & 0x40) && emit_lea_binary(compiler, dst, dstw, src1, src1w, 0x40, -src2w) != 4)
    return compiler->error;
  }
  if (dst == 0)
   return emit_cmp_binary(compiler, src1, src1w, src2, src2w);
  return emit_non_cum_binary(compiler, 0x2b, 0x29, ( 5 << 3), 0x2d,
   dst, dstw, src1, src1w, src2, src2w);
 case (96 + 3):
  return emit_non_cum_binary(compiler, 0x1b, 0x19, ( 3 << 3), 0x1d,
   dst, dstw, src1, src1w, src2, src2w);
 case (96 + 4):
  return emit_mul(compiler, dst, dstw, src1, src1w, src2, src2w);
 case (96 + 5):
  if (dst == 0)
   return emit_test_binary(compiler, src1, src1w, src2, src2w);
  return emit_cum_binary(compiler, 0x23, 0x21, ( 4 << 3), 0x25,
   dst, dstw, src1, src1w, src2, src2w);
 case (96 + 6):
  return emit_cum_binary(compiler, 0x0b, 0x09, ( 1 << 3), 0x0d,
   dst, dstw, src1, src1w, src2, src2w);
 case (96 + 7):
  return emit_cum_binary(compiler, 0x33, 0x31, ( 6 << 3), 0x35,
   dst, dstw, src1, src1w, src2, src2w);
 case (96 + 8):
  return emit_shift_with_flags(compiler, ( 4 << 3), ((op) & (0x0200 | (0x3f << (10)))),
   dst, dstw, src1, src1w, src2, src2w);
 case (96 + 9):
  return emit_shift_with_flags(compiler, ( 5 << 3), ((op) & (0x0200 | (0x3f << (10)))),
   dst, dstw, src1, src1w, src2, src2w);
 case (96 + 10):
  return emit_shift_with_flags(compiler, ( 7 << 3), ((op) & (0x0200 | (0x3f << (10)))),
   dst, dstw, src1, src1w, src2, src2w);
 }
 return 0;
}
