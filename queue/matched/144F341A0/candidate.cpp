// PCRE 8.41 (BSD licence): the library's own text.
// iblis: lang:c
#include <ctype.h>
#include <limits.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
typedef unsigned char pcre_uint8;
typedef unsigned short pcre_uint16;
typedef unsigned int pcre_uint32;
typedef int pcre_int32;
typedef unsigned char pcre_uchar;
typedef struct pcre_callout_block {
  int version;

  int callout_number;
  int *offset_vector;
  const char * subject;
  int subject_length;
  int start_match;
  int current_position;
  int capture_top;
  int capture_last;
  void *callout_data;

  int pattern_position;
  int next_item_length;

  const unsigned char *mark;

} pcre_callout_block;
typedef void *pcre_malloc_t(size_t);
extern pcre_malloc_t *pcre_malloc;   // 0x0000000149CE80D8
// iblis: differs the library's own declaration
typedef void pcre_free_t(void *);
extern pcre_free_t *pcre_free;   // 0x0000000149CE80E0
// iblis: differs the library's own declaration
typedef int pcre_callout_t(pcre_callout_block *);
extern pcre_callout_t *pcre_callout;   // 0x000000014B89BA20
// iblis: differs the library's own declaration
enum {
  ucp_C,
  ucp_L,
  ucp_M,
  ucp_N,
  ucp_P,
  ucp_S,
  ucp_Z
};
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
typedef struct recursion_info {
  struct recursion_info *prevrec;
  unsigned int group_num;
  int *offset_save;
  int saved_max;
  int saved_capture_last;
  const pcre_uchar * subject_position;
} recursion_info;
typedef struct eptrblock {
  struct eptrblock *epb_prev;
  const pcre_uchar * epb_saved_eptr;
} eptrblock;
typedef struct match_data {
  unsigned long int match_call_count;
  unsigned long int match_limit;
  unsigned long int match_limit_recursion;
  int *offset_vector;
  int offset_end;
  int offset_max;
  int nltype;
  int nllen;
  int name_count;
  int name_entry_size;
  unsigned int skip_arg_count;
  unsigned int ignore_skip_arg;
  pcre_uchar *name_table;
  pcre_uchar nl[4];
  const pcre_uint8 *lcc;
  const pcre_uint8 *fcc;
  const pcre_uint8 *ctypes;
  BOOL notbol;
  BOOL noteol;
  BOOL utf;
  BOOL jscript_compat;
  BOOL use_ucp;
  BOOL endonly;
  BOOL notempty;
  BOOL notempty_atstart;
  BOOL hitend;
  BOOL bsr_anycrlf;
  BOOL hasthen;
  const pcre_uchar *start_code;
  const pcre_uchar * start_subject;
  const pcre_uchar * end_subject;
  const pcre_uchar * start_match_ptr;
  const pcre_uchar * end_match_ptr;
  const pcre_uchar * start_used_ptr;
  int partial;
  int end_offset_top;
  pcre_int32 capture_last;
  int start_offset;
  int match_function_type;
  eptrblock *eptrchain;
  int eptrn;
  recursion_info *recursive;
  void *callout_data;
  const pcre_uchar *mark;
  const pcre_uchar *nomatch_mark;
  const pcre_uchar *once_target;



} match_data;
extern const pcre_uint8 _pcre_OP_lengths[];   // 0x000000014935E870
extern BOOL _pcre_is_newline(const pcre_uchar *, int, const pcre_uchar *, int *, BOOL);   // 0x0000000144F645A0
extern unsigned int _pcre_ord2utf(pcre_uint32, pcre_uchar *);   // 0x0000000144F64F50
extern BOOL _pcre_was_newline(const pcre_uchar *, int, const pcre_uchar *, int *, BOOL);   // 0x0000000144F64970
extern BOOL _pcre_xclass(pcre_uint32, const pcre_uchar *, BOOL);   // 0x0000000144F65880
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
extern const pcre_uint32 _pcre_ucp_gentype[];   // 0x000000014935E990
extern const pcre_uint32 _pcre_ucp_gbtable[];   // 0x000000014935EA08
static const char rep_min[] = { 0, 0, 1, 1, 0, 0, 0, 0, 0, 1, 0, };
static const char rep_max[] = { 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, };

static int match_ref(int offset, register const pcre_uchar * eptr, int length, match_data *md,
  BOOL caseless)
{
const pcre_uchar * eptr_start = eptr;
register const pcre_uchar * p = md->start_subject + md->offset_vector[offset];
BOOL utf = md->utf;
if (length < 0) return -1;
if (caseless)
  {
  if (utf)
    {
    const pcre_uchar * endptr = p + length;
    while (p < endptr)
      {
      pcre_uint32 c, d;
      const ucd_record *ur;
      if (eptr >= md->end_subject) return -2;
      c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
      d = *p++; if (d >= 0xc0) { if ((d & 0x20) == 0) d = ((d & 0x1f) << 6) | (*p++ & 0x3f); else if ((d & 0x10) == 0) { d = ((d & 0x0f) << 12) | ((*p & 0x3f) << 6) | (p[1] & 0x3f); p += 2; } else if ((d & 0x08) == 0) { d = ((d & 0x07) << 18) | ((*p & 0x3f) << 12) | ((p[1] & 0x3f) << 6) | (p[2] & 0x3f); p += 3; } else if ((d & 0x04) == 0) { d = ((d & 0x03) << 24) | ((*p & 0x3f) << 18) | ((p[1] & 0x3f) << 12) | ((p[2] & 0x3f) << 6) | (p[3] & 0x3f); p += 4; } else { d = ((d & 0x01) << 30) | ((*p & 0x3f) << 24) | ((p[1] & 0x3f) << 18) | ((p[2] & 0x3f) << 12) | ((p[3] & 0x3f) << 6) | (p[4] & 0x3f); p += 5; } };;
      ur = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(d) / 128] * 128 + (int)(d) % 128]);
      if (c != d && c != d + ur->other_case)
        {
        const pcre_uint32 *pp = _pcre_ucd_caseless_sets + ur->caseset;
        for (;;)
          {
          if (c < *pp) return -1;
          if (c == *pp++) break;
          }
        }
      }
    }
  else
    {
    while (length-- > 0)
      {
      pcre_uint32 cc, cp;
      if (eptr >= md->end_subject) return -2;
      cc = (*(eptr));
      cp = (*(p));
      if (((md->lcc)[cp]) != ((md->lcc)[cc])) return -1;
      p++;
      eptr++;
      }
    }
  }
else
  {
  while (length-- > 0)
    {
    if (eptr >= md->end_subject) return -2;
    if ((*(p)++) != (*(eptr)++)) return -1;
    }
  }
return (int)(eptr - eptr_start);
}

// 0x0000000144F341A0
int match(register const pcre_uchar * eptr, register const pcre_uchar *ecode,
  const pcre_uchar * mstart, int offset_top, match_data *md, eptrblock *eptrb,
  unsigned int rdepth)
{
register int rrc;
register int i;
register pcre_uint32 c;
register BOOL utf;
BOOL minimize, possessive;
BOOL caseless;
int condcode;
const pcre_uchar *charptr;
const pcre_uchar *callpat;
const pcre_uchar *data;
const pcre_uchar *next;
const pcre_uchar * pp;
const pcre_uchar *prev;
const pcre_uchar * saved_eptr;
recursion_info new_recursive;
BOOL cur_is_word;
BOOL condition;
BOOL prev_is_word;
int prop_type;
unsigned int prop_value;
int prop_fail_result;
int oclength;
pcre_uchar occhars[6];
int codelink;
int ctype;
int length;
int max;
int min;
unsigned int number;
int offset;
unsigned int op;
pcre_int32 save_capture_last;
int save_offset1, save_offset2, save_offset3;
int stacksave[30];
eptrblock newptrb;
if (ecode == NULL)
  {
  if (rdepth == 0)
    return match((const pcre_uchar *)&rdepth, NULL, NULL, 0, NULL, NULL, 1);
  else
    {
    int len = (int)((char *)&rdepth - (char *)eptr);
    return (len > 0)? -len : len;
    }
  }
prop_value = 0;
prop_fail_result = 0;
TAIL_RECURSE:
utf = md->utf;
if (md->match_call_count++ >= md->match_limit) return (-8);
if (rdepth >= md->match_limit_recursion) return (-21);
if (md->match_function_type == 2)
  {
  newptrb.epb_saved_eptr = eptr;
  newptrb.epb_prev = eptrb;
  eptrb = &newptrb;
  md->match_function_type = 0;
  }
for (;;)
  {
  minimize = possessive = 0;
  op = *ecode;
  switch(op)
    {
    case OP_MARK:
    md->nomatch_mark = ecode + 2;
    md->mark = NULL;
    rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode] + ecode[1],mstart,offset_top,md,eptrb,rdepth+1)
                  ;
    if ((rrc == 1 || rrc == (-999)) &&
         md->mark == NULL) md->mark = ecode + 2;
    else if (rrc == (-993) &&
        strcmp((char *)(ecode + 2), (char *)(md->start_match_ptr)) == 0)
      {
      md->start_match_ptr = eptr;
      return (-994);
      }
    return rrc;
    case OP_FAIL:
    return 0;
    case OP_COMMIT:
    rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode],mstart,offset_top,md,eptrb,rdepth+1)
                  ;
    if (rrc != 0) return rrc;
    return (-996);
    case OP_PRUNE:
    rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode],mstart,offset_top,md,eptrb,rdepth+1)
                  ;
    if (rrc != 0) return rrc;
    return (-995);
    case OP_PRUNE_ARG:
    md->nomatch_mark = ecode + 2;
    md->mark = NULL;
    rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode] + ecode[1],mstart,offset_top,md,eptrb,rdepth+1)
                  ;
    if ((rrc == 1 || rrc == (-999)) &&
         md->mark == NULL) md->mark = ecode + 2;
    if (rrc != 0) return rrc;
    return (-995);
    case OP_SKIP:
    rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode],mstart,offset_top,md,eptrb,rdepth+1)
                  ;
    if (rrc != 0) return rrc;
    md->start_match_ptr = eptr;
    return (-994);
    case OP_SKIP_ARG:
    md->skip_arg_count++;
    if (md->skip_arg_count <= md->ignore_skip_arg)
      {
      ecode += _pcre_OP_lengths[*ecode] + ecode[1];
      break;
      }
    rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode] + ecode[1],mstart,offset_top,md,eptrb,rdepth+1)
                  ;
    if (rrc != 0) return rrc;
    md->start_match_ptr = ecode + 2;
    return (-993);
    case OP_THEN:
    rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode],mstart,offset_top,md,eptrb,rdepth+1)
                  ;
    if (rrc != 0) return rrc;
    md->start_match_ptr = ecode;
    return (-992);
    case OP_THEN_ARG:
    md->nomatch_mark = ecode + 2;
    md->mark = NULL;
    rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode] + ecode[1],mstart,offset_top,md,eptrb,rdepth+1)
                      ;
    if ((rrc == 1 || rrc == (-999)) &&
         md->mark == NULL) md->mark = ecode + 2;
    if (rrc != 0) return rrc;
    md->start_match_ptr = ecode;
    return (-992);
    case OP_ONCE_NC:
    prev = ecode;
    saved_eptr = eptr;
    data = md->mark;
    do
      {
      rrc = match(eptr,ecode + 1 + 2,mstart,offset_top,md,eptrb,rdepth+1);
      if (rrc == 1)
        {
        mstart = md->start_match_ptr;
        break;
        }
      if (rrc == (-992))
        {
        next = ecode + (((ecode)[1] << 8) | (ecode)[(1)+1]);
        if (md->start_match_ptr < next &&
            (*ecode == OP_ALT || *next == OP_ALT))
          rrc = 0;
        }
      if (rrc != 0) return rrc;
      ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]);
      md->mark = data;
      }
    while (*ecode == OP_ALT);
    if (*ecode != OP_ONCE_NC && *ecode != OP_ALT) return 0;
    do ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]); while (*ecode == OP_ALT);
    offset_top = md->end_offset_top;
    eptr = md->end_match_ptr;
    if (*ecode == OP_KET || eptr == saved_eptr)
      {
      ecode += 1+2;
      break;
      }
    if (*ecode == OP_KETRMIN)
      {
      rrc = match(eptr,ecode + 1 + 2,mstart,offset_top,md,eptrb,rdepth+1);
      if (rrc != 0) return rrc;
      ecode = prev;
      goto TAIL_RECURSE;
      }
    else
      {
      rrc = match(eptr,prev,mstart,offset_top,md,eptrb,rdepth+1);
      if (rrc != 0) return rrc;
      ecode += 1 + 2;
      goto TAIL_RECURSE;
      }
    case OP_CBRA:
    case OP_SCBRA:
    number = (unsigned int)(((ecode)[1+2] << 8) | (ecode)[(1+2)+1]);
    offset = number << 1;
    if (offset < md->offset_max)
      {
      save_offset1 = md->offset_vector[offset];
      save_offset2 = md->offset_vector[offset+1];
      save_offset3 = md->offset_vector[md->offset_end - number];
      save_capture_last = md->capture_last;
      data = md->mark;
      ;
      md->offset_vector[md->offset_end - number] =
        (int)(eptr - md->start_subject);
      for (;;)
        {
        if (op >= OP_SBRA) md->match_function_type = 2;
        rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode],mstart,offset_top,md,eptrb,rdepth+1)
                     ;
        if (rrc == (-997)) break;
        if (rrc == (-992))
          {
          next = ecode + (((ecode)[1] << 8) | (ecode)[(1)+1]);
          if (md->start_match_ptr < next &&
              (*ecode == OP_ALT || *next == OP_ALT))
            rrc = 0;
          }
        if (rrc != 0) return rrc;
        md->capture_last = save_capture_last;
        ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]);
        md->mark = data;
        if (*ecode != OP_ALT) break;
        }
      ;
      md->offset_vector[offset] = save_offset1;
      md->offset_vector[offset+1] = save_offset2;
      md->offset_vector[md->offset_end - number] = save_offset3;
      return rrc;
      }
    ;
    case OP_ONCE:
    case OP_BRA:
    case OP_SBRA:
    ;
    for (;;)
      {
      if (op >= OP_SBRA || op == OP_ONCE)
        md->match_function_type = 2;
      else if (!md->hasthen && ecode[(((ecode)[1] << 8) | (ecode)[(1)+1])] != OP_ALT)
        {
        ecode += _pcre_OP_lengths[*ecode];
        goto TAIL_RECURSE;
        }
      data = md->mark;
      save_capture_last = md->capture_last;
      rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode],mstart,offset_top,md,eptrb,rdepth+1)
            ;
      if (rrc == (-992))
        {
        next = ecode + (((ecode)[1] << 8) | (ecode)[(1)+1]);
        if (md->start_match_ptr < next &&
            (*ecode == OP_ALT || *next == OP_ALT))
          rrc = 0;
        }
      if (rrc != 0)
        {
        if (rrc == (-997))
          {
          const pcre_uchar *scode = ecode;
          if (*scode != OP_ONCE)
            {
            while (*scode == OP_ALT) scode += (((scode)[1] << 8) | (scode)[(1)+1]);
            scode -= (((scode)[1] << 8) | (scode)[(1)+1]);
            }
          if (md->once_target == scode) rrc = 0;
          }
        return rrc;
        }
      ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]);
      md->mark = data;
      if (*ecode != OP_ALT) break;
      md->capture_last = save_capture_last;
      }
    return 0;
    case OP_CBRAPOS:
    case OP_SCBRAPOS:
    cur_is_word = 0;
    POSSESSIVE_CAPTURE:
    number = (unsigned int)(((ecode)[1+2] << 8) | (ecode)[(1+2)+1]);
    offset = number << 1;
    if (offset >= md->offset_max) goto POSSESSIVE_NON_CAPTURE;
    prev_is_word = 0;
    codelink = (int)(ecode - md->start_code);
    save_offset1 = md->offset_vector[offset];
    save_offset2 = md->offset_vector[offset+1];
    save_offset3 = md->offset_vector[md->offset_end - number];
    save_capture_last = md->capture_last;
    ;
    for (;;)
      {
      md->offset_vector[md->offset_end - number] =
        (int)(eptr - md->start_subject);
      if (op >= OP_SBRA) md->match_function_type = 2;
      rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode],mstart,offset_top,md,eptrb,rdepth+1)
                    ;
      if (rrc == (-998))
        {
        offset_top = md->end_offset_top;
        ecode = md->start_code + codelink;
        save_capture_last = md->capture_last;
        prev_is_word = 1;
        mstart = md->start_match_ptr;
        if (eptr == md->end_match_ptr)
          {
          do ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]); while (*ecode == OP_ALT);
          break;
          }
        eptr = md->end_match_ptr;
        continue;
        }
      if (rrc == (-992))
        {
        next = ecode + (((ecode)[1] << 8) | (ecode)[(1)+1]);
        if (md->start_match_ptr < next &&
            (*ecode == OP_ALT || *next == OP_ALT))
          rrc = 0;
        }
      if (rrc != 0) return rrc;
      md->capture_last = save_capture_last;
      ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]);
      if (*ecode != OP_ALT) break;
      }
    if (!prev_is_word)
      {
      md->offset_vector[offset] = save_offset1;
      md->offset_vector[offset+1] = save_offset2;
      md->offset_vector[md->offset_end - number] = save_offset3;
      }
    if (cur_is_word || prev_is_word)
      {
      ecode += 1 + 2;
      break;
      }
    return 0;
    case OP_BRAPOS:
    case OP_SBRAPOS:
    cur_is_word = 0;
    POSSESSIVE_NON_CAPTURE:
    prev_is_word = 0;
    codelink = (int)(ecode - md->start_code);
    save_capture_last = md->capture_last;
    for (;;)
      {
      if (op >= OP_SBRA) md->match_function_type = 2;
      rrc = match(eptr,ecode + _pcre_OP_lengths[*ecode],mstart,offset_top,md,eptrb,rdepth+1)
                    ;
      if (rrc == (-998))
        {
        offset_top = md->end_offset_top;
        ecode = md->start_code + codelink;
        prev_is_word = 1;
        mstart = md->start_match_ptr;
        if (eptr == md->end_match_ptr)
          {
          do ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]); while (*ecode == OP_ALT);
          break;
          }
        eptr = md->end_match_ptr;
        continue;
        }
      if (rrc == (-992))
        {
        next = ecode + (((ecode)[1] << 8) | (ecode)[(1)+1]);
        if (md->start_match_ptr < next &&
            (*ecode == OP_ALT || *next == OP_ALT))
          rrc = 0;
        }
      if (rrc != 0) return rrc;
      ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]);
      if (*ecode != OP_ALT) break;
      md->capture_last = save_capture_last;
      }
    if (prev_is_word || cur_is_word)
      {
      ecode += 1 + 2;
      break;
      }
    return 0;
    case OP_COND:
    case OP_SCOND:
    codelink = (((ecode)[1] << 8) | (ecode)[(1)+1]);
    ecode += 1 + 2;
    if (*ecode == OP_CALLOUT)
      {
      if (pcre_callout != NULL)
        {
        pcre_callout_block cb;
        cb.version = 2;
        cb.callout_number = ecode[1];
        cb.offset_vector = md->offset_vector;
        cb.subject = (const char *)md->start_subject;
        cb.subject_length = (int)(md->end_subject - md->start_subject);
        cb.start_match = (int)(mstart - md->start_subject);
        cb.current_position = (int)(eptr - md->start_subject);
        cb.pattern_position = (((ecode)[2] << 8) | (ecode)[(2)+1]);
        cb.next_item_length = (((ecode)[2 + 2] << 8) | (ecode)[(2 + 2)+1]);
        cb.capture_top = offset_top/2;
        cb.capture_last = md->capture_last & 0x0000ffff;
        if (cb.capture_last == 0) cb.capture_last = -1;
        cb.callout_data = md->callout_data;
        cb.mark = md->nomatch_mark;
        if ((rrc = (*pcre_callout)(&cb)) > 0) return 0;
        if (rrc < 0) return rrc;
        }
      ecode += _pcre_OP_lengths[OP_CALLOUT];
      codelink -= _pcre_OP_lengths[OP_CALLOUT];
      }
    condition = 0;
    switch(condcode = *ecode)
      {
      case OP_RREF:
      if (md->recursive != NULL)
        {
        unsigned int recno = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
        condition = (recno == 0xffff || recno == md->recursive->group_num);
        }
      break;
      case OP_DNRREF:
      if (md->recursive != NULL)
        {
        int count = (unsigned int)(((ecode)[1 + 2] << 8) | (ecode)[(1 + 2)+1]);
        pcre_uchar *slot = md->name_table + (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]) * md->name_entry_size;
        while (count-- > 0)
          {
          unsigned int recno = (unsigned int)(((slot)[0] << 8) | (slot)[(0)+1]);
          condition = recno == md->recursive->group_num;
          if (condition) break;
          slot += md->name_entry_size;
          }
        }
      break;
      case OP_CREF:
      offset = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]) << 1;
      condition = offset < offset_top && md->offset_vector[offset] >= 0;
      break;
      case OP_DNCREF:
        {
        int count = (unsigned int)(((ecode)[1 + 2] << 8) | (ecode)[(1 + 2)+1]);
        pcre_uchar *slot = md->name_table + (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]) * md->name_entry_size;
        while (count-- > 0)
          {
          offset = (unsigned int)(((slot)[0] << 8) | (slot)[(0)+1]) << 1;
          condition = offset < offset_top && md->offset_vector[offset] >= 0;
          if (condition) break;
          slot += md->name_entry_size;
          }
        }
      break;
      case OP_DEF:
      case OP_FAIL:
      break;
      default:
      md->match_function_type = 1;
      rrc = match(eptr,ecode,mstart,offset_top,md,NULL,rdepth+1);
      if (rrc == 1)
        {
        if (md->end_offset_top > offset_top)
          offset_top = md->end_offset_top;
        condition = 1;
        if (*ecode == OP_BRAZERO) ecode++;
        ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]);
        while (*ecode == OP_ALT) ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]);
        ecode += 1 + 2 - _pcre_OP_lengths[condcode];
        }
      else if (rrc != 0 && rrc != (-992))
        {
        return rrc;
        }
      break;
      }
    ecode += condition? _pcre_OP_lengths[condcode] : codelink;
    if (condition || ecode[-(1+2)] == OP_ALT)
      {
      if (op != OP_SCOND)
        {
        goto TAIL_RECURSE;
        }
      md->match_function_type = 2;
      rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
      return rrc;
      }
    else
      {
      }
    break;
    case OP_CLOSE:
    number = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
    offset = number << 1;
    md->capture_last = (md->capture_last & 0xffff0000) | number;
    if (offset >= md->offset_max) md->capture_last |= 0x00010000; else
      {
      md->offset_vector[offset] =
        md->offset_vector[md->offset_end - number];
      md->offset_vector[offset+1] = (int)(eptr - md->start_subject);
      if (offset >= offset_top)
        {
        register int *iptr = md->offset_vector + offset_top;
        register int *iend = md->offset_vector + offset;
        while (iptr < iend) *iptr++ = -1;
        offset_top = offset + 2;
        }
      }
    ecode += 1 + 2;
    break;
    case OP_END:
    case OP_ACCEPT:
    case OP_ASSERT_ACCEPT:
    if (eptr == mstart && op != OP_ASSERT_ACCEPT &&
         md->recursive == NULL &&
         (md->notempty ||
           (md->notempty_atstart &&
             mstart == md->start_subject + md->start_offset)))
      return 0;
    md->end_match_ptr = eptr;
    md->end_offset_top = offset_top;
    md->start_match_ptr = mstart;
    rrc = (op == OP_END)? 1 : (-999);
    return rrc;
    case OP_ASSERT:
    case OP_ASSERTBACK:
    data = md->mark;
    if (md->match_function_type == 1)
      {
      condition = 1;
      md->match_function_type = 0;
      }
    else condition = 0;
    do
      {
      rrc = match(eptr,ecode + 1 + 2,mstart,offset_top,md,NULL,rdepth+1);
      if (rrc == 1 || rrc == (-999))
        {
        mstart = md->start_match_ptr;
        break;
        }
      md->mark = data;
      if (rrc == (-992))
        {
        next = ecode + (((ecode)[1] << 8) | (ecode)[(1)+1]);
        if (md->start_match_ptr < next &&
            (*ecode == OP_ALT || *next == OP_ALT))
          rrc = 0;
        }
      if (rrc != 0) return rrc;
      ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]);
      }
    while (*ecode == OP_ALT);
    if (*ecode == OP_KET) return 0;
    if (condition) return 1;
    do ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]); while (*ecode == OP_ALT);
    ecode += 1 + 2;
    offset_top = md->end_offset_top;
    continue;
    case OP_ASSERT_NOT:
    case OP_ASSERTBACK_NOT:
    data = md->mark;
    if (md->match_function_type == 1)
      {
      condition = 1;
      md->match_function_type = 0;
      }
    else condition = 0;
    do
      {
      rrc = match(eptr,ecode + 1 + 2,mstart,offset_top,md,NULL,rdepth+1);
      md->mark = data;
      switch(rrc)
        {
        case 1:
        case (-999):
        return 0;
        case 0:
        break;
        case (-992):
        next = ecode + (((ecode)[1] << 8) | (ecode)[(1)+1]);
        if (md->start_match_ptr < next &&
            (*ecode == OP_ALT || *next == OP_ALT))
          {
          rrc = 0;
          break;
          }
        case (-996):
        case (-994):
        case (-993):
        case (-995):
        do ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]); while (*ecode == OP_ALT);
        goto NEG_ASSERT_TRUE;
        default:
        return rrc;
        }
      ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]);
      }
    while (*ecode == OP_ALT);
    NEG_ASSERT_TRUE:
    if (condition) return 1;
    ecode += 1 + 2;
    continue;
    case OP_REVERSE:
    if (utf)
      {
      i = (((ecode)[1] << 8) | (ecode)[(1)+1]);
      while (i-- > 0)
        {
        eptr--;
        if (eptr < md->start_subject) return 0;
        while((*eptr & 0xc0) == 0x80) eptr--;
        }
      }
    else
      {
      eptr -= (((ecode)[1] << 8) | (ecode)[(1)+1]);
      if (eptr < md->start_subject) return 0;
      }
    if (eptr < md->start_used_ptr) md->start_used_ptr = eptr;
    ecode += 1 + 2;
    break;
    case OP_CALLOUT:
    if (pcre_callout != NULL)
      {
      pcre_callout_block cb;
      cb.version = 2;
      cb.callout_number = ecode[1];
      cb.offset_vector = md->offset_vector;
      cb.subject = (const char *)md->start_subject;
      cb.subject_length = (int)(md->end_subject - md->start_subject);
      cb.start_match = (int)(mstart - md->start_subject);
      cb.current_position = (int)(eptr - md->start_subject);
      cb.pattern_position = (((ecode)[2] << 8) | (ecode)[(2)+1]);
      cb.next_item_length = (((ecode)[2 + 2] << 8) | (ecode)[(2 + 2)+1]);
      cb.capture_top = offset_top/2;
      cb.capture_last = md->capture_last & 0x0000ffff;
      if (cb.capture_last == 0) cb.capture_last = -1;
      cb.callout_data = md->callout_data;
      cb.mark = md->nomatch_mark;
      if ((rrc = (*pcre_callout)(&cb)) > 0) return 0;
      if (rrc < 0) return rrc;
      }
    ecode += 2 + 2*2;
    break;
    case OP_RECURSE:
      {
      recursion_info *ri;
      unsigned int recno;
      callpat = md->start_code + (((ecode)[1] << 8) | (ecode)[(1)+1]);
      recno = (callpat == md->start_code)? 0 :
        (unsigned int)(((callpat)[1 + 2] << 8) | (callpat)[(1 + 2)+1]);
      for (ri = md->recursive; ri != NULL; ri = ri->prevrec)
        if (recno == ri->group_num && eptr == ri->subject_position)
          return (-26);
      new_recursive.group_num = recno;
      new_recursive.saved_capture_last = md->capture_last;
      new_recursive.subject_position = eptr;
      new_recursive.prevrec = md->recursive;
      md->recursive = &new_recursive;
      ecode += 1 + 2;
      new_recursive.saved_max = md->offset_end;
      if (new_recursive.saved_max <= 30)
        new_recursive.offset_save = stacksave;
      else
        {
        new_recursive.offset_save =
          (int *)(pcre_malloc)(new_recursive.saved_max * sizeof(int));
        if (new_recursive.offset_save == NULL) return (-6);
        }
      memcpy(new_recursive.offset_save, md->offset_vector,
            new_recursive.saved_max * sizeof(int));
      ;
      condition = (*callpat >= OP_SBRA);
      do
        {
        if (condition) md->match_function_type = 2;
        rrc = match(eptr,callpat + _pcre_OP_lengths[*callpat],mstart,offset_top,md,eptrb,rdepth+1)
                         ;
        memcpy(md->offset_vector, new_recursive.offset_save,
            new_recursive.saved_max * sizeof(int));
        md->capture_last = new_recursive.saved_capture_last;
        md->recursive = new_recursive.prevrec;
        if (rrc == 1 || rrc == (-999))
          {
          ;
          if (new_recursive.offset_save != stacksave)
            (pcre_free)(new_recursive.offset_save);
          eptr = md->end_match_ptr;
          mstart = md->start_match_ptr;
          goto RECURSION_MATCHED;
          }
        if (rrc >= (-996) && rrc <= (-992))
          {
          if (new_recursive.offset_save != stacksave)
            (pcre_free)(new_recursive.offset_save);
          return 0;
          }
        if (rrc != 0)
          {
          ;
          if (new_recursive.offset_save != stacksave)
            (pcre_free)(new_recursive.offset_save);
          return rrc;
          }
        md->recursive = &new_recursive;
        callpat += (((callpat)[1] << 8) | (callpat)[(1)+1]);
        }
      while (*callpat == OP_ALT);
      ;
      md->recursive = new_recursive.prevrec;
      if (new_recursive.offset_save != stacksave)
        (pcre_free)(new_recursive.offset_save);
      return 0;
      }
    RECURSION_MATCHED:
    break;
    case OP_ALT:
    do ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]); while (*ecode == OP_ALT);
    break;
    case OP_BRAZERO:
    next = ecode + 1;
    rrc = match(eptr,next,mstart,offset_top,md,eptrb,rdepth+1);
    if (rrc != 0) return rrc;
    do next += (((next)[1] << 8) | (next)[(1)+1]); while (*next == OP_ALT);
    ecode = next + 1 + 2;
    break;
    case OP_BRAMINZERO:
    next = ecode + 1;
    do next += (((next)[1] << 8) | (next)[(1)+1]); while (*next == OP_ALT);
    rrc = match(eptr,next + 1+2,mstart,offset_top,md,eptrb,rdepth+1);
    if (rrc != 0) return rrc;
    ecode++;
    break;
    case OP_SKIPZERO:
    next = ecode+1;
    do next += (((next)[1] << 8) | (next)[(1)+1]); while (*next == OP_ALT);
    ecode = next + 1 + 2;
    break;
    case OP_BRAPOSZERO:
    op = *(++ecode);
    cur_is_word = 1;
    if (op == OP_CBRAPOS || op == OP_SCBRAPOS) goto POSSESSIVE_CAPTURE;
      goto POSSESSIVE_NON_CAPTURE;
    case OP_KET:
    case OP_KETRMIN:
    case OP_KETRMAX:
    case OP_KETRPOS:
    prev = ecode - (((ecode)[1] << 8) | (ecode)[(1)+1]);
    if (*prev >= OP_SBRA || *prev == OP_ONCE)
      {
      saved_eptr = eptrb->epb_saved_eptr;
      eptrb = eptrb->epb_prev;
      }
    else saved_eptr = NULL;
    if ((*prev >= OP_ASSERT && *prev <= OP_ASSERTBACK_NOT) ||
         *prev == OP_ONCE_NC)
      {
      md->end_match_ptr = eptr;
      md->end_offset_top = offset_top;
      md->start_match_ptr = mstart;
      return 1;
      }
    if (*prev == OP_CBRA || *prev == OP_SCBRA ||
        *prev == OP_CBRAPOS || *prev == OP_SCBRAPOS)
      {
      number = (unsigned int)(((prev)[1+2] << 8) | (prev)[(1+2)+1]);
      offset = number << 1;
      if (md->recursive != NULL && md->recursive->group_num == number)
        {
        md->end_match_ptr = eptr;
        md->start_match_ptr = mstart;
        return 1;
        }
      md->capture_last = (md->capture_last & 0xffff0000) | number;
      if (offset >= md->offset_max) md->capture_last |= 0x00010000; else
        {
        if (offset > offset_top)
          {
          register int *iptr = md->offset_vector + offset_top;
          register int *iend = md->offset_vector + offset;
          while (iptr < iend) *iptr++ = -1;
          }
        md->offset_vector[offset] =
          md->offset_vector[md->offset_end - number];
        md->offset_vector[offset+1] = (int)(eptr - md->start_subject);
        if (offset_top <= offset) offset_top = offset + 2;
        }
      }
    if (*ecode == OP_KETRPOS)
      {
      md->start_match_ptr = mstart;
      md->end_match_ptr = eptr;
      md->end_offset_top = offset_top;
      return (-998);
      }
    if (*ecode == OP_KET || eptr == saved_eptr)
      {
      if (*prev == OP_ONCE)
        {
        rrc = match(eptr,ecode + 1 + 2,mstart,offset_top,md,eptrb,rdepth+1);
        if (rrc != 0) return rrc;
        md->once_target = prev;
        return (-997);
        }
      ecode += 1 + 2;
      break;
      }
    if (*ecode == OP_KETRMIN)
      {
      rrc = match(eptr,ecode + 1 + 2,mstart,offset_top,md,eptrb,rdepth+1);
      if (rrc != 0) return rrc;
      if (*prev == OP_ONCE)
        {
        rrc = match(eptr,prev,mstart,offset_top,md,eptrb,rdepth+1);
        if (rrc != 0) return rrc;
        md->once_target = prev;
        return (-997);
        }
      if (*prev >= OP_SBRA)
        {
        rrc = match(eptr,prev,mstart,offset_top,md,eptrb,rdepth+1);
        return rrc;
        }
      ecode = prev;
      goto TAIL_RECURSE;
      }
    else
      {
      rrc = match(eptr,prev,mstart,offset_top,md,eptrb,rdepth+1);
      if (rrc == (-997) && md->once_target == prev) rrc = 0;
      if (rrc != 0) return rrc;
      if (*prev == OP_ONCE)
        {
        rrc = match(eptr,ecode + 1 + 2,mstart,offset_top,md,eptrb,rdepth+1);
        if (rrc != 0) return rrc;
        md->once_target = prev;
        return (-997);
        }
      ecode += 1 + 2;
      goto TAIL_RECURSE;
      }
    case OP_CIRC:
    if (md->notbol && eptr == md->start_subject) return 0;
    case OP_SOD:
    if (eptr != md->start_subject) return 0;
    ecode++;
    break;
    case OP_CIRCM:
    if (md->notbol && eptr == md->start_subject) return 0;
    if (eptr != md->start_subject &&
        (eptr == md->end_subject || !((md->nltype != 0)? ((eptr) > md->start_subject && _pcre_was_newline((eptr), md->nltype, md->start_subject, &(md->nllen), utf)) : ((eptr) >= md->start_subject + md->nllen && (*(eptr - md->nllen)) == md->nl[0] && (md->nllen == 1 || (*(eptr - md->nllen + 1)) == md->nl[1]) ) )))
      return 0;
    ecode++;
    break;
    case OP_SOM:
    if (eptr != md->start_subject + md->start_offset) return 0;
    ecode++;
    break;
    case OP_SET_SOM:
    mstart = eptr;
    ecode++;
    break;
    case OP_DOLLM:
    if (eptr < md->end_subject)
      {
      if (!((md->nltype != 0)? ((eptr) < md->end_subject && _pcre_is_newline((eptr), md->nltype, md->end_subject, &(md->nllen), utf)) : ((eptr) <= md->end_subject - md->nllen && (*(eptr)) == md->nl[0] && (md->nllen == 1 || (*(eptr+1)) == md->nl[1]) ) ))
        {
        if (md->partial != 0 &&
            eptr + 1 >= md->end_subject &&
            md->nltype == 0 &&
            md->nllen == 2 &&
            (*(eptr)) == md->nl[0])
          {
          md->hitend = 1;
          if (md->partial > 1) return (-12);
          }
        return 0;
        }
      }
    else
      {
      if (md->noteol) return 0;
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      }
    ecode++;
    break;
    case OP_DOLL:
    if (md->noteol) return 0;
    if (!md->endonly) goto ASSERT_NL_OR_EOS;
    case OP_EOD:
    if (eptr < md->end_subject) return 0;
    if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
    ecode++;
    break;
    case OP_EODN:
    ASSERT_NL_OR_EOS:
    if (eptr < md->end_subject &&
        (!((md->nltype != 0)? ((eptr) < md->end_subject && _pcre_is_newline((eptr), md->nltype, md->end_subject, &(md->nllen), utf)) : ((eptr) <= md->end_subject - md->nllen && (*(eptr)) == md->nl[0] && (md->nllen == 1 || (*(eptr+1)) == md->nl[1]) ) ) || eptr != md->end_subject - md->nllen))
      {
      if (md->partial != 0 &&
          eptr + 1 >= md->end_subject &&
          md->nltype == 0 &&
          md->nllen == 2 &&
          (*(eptr)) == md->nl[0])
        {
        md->hitend = 1;
        if (md->partial > 1) return (-12);
        }
      return 0;
      }
    if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
    ecode++;
    break;
    case OP_NOT_WORD_BOUNDARY:
    case OP_WORD_BOUNDARY:
      {
      if (utf)
        {
        if (eptr == md->start_subject) prev_is_word = 0; else
          {
          const pcre_uchar * lastptr = eptr - 1;
          while((*lastptr & 0xc0) == 0x80) lastptr--;
          if (lastptr < md->start_used_ptr) md->start_used_ptr = lastptr;
          c = *lastptr; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (lastptr[1] & 0x3f); else if ((c & 0x10) == 0) c = ((c & 0x0f) << 12) | ((lastptr[1] & 0x3f) << 6) | (lastptr[2] & 0x3f); else if ((c & 0x08) == 0) c = ((c & 0x07) << 18) | ((lastptr[1] & 0x3f) << 12) | ((lastptr[2] & 0x3f) << 6) | (lastptr[3] & 0x3f); else if ((c & 0x04) == 0) c = ((c & 0x03) << 24) | ((lastptr[1] & 0x3f) << 18) | ((lastptr[2] & 0x3f) << 12) | ((lastptr[3] & 0x3f) << 6) | (lastptr[4] & 0x3f); else c = ((c & 0x01) << 30) | ((lastptr[1] & 0x3f) << 24) | ((lastptr[2] & 0x3f) << 18) | ((lastptr[3] & 0x3f) << 12) | ((lastptr[4] & 0x3f) << 6) | (lastptr[5] & 0x3f); };;
          if (md->use_ucp)
            {
            if (c == '_') prev_is_word = 1; else
              {
              int cat = _pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype];
              prev_is_word = (cat == ucp_L || cat == ucp_N);
              }
            }
          else
          prev_is_word = c < 256 && (md->ctypes[c] & 0x10) != 0;
          }
        if (eptr >= md->end_subject)
          {
          if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          cur_is_word = 0;
          }
        else
          {
          c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); else if ((c & 0x10) == 0) c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); else if ((c & 0x08) == 0) c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); else if ((c & 0x04) == 0) c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); else c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); };;
          if (md->use_ucp)
            {
            if (c == '_') cur_is_word = 1; else
              {
              int cat = _pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype];
              cur_is_word = (cat == ucp_L || cat == ucp_N);
              }
            }
          else
          cur_is_word = c < 256 && (md->ctypes[c] & 0x10) != 0;
          }
        }
      else
        {
        if (eptr == md->start_subject) prev_is_word = 0; else
          {
          if (eptr <= md->start_used_ptr) md->start_used_ptr = eptr - 1;
          if (md->use_ucp)
            {
            c = eptr[-1];
            if (c == '_') prev_is_word = 1; else
              {
              int cat = _pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype];
              prev_is_word = (cat == ucp_L || cat == ucp_N);
              }
            }
          else
          prev_is_word = 1
            && ((md->ctypes[eptr[-1]] & 0x10) != 0);
          }
        if (eptr >= md->end_subject)
          {
          if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          cur_is_word = 0;
          }
        else
        if (md->use_ucp)
          {
          c = *eptr;
          if (c == '_') cur_is_word = 1; else
            {
            int cat = _pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype];
            cur_is_word = (cat == ucp_L || cat == ucp_N);
            }
          }
        else
        cur_is_word = 1
          && ((md->ctypes[*eptr] & 0x10) != 0);
        }
      if ((*ecode++ == OP_WORD_BOUNDARY)?
           cur_is_word == prev_is_word : cur_is_word != prev_is_word)
        return 0;
      }
    break;
    case OP_ANY:
    if (((md->nltype != 0)? ((eptr) < md->end_subject && _pcre_is_newline((eptr), md->nltype, md->end_subject, &(md->nllen), utf)) : ((eptr) <= md->end_subject - md->nllen && (*(eptr)) == md->nl[0] && (md->nllen == 1 || (*(eptr+1)) == md->nl[1]) ) )) return 0;
    if (md->partial != 0 &&
        eptr + 1 >= md->end_subject &&
        md->nltype == 0 &&
        md->nllen == 2 &&
        (*(eptr)) == md->nl[0])
      {
      md->hitend = 1;
      if (md->partial > 1) return (-12);
      }
    case OP_ALLANY:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    eptr++;
    if (utf) while((eptr < md->end_subject) && ((*eptr) & 0xc0) == 0x80) eptr++;
    ecode++;
    break;
    case OP_ANYBYTE:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    eptr++;
    ecode++;
    break;
    case OP_NOT_DIGIT:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    if (
       c < 256 &&
       (md->ctypes[c] & 0x04) != 0
       )
      return 0;
    ecode++;
    break;
    case OP_DIGIT:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    if (
       c > 255 ||
       (md->ctypes[c] & 0x04) == 0
       )
      return 0;
    ecode++;
    break;
    case OP_NOT_WHITESPACE:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    if (
       c < 256 &&
       (md->ctypes[c] & 0x01) != 0
       )
      return 0;
    ecode++;
    break;
    case OP_WHITESPACE:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    if (
       c > 255 ||
       (md->ctypes[c] & 0x01) == 0
       )
      return 0;
    ecode++;
    break;
    case OP_NOT_WORDCHAR:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    if (
       c < 256 &&
       (md->ctypes[c] & 0x10) != 0
       )
      return 0;
    ecode++;
    break;
    case OP_WORDCHAR:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    if (
       c > 255 ||
       (md->ctypes[c] & 0x10) == 0
       )
      return 0;
    ecode++;
    break;
    case OP_ANYNL:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    switch(c)
      {
      default: return 0;
      case '\015':
      if (eptr >= md->end_subject)
        {
        if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
        }
      else if ((*(eptr)) == '\012') eptr++;
      break;
      case '\012':
      break;
      case '\013':
      case '\014':
      case ((unsigned char)'\x85'):
      case 0x2028:
      case 0x2029:
      if (md->bsr_anycrlf) return 0;
      break;
      }
    ecode++;
    break;
    case OP_NOT_HSPACE:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    switch(c)
      {
      case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000: return 0;
      default: break;
      }
    ecode++;
    break;
    case OP_HSPACE:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    switch(c)
      {
      case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000: break;
      default: return 0;
      }
    ecode++;
    break;
    case OP_NOT_VSPACE:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    switch(c)
      {
      case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029: return 0;
      default: break;
      }
    ecode++;
    break;
    case OP_VSPACE:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
    switch(c)
      {
      case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029: break;
      default: return 0;
      }
    ecode++;
    break;
    case OP_PROP:
    case OP_NOTPROP:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
      {
      const pcre_uint32 *cp;
      const ucd_record *prop = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128]);
      switch(ecode[1])
        {
        case 0:
        if (op == OP_NOTPROP) return 0;
        break;
        case 1:
        if ((prop->chartype == ucp_Lu ||
             prop->chartype == ucp_Ll ||
             prop->chartype == ucp_Lt) == (op == OP_NOTPROP))
          return 0;
        break;
        case 2:
        if ((ecode[2] != _pcre_ucp_gentype[prop->chartype]) == (op == OP_PROP))
          return 0;
        break;
        case 3:
        if ((ecode[2] != prop->chartype) == (op == OP_PROP))
          return 0;
        break;
        case 4:
        if ((ecode[2] != prop->script) == (op == OP_PROP))
          return 0;
        break;
        case 5:
        if ((_pcre_ucp_gentype[prop->chartype] == ucp_L ||
             _pcre_ucp_gentype[prop->chartype] == ucp_N) == (op == OP_NOTPROP))
          return 0;
        break;
        case 6:
        case 7:
        switch(c)
          {
          case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000:
          case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029:
          if (op == OP_NOTPROP) return 0;
          break;
          default:
          if ((_pcre_ucp_gentype[prop->chartype] == ucp_Z) ==
            (op == OP_NOTPROP)) return 0;
          break;
          }
        break;
        case 8:
        if ((_pcre_ucp_gentype[prop->chartype] == ucp_L ||
             _pcre_ucp_gentype[prop->chartype] == ucp_N ||
             c == '\137') == (op == OP_NOTPROP))
          return 0;
        break;
        case 9:
        cp = _pcre_ucd_caseless_sets + ecode[2];
        for (;;)
          {
          if (c < *cp)
            { if (op == OP_PROP) { return 0; } else break; }
          if (c == *cp++)
            { if (op == OP_PROP) break; else { return 0; } }
          }
        break;
        case 10:
        if ((c == '\044' || c == '\100' ||
             c == '\140' || (c >= 0xa0 && c <= 0xd7ff) ||
             c >= 0xe000) == (op == OP_NOTPROP))
          return 0;
        break;
        default:
        return (-14);
        }
      ecode += 3;
      }
    break;
    case OP_EXTUNI:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    else
      {
      int lgb, rgb;
      c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
      lgb = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->gbprop;
      while (eptr < md->end_subject)
        {
        int len = 1;
        if (!utf) c = *eptr; else { c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };; }
        rgb = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->gbprop;
        if ((_pcre_ucp_gbtable[lgb] & (1 << rgb)) == 0) break;
        lgb = rgb;
        eptr += len;
        }
      }
    if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
    ecode++;
    break;
    case OP_DNREF:
    case OP_DNREFI:
    caseless = op == OP_DNREFI;
      {
      int count = (unsigned int)(((ecode)[1+2] << 8) | (ecode)[(1+2)+1]);
      pcre_uchar *slot = md->name_table + (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]) * md->name_entry_size;
      ecode += 1 + 2*2;
      length = (md->jscript_compat)? 0 : -1;
      offset = 0;
      while (count-- > 0)
        {
        offset = (unsigned int)(((slot)[0] << 8) | (slot)[(0)+1]) << 1;
        if (offset < offset_top && md->offset_vector[offset] >= 0)
          {
          length = md->offset_vector[offset+1] - md->offset_vector[offset];
          break;
          }
        slot += md->name_entry_size;
        }
      }
    goto REF_REPEAT;
    case OP_REF:
    case OP_REFI:
    caseless = op == OP_REFI;
    offset = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]) << 1;
    ecode += 1 + 2;
    if (offset >= offset_top || md->offset_vector[offset] < 0)
      length = (md->jscript_compat)? 0 : -1;
    else
      length = md->offset_vector[offset+1] - md->offset_vector[offset];
    REF_REPEAT:
    switch (*ecode)
      {
      case OP_CRSTAR:
      case OP_CRMINSTAR:
      case OP_CRPLUS:
      case OP_CRMINPLUS:
      case OP_CRQUERY:
      case OP_CRMINQUERY:
      c = *ecode++ - OP_CRSTAR;
      minimize = (c & 1) != 0;
      min = rep_min[c];
      max = rep_max[c];
      if (max == 0) max = 2147483647;
      break;
      case OP_CRRANGE:
      case OP_CRMINRANGE:
      minimize = (*ecode == OP_CRMINRANGE);
      min = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
      max = (unsigned int)(((ecode)[1 + 2] << 8) | (ecode)[(1 + 2)+1]);
      if (max == 0) max = 2147483647;
      ecode += 1 + 2 * 2;
      break;
      default:
      if ((length = match_ref(offset, eptr, length, md, caseless)) < 0)
        {
        if (length == -2) eptr = md->end_subject;
        if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
        return 0;
        }
      eptr += length;
      continue;
      }
    if (length == 0) continue;
    if (length < 0 && min == 0) continue;
    for (i = 1; i <= min; i++)
      {
      int slength;
      if ((slength = match_ref(offset, eptr, length, md, caseless)) < 0)
        {
        if (slength == -2) eptr = md->end_subject;
        if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
        return 0;
        }
      eptr += slength;
      }
    if (min == max) continue;
    if (minimize)
      {
      for (i = min;; i++)
        {
        int slength;
        rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
        if (rrc != 0) return rrc;
        if (i >= max) return 0;
        if ((slength = match_ref(offset, eptr, length, md, caseless)) < 0)
          {
          if (slength == -2) eptr = md->end_subject;
          if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          return 0;
          }
        eptr += slength;
        }
      }
    else
      {
      pp = eptr;
      for (i = min; i < max; i++)
        {
        int slength;
        if ((slength = match_ref(offset, eptr, length, md, caseless)) < 0)
          {
          if (slength == -2 && md->partial != 0 &&
              md->end_subject > md->start_used_ptr)
            {
            md->hitend = 1;
            if (md->partial > 1) return (-12);
            }
          break;
          }
        eptr += slength;
        }
      while (eptr >= pp)
        {
        rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
        if (rrc != 0) return rrc;
        eptr -= length;
        }
      return 0;
      }
    case OP_NCLASS:
    case OP_CLASS:
      {
      data = ecode + 1;
      ecode += 1 + (32 / sizeof(pcre_uchar));
      switch (*ecode)
        {
        case OP_CRSTAR:
        case OP_CRMINSTAR:
        case OP_CRPLUS:
        case OP_CRMINPLUS:
        case OP_CRQUERY:
        case OP_CRMINQUERY:
        case OP_CRPOSSTAR:
        case OP_CRPOSPLUS:
        case OP_CRPOSQUERY:
        c = *ecode++ - OP_CRSTAR;
        if (c < OP_CRPOSSTAR - OP_CRSTAR) minimize = (c & 1) != 0;
        else possessive = 1;
        min = rep_min[c];
        max = rep_max[c];
        if (max == 0) max = 2147483647;
        break;
        case OP_CRRANGE:
        case OP_CRMINRANGE:
        case OP_CRPOSRANGE:
        minimize = (*ecode == OP_CRMINRANGE);
        possessive = (*ecode == OP_CRPOSRANGE);
        min = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
        max = (unsigned int)(((ecode)[1 + 2] << 8) | (ecode)[(1 + 2)+1]);
        if (max == 0) max = 2147483647;
        ecode += 1 + 2 * 2;
        break;
        default:
        min = max = 1;
        break;
        }
      if (utf)
        {
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          if (c > 255)
            {
            if (op == OP_CLASS) return 0;
            }
          else
            if ((((pcre_uint8 *)data)[c/8] & (1 << (c&7))) == 0) return 0;
          }
        }
      else
        {
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          c = *eptr++;
            if ((((pcre_uint8 *)data)[c/8] & (1 << (c&7))) == 0) return 0;
          }
        }
      if (min == max) continue;
      if (minimize)
        {
        if (utf)
          {
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if (c > 255)
              {
              if (op == OP_CLASS) return 0;
              }
            else
              if ((((pcre_uint8 *)data)[c/8] & (1 << (c&7))) == 0) return 0;
            }
          }
        else
          {
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++;
              if ((((pcre_uint8 *)data)[c/8] & (1 << (c&7))) == 0) return 0;
            }
          }
        }
      else
        {
        pp = eptr;
        if (utf)
          {
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (c > 255)
              {
              if (op == OP_CLASS) break;
              }
            else
              if ((((pcre_uint8 *)data)[c/8] & (1 << (c&7))) == 0) break;
            eptr += len;
            }
          if (possessive) continue;
          for (;;)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (eptr-- == pp) break;
            while((*eptr & 0xc0) == 0x80) eptr--;
            }
          }
        else
          {
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr;
              if ((((pcre_uint8 *)data)[c/8] & (1 << (c&7))) == 0) break;
            eptr++;
            }
          if (possessive) continue;
          while (eptr >= pp)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            eptr--;
            }
          }
        return 0;
        }
      }
    case OP_XCLASS:
      {
      data = ecode + 1 + 2;
      ecode += (((ecode)[1] << 8) | (ecode)[(1)+1]);
      switch (*ecode)
        {
        case OP_CRSTAR:
        case OP_CRMINSTAR:
        case OP_CRPLUS:
        case OP_CRMINPLUS:
        case OP_CRQUERY:
        case OP_CRMINQUERY:
        case OP_CRPOSSTAR:
        case OP_CRPOSPLUS:
        case OP_CRPOSQUERY:
        c = *ecode++ - OP_CRSTAR;
        if (c < OP_CRPOSSTAR - OP_CRSTAR) minimize = (c & 1) != 0;
        else possessive = 1;
        min = rep_min[c];
        max = rep_max[c];
        if (max == 0) max = 2147483647;
        break;
        case OP_CRRANGE:
        case OP_CRMINRANGE:
        case OP_CRPOSRANGE:
        minimize = (*ecode == OP_CRMINRANGE);
        possessive = (*ecode == OP_CRPOSRANGE);
        min = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
        max = (unsigned int)(((ecode)[1 + 2] << 8) | (ecode)[(1 + 2)+1]);
        if (max == 0) max = 2147483647;
        ecode += 1 + 2 * 2;
        break;
        default:
        min = max = 1;
        break;
        }
      for (i = 1; i <= min; i++)
        {
        if (eptr >= md->end_subject)
          {
          if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          return 0;
          }
        c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
        if (!_pcre_xclass(c, data, utf)) return 0;
        }
      if (min == max) continue;
      if (minimize)
        {
        for (i = min;; i++)
          {
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          if (i >= max) return 0;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          if (!_pcre_xclass(c, data, utf)) return 0;
          }
        }
      else
        {
        pp = eptr;
        for (i = min; i < max; i++)
          {
          int len = 1;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            break;
            }
          c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
          if (!_pcre_xclass(c, data, utf)) break;
          eptr += len;
          }
        if (possessive) continue;
        for(;;)
          {
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          if (eptr-- == pp) break;
          if (utf) while((*eptr & 0xc0) == 0x80) eptr--;
          }
        return 0;
        }
      }
    case OP_CHAR:
    if (utf)
      {
      length = 1;
      ecode++;
      c = *ecode; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (ecode[1] & 0x3f); length++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((ecode[1] & 0x3f) << 6) | (ecode[2] & 0x3f); length += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((ecode[1] & 0x3f) << 12) | ((ecode[2] & 0x3f) << 6) | (ecode[3] & 0x3f); length += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((ecode[1] & 0x3f) << 18) | ((ecode[2] & 0x3f) << 12) | ((ecode[3] & 0x3f) << 6) | (ecode[4] & 0x3f); length += 4; } else { c = ((c & 0x01) << 30) | ((ecode[1] & 0x3f) << 24) | ((ecode[2] & 0x3f) << 18) | ((ecode[3] & 0x3f) << 12) | ((ecode[4] & 0x3f) << 6) | (ecode[5] & 0x3f); length += 5; } };;
      if (length > md->end_subject - eptr)
        {
        if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
        return 0;
        }
      while (length-- > 0) if (*ecode++ != (*(eptr)++)) return 0;
      }
    else
      {
      if (md->end_subject - eptr < 1)
        {
        if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
        return 0;
        }
      if (ecode[1] != *eptr++) return 0;
      ecode += 2;
      }
    break;
    case OP_CHARI:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    if (utf)
      {
      length = 1;
      ecode++;
      c = *ecode; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (ecode[1] & 0x3f); length++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((ecode[1] & 0x3f) << 6) | (ecode[2] & 0x3f); length += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((ecode[1] & 0x3f) << 12) | ((ecode[2] & 0x3f) << 6) | (ecode[3] & 0x3f); length += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((ecode[1] & 0x3f) << 18) | ((ecode[2] & 0x3f) << 12) | ((ecode[3] & 0x3f) << 6) | (ecode[4] & 0x3f); length += 4; } else { c = ((c & 0x01) << 30) | ((ecode[1] & 0x3f) << 24) | ((ecode[2] & 0x3f) << 18) | ((ecode[3] & 0x3f) << 12) | ((ecode[4] & 0x3f) << 6) | (ecode[5] & 0x3f); length += 5; } };;
      if (c < 128)
        {
        pcre_uint32 cc = (*(eptr));
        if (md->lcc[c] != ((md->lcc)[cc])) return 0;
        ecode++;
        eptr++;
        }
      else
        {
        pcre_uint32 dc;
        dc = *eptr++; if (dc >= 0xc0) { if ((dc & 0x20) == 0) dc = ((dc & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((dc & 0x10) == 0) { dc = ((dc & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((dc & 0x08) == 0) { dc = ((dc & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((dc & 0x04) == 0) { dc = ((dc & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { dc = ((dc & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
        ecode += length;
        if (c != dc)
          {
          if (dc != ((pcre_uint32)((int)c + (int)((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->other_case))))
            return 0;
          }
        }
      }
    else
      {
      if (((md->lcc)[ecode[1]])
          != ((md->lcc)[*eptr])) return 0;
      eptr++;
      ecode += 2;
      }
    break;
    case OP_EXACT:
    case OP_EXACTI:
    min = max = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
    ecode += 1 + 2;
    goto REPEATCHAR;
    case OP_POSUPTO:
    case OP_POSUPTOI:
    possessive = 1;
    case OP_UPTO:
    case OP_UPTOI:
    case OP_MINUPTO:
    case OP_MINUPTOI:
    min = 0;
    max = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
    minimize = *ecode == OP_MINUPTO || *ecode == OP_MINUPTOI;
    ecode += 1 + 2;
    goto REPEATCHAR;
    case OP_POSSTAR:
    case OP_POSSTARI:
    possessive = 1;
    min = 0;
    max = 2147483647;
    ecode++;
    goto REPEATCHAR;
    case OP_POSPLUS:
    case OP_POSPLUSI:
    possessive = 1;
    min = 1;
    max = 2147483647;
    ecode++;
    goto REPEATCHAR;
    case OP_POSQUERY:
    case OP_POSQUERYI:
    possessive = 1;
    min = 0;
    max = 1;
    ecode++;
    goto REPEATCHAR;
    case OP_STAR:
    case OP_STARI:
    case OP_MINSTAR:
    case OP_MINSTARI:
    case OP_PLUS:
    case OP_PLUSI:
    case OP_MINPLUS:
    case OP_MINPLUSI:
    case OP_QUERY:
    case OP_QUERYI:
    case OP_MINQUERY:
    case OP_MINQUERYI:
    c = *ecode++ - ((op < OP_STARI)? OP_STAR : OP_STARI);
    minimize = (c & 1) != 0;
    min = rep_min[c];
    max = rep_max[c];
    if (max == 0) max = 2147483647;
    REPEATCHAR:
    if (utf)
      {
      length = 1;
      charptr = ecode;
      c = *ecode; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (ecode[1] & 0x3f); length++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((ecode[1] & 0x3f) << 6) | (ecode[2] & 0x3f); length += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((ecode[1] & 0x3f) << 12) | ((ecode[2] & 0x3f) << 6) | (ecode[3] & 0x3f); length += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((ecode[1] & 0x3f) << 18) | ((ecode[2] & 0x3f) << 12) | ((ecode[3] & 0x3f) << 6) | (ecode[4] & 0x3f); length += 4; } else { c = ((c & 0x01) << 30) | ((ecode[1] & 0x3f) << 24) | ((ecode[2] & 0x3f) << 18) | ((ecode[3] & 0x3f) << 12) | ((ecode[4] & 0x3f) << 6) | (ecode[5] & 0x3f); length += 5; } };;
      ecode += length;
      if (length > 1)
        {
        pcre_uint32 othercase;
        if (op >= OP_STARI &&
            (othercase = ((pcre_uint32)((int)c + (int)((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->other_case)))) != c)
          oclength = _pcre_ord2utf(othercase, occhars);
        else oclength = 0;
        for (i = 1; i <= min; i++)
          {
          if (eptr <= md->end_subject - length &&
            memcmp(eptr, charptr, (length)) == 0) eptr += length;
          else if (oclength > 0 &&
                   eptr <= md->end_subject - oclength &&
                   memcmp(eptr, occhars, (oclength)) == 0) eptr += oclength;
          else
            {
            if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          }
        if (min == max) continue;
        if (minimize)
          {
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr <= md->end_subject - length &&
              memcmp(eptr, charptr, (length)) == 0) eptr += length;
            else if (oclength > 0 &&
                     eptr <= md->end_subject - oclength &&
                     memcmp(eptr, occhars, (oclength)) == 0) eptr += oclength;
            else
              {
              if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            }
          }
        else
          {
          pp = eptr;
          for (i = min; i < max; i++)
            {
            if (eptr <= md->end_subject - length &&
                memcmp(eptr, charptr, (length)) == 0) eptr += length;
            else if (oclength > 0 &&
                     eptr <= md->end_subject - oclength &&
                     memcmp(eptr, occhars, (oclength)) == 0) eptr += oclength;
            else
              {
              if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            }
          if (possessive) continue;
          for(;;)
            {
            if (eptr <= pp) goto TAIL_RECURSE;
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            eptr--;
            while((*eptr & 0xc0) == 0x80) eptr--;
            }
          }
        }
      }
    else
      c = *ecode++;
                         ;
    if (op >= OP_STARI)
      {
      number = md->fcc[c];
      for (i = 1; i <= min; i++)
        {
        pcre_uint32 cc;
        if (eptr >= md->end_subject)
          {
          if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          return 0;
          }
        cc = (*(eptr));
        if (c != cc && number != cc) return 0;
        eptr++;
        }
      if (min == max) continue;
      if (minimize)
        {
        for (i = min;; i++)
          {
          pcre_uint32 cc;
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          if (i >= max) return 0;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          cc = (*(eptr));
          if (c != cc && number != cc) return 0;
          eptr++;
          }
        }
      else
        {
        pp = eptr;
        for (i = min; i < max; i++)
          {
          pcre_uint32 cc;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            break;
            }
          cc = (*(eptr));
          if (c != cc && number != cc) break;
          eptr++;
          }
        if (possessive) continue;
        for (;;)
          {
          if (eptr == pp) goto TAIL_RECURSE;
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          eptr--;
          if (rrc != 0) return rrc;
          }
        }
      }
    else
      {
      for (i = 1; i <= min; i++)
        {
        if (eptr >= md->end_subject)
          {
          if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          return 0;
          }
        if (c != (*(eptr)++)) return 0;
        }
      if (min == max) continue;
      if (minimize)
        {
        for (i = min;; i++)
          {
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          if (i >= max) return 0;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (c != (*(eptr)++)) return 0;
          }
        }
      else
        {
        pp = eptr;
        for (i = min; i < max; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            break;
            }
          if (c != (*(eptr))) break;
          eptr++;
          }
        if (possessive) continue;
        for (;;)
          {
          if (eptr == pp) goto TAIL_RECURSE;
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          eptr--;
          if (rrc != 0) return rrc;
          }
        }
      }
    case OP_NOT:
    case OP_NOTI:
    if (eptr >= md->end_subject)
      {
      if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
      return 0;
      }
    if (utf)
      {
      register pcre_uint32 ch, och;
      ecode++;
      ch = *ecode++; if (ch >= 0xc0) { if ((ch & 0x20) == 0) ch = ((ch & 0x1f) << 6) | (*ecode++ & 0x3f); else if ((ch & 0x10) == 0) { ch = ((ch & 0x0f) << 12) | ((*ecode & 0x3f) << 6) | (ecode[1] & 0x3f); ecode += 2; } else if ((ch & 0x08) == 0) { ch = ((ch & 0x07) << 18) | ((*ecode & 0x3f) << 12) | ((ecode[1] & 0x3f) << 6) | (ecode[2] & 0x3f); ecode += 3; } else if ((ch & 0x04) == 0) { ch = ((ch & 0x03) << 24) | ((*ecode & 0x3f) << 18) | ((ecode[1] & 0x3f) << 12) | ((ecode[2] & 0x3f) << 6) | (ecode[3] & 0x3f); ecode += 4; } else { ch = ((ch & 0x01) << 30) | ((*ecode & 0x3f) << 24) | ((ecode[1] & 0x3f) << 18) | ((ecode[2] & 0x3f) << 12) | ((ecode[3] & 0x3f) << 6) | (ecode[4] & 0x3f); ecode += 5; } };;
      c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
      if (op == OP_NOT)
        {
        if (ch == c) return 0;
        }
      else
        {
        if (ch > 127)
          och = ((pcre_uint32)((int)ch + (int)((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(ch) / 128] * 128 + (int)(ch) % 128])->other_case)));
        else
          och = ((md->fcc)[ch]);
        if (ch == c || och == c) return 0;
        }
      }
    else
      {
      register pcre_uint32 ch = ecode[1];
      c = *eptr++;
      if (ch == c || (op == OP_NOTI && ((md->fcc)[ch]) == c))
        return 0;
      ecode += 2;
      }
    break;
    case OP_NOTEXACT:
    case OP_NOTEXACTI:
    min = max = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
    ecode += 1 + 2;
    goto REPEATNOTCHAR;
    case OP_NOTUPTO:
    case OP_NOTUPTOI:
    case OP_NOTMINUPTO:
    case OP_NOTMINUPTOI:
    min = 0;
    max = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
    minimize = *ecode == OP_NOTMINUPTO || *ecode == OP_NOTMINUPTOI;
    ecode += 1 + 2;
    goto REPEATNOTCHAR;
    case OP_NOTPOSSTAR:
    case OP_NOTPOSSTARI:
    possessive = 1;
    min = 0;
    max = 2147483647;
    ecode++;
    goto REPEATNOTCHAR;
    case OP_NOTPOSPLUS:
    case OP_NOTPOSPLUSI:
    possessive = 1;
    min = 1;
    max = 2147483647;
    ecode++;
    goto REPEATNOTCHAR;
    case OP_NOTPOSQUERY:
    case OP_NOTPOSQUERYI:
    possessive = 1;
    min = 0;
    max = 1;
    ecode++;
    goto REPEATNOTCHAR;
    case OP_NOTPOSUPTO:
    case OP_NOTPOSUPTOI:
    possessive = 1;
    min = 0;
    max = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
    ecode += 1 + 2;
    goto REPEATNOTCHAR;
    case OP_NOTSTAR:
    case OP_NOTSTARI:
    case OP_NOTMINSTAR:
    case OP_NOTMINSTARI:
    case OP_NOTPLUS:
    case OP_NOTPLUSI:
    case OP_NOTMINPLUS:
    case OP_NOTMINPLUSI:
    case OP_NOTQUERY:
    case OP_NOTQUERYI:
    case OP_NOTMINQUERY:
    case OP_NOTMINQUERYI:
    c = *ecode++ - ((op >= OP_NOTSTARI)? OP_NOTSTARI: OP_NOTSTAR);
    minimize = (c & 1) != 0;
    min = rep_min[c];
    max = rep_max[c];
    if (max == 0) max = 2147483647;
    REPEATNOTCHAR:
    c = *ecode++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*ecode++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*ecode & 0x3f) << 6) | (ecode[1] & 0x3f); ecode += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*ecode & 0x3f) << 12) | ((ecode[1] & 0x3f) << 6) | (ecode[2] & 0x3f); ecode += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*ecode & 0x3f) << 18) | ((ecode[1] & 0x3f) << 12) | ((ecode[2] & 0x3f) << 6) | (ecode[3] & 0x3f); ecode += 4; } else { c = ((c & 0x01) << 30) | ((*ecode & 0x3f) << 24) | ((ecode[1] & 0x3f) << 18) | ((ecode[2] & 0x3f) << 12) | ((ecode[3] & 0x3f) << 6) | (ecode[4] & 0x3f); ecode += 5; } };;
                         ;
    if (op >= OP_NOTSTARI)
      {
      if (utf && c > 127)
        number = ((pcre_uint32)((int)c + (int)((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->other_case)));
      else
        number = ((md->fcc)[c]);
      if (utf)
        {
        register pcre_uint32 d;
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          d = *eptr++; if (d >= 0xc0) { if ((d & 0x20) == 0) d = ((d & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((d & 0x10) == 0) { d = ((d & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((d & 0x08) == 0) { d = ((d & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((d & 0x04) == 0) { d = ((d & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { d = ((d & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          if (c == d || (unsigned int)number == d) return 0;
          }
        }
      else
        {
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (c == *eptr || number == *eptr) return 0;
          eptr++;
          }
        }
      if (min == max) continue;
      if (minimize)
        {
        if (utf)
          {
          register pcre_uint32 d;
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            d = *eptr++; if (d >= 0xc0) { if ((d & 0x20) == 0) d = ((d & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((d & 0x10) == 0) { d = ((d & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((d & 0x08) == 0) { d = ((d & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((d & 0x04) == 0) { d = ((d & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { d = ((d & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if (c == d || (unsigned int)number == d) return 0;
            }
          }
        else
          {
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            if (c == *eptr || number == *eptr) return 0;
            eptr++;
            }
          }
        }
      else
        {
        pp = eptr;
        if (utf)
          {
          register pcre_uint32 d;
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            d = *eptr; if (d >= 0xc0) { if ((d & 0x20) == 0) { d = ((d & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((d & 0x10) == 0) { d = ((d & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((d & 0x08) == 0) { d = ((d & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((d & 0x04) == 0) { d = ((d & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { d = ((d & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (c == d || (unsigned int)number == d) break;
            eptr += len;
            }
          if (possessive) continue;
          for(;;)
            {
            if (eptr <= pp) goto TAIL_RECURSE;
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            eptr--;
            while((*eptr & 0xc0) == 0x80) eptr--;
            }
          }
        else
          {
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            if (c == *eptr || number == *eptr) break;
            eptr++;
            }
          if (possessive) continue;
          for (;;)
            {
            if (eptr == pp) goto TAIL_RECURSE;
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            eptr--;
            }
          }
        }
      }
    else
      {
      if (utf)
        {
        register pcre_uint32 d;
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          d = *eptr++; if (d >= 0xc0) { if ((d & 0x20) == 0) d = ((d & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((d & 0x10) == 0) { d = ((d & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((d & 0x08) == 0) { d = ((d & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((d & 0x04) == 0) { d = ((d & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { d = ((d & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          if (c == d) return 0;
          }
        }
      else
        {
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (c == *eptr++) return 0;
          }
        }
      if (min == max) continue;
      if (minimize)
        {
        if (utf)
          {
          register pcre_uint32 d;
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            d = *eptr++; if (d >= 0xc0) { if ((d & 0x20) == 0) d = ((d & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((d & 0x10) == 0) { d = ((d & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((d & 0x08) == 0) { d = ((d & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((d & 0x04) == 0) { d = ((d & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { d = ((d & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if (c == d) return 0;
            }
          }
        else
          {
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            if (c == *eptr++) return 0;
            }
          }
        }
      else
        {
        pp = eptr;
        if (utf)
          {
          register pcre_uint32 d;
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            d = *eptr; if (d >= 0xc0) { if ((d & 0x20) == 0) { d = ((d & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((d & 0x10) == 0) { d = ((d & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((d & 0x08) == 0) { d = ((d & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((d & 0x04) == 0) { d = ((d & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { d = ((d & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (c == d) break;
            eptr += len;
            }
          if (possessive) continue;
          for(;;)
            {
            if (eptr <= pp) goto TAIL_RECURSE;
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            eptr--;
            while((*eptr & 0xc0) == 0x80) eptr--;
            }
          }
        else
          {
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            if (c == *eptr) break;
            eptr++;
            }
          if (possessive) continue;
          for (;;)
            {
            if (eptr == pp) goto TAIL_RECURSE;
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            eptr--;
            }
          }
        }
      }
    case OP_TYPEEXACT:
    min = max = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
    minimize = 1;
    ecode += 1 + 2;
    goto REPEATTYPE;
    case OP_TYPEUPTO:
    case OP_TYPEMINUPTO:
    min = 0;
    max = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
    minimize = *ecode == OP_TYPEMINUPTO;
    ecode += 1 + 2;
    goto REPEATTYPE;
    case OP_TYPEPOSSTAR:
    possessive = 1;
    min = 0;
    max = 2147483647;
    ecode++;
    goto REPEATTYPE;
    case OP_TYPEPOSPLUS:
    possessive = 1;
    min = 1;
    max = 2147483647;
    ecode++;
    goto REPEATTYPE;
    case OP_TYPEPOSQUERY:
    possessive = 1;
    min = 0;
    max = 1;
    ecode++;
    goto REPEATTYPE;
    case OP_TYPEPOSUPTO:
    possessive = 1;
    min = 0;
    max = (unsigned int)(((ecode)[1] << 8) | (ecode)[(1)+1]);
    ecode += 1 + 2;
    goto REPEATTYPE;
    case OP_TYPESTAR:
    case OP_TYPEMINSTAR:
    case OP_TYPEPLUS:
    case OP_TYPEMINPLUS:
    case OP_TYPEQUERY:
    case OP_TYPEMINQUERY:
    c = *ecode++ - OP_TYPESTAR;
    minimize = (c & 1) != 0;
    min = rep_min[c];
    max = rep_max[c];
    if (max == 0) max = 2147483647;
    REPEATTYPE:
    ctype = *ecode++;
    if (ctype == OP_PROP || ctype == OP_NOTPROP)
      {
      prop_fail_result = ctype == OP_NOTPROP;
      prop_type = *ecode++;
      prop_value = *ecode++;
      }
    else prop_type = -1;
    if (min > 0)
      {
      if (prop_type >= 0)
        {
        switch(prop_type)
          {
          case 0:
          if (prop_fail_result) return 0;
          for (i = 1; i <= min; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            }
          break;
          case 1:
          for (i = 1; i <= min; i++)
            {
            int chartype;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            chartype = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype;
            if ((chartype == ucp_Lu ||
                 chartype == ucp_Ll ||
                 chartype == ucp_Lt) == prop_fail_result)
              return 0;
            }
          break;
          case 2:
          for (i = 1; i <= min; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if ((_pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype] == prop_value) == prop_fail_result)
              return 0;
            }
          break;
          case 3:
          for (i = 1; i <= min; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if (((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype == prop_value) == prop_fail_result)
              return 0;
            }
          break;
          case 4:
          for (i = 1; i <= min; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if (((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->script == prop_value) == prop_fail_result)
              return 0;
            }
          break;
          case 5:
          for (i = 1; i <= min; i++)
            {
            int category;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            category = _pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype];
            if ((category == ucp_L || category == ucp_N) == prop_fail_result)
              return 0;
            }
          break;
          case 6:
          case 7:
          for (i = 1; i <= min; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            switch(c)
              {
              case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000:
              case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029:
              if (prop_fail_result) return 0;
              break;
              default:
              if ((_pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype] == ucp_Z) == prop_fail_result)
                return 0;
              break;
              }
            }
          break;
          case 8:
          for (i = 1; i <= min; i++)
            {
            int category;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            category = _pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype];
            if ((category == ucp_L || category == ucp_N || c == '\137')
                   == prop_fail_result)
              return 0;
            }
          break;
          case 9:
          for (i = 1; i <= min; i++)
            {
            const pcre_uint32 *cp;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            cp = _pcre_ucd_caseless_sets + prop_value;
            for (;;)
              {
              if (c < *cp)
                { if (prop_fail_result) break; else { return 0; } }
              if (c == *cp++)
                { if (prop_fail_result) { return 0; } else break; }
              }
            }
          break;
          case 10:
          for (i = 1; i <= min; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if ((c == '\044' || c == '\100' ||
                 c == '\140' || (c >= 0xa0 && c <= 0xd7ff) ||
                 c >= 0xe000) == prop_fail_result)
              return 0;
            }
          break;
          default:
          return (-14);
          }
        }
      else if (ctype == OP_EXTUNI)
        {
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          else
            {
            int lgb, rgb;
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            lgb = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->gbprop;
           while (eptr < md->end_subject)
              {
              int len = 1;
              if (!utf) c = *eptr; else { c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };; }
              rgb = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->gbprop;
              if ((_pcre_ucp_gbtable[lgb] & (1 << rgb)) == 0) break;
              lgb = rgb;
              eptr += len;
              }
            }
          if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          }
        }
      else
      if (utf) switch(ctype)
        {
        case OP_ANY:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (((md->nltype != 0)? ((eptr) < md->end_subject && _pcre_is_newline((eptr), md->nltype, md->end_subject, &(md->nllen), utf)) : ((eptr) <= md->end_subject - md->nllen && (*(eptr)) == md->nl[0] && (md->nllen == 1 || (*(eptr+1)) == md->nl[1]) ) )) return 0;
          if (md->partial != 0 &&
              eptr + 1 >= md->end_subject &&
              md->nltype == 0 &&
              md->nllen == 2 &&
              (*(eptr)) == md->nl[0])
            {
            md->hitend = 1;
            if (md->partial > 1) return (-12);
            }
          eptr++;
          while((eptr < md->end_subject) && ((*eptr) & 0xc0) == 0x80) eptr++;
          }
        break;
        case OP_ALLANY:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          eptr++;
          while((eptr < md->end_subject) && ((*eptr) & 0xc0) == 0x80) eptr++;
          }
        break;
        case OP_ANYBYTE:
        if (eptr > md->end_subject - min) return 0;
        eptr += min;
        break;
        case OP_ANYNL:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          switch(c)
            {
            default: return 0;
            case '\015':
            if (eptr < md->end_subject && (*(eptr)) == '\012') eptr++;
            break;
            case '\012':
            break;
            case '\013':
            case '\014':
            case ((unsigned char)'\x85'):
            case 0x2028:
            case 0x2029:
            if (md->bsr_anycrlf) return 0;
            break;
            }
          }
        break;
        case OP_NOT_HSPACE:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          switch(c)
            {
            case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000: return 0;
            default: break;
            }
          }
        break;
        case OP_HSPACE:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          switch(c)
            {
            case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000: break;
            default: return 0;
            }
          }
        break;
        case OP_NOT_VSPACE:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          switch(c)
            {
            case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029: return 0;
            default: break;
            }
          }
        break;
        case OP_VSPACE:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          switch(c)
            {
            case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029: break;
            default: return 0;
            }
          }
        break;
        case OP_NOT_DIGIT:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          if (c < 128 && (md->ctypes[c] & 0x04) != 0)
            return 0;
          }
        break;
        case OP_DIGIT:
        for (i = 1; i <= min; i++)
          {
          pcre_uint32 cc;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          cc = (*(eptr));
          if (cc >= 128 || (md->ctypes[cc] & 0x04) == 0)
            return 0;
          eptr++;
          }
        break;
        case OP_NOT_WHITESPACE:
        for (i = 1; i <= min; i++)
          {
          pcre_uint32 cc;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          cc = (*(eptr));
          if (cc < 128 && (md->ctypes[cc] & 0x01) != 0)
            return 0;
          eptr++;
          while((eptr < md->end_subject) && ((*eptr) & 0xc0) == 0x80) eptr++;
          }
        break;
        case OP_WHITESPACE:
        for (i = 1; i <= min; i++)
          {
          pcre_uint32 cc;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          cc = (*(eptr));
          if (cc >= 128 || (md->ctypes[cc] & 0x01) == 0)
            return 0;
          eptr++;
          }
        break;
        case OP_NOT_WORDCHAR:
        for (i = 1; i <= min; i++)
          {
          pcre_uint32 cc;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          cc = (*(eptr));
          if (cc < 128 && (md->ctypes[cc] & 0x10) != 0)
            return 0;
          eptr++;
          while((eptr < md->end_subject) && ((*eptr) & 0xc0) == 0x80) eptr++;
          }
        break;
        case OP_WORDCHAR:
        for (i = 1; i <= min; i++)
          {
          pcre_uint32 cc;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          cc = (*(eptr));
          if (cc >= 128 || (md->ctypes[cc] & 0x10) == 0)
            return 0;
          eptr++;
          }
        break;
        default:
        return (-14);
        }
      else
      switch(ctype)
        {
        case OP_ANY:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (((md->nltype != 0)? ((eptr) < md->end_subject && _pcre_is_newline((eptr), md->nltype, md->end_subject, &(md->nllen), utf)) : ((eptr) <= md->end_subject - md->nllen && (*(eptr)) == md->nl[0] && (md->nllen == 1 || (*(eptr+1)) == md->nl[1]) ) )) return 0;
          if (md->partial != 0 &&
              eptr + 1 >= md->end_subject &&
              md->nltype == 0 &&
              md->nllen == 2 &&
              *eptr == md->nl[0])
            {
            md->hitend = 1;
            if (md->partial > 1) return (-12);
            }
          eptr++;
          }
        break;
        case OP_ALLANY:
        if (eptr > md->end_subject - min)
          {
          if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          return 0;
          }
        eptr += min;
        break;
        case OP_ANYBYTE:
        if (eptr > md->end_subject - min)
          {
          if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          return 0;
          }
        eptr += min;
        break;
        case OP_ANYNL:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          switch(*eptr++)
            {
            default: return 0;
            case '\015':
            if (eptr < md->end_subject && *eptr == '\012') eptr++;
            break;
            case '\012':
            break;
            case '\013':
            case '\014':
            case ((unsigned char)'\x85'):
            if (md->bsr_anycrlf) return 0;
            break;
            }
          }
        break;
        case OP_NOT_HSPACE:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          switch(*eptr++)
            {
            default: break;
            case '\011': case '\040': case ((unsigned char)'\xa0'):
            return 0;
            }
          }
        break;
        case OP_HSPACE:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          switch(*eptr++)
            {
            default: return 0;
            case '\011': case '\040': case ((unsigned char)'\xa0'):
            break;
            }
          }
        break;
        case OP_NOT_VSPACE:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          switch(*eptr++)
            {
            case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'):
            return 0;
            default: break;
            }
          }
        break;
        case OP_VSPACE:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          switch(*eptr++)
            {
            default: return 0;
            case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'):
            break;
            }
          }
        break;
        case OP_NOT_DIGIT:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (1 && (md->ctypes[*eptr] & 0x04) != 0)
            return 0;
          eptr++;
          }
        break;
        case OP_DIGIT:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (!1 || (md->ctypes[*eptr] & 0x04) == 0)
            return 0;
          eptr++;
          }
        break;
        case OP_NOT_WHITESPACE:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (1 && (md->ctypes[*eptr] & 0x01) != 0)
            return 0;
          eptr++;
          }
        break;
        case OP_WHITESPACE:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (!1 || (md->ctypes[*eptr] & 0x01) == 0)
            return 0;
          eptr++;
          }
        break;
        case OP_NOT_WORDCHAR:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (1 && (md->ctypes[*eptr] & 0x10) != 0)
            return 0;
          eptr++;
          }
        break;
        case OP_WORDCHAR:
        for (i = 1; i <= min; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (!1 || (md->ctypes[*eptr] & 0x10) == 0)
            return 0;
          eptr++;
          }
        break;
        default:
        return (-14);
        }
      }
    if (min == max) continue;
    if (minimize)
      {
      if (prop_type >= 0)
        {
        switch(prop_type)
          {
          case 0:
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if (prop_fail_result) return 0;
            }
          case 1:
          for (i = min;; i++)
            {
            int chartype;
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            chartype = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype;
            if ((chartype == ucp_Lu ||
                 chartype == ucp_Ll ||
                 chartype == ucp_Lt) == prop_fail_result)
              return 0;
            }
          case 2:
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if ((_pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype] == prop_value) == prop_fail_result)
              return 0;
            }
          case 3:
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if (((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype == prop_value) == prop_fail_result)
              return 0;
            }
          case 4:
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if (((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->script == prop_value) == prop_fail_result)
              return 0;
            }
          case 5:
          for (i = min;; i++)
            {
            int category;
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            category = _pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype];
            if ((category == ucp_L || category == ucp_N) == prop_fail_result)
              return 0;
            }
          case 6:
          case 7:
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            switch(c)
              {
              case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000:
              case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029:
              if (prop_fail_result) return 0;
              break;
              default:
              if ((_pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype] == ucp_Z) == prop_fail_result)
                return 0;
              break;
              }
            }
          case 8:
          for (i = min;; i++)
            {
            int category;
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            category = _pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype];
            if ((category == ucp_L ||
                 category == ucp_N ||
                 c == '\137')
                   == prop_fail_result)
              return 0;
            }
          case 9:
          for (i = min;; i++)
            {
            const pcre_uint32 *cp;
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            cp = _pcre_ucd_caseless_sets + prop_value;
            for (;;)
              {
              if (c < *cp)
                { if (prop_fail_result) break; else { return 0; } }
              if (c == *cp++)
                { if (prop_fail_result) { return 0; } else break; }
              }
            }
          case 10:
          for (i = min;; i++)
            {
            rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
            if (rrc != 0) return rrc;
            if (i >= max) return 0;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              return 0;
              }
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            if ((c == '\044' || c == '\100' ||
                 c == '\140' || (c >= 0xa0 && c <= 0xd7ff) ||
                 c >= 0xe000) == prop_fail_result)
              return 0;
            }
          default:
          return (-14);
          }
        }
      else if (ctype == OP_EXTUNI)
        {
        for (i = min;; i++)
          {
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          if (i >= max) return 0;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          else
            {
            int lgb, rgb;
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            lgb = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->gbprop;
            while (eptr < md->end_subject)
              {
              int len = 1;
              if (!utf) c = *eptr; else { c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };; }
              rgb = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->gbprop;
              if ((_pcre_ucp_gbtable[lgb] & (1 << rgb)) == 0) break;
              lgb = rgb;
              eptr += len;
              }
            }
          if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          }
        }
      else
      if (utf)
        {
        for (i = min;; i++)
          {
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          if (i >= max) return 0;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (ctype == OP_ANY && ((md->nltype != 0)? ((eptr) < md->end_subject && _pcre_is_newline((eptr), md->nltype, md->end_subject, &(md->nllen), utf)) : ((eptr) <= md->end_subject - md->nllen && (*(eptr)) == md->nl[0] && (md->nllen == 1 || (*(eptr+1)) == md->nl[1]) ) ))
            return 0;
          c = *eptr++; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
          switch(ctype)
            {
            case OP_ANY:
            if (md->partial != 0 &&
                eptr >= md->end_subject &&
                md->nltype == 0 &&
                md->nllen == 2 &&
                c == md->nl[0])
              {
              md->hitend = 1;
              if (md->partial > 1) return (-12);
              }
            break;
            case OP_ALLANY:
            case OP_ANYBYTE:
            break;
            case OP_ANYNL:
            switch(c)
              {
              default: return 0;
              case '\015':
              if (eptr < md->end_subject && (*(eptr)) == '\012') eptr++;
              break;
              case '\012':
              break;
              case '\013':
              case '\014':
              case ((unsigned char)'\x85'):
              case 0x2028:
              case 0x2029:
              if (md->bsr_anycrlf) return 0;
              break;
              }
            break;
            case OP_NOT_HSPACE:
            switch(c)
              {
              case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000: return 0;
              default: break;
              }
            break;
            case OP_HSPACE:
            switch(c)
              {
              case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000: break;
              default: return 0;
              }
            break;
            case OP_NOT_VSPACE:
            switch(c)
              {
              case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029: return 0;
              default: break;
              }
            break;
            case OP_VSPACE:
            switch(c)
              {
              case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029: break;
              default: return 0;
              }
            break;
            case OP_NOT_DIGIT:
            if (c < 256 && (md->ctypes[c] & 0x04) != 0)
              return 0;
            break;
            case OP_DIGIT:
            if (c >= 256 || (md->ctypes[c] & 0x04) == 0)
              return 0;
            break;
            case OP_NOT_WHITESPACE:
            if (c < 256 && (md->ctypes[c] & 0x01) != 0)
              return 0;
            break;
            case OP_WHITESPACE:
            if (c >= 256 || (md->ctypes[c] & 0x01) == 0)
              return 0;
            break;
            case OP_NOT_WORDCHAR:
            if (c < 256 && (md->ctypes[c] & 0x10) != 0)
              return 0;
            break;
            case OP_WORDCHAR:
            if (c >= 256 || (md->ctypes[c] & 0x10) == 0)
              return 0;
            break;
            default:
            return (-14);
            }
          }
        }
      else
        {
        for (i = min;; i++)
          {
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          if (i >= max) return 0;
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            return 0;
            }
          if (ctype == OP_ANY && ((md->nltype != 0)? ((eptr) < md->end_subject && _pcre_is_newline((eptr), md->nltype, md->end_subject, &(md->nllen), utf)) : ((eptr) <= md->end_subject - md->nllen && (*(eptr)) == md->nl[0] && (md->nllen == 1 || (*(eptr+1)) == md->nl[1]) ) ))
            return 0;
          c = *eptr++;
          switch(ctype)
            {
            case OP_ANY:
            if (md->partial != 0 &&
                eptr >= md->end_subject &&
                md->nltype == 0 &&
                md->nllen == 2 &&
                c == md->nl[0])
              {
              md->hitend = 1;
              if (md->partial > 1) return (-12);
              }
            break;
            case OP_ALLANY:
            case OP_ANYBYTE:
            break;
            case OP_ANYNL:
            switch(c)
              {
              default: return 0;
              case '\015':
              if (eptr < md->end_subject && *eptr == '\012') eptr++;
              break;
              case '\012':
              break;
              case '\013':
              case '\014':
              case ((unsigned char)'\x85'):
              if (md->bsr_anycrlf) return 0;
              break;
              }
            break;
            case OP_NOT_HSPACE:
            switch(c)
              {
              default: break;
              case '\011': case '\040': case ((unsigned char)'\xa0'):
              return 0;
              }
            break;
            case OP_HSPACE:
            switch(c)
              {
              default: return 0;
              case '\011': case '\040': case ((unsigned char)'\xa0'):
              break;
              }
            break;
            case OP_NOT_VSPACE:
            switch(c)
              {
              default: break;
              case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'):
              return 0;
              }
            break;
            case OP_VSPACE:
            switch(c)
              {
              default: return 0;
              case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'):
              break;
              }
            break;
            case OP_NOT_DIGIT:
            if (1 && (md->ctypes[c] & 0x04) != 0) return 0;
            break;
            case OP_DIGIT:
            if (!1 || (md->ctypes[c] & 0x04) == 0) return 0;
            break;
            case OP_NOT_WHITESPACE:
            if (1 && (md->ctypes[c] & 0x01) != 0) return 0;
            break;
            case OP_WHITESPACE:
            if (!1 || (md->ctypes[c] & 0x01) == 0) return 0;
            break;
            case OP_NOT_WORDCHAR:
            if (1 && (md->ctypes[c] & 0x10) != 0) return 0;
            break;
            case OP_WORDCHAR:
            if (!1 || (md->ctypes[c] & 0x10) == 0) return 0;
            break;
            default:
            return (-14);
            }
          }
        }
      }
    else
      {
      pp = eptr;
      if (prop_type >= 0)
        {
        switch(prop_type)
          {
          case 0:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (prop_fail_result) break;
            eptr+= len;
            }
          break;
          case 1:
          for (i = min; i < max; i++)
            {
            int chartype;
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            chartype = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype;
            if ((chartype == ucp_Lu ||
                 chartype == ucp_Ll ||
                 chartype == ucp_Lt) == prop_fail_result)
              break;
            eptr+= len;
            }
          break;
          case 2:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if ((_pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype] == prop_value) == prop_fail_result) break;
            eptr+= len;
            }
          break;
          case 3:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype == prop_value) == prop_fail_result) break;
            eptr+= len;
            }
          break;
          case 4:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->script == prop_value) == prop_fail_result) break;
            eptr+= len;
            }
          break;
          case 5:
          for (i = min; i < max; i++)
            {
            int category;
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            category = _pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype];
            if ((category == ucp_L || category == ucp_N) == prop_fail_result)
              break;
            eptr+= len;
            }
          break;
          case 6:
          case 7:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            switch(c)
              {
              case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000:
              case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029:
              if (prop_fail_result) goto ENDLOOP99;
              break;
              default:
              if ((_pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype] == ucp_Z) == prop_fail_result)
                goto ENDLOOP99;
              break;
              }
            eptr+= len;
            }
          ENDLOOP99:
          break;
          case 8:
          for (i = min; i < max; i++)
            {
            int category;
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            category = _pcre_ucp_gentype[(_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->chartype];
            if ((category == ucp_L || category == ucp_N ||
                 c == '\137') == prop_fail_result)
              break;
            eptr+= len;
            }
          break;
          case 9:
          for (i = min; i < max; i++)
            {
            const pcre_uint32 *cp;
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            cp = _pcre_ucd_caseless_sets + prop_value;
            for (;;)
              {
              if (c < *cp)
                { if (prop_fail_result) break; else goto GOT_MAX; }
              if (c == *cp++)
                { if (prop_fail_result) goto GOT_MAX; else break; }
              }
            eptr += len;
            }
          GOT_MAX:
          break;
          case 10:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if ((c == '\044' || c == '\100' ||
                 c == '\140' || (c >= 0xa0 && c <= 0xd7ff) ||
                 c >= 0xe000) == prop_fail_result)
              break;
            eptr += len;
            }
          break;
          default:
          return (-14);
          }
        if (possessive) continue;
        for(;;)
          {
          if (eptr <= pp) goto TAIL_RECURSE;
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          eptr--;
          if (utf) while((*eptr & 0xc0) == 0x80) eptr--;
          }
        }
      else if (ctype == OP_EXTUNI)
        {
        for (i = min; i < max; i++)
          {
          if (eptr >= md->end_subject)
            {
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            break;
            }
          else
            {
            int lgb, rgb;
            c = *eptr++; if (utf && c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (*eptr++ & 0x3f); else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((*eptr & 0x3f) << 6) | (eptr[1] & 0x3f); eptr += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((*eptr & 0x3f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); eptr += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((*eptr & 0x3f) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); eptr += 4; } else { c = ((c & 0x01) << 30) | ((*eptr & 0x3f) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); eptr += 5; } };;
            lgb = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->gbprop;
            while (eptr < md->end_subject)
              {
              int len = 1;
              if (!utf) c = *eptr; else { c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };; }
              rgb = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->gbprop;
              if ((_pcre_ucp_gbtable[lgb] & (1 << rgb)) == 0) break;
              lgb = rgb;
              eptr += len;
              }
            }
          if (md->partial != 0 && eptr >= md->end_subject && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
          }
        if (possessive) continue;
        for(;;)
          {
          int lgb, rgb;
          const pcre_uchar * fptr;
          if (eptr <= pp) goto TAIL_RECURSE;
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          eptr--;
          if (!utf) c = *eptr; else
            {
            while((*eptr & 0xc0) == 0x80) eptr--;
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); else if ((c & 0x10) == 0) c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); else if ((c & 0x08) == 0) c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); else if ((c & 0x04) == 0) c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); else c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); };;
            }
          rgb = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->gbprop;
          for (;;)
            {
            if (eptr <= pp) goto TAIL_RECURSE;
            fptr = eptr - 1;
            if (!utf) c = *fptr; else
              {
              while((*fptr & 0xc0) == 0x80) fptr--;
              c = *fptr; if (c >= 0xc0) { if ((c & 0x20) == 0) c = ((c & 0x1f) << 6) | (fptr[1] & 0x3f); else if ((c & 0x10) == 0) c = ((c & 0x0f) << 12) | ((fptr[1] & 0x3f) << 6) | (fptr[2] & 0x3f); else if ((c & 0x08) == 0) c = ((c & 0x07) << 18) | ((fptr[1] & 0x3f) << 12) | ((fptr[2] & 0x3f) << 6) | (fptr[3] & 0x3f); else if ((c & 0x04) == 0) c = ((c & 0x03) << 24) | ((fptr[1] & 0x3f) << 18) | ((fptr[2] & 0x3f) << 12) | ((fptr[3] & 0x3f) << 6) | (fptr[4] & 0x3f); else c = ((c & 0x01) << 30) | ((fptr[1] & 0x3f) << 24) | ((fptr[2] & 0x3f) << 18) | ((fptr[3] & 0x3f) << 12) | ((fptr[4] & 0x3f) << 6) | (fptr[5] & 0x3f); };;
              }
            lgb = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128])->gbprop;
            if ((_pcre_ucp_gbtable[lgb] & (1 << rgb)) == 0) break;
            eptr = fptr;
            rgb = lgb;
            }
          }
        }
      else
      if (utf)
        {
        switch(ctype)
          {
          case OP_ANY:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            if (((md->nltype != 0)? ((eptr) < md->end_subject && _pcre_is_newline((eptr), md->nltype, md->end_subject, &(md->nllen), utf)) : ((eptr) <= md->end_subject - md->nllen && (*(eptr)) == md->nl[0] && (md->nllen == 1 || (*(eptr+1)) == md->nl[1]) ) )) break;
            if (md->partial != 0 &&
                eptr + 1 >= md->end_subject &&
                md->nltype == 0 &&
                md->nllen == 2 &&
                (*(eptr)) == md->nl[0])
              {
              md->hitend = 1;
              if (md->partial > 1) return (-12);
              }
            eptr++;
            while((eptr < md->end_subject) && ((*eptr) & 0xc0) == 0x80) eptr++;
            }
          break;
          case OP_ALLANY:
          if (max < 2147483647)
            {
            for (i = min; i < max; i++)
              {
              if (eptr >= md->end_subject)
                {
                if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
                break;
                }
              eptr++;
              while((eptr < md->end_subject) && ((*eptr) & 0xc0) == 0x80) eptr++;
              }
            }
          else
            {
            eptr = md->end_subject;
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            }
          break;
          case OP_ANYBYTE:
          c = max - min;
          if (c > (unsigned int)(md->end_subject - eptr))
            {
            eptr = md->end_subject;
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            }
          else eptr += c;
          break;
          case OP_ANYNL:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (c == '\015')
              {
              if (++eptr >= md->end_subject) break;
              if ((*(eptr)) == '\012') eptr++;
              }
            else
              {
              if (c != '\012' &&
                  (md->bsr_anycrlf ||
                   (c != '\013' && c != '\014' && c != ((unsigned char)'\x85')
                    && c != 0x2028 && c != 0x2029
                    )))
                break;
              eptr += len;
              }
            }
          break;
          case OP_NOT_HSPACE:
          case OP_HSPACE:
          for (i = min; i < max; i++)
            {
            BOOL gotspace;
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            switch(c)
              {
              case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000: gotspace = 1; break;
              default: gotspace = 0; break;
              }
            if (gotspace == (ctype == OP_NOT_HSPACE)) break;
            eptr += len;
            }
          break;
          case OP_NOT_VSPACE:
          case OP_VSPACE:
          for (i = min; i < max; i++)
            {
            BOOL gotspace;
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            switch(c)
              {
              case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029: gotspace = 1; break;
              default: gotspace = 0; break;
              }
            if (gotspace == (ctype == OP_NOT_VSPACE)) break;
            eptr += len;
            }
          break;
          case OP_NOT_DIGIT:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (c < 256 && (md->ctypes[c] & 0x04) != 0) break;
            eptr+= len;
            }
          break;
          case OP_DIGIT:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (c >= 256 ||(md->ctypes[c] & 0x04) == 0) break;
            eptr+= len;
            }
          break;
          case OP_NOT_WHITESPACE:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (c < 256 && (md->ctypes[c] & 0x01) != 0) break;
            eptr+= len;
            }
          break;
          case OP_WHITESPACE:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (c >= 256 ||(md->ctypes[c] & 0x01) == 0) break;
            eptr+= len;
            }
          break;
          case OP_NOT_WORDCHAR:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (c < 256 && (md->ctypes[c] & 0x10) != 0) break;
            eptr+= len;
            }
          break;
          case OP_WORDCHAR:
          for (i = min; i < max; i++)
            {
            int len = 1;
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr; if (c >= 0xc0) { if ((c & 0x20) == 0) { c = ((c & 0x1f) << 6) | (eptr[1] & 0x3f); len++; } else if ((c & 0x10) == 0) { c = ((c & 0x0f) << 12) | ((eptr[1] & 0x3f) << 6) | (eptr[2] & 0x3f); len += 2; } else if ((c & 0x08) == 0) { c = ((c & 0x07) << 18) | ((eptr[1] & 0x3f) << 12) | ((eptr[2] & 0x3f) << 6) | (eptr[3] & 0x3f); len += 3; } else if ((c & 0x04) == 0) { c = ((c & 0x03) << 24) | ((eptr[1] & 0x3f) << 18) | ((eptr[2] & 0x3f) << 12) | ((eptr[3] & 0x3f) << 6) | (eptr[4] & 0x3f); len += 4; } else { c = ((c & 0x01) << 30) | ((eptr[1] & 0x3f) << 24) | ((eptr[2] & 0x3f) << 18) | ((eptr[3] & 0x3f) << 12) | ((eptr[4] & 0x3f) << 6) | (eptr[5] & 0x3f); len += 5; } };;
            if (c >= 256 || (md->ctypes[c] & 0x10) == 0) break;
            eptr+= len;
            }
          break;
          default:
          return (-14);
          }
        if (possessive) continue;
        for(;;)
          {
          if (eptr <= pp) goto TAIL_RECURSE;
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          eptr--;
          while((*eptr & 0xc0) == 0x80) eptr--;
          if (ctype == OP_ANYNL && eptr > pp && (*(eptr)) == '\012' &&
              (*(eptr - 1)) == '\015') eptr--;
          }
        }
      else
        {
        switch(ctype)
          {
          case OP_ANY:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            if (((md->nltype != 0)? ((eptr) < md->end_subject && _pcre_is_newline((eptr), md->nltype, md->end_subject, &(md->nllen), utf)) : ((eptr) <= md->end_subject - md->nllen && (*(eptr)) == md->nl[0] && (md->nllen == 1 || (*(eptr+1)) == md->nl[1]) ) )) break;
            if (md->partial != 0 &&
                eptr + 1 >= md->end_subject &&
                md->nltype == 0 &&
                md->nllen == 2 &&
                *eptr == md->nl[0])
              {
              md->hitend = 1;
              if (md->partial > 1) return (-12);
              }
            eptr++;
            }
          break;
          case OP_ALLANY:
          case OP_ANYBYTE:
          c = max - min;
          if (c > (unsigned int)(md->end_subject - eptr))
            {
            eptr = md->end_subject;
            if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
            }
          else eptr += c;
          break;
          case OP_ANYNL:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            c = *eptr;
            if (c == '\015')
              {
              if (++eptr >= md->end_subject) break;
              if (*eptr == '\012') eptr++;
              }
            else
              {
              if (c != '\012' && (md->bsr_anycrlf ||
                 (c != '\013' && c != '\014' && c != ((unsigned char)'\x85')
                 ))) break;
              eptr++;
              }
            }
          break;
          case OP_NOT_HSPACE:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            switch(*eptr)
              {
              default: eptr++; break;
              case '\011': case '\040': case ((unsigned char)'\xa0'):
              goto ENDLOOP00;
              }
            }
          ENDLOOP00:
          break;
          case OP_HSPACE:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            switch(*eptr)
              {
              default: goto ENDLOOP01;
              case '\011': case '\040': case ((unsigned char)'\xa0'):
              eptr++; break;
              }
            }
          ENDLOOP01:
          break;
          case OP_NOT_VSPACE:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            switch(*eptr)
              {
              default: eptr++; break;
              case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'):
              goto ENDLOOP02;
              }
            }
          ENDLOOP02:
          break;
          case OP_VSPACE:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            switch(*eptr)
              {
              default: goto ENDLOOP03;
              case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'):
              eptr++; break;
              }
            }
          ENDLOOP03:
          break;
          case OP_NOT_DIGIT:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            if (1 && (md->ctypes[*eptr] & 0x04) != 0) break;
            eptr++;
            }
          break;
          case OP_DIGIT:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            if (!1 || (md->ctypes[*eptr] & 0x04) == 0) break;
            eptr++;
            }
          break;
          case OP_NOT_WHITESPACE:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            if (1 && (md->ctypes[*eptr] & 0x01) != 0) break;
            eptr++;
            }
          break;
          case OP_WHITESPACE:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            if (!1 || (md->ctypes[*eptr] & 0x01) == 0) break;
            eptr++;
            }
          break;
          case OP_NOT_WORDCHAR:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            if (1 && (md->ctypes[*eptr] & 0x10) != 0) break;
            eptr++;
            }
          break;
          case OP_WORDCHAR:
          for (i = min; i < max; i++)
            {
            if (eptr >= md->end_subject)
              {
              if (md->partial != 0 && eptr > md->start_used_ptr) { md->hitend = 1; if (md->partial > 1) return (-12); };
              break;
              }
            if (!1 || (md->ctypes[*eptr] & 0x10) == 0) break;
            eptr++;
            }
          break;
          default:
          return (-14);
          }
        if (possessive) continue;
        for (;;)
          {
          if (eptr == pp) goto TAIL_RECURSE;
          rrc = match(eptr,ecode,mstart,offset_top,md,eptrb,rdepth+1);
          if (rrc != 0) return rrc;
          eptr--;
          if (ctype == OP_ANYNL && eptr > pp && *eptr == '\012' &&
              eptr[-1] == '\015') eptr--;
          }
        }
      }
    default:
    ;
    return (-5);
    }
  }
}
