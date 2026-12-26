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
sljit_s32 sljit_emit_op2(struct sljit_compiler *compiler, sljit_s32 op, sljit_s32 dst, sljit_sw dstw, sljit_s32 src1, sljit_sw src1w, sljit_s32 src2, sljit_sw src2w);   // 0x0000000144F6C990
// iblis: differs the library's own declaration
sljit_s32 sljit_emit_op_flags(struct sljit_compiler *compiler, sljit_s32 op,
 sljit_s32 dst, sljit_sw dstw,
 sljit_s32 type);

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

static sljit_u8 get_jump_code(sljit_s32 type)
{
 switch (type) {
 case 0:
 case 16:
  return 0x84 ;
 case 1:
 case 17:
  return 0x85 ;
 case 2:
 case 18:
  return 0x82 ;
 case 3:
 case 19:
  return 0x83 ;
 case 4:
 case 20:
  return 0x87 ;
 case 5:
 case 21:
  return 0x86 ;
 case 6:
  return 0x8c ;
 case 7:
  return 0x8d ;
 case 8:
  return 0x8f ;
 case 9:
  return 0x8e ;
 case 10:
 case 12:
  return 0x80 ;
 case 11:
 case 13:
  return 0x81 ;
 case 22:
  return 0x8a ;
 case 23:
  return 0x8b ;
 }
 return 0;
}
sljit_s32 emit_mov(struct sljit_compiler *compiler, sljit_s32 dst, sljit_sw dstw, sljit_s32 src, sljit_sw srcw);   // 0x0000000144F709B0
// iblis: differs the library's own declaration

// 0x0000000144F6D7E0
sljit_s32 sljit_emit_op_flags(struct sljit_compiler *compiler, sljit_s32 op,
 sljit_s32 dst, sljit_sw dstw,
 sljit_s32 type)
{
 sljit_u8 *inst;
 sljit_u8 cond_set = 0;
 sljit_s32 reg;
 sljit_s32 dst_save = dst;
 sljit_sw dstw_save = dstw;
 do { if ((compiler->error)) return compiler->error; } while (0);
 ;
 if ((dst) == ((0x80 | ((13 + 1))))) (dstw) += ((compiler->locals_offset));;
 ;
 type &= 0xff;
 cond_set = get_jump_code(type) + 0x10;
 if (((op) & ~(0x100 | 0x0200 | (0x3f << (10)))) == (96 + 6) && !((op) & (0x100 | 0x0200 | (0x3f << (10)))) && ((dst) <= 0x3f)) {
  inst = (sljit_u8*)ensure_buf(compiler, 1 + 4 + 3);
  do { if ((!inst)) return compiler->error; } while (0);
  (*inst++ = (4 + 3), compiler->size += (4 + 3));
  *inst++ = (reg_map[(13 + 2)] <= 7) ? 0x40 : 0x41;
  *inst++ = 0x0f;
  *inst++ = cond_set;
  *inst++ = 0xc0 | reg_lmap[(13 + 2)];
  *inst++ = 0x40 | (reg_map[(13 + 2)] <= 7 ? 0 : 0x44) | (reg_map[dst] <= 7 ? 0 : 0x41);
  *inst++ = 0x08;
  *inst++ = 0xc0 | (reg_lmap[(13 + 2)] << 3) | reg_lmap[dst];
  return 0;
 }
 reg = (((op) & ~(0x100 | 0x0200 | (0x3f << (10)))) < (96 + 0) && ((dst) <= 0x3f)) ? dst : (13 + 2);
 inst = (sljit_u8*)ensure_buf(compiler, 1 + 4 + 4);
 do { if ((!inst)) return compiler->error; } while (0);
 (*inst++ = (4 + 4), compiler->size += (4 + 4));
 *inst++ = (reg_map[reg] <= 7) ? 0x40 : 0x41;
 *inst++ = 0x0f;
 *inst++ = cond_set;
 *inst++ = 0xc0 | reg_lmap[reg];
 *inst++ = 0x48 | (reg_map[reg] <= 7 ? 0 : (0x41 | 0x44));
 *inst++ = 0x0f;
 *inst++ = ( 0xb6);
 *inst = 0xc0 | (reg_lmap[reg] << 3) | reg_lmap[reg];
 if (reg != (13 + 2))
  return 0;
 if (((op) & ~(0x100 | 0x0200 | (0x3f << (10)))) < (96 + 0)) {
  compiler->mode32 = ((op) & ~(0x100 | 0x0200 | (0x3f << (10)))) != (32 + 0);
  return emit_mov(compiler, dst, dstw, (13 + 2), 0);
 }
 return sljit_emit_op2(compiler, op, dst_save, dstw_save, dst_save, dstw_save, (13 + 2), 0);
}
