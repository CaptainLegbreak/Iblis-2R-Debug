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
typedef unsigned char pcre_uint8;
typedef unsigned short pcre_uint16;
typedef unsigned int pcre_uint32;
typedef int pcre_int32;
typedef unsigned char pcre_uchar;
enum {
  ucp_Cc,
  ucp_Cf,
  ucp_Cn,
  ucp_Co,
  ucp_Cs,
  ucp_Ll,
  ucp_Lm,
  ucp_Lo,
  ucp_Lt,
  ucp_Lu,
  ucp_Mc,
  ucp_Me,
  ucp_Mn,
  ucp_Nd,
  ucp_Nl,
  ucp_No,
  ucp_Pc,
  ucp_Pd,
  ucp_Pe,
  ucp_Pf,
  ucp_Pi,
  ucp_Po,
  ucp_Ps,
  ucp_Sc,
  ucp_Sk,
  ucp_Sm,
  ucp_So,
  ucp_Zl,
  ucp_Zp,
  ucp_Zs
};
typedef int BOOL;
enum {
  OP_END,



  OP_SOD,
  OP_SOM,
  OP_SET_SOM,
  OP_NOT_WORD_BOUNDARY,
  OP_WORD_BOUNDARY,
  OP_NOT_DIGIT,
  OP_DIGIT,
  OP_NOT_WHITESPACE,
  OP_WHITESPACE,
  OP_NOT_WORDCHAR,
  OP_WORDCHAR,

  OP_ANY,
  OP_ALLANY,
  OP_ANYBYTE,
  OP_NOTPROP,
  OP_PROP,
  OP_ANYNL,
  OP_NOT_HSPACE,
  OP_HSPACE,
  OP_NOT_VSPACE,
  OP_VSPACE,
  OP_EXTUNI,
  OP_EODN,
  OP_EOD,



  OP_DOLL,
  OP_DOLLM,
  OP_CIRC,
  OP_CIRCM,



  OP_CHAR,
  OP_CHARI,
  OP_NOT,
  OP_NOTI,






  OP_STAR,
  OP_MINSTAR,
  OP_PLUS,
  OP_MINPLUS,
  OP_QUERY,
  OP_MINQUERY,

  OP_UPTO,
  OP_MINUPTO,
  OP_EXACT,

  OP_POSSTAR,
  OP_POSPLUS,
  OP_POSQUERY,
  OP_POSUPTO,



  OP_STARI,
  OP_MINSTARI,
  OP_PLUSI,
  OP_MINPLUSI,
  OP_QUERYI,
  OP_MINQUERYI,

  OP_UPTOI,
  OP_MINUPTOI,
  OP_EXACTI,

  OP_POSSTARI,
  OP_POSPLUSI,
  OP_POSQUERYI,
  OP_POSUPTOI,




  OP_NOTSTAR,
  OP_NOTMINSTAR,
  OP_NOTPLUS,
  OP_NOTMINPLUS,
  OP_NOTQUERY,
  OP_NOTMINQUERY,

  OP_NOTUPTO,
  OP_NOTMINUPTO,
  OP_NOTEXACT,

  OP_NOTPOSSTAR,
  OP_NOTPOSPLUS,
  OP_NOTPOSQUERY,
  OP_NOTPOSUPTO,



  OP_NOTSTARI,
  OP_NOTMINSTARI,
  OP_NOTPLUSI,
  OP_NOTMINPLUSI,
  OP_NOTQUERYI,
  OP_NOTMINQUERYI,

  OP_NOTUPTOI,
  OP_NOTMINUPTOI,
  OP_NOTEXACTI,

  OP_NOTPOSSTARI,
  OP_NOTPOSPLUSI,
  OP_NOTPOSQUERYI,
  OP_NOTPOSUPTOI,



  OP_TYPESTAR,
  OP_TYPEMINSTAR,
  OP_TYPEPLUS,
  OP_TYPEMINPLUS,
  OP_TYPEQUERY,
  OP_TYPEMINQUERY,

  OP_TYPEUPTO,
  OP_TYPEMINUPTO,
  OP_TYPEEXACT,

  OP_TYPEPOSSTAR,
  OP_TYPEPOSPLUS,
  OP_TYPEPOSQUERY,
  OP_TYPEPOSUPTO,




  OP_CRSTAR,
  OP_CRMINSTAR,
  OP_CRPLUS,
  OP_CRMINPLUS,
  OP_CRQUERY,
  OP_CRMINQUERY,

  OP_CRRANGE,
  OP_CRMINRANGE,

  OP_CRPOSSTAR,
  OP_CRPOSPLUS,
  OP_CRPOSQUERY,
  OP_CRPOSRANGE,



  OP_CLASS,
  OP_NCLASS,


  OP_XCLASS,

  OP_REF,
  OP_REFI,
  OP_DNREF,
  OP_DNREFI,
  OP_RECURSE,
  OP_CALLOUT,

  OP_ALT,
  OP_KET,
  OP_KETRMAX,
  OP_KETRMIN,
  OP_KETRPOS,




  OP_REVERSE,
  OP_ASSERT,
  OP_ASSERT_NOT,
  OP_ASSERTBACK,
  OP_ASSERTBACK_NOT,






  OP_ONCE,
  OP_ONCE_NC,
  OP_BRA,
  OP_BRAPOS,
  OP_CBRA,
  OP_CBRAPOS,
  OP_COND,




  OP_SBRA,
  OP_SBRAPOS,
  OP_SCBRA,
  OP_SCBRAPOS,
  OP_SCOND,



  OP_CREF,
  OP_DNCREF,
  OP_RREF,
  OP_DNRREF,
  OP_DEF,

  OP_BRAZERO,
  OP_BRAMINZERO,
  OP_BRAPOSZERO,



  OP_MARK,
  OP_PRUNE,
  OP_PRUNE_ARG,
  OP_SKIP,
  OP_SKIP_ARG,
  OP_THEN,
  OP_THEN_ARG,
  OP_COMMIT,



  OP_FAIL,
  OP_ACCEPT,
  OP_ASSERT_ACCEPT,
  OP_CLOSE,



  OP_SKIPZERO,





  OP_TABLE_LENGTH
};
enum { JIT_COMPILE, JIT_PARTIAL_SOFT_COMPILE, JIT_PARTIAL_HARD_COMPILE,
       JIT_NUMBER_OF_COMPILE_MODES };
extern const pcre_uint8 _pcre_utf8_table4[];   // 0x000000014935DF20
typedef struct {
  pcre_uint8 script;
  pcre_uint8 chartype;
  pcre_uint8 gbprop;
  pcre_uint8 caseset;
  pcre_int32 other_case;
} ucd_record;
extern const pcre_uint32 _pcre_ucd_caseless_sets[];   // 0x000000014935F1F0
extern const ucd_record _pcre_ucd_records[];   // 0x000000014935F330
extern const pcre_uint8 _pcre_ucd_stage1[];   // 0x00000001493609B0
extern const pcre_uint16 _pcre_ucd_stage2[];   // 0x0000000149362BB0
extern const pcre_uint32 _pcre_ucp_gbtable[];   // 0x000000014935EA08
extern const int _pcre_ucp_typerange[];   // 0x000000014935EA40
typedef unsigned char sljit_u8;
typedef unsigned short int sljit_u16;
typedef unsigned int sljit_u32;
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
void* sljit_alloc_memory(struct sljit_compiler *compiler, sljit_s32 size);   // 0x0000000144F6A590
// iblis: differs the library's own declaration
sljit_s32 sljit_emit_op1(struct sljit_compiler *compiler, sljit_s32 op, sljit_s32 dst, sljit_sw dstw, sljit_s32 src, sljit_sw srcw);   // 0x0000000144F6BFC0
sljit_s32 sljit_emit_op2(struct sljit_compiler *compiler, sljit_s32 op, sljit_s32 dst, sljit_sw dstw, sljit_s32 src1, sljit_sw src1w, sljit_s32 src2, sljit_sw src2w);   // 0x0000000144F6C990
// iblis: differs the library's own declaration
struct sljit_label* sljit_emit_label(struct sljit_compiler *compiler);   // 0x0000000144F6D0D0
// iblis: differs the library's own declaration
struct sljit_jump* sljit_emit_jump(struct sljit_compiler *compiler, sljit_s32 type);   // 0x0000000144F6D1C0
// iblis: differs the library's own declaration
struct sljit_jump* sljit_emit_cmp(struct sljit_compiler *compiler, sljit_s32 type, sljit_s32 src1, sljit_sw src1w, sljit_s32 src2, sljit_sw src2w);   // 0x0000000144F6D310
// iblis: differs the library's own declaration
void set_label(struct sljit_jump *jump, struct sljit_label* label);   // 0x0000000144F6D520
// iblis: differs the library's own declaration
sljit_s32 sljit_emit_op_flags(struct sljit_compiler *compiler, sljit_s32 op, sljit_s32 dst, sljit_sw dstw, sljit_s32 type);   // 0x0000000144F6D7E0
void sljit_set_current_flags(struct sljit_compiler *compiler, sljit_s32 current_flags);   // 0x0000000144F6E3E0
// iblis: differs the library's own declaration
typedef struct jump_list {
  struct sljit_jump *jump;
  struct jump_list *next;
} jump_list;
typedef struct stub_list {
  struct sljit_jump *start;
  struct sljit_label *quit;
  struct stub_list *next;
} stub_list;
typedef struct label_addr_list {
  struct sljit_label *label;
  sljit_uw *update_addr;
  struct label_addr_list *next;
} label_addr_list;
typedef struct backtrack_common {

  struct backtrack_common *prev;
  jump_list *nextbacktracks;

  struct backtrack_common *top;
  jump_list *topbacktracks;

  pcre_uchar *cc;
} backtrack_common;
typedef struct recurse_entry {
  struct recurse_entry *next;

  struct sljit_label *entry;

  jump_list *calls;

  sljit_sw start;
} recurse_entry;
typedef struct then_trap_backtrack {
  backtrack_common common;


  struct then_trap_backtrack *then_trap;

  sljit_sw start;

  jump_list *quit;

  int framesize;
} then_trap_backtrack;
typedef struct compiler_common {

  struct sljit_compiler *compiler;

  pcre_uchar *start;

  sljit_s32 *private_data_ptrs;

  void *read_only_data_head;

  sljit_u8 *optimized_cbracket;

  sljit_u8 *then_offsets;

  then_trap_backtrack *then_trap;

  sljit_s32 cbra_ptr;

  sljit_s32 ovector_start;

  sljit_s32 start_ptr;

  sljit_s32 req_char_ptr;

  sljit_s32 recursive_head_ptr;


  sljit_s32 start_used_ptr;

  sljit_s32 hit_start;

  sljit_s32 match_end_ptr;

  sljit_s32 mark_ptr;

  sljit_s32 control_head_ptr;

  sljit_s32 capture_last_ptr;

  pcre_uchar *fast_forward_bc_ptr;

  sljit_s32 fast_fail_start_ptr;
  sljit_s32 fast_fail_end_ptr;


  const sljit_u8 *fcc;
  sljit_sw lcc;

  int mode;

  BOOL might_be_empty;

  BOOL has_set_som;

  BOOL has_skip_arg;

  BOOL has_then;

  BOOL has_skip_in_assert_back;

  BOOL local_exit;

  BOOL positive_assert;

  int nltype;
  sljit_u32 nlmax;
  sljit_u32 nlmin;
  int newline;
  int bsr_nltype;
  sljit_u32 bsr_nlmax;
  sljit_u32 bsr_nlmin;

  int endonly;

  sljit_sw ctypes;

  pcre_uchar *name_table;
  sljit_sw name_count;
  sljit_sw name_entry_size;


  struct sljit_label *partialmatchlabel;
  struct sljit_label *quit_label;
  struct sljit_label *forced_quit_label;
  struct sljit_label *accept_label;
  struct sljit_label *ff_newline_shortcut;
  stub_list *stubs;
  label_addr_list *label_addrs;
  recurse_entry *entries;
  recurse_entry *currententry;
  jump_list *partialmatch;
  jump_list *quit;
  jump_list *positive_assert_quit;
  jump_list *forced_quit;
  jump_list *accept;
  jump_list *calllimit;
  jump_list *stackalloc;
  jump_list *revertframes;
  jump_list *wordboundary;
  jump_list *anynewline;
  jump_list *hspace;
  jump_list *vspace;
  jump_list *casefulcmp;
  jump_list *caselesscmp;
  jump_list *reset_match;
  BOOL jscript_compat;

  BOOL utf;

  BOOL use_ucp;
  jump_list *getucd;


  jump_list *utfreadchar;
  jump_list *utfreadchar16;
  jump_list *utfreadtype8;


} compiler_common;
typedef struct compare_context {
  int length;
  int sourcereg;

  int ucharptr;
  union {
    sljit_s32 asint;
    sljit_u16 asushort;

    sljit_u8 asbyte;
    sljit_u8 asuchars[4];





  } c;
  union {
    sljit_s32 asint;
    sljit_u16 asushort;

    sljit_u8 asbyte;
    sljit_u8 asuchars[4];





  } oc;

} compare_context;

static __inline BOOL is_powerof2(unsigned int value)
{
return (value & (value - 1)) == 0;
}

static __inline void set_jumps(jump_list *list, struct sljit_label *label)
{
while (list)
  {
  set_label((list->jump), (label));
  list = list->next;
  }
}

static __inline void add_jump(struct sljit_compiler *compiler, jump_list **list, struct sljit_jump *jump)
{
jump_list *list_item = sljit_alloc_memory(compiler, sizeof(jump_list));
if (list_item)
  {
  list_item->next = *list;
  list_item->jump = jump;
  *list = list_item;
  }
}

static __inline BOOL char_has_othercase(compiler_common *common, pcre_uchar *cc)
{
unsigned int c;
if (common->utf)
  {
  c = *cc; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (cc[1] & 0x3f); else if ((c & 0x10) == 0) c = ((c & 0x0f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); else if ((c & 0x08) == 0) c = ((c & 0x07) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); else if ((c & 0x04) == 0) c = ((c & 0x03) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); else c = ((c & 0x01) << 30) | ((cc[1] & 0x3f) << 24) | ((cc[2] & 0x3f) << 18) | ((cc[3] & 0x3f) << 12) | ((cc[4] & 0x3f) << 6) | (cc[5] & 0x3f); };;
  if (c > 127)
    {
    return c != ((pcre_uint32)((int)c + (int)((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->other_case)));
    }
  }
else
  c = *cc;
return 1 ? common->fcc[c] != c : 0;
}

static __inline unsigned int char_othercase(compiler_common *common, unsigned int c)
{
if (common->utf && c > 127)
  {
  return ((pcre_uint32)((int)c + (int)((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->other_case)));
  }
return ((common->fcc)[c]);
}

static unsigned int char_get_othercase_bit(compiler_common *common, pcre_uchar *cc)
{
unsigned int c, oc, bit;
int n;
if (common->utf)
  {
  c = *cc; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (cc[1] & 0x3f); else if ((c & 0x10) == 0) c = ((c & 0x0f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); else if ((c & 0x08) == 0) c = ((c & 0x07) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); else if ((c & 0x04) == 0) c = ((c & 0x03) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); else c = ((c & 0x01) << 30) | ((cc[1] & 0x3f) << 24) | ((cc[2] & 0x3f) << 18) | ((cc[3] & 0x3f) << 12) | ((cc[4] & 0x3f) << 6) | (cc[5] & 0x3f); };;
  if (c <= 127)
    oc = common->fcc[c];
  else
    {
    oc = ((pcre_uint32)((int)c + (int)((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->other_case)));
    }
  }
else
  {
  c = *cc;
  oc = ((common->fcc)[c]);
  }
do { } while (0);
bit = c ^ oc;
if (c <= 127 && bit == 0x20)
  return (0 << 8) | 0x20;
if (!is_powerof2(bit))
  return 0;
if (common->utf && c > 127)
  {
  n = (_pcre_utf8_table4[(*cc) & 0x3f]);
  while ((bit & 0x3f) == 0)
    {
    n--;
    bit >>= 6;
    }
  return (n << 8) | bit;
  }
return (0 << 8) | bit;
}

static void check_partial(compiler_common *common, BOOL force)
{
struct sljit_compiler *compiler = common->compiler;
struct sljit_jump *jump = NULL;
do { } while (0);
if (common->mode == JIT_COMPILE)
  return;
if (!force)
  jump = sljit_emit_cmp(compiler, (3), ((0x80 | ((13 + 1)))), (common->start_used_ptr), ((13)), (0));
else if (common->mode == JIT_PARTIAL_SOFT_COMPILE)
  jump = sljit_emit_cmp(compiler, (0), ((0x80 | ((13 + 1)))), (common->start_used_ptr), (0x40), (-1));
if (common->mode == JIT_PARTIAL_SOFT_COMPILE)
  sljit_emit_op1(compiler, ((32 + 0)), ((0x80 | ((13 + 1)))), (common->hit_start), (0x40), (0));
else
  {
  if (common->partialmatchlabel != NULL)
    set_label(sljit_emit_jump(compiler, (24)), (common->partialmatchlabel));
  else
    add_jump(compiler, &common->partialmatch, sljit_emit_jump(compiler, (24)));
  }
if (jump != NULL)
  set_label((jump), sljit_emit_label(compiler));
}

static void check_str_end(compiler_common *common, jump_list **end_reached)
{
struct sljit_compiler *compiler = common->compiler;
struct sljit_jump *jump;
if (common->mode == JIT_COMPILE)
  {
  add_jump(compiler, end_reached, sljit_emit_cmp(compiler, (3), ((13)), (0), ((13 - 1)), (0)));
  return;
  }
jump = sljit_emit_cmp(compiler, (2), ((13)), (0), ((13 - 1)), (0));
if (common->mode == JIT_PARTIAL_SOFT_COMPILE)
  {
  add_jump(compiler, end_reached, sljit_emit_cmp(compiler, (3), ((0x80 | ((13 + 1)))), (common->start_used_ptr), ((13)), (0)));
  sljit_emit_op1(compiler, ((32 + 0)), ((0x80 | ((13 + 1)))), (common->hit_start), (0x40), (0));
  add_jump(compiler, end_reached, sljit_emit_jump(compiler, (24)));
  }
else
  {
  add_jump(compiler, end_reached, sljit_emit_cmp(compiler, (3), ((0x80 | ((13 + 1)))), (common->start_used_ptr), ((13)), (0)));
  if (common->partialmatchlabel != NULL)
    set_label(sljit_emit_jump(compiler, (24)), (common->partialmatchlabel));
  else
    add_jump(compiler, &common->partialmatch, sljit_emit_jump(compiler, (24)));
  }
set_label((jump), sljit_emit_label(compiler));
}

static void detect_partial_match(compiler_common *common, jump_list **backtracks)
{
struct sljit_compiler *compiler = common->compiler;
struct sljit_jump *jump;
if (common->mode == JIT_COMPILE)
  {
  add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (3), ((13)), (0), ((13 - 1)), (0)));
  return;
  }
jump = sljit_emit_cmp(compiler, (2), ((13)), (0), ((13 - 1)), (0));
add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (3), ((0x80 | ((13 + 1)))), (common->start_used_ptr), ((13)), (0)));
if (common->mode == JIT_PARTIAL_SOFT_COMPILE)
  {
  sljit_emit_op1(compiler, ((32 + 0)), ((0x80 | ((13 + 1)))), (common->hit_start), (0x40), (0));
  add_jump(compiler, backtracks, sljit_emit_jump(compiler, (24)));
  }
else
  {
  if (common->partialmatchlabel != NULL)
    set_label(sljit_emit_jump(compiler, (24)), (common->partialmatchlabel));
  else
    add_jump(compiler, &common->partialmatch, sljit_emit_jump(compiler, (24)));
  }
set_label((jump), sljit_emit_label(compiler));
}

static BOOL is_char7_bitset(const sljit_u8 *bitset, BOOL nclass)
{
const sljit_u8 value = nclass ? 0xff : 0;
const sljit_u8 *end = bitset + 32;
bitset += 16;
do
  {
  if (*bitset++ != value)
    return 0;
  }
while (bitset < end);
return 1;
}

static void read_char7_type(compiler_common *common, BOOL full_read)
{
struct sljit_compiler *compiler = common->compiler;
struct sljit_jump *jump;
do { } while (0);
sljit_emit_op1(compiler, ((32 + 1)), (3), (0), ((0x80 | ((13)))), (0));
sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((1)));
sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (3))), (common->ctypes));
if (full_read)
  {
  jump = sljit_emit_cmp(compiler, (2), (3), (0), (0x40), (0xc0));
  sljit_emit_op1(compiler, ((32 + 1)), (3), (0), ((0x80 | (3))), ((sljit_sw)_pcre_utf8_table4 - 0xc0));
  sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (3), (0));
  set_label((jump), sljit_emit_label(compiler));
  }
}

static void read_char_range(compiler_common *common, sljit_u32 min, sljit_u32 max, BOOL update_str_ptr)
{
struct sljit_compiler *compiler = common->compiler;
struct sljit_jump *jump;
struct sljit_jump *jump2;
(void)update_str_ptr;
(void)min;
(void)max;
do { } while (0);
sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | ((13)))), ((0)));
sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((1)));
if (common->utf)
  {
  if (max < 128 && !update_str_ptr) return;
  jump = sljit_emit_cmp(compiler, (2), (1), (0), (0x40), (0xc0));
  if (min >= 0x10000)
    {
    sljit_emit_op2(compiler, ((96 + 2)), (3), (0), (1), (0), (0x40), (0xf0));
    if (update_str_ptr)
      sljit_emit_op1(compiler, ((32 + 1)), (5), (0), ((0x80 | (1))), ((sljit_sw)_pcre_utf8_table4 - 0xc0));
    sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | ((13)))), ((0)));
    jump2 = sljit_emit_cmp(compiler, (4), (3), (0), (0x40), (0x7));
    sljit_emit_op2(compiler, ((96 + 8)), (3), (0), (3), (0), (0x40), (6));
    sljit_emit_op2(compiler, ((96 + 5)), (1), (0), (1), (0), (0x40), (0x3f));
    sljit_emit_op2(compiler, ((96 + 6)), (1), (0), (1), (0), (3), (0));
    sljit_emit_op1(compiler, ((32 + 1)), (3), (0), ((0x80 | ((13)))), ((1)));
    sljit_emit_op2(compiler, ((96 + 8)), (1), (0), (1), (0), (0x40), (6));
    sljit_emit_op2(compiler, ((96 + 5)), (3), (0), (3), (0), (0x40), (0x3f));
    sljit_emit_op2(compiler, ((96 + 6)), (1), (0), (1), (0), (3), (0));
    sljit_emit_op1(compiler, ((32 + 1)), (3), (0), ((0x80 | ((13)))), ((2)));
    if (!update_str_ptr)
      sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((3)));
    sljit_emit_op2(compiler, ((96 + 8)), (1), (0), (1), (0), (0x40), (6));
    sljit_emit_op2(compiler, ((96 + 5)), (3), (0), (3), (0), (0x40), (0x3f));
    sljit_emit_op2(compiler, ((96 + 6)), (1), (0), (1), (0), (3), (0));
    set_label((jump2), sljit_emit_label(compiler));
    if (update_str_ptr)
      sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (5), (0));
    }
  else if (min >= 0x800 && max <= 0xffff)
    {
    sljit_emit_op2(compiler, ((96 + 2)), (3), (0), (1), (0), (0x40), (0xe0));
    if (update_str_ptr)
      sljit_emit_op1(compiler, ((32 + 1)), (5), (0), ((0x80 | (1))), ((sljit_sw)_pcre_utf8_table4 - 0xc0));
    sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | ((13)))), ((0)));
    jump2 = sljit_emit_cmp(compiler, (4), (3), (0), (0x40), (0xf));
    sljit_emit_op2(compiler, ((96 + 8)), (3), (0), (3), (0), (0x40), (6));
    sljit_emit_op2(compiler, ((96 + 5)), (1), (0), (1), (0), (0x40), (0x3f));
    sljit_emit_op2(compiler, ((96 + 6)), (1), (0), (1), (0), (3), (0));
    sljit_emit_op1(compiler, ((32 + 1)), (3), (0), ((0x80 | ((13)))), ((1)));
    if (!update_str_ptr)
      sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((2)));
    sljit_emit_op2(compiler, ((96 + 8)), (1), (0), (1), (0), (0x40), (6));
    sljit_emit_op2(compiler, ((96 + 5)), (3), (0), (3), (0), (0x40), (0x3f));
    sljit_emit_op2(compiler, ((96 + 6)), (1), (0), (1), (0), (3), (0));
    set_label((jump2), sljit_emit_label(compiler));
    if (update_str_ptr)
      sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (5), (0));
    }
  else if (max >= 0x800)
    add_jump(compiler, (max < 0x10000) ? &common->utfreadchar16 : &common->utfreadchar, sljit_emit_jump(compiler, (25)));
  else if (max < 128)
    {
    sljit_emit_op1(compiler, ((32 + 1)), (3), (0), ((0x80 | (1))), ((sljit_sw)_pcre_utf8_table4 - 0xc0));
    sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (3), (0));
    }
  else
    {
    sljit_emit_op1(compiler, ((32 + 1)), (3), (0), ((0x80 | ((13)))), ((0)));
    if (!update_str_ptr)
      sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((1)));
    else
      sljit_emit_op1(compiler, ((32 + 1)), (5), (0), ((0x80 | (1))), ((sljit_sw)_pcre_utf8_table4 - 0xc0));
    sljit_emit_op2(compiler, ((96 + 5)), (1), (0), (1), (0), (0x40), (0x3f));
    sljit_emit_op2(compiler, ((96 + 8)), (1), (0), (1), (0), (0x40), (6));
    sljit_emit_op2(compiler, ((96 + 5)), (3), (0), (3), (0), (0x40), (0x3f));
    sljit_emit_op2(compiler, ((96 + 6)), (1), (0), (1), (0), (3), (0));
    if (update_str_ptr)
      sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (5), (0));
    }
  set_label((jump), sljit_emit_label(compiler));
  }
}

static __inline void read_char(compiler_common *common)
{
read_char_range(common, 0, 0x7fffffff, 1);
}

static void read_char8_type(compiler_common *common, BOOL update_str_ptr)
{
struct sljit_compiler *compiler = common->compiler;
struct sljit_jump *jump;
struct sljit_jump *jump2;
(void)update_str_ptr;
sljit_emit_op1(compiler, ((32 + 1)), (3), (0), ((0x80 | ((13)))), (0));
sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((1)));
if (common->utf)
  {
  sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (3))), (common->ctypes));
  jump = sljit_emit_cmp(compiler, (2), (3), (0), (0x40), (0xc0));
  if (!update_str_ptr)
    {
    sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | ((13)))), ((0)));
    sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((1)));
    sljit_emit_op2(compiler, ((96 + 5)), (3), (0), (3), (0), (0x40), (0x3f));
    sljit_emit_op2(compiler, ((96 + 8)), (3), (0), (3), (0), (0x40), (6));
    sljit_emit_op2(compiler, ((96 + 5)), (1), (0), (1), (0), (0x40), (0x3f));
    sljit_emit_op2(compiler, ((96 + 6)), (3), (0), (3), (0), (1), (0));
    sljit_emit_op1(compiler, ((32 + 0)), (1), (0), (0x40), (0));
    jump2 = sljit_emit_cmp(compiler, (4), (3), (0), (0x40), (255));
    sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (3))), (common->ctypes));
    set_label((jump2), sljit_emit_label(compiler));
    }
  else
    add_jump(compiler, &common->utfreadtype8, sljit_emit_jump(compiler, (25)));
  set_label((jump), sljit_emit_label(compiler));
  return;
  }
sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (3))), (common->ctypes));
}

static void check_newlinechar(compiler_common *common, int nltype, jump_list **backtracks, BOOL jumpifmatch)
{
struct sljit_compiler *compiler = common->compiler;
struct sljit_jump *jump;
if (nltype == 1)
  {
  add_jump(compiler, &common->anynewline, sljit_emit_jump(compiler, (25)));
  sljit_set_current_flags(compiler, 0x0200);
  add_jump(compiler, backtracks, sljit_emit_jump(compiler, (jumpifmatch ? 1 : 0)));
  }
else if (nltype == 2)
  {
  if (jumpifmatch)
    {
    add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (0), (1), (0), (0x40), ('\015')));
    add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (0), (1), (0), (0x40), ('\012')));
    }
  else
    {
    jump = sljit_emit_cmp(compiler, (0), (1), (0), (0x40), ('\015'));
    add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (1), (1), (0), (0x40), ('\012')));
    set_label((jump), sljit_emit_label(compiler));
    }
  }
else
  {
  do { } while (0);
  add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (jumpifmatch ? 0 : 1), (1), (0), (0x40), (common->newline)));
  }
}
BOOL check_class_ranges(compiler_common *common, const sljit_u8 *bits, BOOL nclass, BOOL invert, jump_list **backtracks);   // 0x0000000144F82030

static pcre_uchar *byte_sequence_compare(compiler_common *common, BOOL caseless, pcre_uchar *cc,
    compare_context *context, jump_list **backtracks)
{
struct sljit_compiler *compiler = common->compiler;
unsigned int othercasebit = 0;
pcre_uchar *othercasechar = NULL;
int utflength;
if (caseless && char_has_othercase(common, cc))
  {
  othercasebit = char_get_othercase_bit(common, cc);
  do { } while (0);
  othercasechar = cc + (othercasebit >> 8);
  othercasebit &= 0xff;
  }
if (context->sourcereg == -1)
  {
  if (context->length >= 4)
    sljit_emit_op1(compiler, ((32 + 6)), (1), (0), ((0x80 | ((13)))), (-context->length));
  else if (context->length >= 2)
    sljit_emit_op1(compiler, ((32 + 3)), (1), (0), ((0x80 | ((13)))), (-context->length));
  else
    sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | ((13)))), (-context->length));
  context->sourcereg = 3;
  }
utflength = 1;
if (common->utf && ((*cc) >= 0xc0))
  utflength += (_pcre_utf8_table4[(*cc) & 0x3f]);
do
  {
  context->length -= (1);
  if (othercasebit != 0 && othercasechar == cc)
    {
    context->c.asuchars[context->ucharptr] = *cc | othercasebit;
    context->oc.asuchars[context->ucharptr] = othercasebit;
    }
  else
    {
    context->c.asuchars[context->ucharptr] = *cc;
    context->oc.asuchars[context->ucharptr] = 0;
    }
  context->ucharptr++;
  if (context->ucharptr >= 4 || context->length == 0 || (context->ucharptr == 2 && context->length == 1))
    {
    if (context->length >= 4)
      sljit_emit_op1(compiler, ((32 + 6)), (context->sourcereg), (0), ((0x80 | ((13)))), (-context->length));
    else if (context->length >= 2)
      sljit_emit_op1(compiler, ((32 + 3)), (context->sourcereg), (0), ((0x80 | ((13)))), (-context->length));
    else if (context->length >= 1)
      sljit_emit_op1(compiler, ((32 + 1)), (context->sourcereg), (0), ((0x80 | ((13)))), (-context->length));
    context->sourcereg = context->sourcereg == 1 ? 3 : 1;
    switch(context->ucharptr)
      {
      case 4 / sizeof(pcre_uchar):
      if (context->oc.asint != 0)
        sljit_emit_op2(compiler, ((96 + 6)), (context->sourcereg), (0), (context->sourcereg), (0), (0x40), (context->oc.asint));
      add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (1), (context->sourcereg), (0), (0x40), (context->c.asint | context->oc.asint)));
      break;
      case 2 / sizeof(pcre_uchar):
      if (context->oc.asushort != 0)
        sljit_emit_op2(compiler, ((96 + 6)), (context->sourcereg), (0), (context->sourcereg), (0), (0x40), (context->oc.asushort));
      add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (1), (context->sourcereg), (0), (0x40), (context->c.asushort | context->oc.asushort)));
      break;
      case 1:
      if (context->oc.asbyte != 0)
        sljit_emit_op2(compiler, ((96 + 6)), (context->sourcereg), (0), (context->sourcereg), (0), (0x40), (context->oc.asbyte));
      add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (1), (context->sourcereg), (0), (0x40), (context->c.asbyte | context->oc.asbyte)));
      break;
      default:
      do { } while (0);
      break;
      }
    context->ucharptr = 0;
    }
  cc++;
  utflength--;
  }
while (utflength > 0);
return cc;
}
pcre_uchar *compile_char1_matchingpath(compiler_common *common, pcre_uchar type, pcre_uchar *cc, jump_list **backtracks, BOOL check_str_ptr);

static void compile_xclass_matchingpath(compiler_common *common, pcre_uchar *cc, jump_list **backtracks)
{
struct sljit_compiler *compiler = common->compiler;
jump_list *found = NULL;
jump_list **list = (cc[0] & 0x01) == 0 ? &found : backtracks;
sljit_uw c, charoffset, max = 256, min = 0x7fffffff;
struct sljit_jump *jump = NULL;
pcre_uchar *ccbegin;
int compares, invertcmp, numberofcmps;
BOOL utf = common->utf;
BOOL needstype = 0, needsscript = 0, needschar = 0;
BOOL charsaved = 0;
int typereg = 1;
const sljit_u32 *other_cases;
sljit_uw typeoffset;
cc++;
ccbegin = cc;
compares = 0;
if (cc[-1] & 0x02)
  {
  min = 0;
  cc += 32 / sizeof(pcre_uchar);
  }
while (*cc != 0)
  {
  compares++;
  if (*cc == 1)
    {
    cc ++;
    c = *cc++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*cc++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*cc & 0x3f) << 6) | (cc[1] & 0x3f); cc += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*cc & 0x3f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); cc += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*cc & 0x3f) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); cc += 4; } else { c = ((c & 0x01) << 30) | ((*cc & 0x3f) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); cc += 5; } };;
    if (c > max) max = c;
    if (c < min) min = c;
    needschar = 1;
    }
  else if (*cc == 2)
    {
    cc ++;
    c = *cc++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*cc++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*cc & 0x3f) << 6) | (cc[1] & 0x3f); cc += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*cc & 0x3f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); cc += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*cc & 0x3f) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); cc += 4; } else { c = ((c & 0x01) << 30) | ((*cc & 0x3f) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); cc += 5; } };;
    if (c < min) min = c;
    c = *cc++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*cc++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*cc & 0x3f) << 6) | (cc[1] & 0x3f); cc += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*cc & 0x3f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); cc += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*cc & 0x3f) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); cc += 4; } else { c = ((c & 0x01) << 30) | ((*cc & 0x3f) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); cc += 5; } };;
    if (c > max) max = c;
    needschar = 1;
    }
  else
    {
    do { } while (0);
    cc++;
    if (*cc == 9)
      {
      other_cases = _pcre_ucd_caseless_sets + cc[1];
      while (*other_cases != 0xffffffff)
        {
        if (*other_cases > max) max = *other_cases;
        if (*other_cases < min) min = *other_cases;
        other_cases++;
        }
      }
    else
      {
      max = 0x7fffffff;
      min = 0;
      }
    switch(*cc)
      {
      case 0:
      if (cc[-1] == 3)
        {
        compile_char1_matchingpath(common, OP_ALLANY, cc, backtracks, 0);
        if (list == backtracks)
          add_jump(compiler, backtracks, sljit_emit_jump(compiler, (24)));
        return;
        }
      break;
      case 1:
      case 2:
      case 3:
      case 5:
      needstype = 1;
      break;
      case 4:
      needsscript = 1;
      break;
      case 6:
      case 7:
      case 8:
      case 11:
      case 12:
      case 13:
      needstype = 1;
      needschar = 1;
      break;
      case 9:
      case 10:
      needschar = 1;
      break;
      default:
      do { } while (0);
      break;
      }
    cc += 2;
    }
  }
do { } while (0);
cc = ccbegin;
read_char_range(common, min, max, (cc[-1] & 0x01) != 0);
if ((cc[-1] & 0x04) == 0)
  {
  if ((cc[-1] & 0x02) != 0)
    {
    jump = sljit_emit_cmp(compiler, (4), (1), (0), (0x40), (255));
    if (!check_class_ranges(common, (const sljit_u8 *)cc, (((const sljit_u8 *)cc)[31] & 0x80) != 0, 1, &found))
      {
      sljit_emit_op2(compiler, ((96 + 5)), (3), (0), (1), (0), (0x40), (0x7));
      sljit_emit_op2(compiler, ((96 + 9)), (1), (0), (1), (0), (0x40), (3));
      sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (1))), ((sljit_sw)cc));
      sljit_emit_op2(compiler, ((96 + 8)), (3), (0), (0x40), (1), (3), (0));
      sljit_emit_op2(compiler, ((96 + 5) | 0x0200), (0), (0), (1), (0), (3), (0));
      add_jump(compiler, &found, sljit_emit_jump(compiler, (1)));
      }
    add_jump(compiler, backtracks, sljit_emit_jump(compiler, (24)));
    set_label((jump), sljit_emit_label(compiler));
    cc += 32 / sizeof(pcre_uchar);
    }
  else
    {
    sljit_emit_op2(compiler, ((96 + 2)), (3), (0), (1), (0), (0x40), (min));
    add_jump(compiler, (cc[-1] & 0x01) == 0 ? backtracks : &found, sljit_emit_cmp(compiler, (4), (3), (0), (0x40), (max - min)));
    }
  }
else if ((cc[-1] & 0x02) != 0)
  {
  sljit_emit_op1(compiler, ((32 + 0)), (5), (0), (1), (0));
  charsaved = 1;
  if (!check_class_ranges(common, (const sljit_u8 *)cc, 0, 1, list))
    {
    jump = NULL;
    if (common->utf)
      jump = sljit_emit_cmp(compiler, (4), (1), (0), (0x40), (255));
    sljit_emit_op2(compiler, ((96 + 5)), (3), (0), (1), (0), (0x40), (0x7));
    sljit_emit_op2(compiler, ((96 + 9)), (1), (0), (1), (0), (0x40), (3));
    sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (1))), ((sljit_sw)cc));
    sljit_emit_op2(compiler, ((96 + 8)), (3), (0), (0x40), (1), (3), (0));
    sljit_emit_op2(compiler, ((96 + 5) | 0x0200), (0), (0), (1), (0), (3), (0));
    add_jump(compiler, list, sljit_emit_jump(compiler, (1)));
    if (common->utf)
      set_label((jump), sljit_emit_label(compiler));
    }
  sljit_emit_op1(compiler, ((32 + 0)), (1), (0), (5), (0));
  cc += 32 / sizeof(pcre_uchar);
  }
if (needstype || needsscript)
  {
  if (needschar && !charsaved)
    sljit_emit_op1(compiler, ((32 + 0)), (5), (0), (1), (0));
  sljit_emit_op2(compiler, ((96 + 9)), (3), (0), (1), (0), (0x40), (7));
  sljit_emit_op1(compiler, ((32 + 1)), (3), (0), ((0x80 | (3))), ((sljit_sw)_pcre_ucd_stage1));
  sljit_emit_op2(compiler, ((96 + 5)), (1), (0), (1), (0), (0x40), (127));
  sljit_emit_op2(compiler, ((96 + 8)), (3), (0), (3), (0), (0x40), (7));
  sljit_emit_op2(compiler, ((96 + 0)), (1), (0), (1), (0), (3), (0));
  sljit_emit_op1(compiler, ((32 + 0)), (3), (0), (0x40), ((sljit_sw)_pcre_ucd_stage2));
  sljit_emit_op1(compiler, ((32 + 3)), (3), (0), ((0x80 | (3) | ((1) << 8))), (1));
  if (needsscript)
    {
    sljit_emit_op1(compiler, ((32 + 0)), (1), (0), (0x40), ((sljit_sw)_pcre_ucd_records + ((sljit_sw)(&((ucd_record*)0x10)->script) - 0x10)));
    sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (1) | ((3) << 8))), (3));
    ccbegin = cc;
    while (*cc != 0)
      {
      if (*cc == 1)
        {
        cc ++;
        c = *cc++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*cc++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*cc & 0x3f) << 6) | (cc[1] & 0x3f); cc += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*cc & 0x3f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); cc += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*cc & 0x3f) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); cc += 4; } else { c = ((c & 0x01) << 30) | ((*cc & 0x3f) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); cc += 5; } };;
        }
      else if (*cc == 2)
        {
        cc ++;
        c = *cc++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*cc++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*cc & 0x3f) << 6) | (cc[1] & 0x3f); cc += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*cc & 0x3f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); cc += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*cc & 0x3f) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); cc += 4; } else { c = ((c & 0x01) << 30) | ((*cc & 0x3f) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); cc += 5; } };;
        c = *cc++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*cc++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*cc & 0x3f) << 6) | (cc[1] & 0x3f); cc += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*cc & 0x3f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); cc += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*cc & 0x3f) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); cc += 4; } else { c = ((c & 0x01) << 30) | ((*cc & 0x3f) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); cc += 5; } };;
        }
      else
        {
        do { } while (0);
        cc++;
        if (*cc == 4)
          {
          compares--;
          invertcmp = (compares == 0 && list != backtracks);
          if (cc[-1] == 4)
            invertcmp ^= 0x1;
          jump = sljit_emit_cmp(compiler, (0 ^ invertcmp), (1), (0), (0x40), ((int)cc[1]));
          add_jump(compiler, compares > 0 ? list : backtracks, jump);
          }
        cc += 2;
        }
      }
    cc = ccbegin;
    }
  if (needschar)
    {
    sljit_emit_op1(compiler, ((32 + 0)), (1), (0), (5), (0));
    }
  if (needstype)
    {
    if (!needschar)
      {
      sljit_emit_op1(compiler, ((32 + 0)), (1), (0), (0x40), ((sljit_sw)_pcre_ucd_records + ((sljit_sw)(&((ucd_record*)0x10)->chartype) - 0x10)));
      sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (1) | ((3) << 8))), (3));
      }
    else
      {
      sljit_emit_op2(compiler, ((96 + 8)), (3), (0), (3), (0), (0x40), (3));
      sljit_emit_op1(compiler, ((32 + 1)), (5), (0), ((0x80 | (3))), ((sljit_sw)_pcre_ucd_records + ((sljit_sw)(&((ucd_record*)0x10)->chartype) - 0x10)));
      typereg = 5;
      }
    }
  }
charoffset = 0;
numberofcmps = 0;
typeoffset = 0;
while (*cc != 0)
  {
  compares--;
  invertcmp = (compares == 0 && list != backtracks);
  jump = NULL;
  if (*cc == 1)
    {
    cc ++;
    c = *cc++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*cc++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*cc & 0x3f) << 6) | (cc[1] & 0x3f); cc += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*cc & 0x3f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); cc += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*cc & 0x3f) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); cc += 4; } else { c = ((c & 0x01) << 30) | ((*cc & 0x3f) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); cc += 5; } };;
    if (numberofcmps < 3 && (*cc == 1 || *cc == 2))
      {
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), ((sljit_sw)(c - charoffset)));
      sljit_emit_op_flags(compiler, (numberofcmps == 0 ? (32 + 0) : (96 + 6)), (3), (0), (0));
      numberofcmps++;
      }
    else if (numberofcmps > 0)
      {
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), ((sljit_sw)(c - charoffset)));
      sljit_emit_op_flags(compiler, ((96 + 6) | 0x0200), (3), (0), (0));
      jump = sljit_emit_jump(compiler, (1 ^ invertcmp));
      numberofcmps = 0;
      }
    else
      {
      jump = sljit_emit_cmp(compiler, (0 ^ invertcmp), (1), (0), (0x40), ((sljit_sw)(c - charoffset)));
      numberofcmps = 0;
      }
    }
  else if (*cc == 2)
    {
    cc ++;
    c = *cc++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*cc++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*cc & 0x3f) << 6) | (cc[1] & 0x3f); cc += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*cc & 0x3f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); cc += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*cc & 0x3f) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); cc += 4; } else { c = ((c & 0x01) << 30) | ((*cc & 0x3f) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); cc += 5; } };;
    if ((c) != charoffset) { if ((c) < charoffset) sljit_emit_op2(compiler, ((96 + 0)), (1), (0), (1), (0), (0x40), ((sljit_sw)(charoffset - (c)))); else sljit_emit_op2(compiler, ((96 + 2)), (1), (0), (1), (0), (0x40), ((sljit_sw)((c) - charoffset))); } charoffset = (c);;
    c = *cc++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*cc++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*cc & 0x3f) << 6) | (cc[1] & 0x3f); cc += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*cc & 0x3f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); cc += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*cc & 0x3f) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); cc += 4; } else { c = ((c & 0x01) << 30) | ((*cc & 0x3f) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); cc += 5; } };;
    if (numberofcmps < 3 && (*cc == 1 || *cc == 2))
      {
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (1), (0), (0x40), ((sljit_sw)(c - charoffset)));
      sljit_emit_op_flags(compiler, (numberofcmps == 0 ? (32 + 0) : (96 + 6)), (3), (0), (5));
      numberofcmps++;
      }
    else if (numberofcmps > 0)
      {
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (1), (0), (0x40), ((sljit_sw)(c - charoffset)));
      sljit_emit_op_flags(compiler, ((96 + 6) | 0x0200), (3), (0), (5));
      jump = sljit_emit_jump(compiler, (1 ^ invertcmp));
      numberofcmps = 0;
      }
    else
      {
      jump = sljit_emit_cmp(compiler, (5 ^ invertcmp), (1), (0), (0x40), ((sljit_sw)(c - charoffset)));
      numberofcmps = 0;
      }
    }
  else
    {
    do { } while (0);
    if (*cc == 4)
      invertcmp ^= 0x1;
    cc++;
    switch(*cc)
      {
      case 0:
      if (!invertcmp)
        jump = sljit_emit_jump(compiler, (24));
      break;
      case 1:
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (typereg), (0), (0x40), (ucp_Lu - typeoffset));
      sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (0));
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (typereg), (0), (0x40), (ucp_Ll - typeoffset));
      sljit_emit_op_flags(compiler, ((96 + 6)), (3), (0), (0));
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (typereg), (0), (0x40), (ucp_Lt - typeoffset));
      sljit_emit_op_flags(compiler, ((96 + 6) | 0x0200), (3), (0), (0));
      jump = sljit_emit_jump(compiler, (1 ^ invertcmp));
      break;
      case 2:
      c = _pcre_ucp_typerange[(int)cc[1] * 2];
      if ((c) != typeoffset) { if ((c) < typeoffset) sljit_emit_op2(compiler, ((96 + 0)), (typereg), (0), (typereg), (0), (0x40), (typeoffset - (c))); else sljit_emit_op2(compiler, ((96 + 2)), (typereg), (0), (typereg), (0), (0x40), ((c) - typeoffset)); } typeoffset = (c);;
      jump = sljit_emit_cmp(compiler, (5 ^ invertcmp), (typereg), (0), (0x40), (_pcre_ucp_typerange[(int)cc[1] * 2 + 1] - c));
      break;
      case 3:
      jump = sljit_emit_cmp(compiler, (0 ^ invertcmp), (typereg), (0), (0x40), ((int)cc[1] - typeoffset));
      break;
      case 4:
      compares++;
      break;
      case 6:
      case 7:
      if ((9) != charoffset) { if ((9) < charoffset) sljit_emit_op2(compiler, ((96 + 0)), (1), (0), (1), (0), (0x40), ((sljit_sw)(charoffset - (9)))); else sljit_emit_op2(compiler, ((96 + 2)), (1), (0), (1), (0), (0x40), ((sljit_sw)((9) - charoffset))); } charoffset = (9);;
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (1), (0), (0x40), (0xd - 0x9));
      sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (5));
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), (0x85 - 0x9));
      sljit_emit_op_flags(compiler, ((96 + 6)), (3), (0), (0));
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), (0x180e - 0x9));
      sljit_emit_op_flags(compiler, ((96 + 6)), (3), (0), (0));
      if ((ucp_Zl) != typeoffset) { if ((ucp_Zl) < typeoffset) sljit_emit_op2(compiler, ((96 + 0)), (typereg), (0), (typereg), (0), (0x40), (typeoffset - (ucp_Zl))); else sljit_emit_op2(compiler, ((96 + 2)), (typereg), (0), (typereg), (0), (0x40), ((ucp_Zl) - typeoffset)); } typeoffset = (ucp_Zl);;
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (typereg), (0), (0x40), (ucp_Zs - ucp_Zl));
      sljit_emit_op_flags(compiler, ((96 + 6) | 0x0200), (3), (0), (5));
      jump = sljit_emit_jump(compiler, (1 ^ invertcmp));
      break;
      case 8:
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), ((sljit_sw)('\137' - charoffset)));
      sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (0));
      case 5:
      if ((ucp_Ll) != typeoffset) { if ((ucp_Ll) < typeoffset) sljit_emit_op2(compiler, ((96 + 0)), (typereg), (0), (typereg), (0), (0x40), (typeoffset - (ucp_Ll))); else sljit_emit_op2(compiler, ((96 + 2)), (typereg), (0), (typereg), (0), (0x40), ((ucp_Ll) - typeoffset)); } typeoffset = (ucp_Ll);;
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (typereg), (0), (0x40), (ucp_Lu - ucp_Ll));
      sljit_emit_op_flags(compiler, ((*cc == 5) ? (32 + 0) : (96 + 6)), (3), (0), (5));
      if ((ucp_Nd) != typeoffset) { if ((ucp_Nd) < typeoffset) sljit_emit_op2(compiler, ((96 + 0)), (typereg), (0), (typereg), (0), (0x40), (typeoffset - (ucp_Nd))); else sljit_emit_op2(compiler, ((96 + 2)), (typereg), (0), (typereg), (0), (0x40), ((ucp_Nd) - typeoffset)); } typeoffset = (ucp_Nd);;
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (typereg), (0), (0x40), (ucp_No - ucp_Nd));
      sljit_emit_op_flags(compiler, ((96 + 6) | 0x0200), (3), (0), (5));
      jump = sljit_emit_jump(compiler, (1 ^ invertcmp));
      break;
      case 9:
      other_cases = _pcre_ucd_caseless_sets + cc[1];
      do { } while (0);
      do { } while (0);
      if (is_powerof2(other_cases[1] ^ other_cases[0]))
        {
        if (charoffset == 0)
          sljit_emit_op2(compiler, ((96 + 6)), (3), (0), (1), (0), (0x40), (other_cases[1] ^ other_cases[0]));
        else
          {
          sljit_emit_op2(compiler, ((96 + 0)), (3), (0), (1), (0), (0x40), ((sljit_sw)charoffset));
          sljit_emit_op2(compiler, ((96 + 6)), (3), (0), (3), (0), (0x40), (other_cases[1] ^ other_cases[0]));
          }
        sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (3), (0), (0x40), (other_cases[1]));
        sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (0));
        other_cases += 2;
        }
      else if (is_powerof2(other_cases[2] ^ other_cases[1]))
        {
        if (charoffset == 0)
          sljit_emit_op2(compiler, ((96 + 6)), (3), (0), (1), (0), (0x40), (other_cases[2] ^ other_cases[1]));
        else
          {
          sljit_emit_op2(compiler, ((96 + 0)), (3), (0), (1), (0), (0x40), ((sljit_sw)charoffset));
          sljit_emit_op2(compiler, ((96 + 6)), (3), (0), (3), (0), (0x40), (other_cases[1] ^ other_cases[0]));
          }
        sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (3), (0), (0x40), (other_cases[2]));
        sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (0));
        sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), ((sljit_sw)(other_cases[0] - charoffset)));
        sljit_emit_op_flags(compiler, ((96 + 6) | ((other_cases[3] == 0xffffffff) ? 0x0200 : 0)), (3), (0), (0));
        other_cases += 3;
        }
      else
        {
        sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), ((sljit_sw)(*other_cases++ - charoffset)));
        sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (0));
        }
      while (*other_cases != 0xffffffff)
        {
        sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), ((sljit_sw)(*other_cases++ - charoffset)));
        sljit_emit_op_flags(compiler, ((96 + 6) | ((*other_cases == 0xffffffff) ? 0x0200 : 0)), (3), (0), (0));
        }
      jump = sljit_emit_jump(compiler, (1 ^ invertcmp));
      break;
      case 10:
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), ((sljit_sw)('\044' - charoffset)));
      sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (0));
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), ((sljit_sw)('\100' - charoffset)));
      sljit_emit_op_flags(compiler, ((96 + 6)), (3), (0), (0));
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), ((sljit_sw)('\140' - charoffset)));
      sljit_emit_op_flags(compiler, ((96 + 6)), (3), (0), (0));
      if ((0xa0) != charoffset) { if ((0xa0) < charoffset) sljit_emit_op2(compiler, ((96 + 0)), (1), (0), (1), (0), (0x40), ((sljit_sw)(charoffset - (0xa0)))); else sljit_emit_op2(compiler, ((96 + 2)), (1), (0), (1), (0), (0x40), ((sljit_sw)((0xa0) - charoffset))); } charoffset = (0xa0);;
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (1), (0), (0x40), ((sljit_sw)(0xd7ff - charoffset)));
      sljit_emit_op_flags(compiler, ((96 + 6)), (3), (0), (5));
      if ((0) != charoffset) { if ((0) < charoffset) sljit_emit_op2(compiler, ((96 + 0)), (1), (0), (1), (0), (0x40), ((sljit_sw)(charoffset - (0)))); else sljit_emit_op2(compiler, ((96 + 2)), (1), (0), (1), (0), (0x40), ((sljit_sw)((0) - charoffset))); } charoffset = (0);;
      sljit_emit_op2(compiler, ((96 + 2) | ((3) << 10)), (0), (0), (1), (0), (0x40), (0xe000 - 0));
      sljit_emit_op_flags(compiler, ((96 + 6) | 0x0200), (3), (0), (3));
      jump = sljit_emit_jump(compiler, (1 ^ invertcmp));
      break;
      case 11:
      if ((ucp_Ll) != typeoffset) { if ((ucp_Ll) < typeoffset) sljit_emit_op2(compiler, ((96 + 0)), (typereg), (0), (typereg), (0), (0x40), (typeoffset - (ucp_Ll))); else sljit_emit_op2(compiler, ((96 + 2)), (typereg), (0), (typereg), (0), (0x40), ((ucp_Ll) - typeoffset)); } typeoffset = (ucp_Ll);;
      sljit_emit_op2(compiler, ((96 + 2) | ((4) << 10)), (0), (0), (typereg), (0), (0x40), (ucp_So - ucp_Ll));
      sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (4));
      jump = sljit_emit_cmp(compiler, (1), (typereg), (0), (0x40), (ucp_Cf - ucp_Ll));
      if ((0x2066) != charoffset) { if ((0x2066) < charoffset) sljit_emit_op2(compiler, ((96 + 0)), (1), (0), (1), (0), (0x40), ((sljit_sw)(charoffset - (0x2066)))); else sljit_emit_op2(compiler, ((96 + 2)), (1), (0), (1), (0), (0x40), ((sljit_sw)((0x2066) - charoffset))); } charoffset = (0x2066);;
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (1), (0), (0x40), (0x2069 - 0x2066));
      sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (5));
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), (0x061c - 0x2066));
      sljit_emit_op_flags(compiler, ((96 + 6)), (3), (0), (0));
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), (0x180e - 0x2066));
      sljit_emit_op_flags(compiler, ((96 + 6)), (3), (0), (0));
      set_label((jump), sljit_emit_label(compiler));
      jump = sljit_emit_cmp(compiler, (0 ^ invertcmp), (3), (0), (0x40), (0));
      break;
      case 12:
      if ((ucp_Ll) != typeoffset) { if ((ucp_Ll) < typeoffset) sljit_emit_op2(compiler, ((96 + 0)), (typereg), (0), (typereg), (0), (0x40), (typeoffset - (ucp_Ll))); else sljit_emit_op2(compiler, ((96 + 2)), (typereg), (0), (typereg), (0), (0x40), ((ucp_Ll) - typeoffset)); } typeoffset = (ucp_Ll);;
      sljit_emit_op2(compiler, ((96 + 2) | ((4) << 10)), (0), (0), (typereg), (0), (0x40), (ucp_So - ucp_Ll));
      sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (4));
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (typereg), (0), (0x40), (ucp_Zs - ucp_Ll));
      sljit_emit_op_flags(compiler, ((96 + 5)), (3), (0), (1));
      jump = sljit_emit_cmp(compiler, (1), (typereg), (0), (0x40), (ucp_Cf - ucp_Ll));
      if ((0x2066) != charoffset) { if ((0x2066) < charoffset) sljit_emit_op2(compiler, ((96 + 0)), (1), (0), (1), (0), (0x40), ((sljit_sw)(charoffset - (0x2066)))); else sljit_emit_op2(compiler, ((96 + 2)), (1), (0), (1), (0), (0x40), ((sljit_sw)((0x2066) - charoffset))); } charoffset = (0x2066);;
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (1), (0), (0x40), (0x2069 - 0x2066));
      sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (5));
      sljit_emit_op2(compiler, ((96 + 2) | 0x0200), (0), (0), (1), (0), (0x40), (0x061c - 0x2066));
      sljit_emit_op_flags(compiler, ((96 + 6)), (3), (0), (0));
      set_label((jump), sljit_emit_label(compiler));
      jump = sljit_emit_cmp(compiler, (0 ^ invertcmp), (3), (0), (0x40), (0));
      break;
      case 13:
      if ((ucp_Sc) != typeoffset) { if ((ucp_Sc) < typeoffset) sljit_emit_op2(compiler, ((96 + 0)), (typereg), (0), (typereg), (0), (0x40), (typeoffset - (ucp_Sc))); else sljit_emit_op2(compiler, ((96 + 2)), (typereg), (0), (typereg), (0), (0x40), ((ucp_Sc) - typeoffset)); } typeoffset = (ucp_Sc);;
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (typereg), (0), (0x40), (ucp_So - ucp_Sc));
      sljit_emit_op_flags(compiler, ((32 + 0)), (3), (0), (5));
      if ((0) != charoffset) { if ((0) < charoffset) sljit_emit_op2(compiler, ((96 + 0)), (1), (0), (1), (0), (0x40), ((sljit_sw)(charoffset - (0)))); else sljit_emit_op2(compiler, ((96 + 2)), (1), (0), (1), (0), (0x40), ((sljit_sw)((0) - charoffset))); } charoffset = (0);;
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (1), (0), (0x40), (0x7f));
      sljit_emit_op_flags(compiler, ((96 + 5)), (3), (0), (5));
      if ((ucp_Pc) != typeoffset) { if ((ucp_Pc) < typeoffset) sljit_emit_op2(compiler, ((96 + 0)), (typereg), (0), (typereg), (0), (0x40), (typeoffset - (ucp_Pc))); else sljit_emit_op2(compiler, ((96 + 2)), (typereg), (0), (typereg), (0), (0x40), ((ucp_Pc) - typeoffset)); } typeoffset = (ucp_Pc);;
      sljit_emit_op2(compiler, ((96 + 2) | ((5) << 10)), (0), (0), (typereg), (0), (0x40), (ucp_Ps - ucp_Pc));
      sljit_emit_op_flags(compiler, ((96 + 6) | 0x0200), (3), (0), (5));
      jump = sljit_emit_jump(compiler, (1 ^ invertcmp));
      break;
      default:
      do { } while (0);
      break;
      }
    cc += 2;
    }
  if (jump != NULL)
    add_jump(compiler, compares > 0 ? list : backtracks, jump);
  }
if (found != NULL)
  set_jumps(found, sljit_emit_label(compiler));
}

// 0x0000000144F85CA0
pcre_uchar *compile_char1_matchingpath(compiler_common *common, pcre_uchar type, pcre_uchar *cc, jump_list **backtracks, BOOL check_str_ptr)
{
struct sljit_compiler *compiler = common->compiler;
int length;
unsigned int c, oc, bit;
compare_context context;
struct sljit_jump *jump[3];
jump_list *end_list;
struct sljit_label *label;
pcre_uchar propdata[5];
switch(type)
  {
  case OP_NOT_DIGIT:
  case OP_DIGIT:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  if (common->utf && is_char7_bitset((const sljit_u8 *)common->ctypes - 320 + 64, 0))
    read_char7_type(common, type == OP_NOT_DIGIT);
  else
    read_char8_type(common, type == OP_NOT_DIGIT);
  sljit_emit_op2(compiler, ((96 + 5) | 0x0200), (0), (0), (1), (0), (0x40), (0x04));
  add_jump(compiler, backtracks, sljit_emit_jump(compiler, (type == OP_DIGIT ? 0 : 1)));
  return cc;
  case OP_NOT_WHITESPACE:
  case OP_WHITESPACE:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  if (common->utf && is_char7_bitset((const sljit_u8 *)common->ctypes - 320 + 0, 0))
    read_char7_type(common, type == OP_NOT_WHITESPACE);
  else
    read_char8_type(common, type == OP_NOT_WHITESPACE);
  sljit_emit_op2(compiler, ((96 + 5) | 0x0200), (0), (0), (1), (0), (0x40), (0x01));
  add_jump(compiler, backtracks, sljit_emit_jump(compiler, (type == OP_WHITESPACE ? 0 : 1)));
  return cc;
  case OP_NOT_WORDCHAR:
  case OP_WORDCHAR:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  if (common->utf && is_char7_bitset((const sljit_u8 *)common->ctypes - 320 + 160, 0))
    read_char7_type(common, type == OP_NOT_WORDCHAR);
  else
    read_char8_type(common, type == OP_NOT_WORDCHAR);
  sljit_emit_op2(compiler, ((96 + 5) | 0x0200), (0), (0), (1), (0), (0x40), (0x10));
  add_jump(compiler, backtracks, sljit_emit_jump(compiler, (type == OP_WORDCHAR ? 0 : 1)));
  return cc;
  case OP_ANY:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  read_char_range(common, common->nlmin, common->nlmax, 1);
  if (common->nltype == 0 && common->newline > 255)
    {
    jump[0] = sljit_emit_cmp(compiler, (1), (1), (0), (0x40), ((common->newline >> 8) & 0xff));
    end_list = NULL;
    if (common->mode != JIT_PARTIAL_HARD_COMPILE)
      add_jump(compiler, &end_list, sljit_emit_cmp(compiler, (3), ((13)), (0), ((13 - 1)), (0)));
    else
      check_str_end(common, &end_list);
    sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | ((13)))), (0));
    add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (0), (1), (0), (0x40), (common->newline & 0xff)));
    set_jumps(end_list, sljit_emit_label(compiler));
    set_label((jump[0]), sljit_emit_label(compiler));
    }
  else
    check_newlinechar(common, common->nltype, backtracks, 1);
  return cc;
  case OP_ALLANY:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  if (common->utf)
    {
    sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | ((13)))), (0));
    sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((1)));
    jump[0] = sljit_emit_cmp(compiler, (2), (1), (0), (0x40), (0xc0));
    sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (1))), ((sljit_sw)_pcre_utf8_table4 - 0xc0));
    sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (1), (0));
    set_label((jump[0]), sljit_emit_label(compiler));
    return cc;
    }
  sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((1)));
  return cc;
  case OP_ANYBYTE:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((1)));
  return cc;
  case OP_NOTPROP:
  case OP_PROP:
  propdata[0] = 0x04;
  propdata[1] = type == OP_NOTPROP ? 4 : 3;
  propdata[2] = cc[0];
  propdata[3] = cc[1];
  propdata[4] = 0;
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  compile_xclass_matchingpath(common, propdata, backtracks);
  return cc + 2;
  case OP_ANYNL:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  read_char_range(common, common->bsr_nlmin, common->bsr_nlmax, 0);
  jump[0] = sljit_emit_cmp(compiler, (1), (1), (0), (0x40), ('\015'));
  end_list = NULL;
  if (common->mode != JIT_PARTIAL_HARD_COMPILE)
    add_jump(compiler, &end_list, sljit_emit_cmp(compiler, (3), ((13)), (0), ((13 - 1)), (0)));
  else
    check_str_end(common, &end_list);
  sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | ((13)))), (0));
  jump[1] = sljit_emit_cmp(compiler, (1), (1), (0), (0x40), ('\012'));
  sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((1)));
  jump[2] = sljit_emit_jump(compiler, (24));
  set_label((jump[0]), sljit_emit_label(compiler));
  check_newlinechar(common, common->bsr_nltype, backtracks, 0);
  set_jumps(end_list, sljit_emit_label(compiler));
  set_label((jump[1]), sljit_emit_label(compiler));
  set_label((jump[2]), sljit_emit_label(compiler));
  return cc;
  case OP_NOT_HSPACE:
  case OP_HSPACE:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  read_char_range(common, 0x9, 0x3000, type == OP_NOT_HSPACE);
  add_jump(compiler, &common->hspace, sljit_emit_jump(compiler, (25)));
  sljit_set_current_flags(compiler, 0x0200);
  add_jump(compiler, backtracks, sljit_emit_jump(compiler, (type == OP_NOT_HSPACE ? 1 : 0)));
  return cc;
  case OP_NOT_VSPACE:
  case OP_VSPACE:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  read_char_range(common, 0xa, 0x2029, type == OP_NOT_VSPACE);
  add_jump(compiler, &common->vspace, sljit_emit_jump(compiler, (25)));
  sljit_set_current_flags(compiler, 0x0200);
  add_jump(compiler, backtracks, sljit_emit_jump(compiler, (type == OP_NOT_VSPACE ? 1 : 0)));
  return cc;
  case OP_EXTUNI:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  read_char(common);
  add_jump(compiler, &common->getucd, sljit_emit_jump(compiler, (25)));
  sljit_emit_op1(compiler, ((32 + 0)), (1), (0), (0x40), ((sljit_sw)_pcre_ucd_records + ((sljit_sw)(&((ucd_record*)0x10)->gbprop) - 0x10)));
  sljit_emit_op1(compiler, ((32 + 0)), ((0x80 | ((13 + 1)))), ((0 * sizeof(sljit_sw))), (2), (0));
  sljit_emit_op1(compiler, ((32 + 1)), (2), (0), ((0x80 | (1) | ((3) << 8))), (3));
  label = sljit_emit_label(compiler);
  jump[0] = sljit_emit_cmp(compiler, (3), ((13)), (0), ((13 - 1)), (0));
  sljit_emit_op1(compiler, ((32 + 0)), (4), (0), ((13)), (0));
  read_char(common);
  add_jump(compiler, &common->getucd, sljit_emit_jump(compiler, (25)));
  sljit_emit_op1(compiler, ((32 + 0)), (1), (0), (0x40), ((sljit_sw)_pcre_ucd_records + ((sljit_sw)(&((ucd_record*)0x10)->gbprop) - 0x10)));
  sljit_emit_op1(compiler, ((32 + 1)), (3), (0), ((0x80 | (1) | ((3) << 8))), (3));
  sljit_emit_op2(compiler, ((96 + 8)), (2), (0), (2), (0), (0x40), (2));
  sljit_emit_op1(compiler, ((32 + 5)), (1), (0), ((0x80 | (2))), ((sljit_sw)_pcre_ucp_gbtable));
  sljit_emit_op1(compiler, ((32 + 0)), (2), (0), (3), (0));
  sljit_emit_op2(compiler, ((96 + 8)), (3), (0), (0x40), (1), (3), (0));
  sljit_emit_op2(compiler, ((96 + 5) | 0x0200), (0), (0), (1), (0), (3), (0));
  set_label(sljit_emit_jump(compiler, (1)), (label));
  sljit_emit_op1(compiler, ((32 + 0)), ((13)), (0), (4), (0));
  set_label((jump[0]), sljit_emit_label(compiler));
  sljit_emit_op1(compiler, ((32 + 0)), (2), (0), ((0x80 | ((13 + 1)))), ((0 * sizeof(sljit_sw))));
  if (common->mode == JIT_PARTIAL_HARD_COMPILE)
    {
    jump[0] = sljit_emit_cmp(compiler, (2), ((13)), (0), ((13 - 1)), (0));
    check_partial(common, 1);
    set_label((jump[0]), sljit_emit_label(compiler));
    }
  return cc;
  case OP_CHAR:
  case OP_CHARI:
  length = 1;
  if (common->utf && ((*cc) >= 0xc0)) length += (_pcre_utf8_table4[(*cc) & 0x3f]);
  if (common->mode == JIT_COMPILE && check_str_ptr
      && (type == OP_CHAR || !char_has_othercase(common, cc) || char_get_othercase_bit(common, cc) != 0))
    {
    sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((length)));
    add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (4), ((13)), (0), ((13 - 1)), (0)));
    context.length = (length);
    context.sourcereg = -1;
    context.ucharptr = 0;
    return byte_sequence_compare(common, type == OP_CHARI, cc, &context, backtracks);
    }
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  if (common->utf)
    {
    c = *cc; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (cc[1] & 0x3f); else if ((c & 0x10) == 0) c = ((c & 0x0f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); else if ((c & 0x08) == 0) c = ((c & 0x07) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); else if ((c & 0x04) == 0) c = ((c & 0x03) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); else c = ((c & 0x01) << 30) | ((cc[1] & 0x3f) << 24) | ((cc[2] & 0x3f) << 18) | ((cc[3] & 0x3f) << 12) | ((cc[4] & 0x3f) << 6) | (cc[5] & 0x3f); };;
    }
  else
    c = *cc;
  if (type == OP_CHAR || !char_has_othercase(common, cc))
    {
    read_char_range(common, c, c, 0);
    add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (1), (1), (0), (0x40), (c)));
    return cc + length;
    }
  oc = char_othercase(common, c);
  read_char_range(common, c < oc ? c : oc, c > oc ? c : oc, 0);
  bit = c ^ oc;
  if (is_powerof2(bit))
    {
    sljit_emit_op2(compiler, ((96 + 6)), (1), (0), (1), (0), (0x40), (bit));
    add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (1), (1), (0), (0x40), (c | bit)));
    return cc + length;
    }
  jump[0] = sljit_emit_cmp(compiler, (0), (1), (0), (0x40), (c));
  add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (1), (1), (0), (0x40), (oc)));
  set_label((jump[0]), sljit_emit_label(compiler));
  return cc + length;
  case OP_NOT:
  case OP_NOTI:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  length = 1;
  if (common->utf)
    {
    c = *cc;
    if (c < 128)
      {
      sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | ((13)))), (0));
      if (type == OP_NOT || !char_has_othercase(common, cc))
        add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (0), (1), (0), (0x40), (c)));
      else
        {
        sljit_emit_op2(compiler, ((96 + 6)), (3), (0), (1), (0), (0x40), (0x20));
        add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (0), (3), (0), (0x40), (c | 0x20)));
        }
      sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (0x40), ((1)));
      jump[0] = sljit_emit_cmp(compiler, (2), (1), (0), (0x40), (0xc0));
      sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (1))), ((sljit_sw)_pcre_utf8_table4 - 0xc0));
      sljit_emit_op2(compiler, ((96 + 0)), ((13)), (0), ((13)), (0), (1), (0));
      set_label((jump[0]), sljit_emit_label(compiler));
      return cc + 1;
      }
    else
      {
      c = *cc; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (cc[1] & 0x3f); length++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((cc[1] & 0x3f) << 6) | (cc[2] & 0x3f); length += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((cc[1] & 0x3f) << 12) | ((cc[2] & 0x3f) << 6) | (cc[3] & 0x3f); length += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((cc[1] & 0x3f) << 18) | ((cc[2] & 0x3f) << 12) | ((cc[3] & 0x3f) << 6) | (cc[4] & 0x3f); length += 4; } else { c = ((c & 0x01) << 30) | ((cc[1] & 0x3f) << 24) | ((cc[2] & 0x3f) << 18) | ((cc[3] & 0x3f) << 12) | ((cc[4] & 0x3f) << 6) | (cc[5] & 0x3f); length += 5; } };;
      }
    }
  else
    c = *cc;
  if (type == OP_NOT || !char_has_othercase(common, cc))
    {
    read_char_range(common, c, c, 1);
    add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (0), (1), (0), (0x40), (c)));
    }
  else
    {
    oc = char_othercase(common, c);
    read_char_range(common, c < oc ? c : oc, c > oc ? c : oc, 1);
    bit = c ^ oc;
    if (is_powerof2(bit))
      {
      sljit_emit_op2(compiler, ((96 + 6)), (1), (0), (1), (0), (0x40), (bit));
      add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (0), (1), (0), (0x40), (c | bit)));
      }
    else
      {
      add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (0), (1), (0), (0x40), (c)));
      add_jump(compiler, backtracks, sljit_emit_cmp(compiler, (0), (1), (0), (0x40), (oc)));
      }
    }
  return cc + length;
  case OP_CLASS:
  case OP_NCLASS:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  bit = (common->utf && is_char7_bitset((const sljit_u8 *)cc, type == OP_NCLASS)) ? 127 : 255;
  read_char_range(common, 0, bit, type == OP_NCLASS);
  if (check_class_ranges(common, (const sljit_u8 *)cc, type == OP_NCLASS, 0, backtracks))
    return cc + 32 / sizeof(pcre_uchar);
  jump[0] = NULL;
  if (common->utf)
    {
    jump[0] = sljit_emit_cmp(compiler, (4), (1), (0), (0x40), (bit));
    if (type == OP_CLASS)
      {
      add_jump(compiler, backtracks, jump[0]);
      jump[0] = NULL;
      }
    }
  sljit_emit_op2(compiler, ((96 + 5)), (3), (0), (1), (0), (0x40), (0x7));
  sljit_emit_op2(compiler, ((96 + 9)), (1), (0), (1), (0), (0x40), (3));
  sljit_emit_op1(compiler, ((32 + 1)), (1), (0), ((0x80 | (1))), ((sljit_sw)cc));
  sljit_emit_op2(compiler, ((96 + 8)), (3), (0), (0x40), (1), (3), (0));
  sljit_emit_op2(compiler, ((96 + 5) | 0x0200), (0), (0), (1), (0), (3), (0));
  add_jump(compiler, backtracks, sljit_emit_jump(compiler, (0)));
  if (jump[0] != NULL)
    set_label((jump[0]), sljit_emit_label(compiler));
  return cc + 32 / sizeof(pcre_uchar);
  case OP_XCLASS:
  if (check_str_ptr)
    detect_partial_match(common, backtracks);
  compile_xclass_matchingpath(common, cc + 2, backtracks);
  return cc + (((cc)[0] << 8) | (cc)[(0)+1]) - 1;
  }
do { } while (0);
return cc;
}
