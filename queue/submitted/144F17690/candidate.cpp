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
struct real_pcre;
typedef struct real_pcre pcre;
typedef void *pcre_malloc_t(size_t);
extern pcre_malloc_t *pcre_malloc;   // 0x0000000149CE80D8
// iblis: differs the library's own declaration
typedef void pcre_free_t(void *);
extern pcre_free_t *pcre_free;   // 0x0000000149CE80E0
// iblis: differs the library's own declaration
extern pcre *pcre_compile2(const char *, int, int *, const char **,
                  int *, const unsigned char *);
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
enum { ERR0, ERR1, ERR2, ERR3, ERR4, ERR5, ERR6, ERR7, ERR8, ERR9,
       ERR10, ERR11, ERR12, ERR13, ERR14, ERR15, ERR16, ERR17, ERR18, ERR19,
       ERR20, ERR21, ERR22, ERR23, ERR24, ERR25, ERR26, ERR27, ERR28, ERR29,
       ERR30, ERR31, ERR32, ERR33, ERR34, ERR35, ERR36, ERR37, ERR38, ERR39,
       ERR40, ERR41, ERR42, ERR43, ERR44, ERR45, ERR46, ERR47, ERR48, ERR49,
       ERR50, ERR51, ERR52, ERR53, ERR54, ERR55, ERR56, ERR57, ERR58, ERR59,
       ERR60, ERR61, ERR62, ERR63, ERR64, ERR65, ERR66, ERR67, ERR68, ERR69,
       ERR70, ERR71, ERR72, ERR73, ERR74, ERR75, ERR76, ERR77, ERR78, ERR79,
       ERR80, ERR81, ERR82, ERR83, ERR84, ERR85, ERR86, ERR87, ERRCOUNT };
typedef struct real_pcre8_or_16 {
  pcre_uint32 magic_number;
  pcre_uint32 size;
  pcre_uint32 options;
  pcre_uint32 flags;
  pcre_uint32 limit_match;
  pcre_uint32 limit_recursion;
  pcre_uint16 first_char;
  pcre_uint16 req_char;
  pcre_uint16 max_lookbehind;
  pcre_uint16 top_bracket;
  pcre_uint16 top_backref;
  pcre_uint16 name_table_offset;
  pcre_uint16 name_entry_size;
  pcre_uint16 name_count;
  pcre_uint16 ref_count;
  pcre_uint16 dummy1;
  pcre_uint16 dummy2;
  pcre_uint16 dummy3;
  const pcre_uint8 *tables;
  void *nullpad;
} real_pcre8_or_16;
typedef struct real_pcre8_or_16 real_pcre;
typedef struct open_capitem {
  struct open_capitem *next;
  pcre_uint16 number;
  pcre_uint16 flag;
} open_capitem;
typedef struct named_group {
  const pcre_uchar *name;
  int length;
  pcre_uint32 number;
} named_group;
typedef struct compile_data {
  const pcre_uint8 *lcc;
  const pcre_uint8 *fcc;
  const pcre_uint8 *cbits;
  const pcre_uint8 *ctypes;
  const pcre_uchar *start_workspace;
  const pcre_uchar *start_code;
  const pcre_uchar *start_pattern;
  const pcre_uchar *end_pattern;
  pcre_uchar *hwm;
  open_capitem *open_caps;
  named_group *named_groups;
  pcre_uchar *name_table;
  int names_found;
  int name_entry_size;
  int named_group_list_size;
  int workspace_size;
  unsigned int bracount;
  int final_bracount;
  int max_lookbehind;
  int top_backref;
  unsigned int backref_map;
  unsigned int namedrefcount;
  int parens_depth;
  int assert_depth;
  pcre_uint32 external_options;
  pcre_uint32 external_flags;
  int req_varyopt;
  BOOL had_accept;
  BOOL had_pruneorskip;
  BOOL check_lookbehind;
  BOOL dupnames;
  BOOL dupgroups;
  BOOL iscondassert;
  int nltype;
  int nllen;
  pcre_uchar nl[4];
} compile_data;
typedef struct branch_chain {
  struct branch_chain *outer;
  pcre_uchar *current_branch;
} branch_chain;
typedef struct recurse_check {
  struct recurse_check *prev;
  const pcre_uchar *group;
} recurse_check;
extern const pcre_uint8 _pcre_utf8_table4[];   // 0x000000014935DF20
extern const pcre_uint8 _pcre_OP_lengths[];   // 0x000000014935E870
extern const pcre_uint8 _pcre_default_tables[];   // 0x000000014935ECD0
extern const pcre_uchar *_pcre_find_bracket(const pcre_uchar *, BOOL, int);   // 0x0000000144F192D0
// iblis: differs the library's own declaration
extern int _pcre_valid_utf(const pcre_uchar *, int, int *);   // 0x0000000144F65040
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
BOOL compile_regex(int, pcre_uchar **, const pcre_uchar **, int *, BOOL, BOOL, int, int, pcre_uint32 *, pcre_int32 *, pcre_uint32 *, pcre_int32 *, branch_chain *, compile_data *, int *);   // 0x0000000144F19830
static const char error_texts[] =
  "no error\0"
  "\\ at end of pattern\0"
  "\\c at end of pattern\0"
  "unrecognized character follows \\\0"
  "numbers out of order in {} quantifier\0"

  "number too big in {} quantifier\0"
  "missing terminating ] for character class\0"
  "invalid escape sequence in character class\0"
  "range out of order in character class\0"
  "nothing to repeat\0"

  "internal error: invalid forward reference offset\0"
  "internal error: unexpected repeat\0"
  "unrecognized character after (? or (?-\0"
  "POSIX named classes are supported only within a class\0"
  "missing )\0"

  "reference to non-existent subpattern\0"
  "erroffset passed as NULL\0"
  "unknown option bit(s) set\0"
  "missing ) after comment\0"
  "parentheses nested too deeply\0"

  "regular expression is too large\0"
  "failed to get memory\0"
  "unmatched parentheses\0"
  "internal error: code overflow\0"
  "unrecognized character after (?<\0"

  "lookbehind assertion is not fixed length\0"
  "malformed number or name after (?(\0"
  "conditional group contains more than two branches\0"
  "assertion expected after (?( or (?(?C)\0"
  "(?R or (?[+-]digits must be followed by )\0"

  "unknown POSIX class name\0"
  "POSIX collating elements are not supported\0"
  "this version of PCRE is compiled without UTF support\0"
  "spare error\0"
  "character value in \\x{} or \\o{} is too large\0"

  "invalid condition (?(0)\0"
  "\\C not allowed in lookbehind assertion\0"
  "PCRE does not support \\L, \\l, \\N{name}, \\U, or \\u\0"
  "number after (?C is > 255\0"
  "closing ) for (?C expected\0"

  "recursive call could loop indefinitely\0"
  "unrecognized character after (?P\0"
  "syntax error in subpattern name (missing terminator)\0"
  "two named subpatterns have the same name\0"
  "invalid UTF-8 string\0"

  "support for \\P, \\p, and \\X has not been compiled\0"
  "malformed \\P or \\p sequence\0"
  "unknown property name after \\P or \\p\0"
  "subpattern name is too long (maximum " "32" " characters)\0"
  "too many named subpatterns (maximum " "10000" ")\0"

  "repeated subpattern is too long\0"
  "octal value is greater than \\377 in 8-bit non-UTF-8 mode\0"
  "internal error: overran compiling workspace\0"
  "internal error: previously-checked referenced subpattern not found\0"
  "DEFINE group contains more than one branch\0"

  "repeating a DEFINE group is not allowed\0"
  "inconsistent NEWLINE options\0"
  "\\g is not followed by a braced, angle-bracketed, or quoted name/number or by a plain number\0"
  "a numbered reference must not be zero\0"
  "an argument is not allowed for (*ACCEPT), (*FAIL), or (*COMMIT)\0"

  "(*VERB) not recognized or malformed\0"
  "number is too big\0"
  "subpattern name expected\0"
  "digit expected after (?+\0"
  "] is an invalid data character in JavaScript compatibility mode\0"

  "different names for subpatterns of the same number are not allowed\0"
  "(*MARK) must have an argument\0"
  "this version of PCRE is not compiled with Unicode property support\0"

  "\\c must be followed by an ASCII character\0"



  "\\k is not followed by a braced, angle-bracketed, or quoted name\0"

  "internal error: unknown opcode in find_fixedlength()\0"
  "\\N is not supported in a class\0"
  "too many forward references\0"
  "disallowed Unicode code point (>= 0xd800 && <= 0xdfff)\0"
  "invalid UTF-16 string\0"

  "name is too long in (*MARK), (*PRUNE), (*SKIP), or (*THEN)\0"
  "character value in \\u.... sequence is too large\0"
  "invalid UTF-32 string\0"
  "setting UTF is disabled by the application\0"
  "non-hex character in \\x{} (closing brace missing?)\0"

  "non-octal character in \\o{} (closing brace missing?)\0"
  "missing opening brace after \\o\0"
  "parentheses are too deeply nested\0"
  "invalid range in character class\0"
  "group name must start with a non-digit\0"

  "parentheses are too deeply nested (stack check)\0"
  "digits missing in \\x{} or \\o{}\0"
  "regular expression is too complicated\0"
  ;
static const pcre_uint8 autoposstab[(OP_EXTUNI - OP_NOT_DIGIT + 1)][(OP_DOLLM - OP_NOT_DIGIT + 1)] = {

  { 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0 },
  { 1, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 1, 1, 1, 1 },
  { 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 1, 1, 1, 1 },
  { 0, 1, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0 },
  { 0, 1, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0 },
  { 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0, 1, 0, 1, 0, 1, 1, 1, 1 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
  { 0, 1, 0, 1, 0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0 },
  { 0, 1, 1, 0, 0, 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, 1, 0, 0, 1, 0, 0 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0, 0, 1, 0, 0 },
  { 0, 1, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 0, 0 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0 }
};
static const pcre_uint8 propposstab[11][11] = {

  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
  { 0, 3, 0, 0, 0, 3, 1, 1, 0, 0, 0 },
  { 0, 0, 2, 4, 0, 9, 10, 10, 11, 0, 0 },
  { 0, 0, 5, 2, 0, 15, 16, 16, 17, 0, 0 },
  { 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0 },
  { 0, 3, 6, 12, 0, 3, 1, 1, 0, 0, 0 },
  { 0, 1, 7, 13, 0, 1, 3, 3, 1, 0, 0 },
  { 0, 1, 7, 13, 0, 1, 3, 3, 1, 0, 0 },
  { 0, 0, 8, 14, 0, 0, 1, 1, 3, 0, 0 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
  { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 3 }
};
static const pcre_uint8 catposstab[7][30] = {

  { 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
  { 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
  { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
  { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1 },
  { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1 },
  { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 1, 1, 1 },
  { 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0 }
};
static const pcre_uint8 posspropstab[3][4] = {
  { ucp_L, ucp_N, ucp_N, ucp_Nl },
  { ucp_Z, ucp_Z, ucp_C, ucp_Cc },
  { ucp_L, ucp_N, ucp_P, ucp_Po }
};

static const char * find_error_text(int n)
{
const char *s = error_texts;
for (; n > 0; n--)
  {
  while (*s++ != '\0') {};
  if (*s == '\0') return "Error text not found (please report)";
  }
return s;
}

#line 1670 "/root/lib/pcrew/pcre_compile.c"
static const pcre_uchar* first_significant_code(const pcre_uchar *code, BOOL skipassert)
{
for (;;)
  {
  switch ((int)*code)
    {
    case OP_ASSERT_NOT:
    case OP_ASSERTBACK:
    case OP_ASSERTBACK_NOT:
    if (!skipassert) return code;
    do code += (((code)[1] << 8) | (code)[(1)+1]); while (*code == OP_ALT);
    code += _pcre_OP_lengths[*code];
    break;

    case OP_WORD_BOUNDARY:
    case OP_NOT_WORD_BOUNDARY:
    if (!skipassert) return code;


    case OP_CALLOUT:
    case OP_CREF:
    case OP_DNCREF:
    case OP_RREF:
    case OP_DNRREF:
    case OP_DEF:
    code += _pcre_OP_lengths[*code];
    break;

    default:
    return code;
    }
  }

}

static int find_fixedlength(pcre_uchar *code, BOOL utf, BOOL atend, compile_data *cd,
  recurse_check *recurses)
{
int length = -1;
recurse_check this_recurse;
register int branchlength = 0;
register pcre_uchar *cc = code + 1 + 2;
for (;;)
  {
  int d;
  pcre_uchar *ce, *cs;
  register pcre_uchar op = *cc;
  switch (op)
    {
    case OP_CBRA:
    case OP_BRA:
    case OP_ONCE:
    case OP_ONCE_NC:
    case OP_COND:
    d = find_fixedlength(cc + ((op == OP_CBRA)? 2 : 0), utf, atend, cd,
      recurses);
    if (d < 0) return d;
    branchlength += d;
    do cc += (((cc)[1] << 8) | (cc)[(1)+1]); while (*cc == OP_ALT);
    cc += 1 + 2;
    break;
    case OP_ALT:
    case OP_KET:
    case OP_END:
    case OP_ACCEPT:
    case OP_ASSERT_ACCEPT:
    if (length < 0) length = branchlength;
      else if (length != branchlength) return -1;
    if (*cc != OP_ALT) return length;
    cc += 1 + 2;
    branchlength = 0;
    break;
    case OP_RECURSE:
    if (!atend) return -3;
    cs = ce = (pcre_uchar *)cd->start_code + (((cc)[1] << 8) | (cc)[(1)+1]);
    do ce += (((ce)[1] << 8) | (ce)[(1)+1]); while (*ce == OP_ALT);
    if (cc > cs && cc < ce) return -1;
    else
      {
      recurse_check *r = recurses;
      for (r = recurses; r != NULL; r = r->prev) if (r->group == cs) break;
      if (r != NULL) return -1;
      }
    this_recurse.prev = recurses;
    this_recurse.group = cs;
    d = find_fixedlength(cs + 2, utf, atend, cd, &this_recurse);
    if (d < 0) return d;
    branchlength += d;
    cc += 1 + 2;
    break;
    case OP_ASSERT:
    case OP_ASSERT_NOT:
    case OP_ASSERTBACK:
    case OP_ASSERTBACK_NOT:
    do cc += (((cc)[1] << 8) | (cc)[(1)+1]); while (*cc == OP_ALT);
    cc += 1 + 2;
    break;
    case OP_MARK:
    case OP_PRUNE_ARG:
    case OP_SKIP_ARG:
    case OP_THEN_ARG:
    cc += cc[1] + _pcre_OP_lengths[*cc];
    break;
    case OP_CALLOUT:
    case OP_CIRC:
    case OP_CIRCM:
    case OP_CLOSE:
    case OP_COMMIT:
    case OP_CREF:
    case OP_DEF:
    case OP_DNCREF:
    case OP_DNRREF:
    case OP_DOLL:
    case OP_DOLLM:
    case OP_EOD:
    case OP_EODN:
    case OP_FAIL:
    case OP_NOT_WORD_BOUNDARY:
    case OP_PRUNE:
    case OP_REVERSE:
    case OP_RREF:
    case OP_SET_SOM:
    case OP_SKIP:
    case OP_SOD:
    case OP_SOM:
    case OP_THEN:
    case OP_WORD_BOUNDARY:
    cc += _pcre_OP_lengths[*cc];
    break;
    case OP_CHAR:
    case OP_CHARI:
    case OP_NOT:
    case OP_NOTI:
    branchlength++;
    cc += 2;
    if (utf && ((cc[-1]) >= 0xc0)) cc += (_pcre_utf8_table4[(cc[-1]) & 0x3f]);
    break;
    case OP_EXACT:
    case OP_EXACTI:
    case OP_NOTEXACT:
    case OP_NOTEXACTI:
    branchlength += (int)(unsigned int)(((cc)[1] << 8) | (cc)[(1)+1]);
    cc += 2 + 2;
    if (utf && ((cc[-1]) >= 0xc0)) cc += (_pcre_utf8_table4[(cc[-1]) & 0x3f]);
    break;
    case OP_TYPEEXACT:
    branchlength += (unsigned int)(((cc)[1] << 8) | (cc)[(1)+1]);
    if (cc[1 + 2] == OP_PROP || cc[1 + 2] == OP_NOTPROP)
      cc += 2;
    cc += 1 + 2 + 1;
    break;
    case OP_PROP:
    case OP_NOTPROP:
    cc += 2;
    case OP_HSPACE:
    case OP_VSPACE:
    case OP_NOT_HSPACE:
    case OP_NOT_VSPACE:
    case OP_NOT_DIGIT:
    case OP_DIGIT:
    case OP_NOT_WHITESPACE:
    case OP_WHITESPACE:
    case OP_NOT_WORDCHAR:
    case OP_WORDCHAR:
    case OP_ANY:
    case OP_ALLANY:
    branchlength++;
    cc++;
    break;
    case OP_ANYBYTE:
    return -2;
    case OP_CLASS:
    case OP_NCLASS:
    case OP_XCLASS:
    if (op == OP_XCLASS)
      cc += (((cc)[1] << 8) | (cc)[(1)+1]);
    else
      cc += _pcre_OP_lengths[OP_CLASS];
    switch (*cc)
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
      return -1;
      case OP_CRRANGE:
      case OP_CRMINRANGE:
      case OP_CRPOSRANGE:
      if ((unsigned int)(((cc)[1] << 8) | (cc)[(1)+1]) != (unsigned int)(((cc)[1+2] << 8) | (cc)[(1+2)+1])) return -1;
      branchlength += (int)(unsigned int)(((cc)[1] << 8) | (cc)[(1)+1]);
      cc += 1 + 2 * 2;
      break;
      default:
      branchlength++;
      }
    break;
    case OP_ANYNL:
    case OP_BRAMINZERO:
    case OP_BRAPOS:
    case OP_BRAPOSZERO:
    case OP_BRAZERO:
    case OP_CBRAPOS:
    case OP_EXTUNI:
    case OP_KETRMAX:
    case OP_KETRMIN:
    case OP_KETRPOS:
    case OP_MINPLUS:
    case OP_MINPLUSI:
    case OP_MINQUERY:
    case OP_MINQUERYI:
    case OP_MINSTAR:
    case OP_MINSTARI:
    case OP_MINUPTO:
    case OP_MINUPTOI:
    case OP_NOTMINPLUS:
    case OP_NOTMINPLUSI:
    case OP_NOTMINQUERY:
    case OP_NOTMINQUERYI:
    case OP_NOTMINSTAR:
    case OP_NOTMINSTARI:
    case OP_NOTMINUPTO:
    case OP_NOTMINUPTOI:
    case OP_NOTPLUS:
    case OP_NOTPLUSI:
    case OP_NOTPOSPLUS:
    case OP_NOTPOSPLUSI:
    case OP_NOTPOSQUERY:
    case OP_NOTPOSQUERYI:
    case OP_NOTPOSSTAR:
    case OP_NOTPOSSTARI:
    case OP_NOTPOSUPTO:
    case OP_NOTPOSUPTOI:
    case OP_NOTQUERY:
    case OP_NOTQUERYI:
    case OP_NOTSTAR:
    case OP_NOTSTARI:
    case OP_NOTUPTO:
    case OP_NOTUPTOI:
    case OP_PLUS:
    case OP_PLUSI:
    case OP_POSPLUS:
    case OP_POSPLUSI:
    case OP_POSQUERY:
    case OP_POSQUERYI:
    case OP_POSSTAR:
    case OP_POSSTARI:
    case OP_POSUPTO:
    case OP_POSUPTOI:
    case OP_QUERY:
    case OP_QUERYI:
    case OP_REF:
    case OP_REFI:
    case OP_DNREF:
    case OP_DNREFI:
    case OP_SBRA:
    case OP_SBRAPOS:
    case OP_SCBRA:
    case OP_SCBRAPOS:
    case OP_SCOND:
    case OP_SKIPZERO:
    case OP_STAR:
    case OP_STARI:
    case OP_TYPEMINPLUS:
    case OP_TYPEMINQUERY:
    case OP_TYPEMINSTAR:
    case OP_TYPEMINUPTO:
    case OP_TYPEPLUS:
    case OP_TYPEPOSPLUS:
    case OP_TYPEPOSQUERY:
    case OP_TYPEPOSSTAR:
    case OP_TYPEPOSUPTO:
    case OP_TYPEQUERY:
    case OP_TYPESTAR:
    case OP_TYPEUPTO:
    case OP_UPTO:
    case OP_UPTOI:
    return -1;
    default:
    return -4;
    }
  }
}

static BOOL could_be_empty_branch(const pcre_uchar *code, const pcre_uchar *endcode,
  BOOL utf, compile_data *cd, recurse_check *recurses)
{
register pcre_uchar c;
recurse_check this_recurse;
for (code = first_significant_code(code + _pcre_OP_lengths[*code], 1);
     code < endcode;
     code = first_significant_code(code + _pcre_OP_lengths[c], 1))
  {
  const pcre_uchar *ccode;
  c = *code;
  if (c == OP_ASSERT)
    {
    do code += (((code)[1] << 8) | (code)[(1)+1]); while (*code == OP_ALT);
    c = *code;
    continue;
    }
  if (c == OP_RECURSE)
    {
    const pcre_uchar *scode = cd->start_code + (((code)[1] << 8) | (code)[(1)+1]);
    const pcre_uchar *endgroup = scode;
    BOOL empty_branch;
    if (cd->start_workspace != NULL)
      {
      const pcre_uchar *tcode;
      for (tcode = cd->start_workspace; tcode < cd->hwm; tcode += 2)
        if ((int)(((tcode)[0] << 8) | (tcode)[(0)+1]) == (int)(code + 1 - cd->start_code)) return 1;
      if ((((scode)[1] << 8) | (scode)[(1)+1]) == 0) return 1;
      }
    do endgroup += (((endgroup)[1] << 8) | (endgroup)[(1)+1]); while (*endgroup == OP_ALT);
    if (code >= scode && code <= endgroup) continue;
    else
      {
      recurse_check *r = recurses;
      for (r = recurses; r != NULL; r = r->prev)
        if (r->group == scode) break;
      if (r != NULL) continue;
      }
    empty_branch = 0;
    this_recurse.prev = recurses;
    this_recurse.group = scode;
    do
      {
      if (could_be_empty_branch(scode, endcode, utf, cd, &this_recurse))
        {
        empty_branch = 1;
        break;
        }
      scode += (((scode)[1] << 8) | (scode)[(1)+1]);
      }
    while (*scode == OP_ALT);
    if (!empty_branch) return 0;
    continue;
    }
  if (c == OP_BRAZERO || c == OP_BRAMINZERO || c == OP_SKIPZERO ||
      c == OP_BRAPOSZERO)
    {
    code += _pcre_OP_lengths[c];
    do code += (((code)[1] << 8) | (code)[(1)+1]); while (*code == OP_ALT);
    c = *code;
    continue;
    }
  if (c == OP_SBRA || c == OP_SBRAPOS ||
      c == OP_SCBRA || c == OP_SCBRAPOS)
    {
    do code += (((code)[1] << 8) | (code)[(1)+1]); while (*code == OP_ALT);
    c = *code;
    continue;
    }
  if (c == OP_BRA || c == OP_BRAPOS ||
      c == OP_CBRA || c == OP_CBRAPOS ||
      c == OP_ONCE || c == OP_ONCE_NC ||
      c == OP_COND || c == OP_SCOND)
    {
    BOOL empty_branch;
    if ((((code)[1] << 8) | (code)[(1)+1]) == 0) return 1;
    if (c == OP_COND && code[(((code)[1] << 8) | (code)[(1)+1])] != OP_ALT)
      code += (((code)[1] << 8) | (code)[(1)+1]);
    else
      {
      empty_branch = 0;
      do
        {
        if (!empty_branch && could_be_empty_branch(code, endcode, utf, cd,
          recurses)) empty_branch = 1;
        code += (((code)[1] << 8) | (code)[(1)+1]);
        }
      while (*code == OP_ALT);
      if (!empty_branch) return 0;
      }
    c = *code;
    continue;
    }
  switch (c)
    {
    case OP_XCLASS:
    ccode = code += (((code)[1] << 8) | (code)[(1)+1]);
    goto CHECK_CLASS_REPEAT;
    case OP_CLASS:
    case OP_NCLASS:
    ccode = code + _pcre_OP_lengths[OP_CLASS];
    CHECK_CLASS_REPEAT:
    switch (*ccode)
      {
      case OP_CRSTAR:
      case OP_CRMINSTAR:
      case OP_CRQUERY:
      case OP_CRMINQUERY:
      case OP_CRPOSSTAR:
      case OP_CRPOSQUERY:
      break;
      default:
      case OP_CRPLUS:
      case OP_CRMINPLUS:
      case OP_CRPOSPLUS:
      return 0;
      case OP_CRRANGE:
      case OP_CRMINRANGE:
      case OP_CRPOSRANGE:
      if ((unsigned int)(((ccode)[1] << 8) | (ccode)[(1)+1]) > 0) return 0;
      break;
      }
    break;
    case OP_ANY:
    case OP_ALLANY:
    case OP_ANYBYTE:
    case OP_PROP:
    case OP_NOTPROP:
    case OP_ANYNL:
    case OP_NOT_HSPACE:
    case OP_HSPACE:
    case OP_NOT_VSPACE:
    case OP_VSPACE:
    case OP_EXTUNI:
    case OP_NOT_DIGIT:
    case OP_DIGIT:
    case OP_NOT_WHITESPACE:
    case OP_WHITESPACE:
    case OP_NOT_WORDCHAR:
    case OP_WORDCHAR:
    case OP_CHAR:
    case OP_CHARI:
    case OP_NOT:
    case OP_NOTI:
    case OP_PLUS:
    case OP_PLUSI:
    case OP_MINPLUS:
    case OP_MINPLUSI:
    case OP_NOTPLUS:
    case OP_NOTPLUSI:
    case OP_NOTMINPLUS:
    case OP_NOTMINPLUSI:
    case OP_POSPLUS:
    case OP_POSPLUSI:
    case OP_NOTPOSPLUS:
    case OP_NOTPOSPLUSI:
    case OP_EXACT:
    case OP_EXACTI:
    case OP_NOTEXACT:
    case OP_NOTEXACTI:
    case OP_TYPEPLUS:
    case OP_TYPEMINPLUS:
    case OP_TYPEPOSPLUS:
    case OP_TYPEEXACT:
    return 0;
    case OP_TYPESTAR:
    case OP_TYPEMINSTAR:
    case OP_TYPEPOSSTAR:
    case OP_TYPEQUERY:
    case OP_TYPEMINQUERY:
    case OP_TYPEPOSQUERY:
    if (code[1] == OP_PROP || code[1] == OP_NOTPROP) code += 2;
    break;
    case OP_TYPEUPTO:
    case OP_TYPEMINUPTO:
    case OP_TYPEPOSUPTO:
    if (code[1 + 2] == OP_PROP || code[1 + 2] == OP_NOTPROP)
      code += 2;
    break;
    case OP_KET:
    case OP_KETRMAX:
    case OP_KETRMIN:
    case OP_KETRPOS:
    case OP_ALT:
    return 1;
    case OP_STAR:
    case OP_STARI:
    case OP_NOTSTAR:
    case OP_NOTSTARI:
    case OP_MINSTAR:
    case OP_MINSTARI:
    case OP_NOTMINSTAR:
    case OP_NOTMINSTARI:
    case OP_POSSTAR:
    case OP_POSSTARI:
    case OP_NOTPOSSTAR:
    case OP_NOTPOSSTARI:
    case OP_QUERY:
    case OP_QUERYI:
    case OP_NOTQUERY:
    case OP_NOTQUERYI:
    case OP_MINQUERY:
    case OP_MINQUERYI:
    case OP_NOTMINQUERY:
    case OP_NOTMINQUERYI:
    case OP_POSQUERY:
    case OP_POSQUERYI:
    case OP_NOTPOSQUERY:
    case OP_NOTPOSQUERYI:
    if (utf && ((code[1]) >= 0xc0)) code += (_pcre_utf8_table4[(code[1]) & 0x3f]);
    break;
    case OP_UPTO:
    case OP_UPTOI:
    case OP_NOTUPTO:
    case OP_NOTUPTOI:
    case OP_MINUPTO:
    case OP_MINUPTOI:
    case OP_NOTMINUPTO:
    case OP_NOTMINUPTOI:
    case OP_POSUPTO:
    case OP_POSUPTOI:
    case OP_NOTPOSUPTO:
    case OP_NOTPOSUPTOI:
    if (utf && ((code[1 + 2]) >= 0xc0)) code += (_pcre_utf8_table4[(code[1 + 2]) & 0x3f]);
    break;
    case OP_MARK:
    case OP_PRUNE_ARG:
    case OP_SKIP_ARG:
    case OP_THEN_ARG:
    code += code[1];
    break;
    default:
    break;
    }
  }
return 1;
}

static pcre_uchar get_repeat_base(pcre_uchar c)
{
return (c > OP_TYPEPOSUPTO)? c :
       (c >= OP_TYPESTAR)? OP_TYPESTAR :
       (c >= OP_NOTSTARI)? OP_NOTSTARI :
       (c >= OP_NOTSTAR)? OP_NOTSTAR :
       (c >= OP_STARI)? OP_STARI :
                             OP_STAR;
}

static BOOL check_char_prop(pcre_uint32 c, unsigned int ptype, unsigned int pdata,
  BOOL negated)
{
const pcre_uint32 *p;
const ucd_record *prop = (_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(c) / 128] * 128 + (int)(c) % 128]);
switch(ptype)
  {
  case 1:
  return (prop->chartype == ucp_Lu ||
          prop->chartype == ucp_Ll ||
          prop->chartype == ucp_Lt) == negated;
  case 2:
  return (pdata == _pcre_ucp_gentype[prop->chartype]) == negated;
  case 3:
  return (pdata == prop->chartype) == negated;
  case 4:
  return (pdata == prop->script) == negated;
  case 5:
  return (_pcre_ucp_gentype[prop->chartype] == ucp_L ||
          _pcre_ucp_gentype[prop->chartype] == ucp_N) == negated;
  case 6:
  case 7:
  switch(c)
    {
    case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000:
    case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029:
    return negated;
    default:
    return (_pcre_ucp_gentype[prop->chartype] == ucp_Z) == negated;
    }
  break;
  case 8:
  return (_pcre_ucp_gentype[prop->chartype] == ucp_L ||
          _pcre_ucp_gentype[prop->chartype] == ucp_N ||
          c == '\137') == negated;
  case 9:
  p = _pcre_ucd_caseless_sets + prop->caseset;
  for (;;)
    {
    if (c < *p) return !negated;
    if (c == *p++) return negated;
    }
  break;
  }
return 0;
}

static const pcre_uchar * get_chr_property_list(const pcre_uchar *code, BOOL utf,
  const pcre_uint8 *fcc, pcre_uint32 *list)
{
pcre_uchar c = *code;
pcre_uchar base;
const pcre_uchar *end;
pcre_uint32 chr;
pcre_uint32 *clist_dest;
const pcre_uint32 *clist_src;
list[0] = c;
list[1] = 0;
code++;
if (c >= OP_STAR && c <= OP_TYPEPOSUPTO)
  {
  base = get_repeat_base(c);
  c -= (base - OP_STAR);
  if (c == OP_UPTO || c == OP_MINUPTO || c == OP_EXACT || c == OP_POSUPTO)
    code += 2;
  list[1] = (c != OP_PLUS && c != OP_MINPLUS && c != OP_EXACT && c != OP_POSPLUS);
  switch(base)
    {
    case OP_STAR:
    list[0] = OP_CHAR;
    break;
    case OP_STARI:
    list[0] = OP_CHARI;
    break;
    case OP_NOTSTAR:
    list[0] = OP_NOT;
    break;
    case OP_NOTSTARI:
    list[0] = OP_NOTI;
    break;
    case OP_TYPESTAR:
    list[0] = *code;
    code++;
    break;
    }
  c = list[0];
  }
switch(c)
  {
  case OP_NOT_DIGIT:
  case OP_DIGIT:
  case OP_NOT_WHITESPACE:
  case OP_WHITESPACE:
  case OP_NOT_WORDCHAR:
  case OP_WORDCHAR:
  case OP_ANY:
  case OP_ALLANY:
  case OP_ANYNL:
  case OP_NOT_HSPACE:
  case OP_HSPACE:
  case OP_NOT_VSPACE:
  case OP_VSPACE:
  case OP_EXTUNI:
  case OP_EODN:
  case OP_EOD:
  case OP_DOLL:
  case OP_DOLLM:
  return code;
  case OP_CHAR:
  case OP_NOT:
  chr = *code++; if (utf && chr >= 0xc0) { if ((chr & 0x20) == 0) chr = ((chr & 0x1f) << 6) | (*code++ & 0x3f); else if ((chr & 0x10) == 0) { chr = ((chr & 0x0f) << 12) | ((*code & 0x3f) << 6) | (code[1] & 0x3f); code += 2; } else if ((chr & 0x08) == 0) { chr = ((chr & 0x07) << 18) | ((*code & 0x3f) << 12) | ((code[1] & 0x3f) << 6) | (code[2] & 0x3f); code += 3; } else if ((chr & 0x04) == 0) { chr = ((chr & 0x03) << 24) | ((*code & 0x3f) << 18) | ((code[1] & 0x3f) << 12) | ((code[2] & 0x3f) << 6) | (code[3] & 0x3f); code += 4; } else { chr = ((chr & 0x01) << 30) | ((*code & 0x3f) << 24) | ((code[1] & 0x3f) << 18) | ((code[2] & 0x3f) << 12) | ((code[3] & 0x3f) << 6) | (code[4] & 0x3f); code += 5; } };;
  list[2] = chr;
  list[3] = 0xffffffff;
  return code;
  case OP_CHARI:
  case OP_NOTI:
  list[0] = (c == OP_CHARI) ? OP_CHAR : OP_NOT;
  chr = *code++; if (utf && chr >= 0xc0) { if ((chr & 0x20) == 0) chr = ((chr & 0x1f) << 6) | (*code++ & 0x3f); else if ((chr & 0x10) == 0) { chr = ((chr & 0x0f) << 12) | ((*code & 0x3f) << 6) | (code[1] & 0x3f); code += 2; } else if ((chr & 0x08) == 0) { chr = ((chr & 0x07) << 18) | ((*code & 0x3f) << 12) | ((code[1] & 0x3f) << 6) | (code[2] & 0x3f); code += 3; } else if ((chr & 0x04) == 0) { chr = ((chr & 0x03) << 24) | ((*code & 0x3f) << 18) | ((code[1] & 0x3f) << 12) | ((code[2] & 0x3f) << 6) | (code[3] & 0x3f); code += 4; } else { chr = ((chr & 0x01) << 30) | ((*code & 0x3f) << 24) | ((code[1] & 0x3f) << 18) | ((code[2] & 0x3f) << 12) | ((code[3] & 0x3f) << 6) | (code[4] & 0x3f); code += 5; } };;
  list[2] = chr;
  if (chr < 128 || (chr < 256 && !utf))
    list[3] = fcc[chr];
  else
    list[3] = ((pcre_uint32)((int)chr + (int)((_pcre_ucd_records + _pcre_ucd_stage2[_pcre_ucd_stage1[(int)(chr) / 128] * 128 + (int)(chr) % 128])->other_case)));
  if (chr == list[3])
    list[3] = 0xffffffff;
  else
    list[4] = 0xffffffff;
  return code;
  case OP_PROP:
  case OP_NOTPROP:
  if (code[0] != 9)
    {
    list[2] = code[0];
    list[3] = code[1];
    return code + 2;
    }
  clist_src = _pcre_ucd_caseless_sets + code[1];
  clist_dest = list + 2;
  code += 2;
  do {
     if (clist_dest >= list + 8)
       {
       list[2] = code[0];
       list[3] = code[1];
       return code;
       }
     *clist_dest++ = *clist_src;
     }
  while(*clist_src++ != 0xffffffff);
  list[0] = (c == OP_PROP) ? OP_CHAR : OP_NOT;
  return code;
  case OP_NCLASS:
  case OP_CLASS:
  case OP_XCLASS:
  if (c == OP_XCLASS)
    end = code + (((code)[0] << 8) | (code)[(0)+1]) - 1;
  else
    end = code + 32 / sizeof(pcre_uchar);
  switch(*end)
    {
    case OP_CRSTAR:
    case OP_CRMINSTAR:
    case OP_CRQUERY:
    case OP_CRMINQUERY:
    case OP_CRPOSSTAR:
    case OP_CRPOSQUERY:
    list[1] = 1;
    end++;
    break;
    case OP_CRPLUS:
    case OP_CRMINPLUS:
    case OP_CRPOSPLUS:
    end++;
    break;
    case OP_CRRANGE:
    case OP_CRMINRANGE:
    case OP_CRPOSRANGE:
    list[1] = ((unsigned int)(((end)[1] << 8) | (end)[(1)+1]) == 0);
    end += 1 + 2 * 2;
    break;
    }
  list[2] = (pcre_uint32)(end - code);
  return end;
  }
return NULL;
}

static BOOL compare_opcodes(const pcre_uchar *code, BOOL utf, const compile_data *cd,
  const pcre_uint32 *base_list, const pcre_uchar *base_end, int *rec_limit)
{
pcre_uchar c;
pcre_uint32 list[8];
const pcre_uint32 *chr_ptr;
const pcre_uint32 *ochr_ptr;
const pcre_uint32 *list_ptr;
const pcre_uchar *next_code;
const pcre_uchar *xclass_flags;
const pcre_uint8 *class_bitset;
const pcre_uint8 *set1, *set2, *set_end;
pcre_uint32 chr;
BOOL accepted, invert_bits;
BOOL entered_a_group = 0;
if (*rec_limit == 0) return 0;
--(*rec_limit);
for(;;)
  {
  c = *code;
  if (c == OP_CALLOUT)
    {
    code += _pcre_OP_lengths[c];
    continue;
    }
  if (c == OP_ALT)
    {
    do code += (((code)[1] << 8) | (code)[(1)+1]); while (*code == OP_ALT);
    c = *code;
    }
  switch(c)
    {
    case OP_END:
    case OP_KETRPOS:
    return base_list[1] != 0;
    case OP_KET:
    if (base_list[1] == 0) return 0;
    switch(*(code - (((code)[1] << 8) | (code)[(1)+1])))
      {
      case OP_ASSERT:
      case OP_ASSERT_NOT:
      case OP_ASSERTBACK:
      case OP_ASSERTBACK_NOT:
      case OP_ONCE:
      case OP_ONCE_NC:
      return !entered_a_group;
      }
    code += _pcre_OP_lengths[c];
    continue;
    case OP_ONCE:
    case OP_ONCE_NC:
    case OP_BRA:
    case OP_CBRA:
    next_code = code + (((code)[1] << 8) | (code)[(1)+1]);
    code += _pcre_OP_lengths[c];
    while (*next_code == OP_ALT)
      {
      if (!compare_opcodes(code, utf, cd, base_list, base_end, rec_limit))
        return 0;
      code = next_code + 1 + 2;
      next_code += (((next_code)[1] << 8) | (next_code)[(1)+1]);
      }
    entered_a_group = 1;
    continue;
    case OP_BRAZERO:
    case OP_BRAMINZERO:
    next_code = code + 1;
    if (*next_code != OP_BRA && *next_code != OP_CBRA
        && *next_code != OP_ONCE && *next_code != OP_ONCE_NC) return 0;
    do next_code += (((next_code)[1] << 8) | (next_code)[(1)+1]); while (*next_code == OP_ALT);
    next_code += 1 + 2;
    if (!compare_opcodes(next_code, utf, cd, base_list, base_end, rec_limit))
      return 0;
    code += _pcre_OP_lengths[c];
    continue;
    default:
    break;
    }
  code = get_chr_property_list(code, utf, cd->fcc, list);
  if (code == NULL) return 0;
  if (base_list[0] == OP_CHAR)
    {
    chr_ptr = base_list + 2;
    list_ptr = list;
    }
  else if (list[0] == OP_CHAR)
    {
    chr_ptr = list + 2;
    list_ptr = base_list;
    }
  else if (base_list[0] == OP_CLASS || list[0] == OP_CLASS
      || (!utf && (base_list[0] == OP_NCLASS || list[0] == OP_NCLASS))
      )
    {
    if (base_list[0] == OP_CLASS || (!utf && base_list[0] == OP_NCLASS))
      {
      set1 = (pcre_uint8 *)(base_end - base_list[2]);
      list_ptr = list;
      }
    else
      {
      set1 = (pcre_uint8 *)(code - list[2]);
      list_ptr = base_list;
      }
    invert_bits = 0;
    switch(list_ptr[0])
      {
      case OP_CLASS:
      case OP_NCLASS:
      set2 = (pcre_uint8 *)
        ((list_ptr == list ? code : base_end) - list_ptr[2]);
      break;
      case OP_XCLASS:
      xclass_flags = (list_ptr == list ? code : base_end) - list_ptr[2] + 2;
      if ((*xclass_flags & 0x04) != 0) return 0;
      if ((*xclass_flags & 0x02) == 0)
        {
        if (list[1] == 0) return 1;
        continue;
        }
      set2 = (pcre_uint8 *)(xclass_flags + 1);
      break;
      case OP_NOT_DIGIT:
      invert_bits = 1;
      case OP_DIGIT:
      set2 = (pcre_uint8 *)(cd->cbits + 64);
      break;
      case OP_NOT_WHITESPACE:
      invert_bits = 1;
      case OP_WHITESPACE:
      set2 = (pcre_uint8 *)(cd->cbits + 0);
      break;
      case OP_NOT_WORDCHAR:
      invert_bits = 1;
      case OP_WORDCHAR:
      set2 = (pcre_uint8 *)(cd->cbits + 160);
      break;
      default:
      return 0;
      }
    set_end = set1 + 32;
    if (invert_bits)
      {
      do
        {
        if ((*set1++ & ~(*set2++)) != 0) return 0;
        }
      while (set1 < set_end);
      }
    else
      {
      do
        {
        if ((*set1++ & *set2++) != 0) return 0;
        }
      while (set1 < set_end);
      }
    if (list[1] == 0) return 1;
    continue;
    }
  else
    {
    pcre_uint32 leftop, rightop;
    leftop = base_list[0];
    rightop = list[0];
    accepted = 0;
    if (leftop == OP_PROP || leftop == OP_NOTPROP)
      {
      if (rightop == OP_EOD)
        accepted = 1;
      else if (rightop == OP_PROP || rightop == OP_NOTPROP)
        {
        int n;
        const pcre_uint8 *p;
        BOOL same = leftop == rightop;
        BOOL lisprop = leftop == OP_PROP;
        BOOL risprop = rightop == OP_PROP;
        BOOL bothprop = lisprop && risprop;
        n = propposstab[base_list[2]][list[2]];
        switch(n)
          {
          case 0: break;
          case 1: accepted = bothprop; break;
          case 2: accepted = (base_list[3] == list[3]) != same; break;
          case 3: accepted = !same; break;
          case 4:
          accepted = risprop && catposstab[base_list[3]][list[3]] == same;
          break;
          case 5:
          accepted = lisprop && catposstab[list[3]][base_list[3]] == same;
          break;
          case 6:
          case 7:
          case 8:
          p = posspropstab[n-6];
          accepted = risprop && lisprop ==
            (list[3] != p[0] &&
             list[3] != p[1] &&
            (list[3] != p[2] || !lisprop));
          break;
          case 9:
          case 10:
          case 11:
          p = posspropstab[n-9];
          accepted = lisprop && risprop ==
            (base_list[3] != p[0] &&
             base_list[3] != p[1] &&
            (base_list[3] != p[2] || !risprop));
          break;
          case 12:
          case 13:
          case 14:
          p = posspropstab[n-12];
          accepted = risprop && lisprop ==
            (catposstab[p[0]][list[3]] &&
             catposstab[p[1]][list[3]] &&
            (list[3] != p[3] || !lisprop));
          break;
          case 15:
          case 16:
          case 17:
          p = posspropstab[n-15];
          accepted = lisprop && risprop ==
            (catposstab[p[0]][base_list[3]] &&
             catposstab[p[1]][base_list[3]] &&
            (base_list[3] != p[3] || !risprop));
          break;
          }
        }
      }
    else
    accepted = leftop >= OP_NOT_DIGIT && leftop <= OP_EXTUNI &&
           rightop >= OP_NOT_DIGIT && rightop <= OP_DOLLM &&
           autoposstab[leftop - OP_NOT_DIGIT][rightop - OP_NOT_DIGIT];
    if (!accepted) return 0;
    if (list[1] == 0) return 1;
    continue;
    }
  do
    {
    chr = *chr_ptr;
    switch(list_ptr[0])
      {
      case OP_CHAR:
      ochr_ptr = list_ptr + 2;
      do
        {
        if (chr == *ochr_ptr) return 0;
        ochr_ptr++;
        }
      while(*ochr_ptr != 0xffffffff);
      break;
      case OP_NOT:
      ochr_ptr = list_ptr + 2;
      do
        {
        if (chr == *ochr_ptr)
          break;
        ochr_ptr++;
        }
      while(*ochr_ptr != 0xffffffff);
      if (*ochr_ptr == 0xffffffff) return 0;
      break;
      case OP_DIGIT:
      if (chr < 256 && (cd->ctypes[chr] & 0x04) != 0) return 0;
      break;
      case OP_NOT_DIGIT:
      if (chr > 255 || (cd->ctypes[chr] & 0x04) == 0) return 0;
      break;
      case OP_WHITESPACE:
      if (chr < 256 && (cd->ctypes[chr] & 0x01) != 0) return 0;
      break;
      case OP_NOT_WHITESPACE:
      if (chr > 255 || (cd->ctypes[chr] & 0x01) == 0) return 0;
      break;
      case OP_WORDCHAR:
      if (chr < 255 && (cd->ctypes[chr] & 0x10) != 0) return 0;
      break;
      case OP_NOT_WORDCHAR:
      if (chr > 255 || (cd->ctypes[chr] & 0x10) == 0) return 0;
      break;
      case OP_HSPACE:
      switch(chr)
        {
        case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000: return 0;
        default: break;
        }
      break;
      case OP_NOT_HSPACE:
      switch(chr)
        {
        case '\011': case '\040': case ((unsigned char)'\xa0'): case 0x1680: case 0x180e: case 0x2000: case 0x2001: case 0x2002: case 0x2003: case 0x2004: case 0x2005: case 0x2006: case 0x2007: case 0x2008: case 0x2009: case 0x200A: case 0x202f: case 0x205f: case 0x3000: break;
        default: return 0;
        }
      break;
      case OP_ANYNL:
      case OP_VSPACE:
      switch(chr)
        {
        case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029: return 0;
        default: break;
        }
      break;
      case OP_NOT_VSPACE:
      switch(chr)
        {
        case '\012': case '\013': case '\014': case '\015': case ((unsigned char)'\x85'): case 0x2028: case 0x2029: break;
        default: return 0;
        }
      break;
      case OP_DOLL:
      case OP_EODN:
      switch (chr)
        {
        case '\015':
        case '\012':
        case '\013':
        case '\014':
        case ((unsigned char)'\x85'):
        case 0x2028:
        case 0x2029:
        return 0;
        }
      break;
      case OP_EOD:
      break;
      case OP_PROP:
      case OP_NOTPROP:
      if (!check_char_prop(chr, list_ptr[2], list_ptr[3],
            list_ptr[0] == OP_NOTPROP))
        return 0;
      break;
      case OP_NCLASS:
      if (chr > 255) return 0;
      case OP_CLASS:
      if (chr > 255) break;
      class_bitset = (pcre_uint8 *)
        ((list_ptr == list ? code : base_end) - list_ptr[2]);
      if ((class_bitset[chr >> 3] & (1 << (chr & 7))) != 0) return 0;
      break;
      case OP_XCLASS:
      if (_pcre_xclass(chr, (list_ptr == list ? code : base_end) -
          list_ptr[2] + 2, utf)) return 0;
      break;
      default:
      return 0;
      }
    chr_ptr++;
    }
  while(*chr_ptr != 0xffffffff);
  if (list[1] == 0) return 1;
  }
}

static void auto_possessify(pcre_uchar *code, BOOL utf, const compile_data *cd)
{
register pcre_uchar c;
const pcre_uchar *end;
pcre_uchar *repeat_opcode;
pcre_uint32 list[8];
int rec_limit;
for (;;)
  {
  c = *code;
  if (c >= OP_TABLE_LENGTH) return;
  if (c >= OP_STAR && c <= OP_TYPEPOSUPTO)
    {
    c -= get_repeat_base(c) - OP_STAR;
    end = (c <= OP_MINUPTO) ?
      get_chr_property_list(code, utf, cd->fcc, list) : NULL;
    list[1] = c == OP_STAR || c == OP_PLUS || c == OP_QUERY || c == OP_UPTO;
    rec_limit = 1000;
    if (end != NULL && compare_opcodes(end, utf, cd, list, end, &rec_limit))
      {
      switch(c)
        {
        case OP_STAR:
        *code += OP_POSSTAR - OP_STAR;
        break;
        case OP_MINSTAR:
        *code += OP_POSSTAR - OP_MINSTAR;
        break;
        case OP_PLUS:
        *code += OP_POSPLUS - OP_PLUS;
        break;
        case OP_MINPLUS:
        *code += OP_POSPLUS - OP_MINPLUS;
        break;
        case OP_QUERY:
        *code += OP_POSQUERY - OP_QUERY;
        break;
        case OP_MINQUERY:
        *code += OP_POSQUERY - OP_MINQUERY;
        break;
        case OP_UPTO:
        *code += OP_POSUPTO - OP_UPTO;
        break;
        case OP_MINUPTO:
        *code += OP_POSUPTO - OP_MINUPTO;
        break;
        }
      }
    c = *code;
    }
  else if (c == OP_CLASS || c == OP_NCLASS || c == OP_XCLASS)
    {
    if (c == OP_XCLASS)
      repeat_opcode = code + (((code)[1] << 8) | (code)[(1)+1]);
    else
      repeat_opcode = code + 1 + (32 / sizeof(pcre_uchar));
    c = *repeat_opcode;
    if (c >= OP_CRSTAR && c <= OP_CRMINRANGE)
      {
      end = get_chr_property_list(code, utf, cd->fcc, list);
      list[1] = (c & 1) == 0;
      rec_limit = 1000;
      if (compare_opcodes(end, utf, cd, list, end, &rec_limit))
        {
        switch (c)
          {
          case OP_CRSTAR:
          case OP_CRMINSTAR:
          *repeat_opcode = OP_CRPOSSTAR;
          break;
          case OP_CRPLUS:
          case OP_CRMINPLUS:
          *repeat_opcode = OP_CRPOSPLUS;
          break;
          case OP_CRQUERY:
          case OP_CRMINQUERY:
          *repeat_opcode = OP_CRPOSQUERY;
          break;
          case OP_CRRANGE:
          case OP_CRMINRANGE:
          *repeat_opcode = OP_CRPOSRANGE;
          break;
          }
        }
      }
    c = *code;
    }
  switch(c)
    {
    case OP_END:
    return;
    case OP_TYPESTAR:
    case OP_TYPEMINSTAR:
    case OP_TYPEPLUS:
    case OP_TYPEMINPLUS:
    case OP_TYPEQUERY:
    case OP_TYPEMINQUERY:
    case OP_TYPEPOSSTAR:
    case OP_TYPEPOSPLUS:
    case OP_TYPEPOSQUERY:
    if (code[1] == OP_PROP || code[1] == OP_NOTPROP) code += 2;
    break;
    case OP_TYPEUPTO:
    case OP_TYPEMINUPTO:
    case OP_TYPEEXACT:
    case OP_TYPEPOSUPTO:
    if (code[1 + 2] == OP_PROP || code[1 + 2] == OP_NOTPROP)
      code += 2;
    break;
    case OP_XCLASS:
    code += (((code)[1] << 8) | (code)[(1)+1]);
    break;
    case OP_MARK:
    case OP_PRUNE_ARG:
    case OP_SKIP_ARG:
    case OP_THEN_ARG:
    code += code[1];
    break;
    }
  code += _pcre_OP_lengths[c];
  if (utf) switch(c)
    {
    case OP_CHAR:
    case OP_CHARI:
    case OP_NOT:
    case OP_NOTI:
    case OP_STAR:
    case OP_MINSTAR:
    case OP_PLUS:
    case OP_MINPLUS:
    case OP_QUERY:
    case OP_MINQUERY:
    case OP_UPTO:
    case OP_MINUPTO:
    case OP_EXACT:
    case OP_POSSTAR:
    case OP_POSPLUS:
    case OP_POSQUERY:
    case OP_POSUPTO:
    case OP_STARI:
    case OP_MINSTARI:
    case OP_PLUSI:
    case OP_MINPLUSI:
    case OP_QUERYI:
    case OP_MINQUERYI:
    case OP_UPTOI:
    case OP_MINUPTOI:
    case OP_EXACTI:
    case OP_POSSTARI:
    case OP_POSPLUSI:
    case OP_POSQUERYI:
    case OP_POSUPTOI:
    case OP_NOTSTAR:
    case OP_NOTMINSTAR:
    case OP_NOTPLUS:
    case OP_NOTMINPLUS:
    case OP_NOTQUERY:
    case OP_NOTMINQUERY:
    case OP_NOTUPTO:
    case OP_NOTMINUPTO:
    case OP_NOTEXACT:
    case OP_NOTPOSSTAR:
    case OP_NOTPOSPLUS:
    case OP_NOTPOSQUERY:
    case OP_NOTPOSUPTO:
    case OP_NOTSTARI:
    case OP_NOTMINSTARI:
    case OP_NOTPLUSI:
    case OP_NOTMINPLUSI:
    case OP_NOTQUERYI:
    case OP_NOTMINQUERYI:
    case OP_NOTUPTOI:
    case OP_NOTMINUPTOI:
    case OP_NOTEXACTI:
    case OP_NOTPOSSTARI:
    case OP_NOTPOSPLUSI:
    case OP_NOTPOSQUERYI:
    case OP_NOTPOSUPTOI:
    if (((code[-1]) >= 0xc0)) code += (_pcre_utf8_table4[(code[-1]) & 0x3f]);
    break;
    }
  }
}

static BOOL is_anchored(register const pcre_uchar *code, unsigned int bracket_map,
  compile_data *cd, int atomcount)
{
do {
   const pcre_uchar *scode = first_significant_code(
     code + _pcre_OP_lengths[*code], 0);
   register int op = *scode;
   if (op == OP_BRA || op == OP_BRAPOS ||
       op == OP_SBRA || op == OP_SBRAPOS)
     {
     if (!is_anchored(scode, bracket_map, cd, atomcount)) return 0;
     }
   else if (op == OP_CBRA || op == OP_CBRAPOS ||
            op == OP_SCBRA || op == OP_SCBRAPOS)
     {
     int n = (unsigned int)(((scode)[1+2] << 8) | (scode)[(1+2)+1]);
     int new_map = bracket_map | ((n < 32)? (1 << n) : 1);
     if (!is_anchored(scode, new_map, cd, atomcount)) return 0;
     }
   else if (op == OP_ASSERT || op == OP_COND)
     {
     if (!is_anchored(scode, bracket_map, cd, atomcount)) return 0;
     }
   else if (op == OP_ONCE || op == OP_ONCE_NC)
     {
     if (!is_anchored(scode, bracket_map, cd, atomcount + 1))
       return 0;
     }
   else if ((op == OP_TYPESTAR || op == OP_TYPEMINSTAR ||
             op == OP_TYPEPOSSTAR))
     {
     if (scode[1] != OP_ALLANY || (bracket_map & cd->backref_map) != 0 ||
         atomcount > 0 || cd->had_pruneorskip)
       return 0;
     }
   else if (op != OP_SOD && op != OP_SOM && op != OP_CIRC) return 0;
   code += (((code)[1] << 8) | (code)[(1)+1]);
   }
while (*code == OP_ALT);
return 1;
}

#line 8750 "/root/lib/pcrew/pcre_compile.c"
static BOOL is_startline(const pcre_uchar *code, unsigned int bracket_map,
  compile_data *cd, int atomcount, BOOL inassert)
{
do {
   const pcre_uchar *scode = first_significant_code(
     code + _pcre_OP_lengths[*code], 0);
   register int op = *scode;






   if (op == OP_COND)
     {
     scode += 1 + 2;
     if (*scode == OP_CALLOUT) scode += _pcre_OP_lengths[OP_CALLOUT];
     switch (*scode)
       {
       case OP_CREF:
       case OP_DNCREF:
       case OP_RREF:
       case OP_DNRREF:
       case OP_DEF:
       case OP_FAIL:
       return 0;

       default:
       if (!is_startline(scode, bracket_map, cd, atomcount, 1)) return 0;
       do scode += (((scode)[1] << 8) | (scode)[(1)+1]); while (*scode == OP_ALT);
       scode += 1 + 2;
       break;
       }
     scode = first_significant_code(scode, 0);
     op = *scode;
     }



   if (op == OP_BRA || op == OP_BRAPOS ||
       op == OP_SBRA || op == OP_SBRAPOS)
     {
     if (!is_startline(scode, bracket_map, cd, atomcount, inassert)) return 0;
     }



   else if (op == OP_CBRA || op == OP_CBRAPOS ||
            op == OP_SCBRA || op == OP_SCBRAPOS)
     {
     int n = (unsigned int)(((scode)[1+2] << 8) | (scode)[(1+2)+1]);
     int new_map = bracket_map | ((n < 32)? (1 << n) : 1);
     if (!is_startline(scode, new_map, cd, atomcount, inassert)) return 0;
     }



   else if (op == OP_ASSERT)
     {
     if (!is_startline(scode, bracket_map, cd, atomcount, 1)) return 0;
     }



   else if (op == OP_ONCE || op == OP_ONCE_NC)
     {
     if (!is_startline(scode, bracket_map, cd, atomcount + 1, inassert)) return 0;
     }







   else if (op == OP_TYPESTAR || op == OP_TYPEMINSTAR || op == OP_TYPEPOSSTAR)
     {
     if (scode[1] != OP_ANY || (bracket_map & cd->backref_map) != 0 ||
         atomcount > 0 || cd->had_pruneorskip || inassert)
       return 0;
     }






   else if (op != OP_CIRC && op != OP_CIRCM) return 0;



   code += (((code)[1] << 8) | (code)[(1)+1]);
   }
while (*code == OP_ALT);
return 1;
}

#line 8871 "/root/lib/pcrew/pcre_compile.c"
static pcre_uint32 find_firstassertedchar(const pcre_uchar *code, pcre_int32 *flags,
  BOOL inassert)
{
register pcre_uint32 c = 0;
int cflags = (-1);

*flags = (-1);
do {
   pcre_uint32 d;
   int dflags;
   int xl = (*code == OP_CBRA || *code == OP_SCBRA ||
             *code == OP_CBRAPOS || *code == OP_SCBRAPOS)? 2:0;
   const pcre_uchar *scode = first_significant_code(code + 1+2 + xl,
     1);
   register pcre_uchar op = *scode;

   switch(op)
     {
     default:
     return 0;

     case OP_BRA:
     case OP_BRAPOS:
     case OP_CBRA:
     case OP_SCBRA:
     case OP_CBRAPOS:
     case OP_SCBRAPOS:
     case OP_ASSERT:
     case OP_ONCE:
     case OP_ONCE_NC:
     d = find_firstassertedchar(scode, &dflags, op == OP_ASSERT);
     if (dflags < 0)
       return 0;
     if (cflags < 0) { c = d; cflags = dflags; } else if (c != d || cflags != dflags) return 0;
     break;

     case OP_EXACT:
     scode += 2;


     case OP_CHAR:
     case OP_PLUS:
     case OP_MINPLUS:
     case OP_POSPLUS:
     if (!inassert) return 0;
     if (cflags < 0) { c = scode[1]; cflags = 0; }
       else if (c != scode[1]) return 0;
     break;

     case OP_EXACTI:
     scode += 2;


     case OP_CHARI:
     case OP_PLUSI:
     case OP_MINPLUSI:
     case OP_POSPLUSI:
     if (!inassert) return 0;
     if (cflags < 0) { c = scode[1]; cflags = (1 << 0); }
       else if (c != scode[1]) return 0;
     break;
     }

   code += (((code)[1] << 8) | (code)[(1)+1]);
   }
while (*code == OP_ALT);

*flags = cflags;
return c;
}

static void add_name(compile_data *cd, const pcre_uchar *name, int length,
  unsigned int groupno)
{
int i;
pcre_uchar *slot = cd->name_table;
for (i = 0; i < cd->names_found; i++)
  {
  int crc = memcmp(name, slot+2, (length));
  if (crc == 0 && slot[2 +length] != 0)
    crc = -1;
  if (crc < 0)
    {
    memmove(slot + cd->name_entry_size, slot,
      ((cd->names_found - i) * cd->name_entry_size));
    break;
    }
  slot += cd->name_entry_size;
  }
slot[0] = (groupno) >> 8; slot[(0)+1] = (groupno) & 255;
memcpy(slot + 2, name, (length));
slot[2 + length] = 0;
cd->names_found++;
}

#line 9046 "/root/lib/pcrew/pcre_compile.c"
// 0x0000000144F17690
pcre * pcre_compile2(const char *pattern, int options, int *errorcodeptr,
  const char **errorptr, int *erroroffset, const unsigned char *tables)









{
real_pcre *re;
int length = 1;
pcre_int32 firstcharflags, reqcharflags;
pcre_uint32 firstchar, reqchar;
pcre_uint32 limit_match = 0xffffffff;
pcre_uint32 limit_recursion = 0xffffffff;
int newline;
int errorcode = 0;
int skipatstart = 0;
BOOL utf;
BOOL never_utf = 0;
size_t size;
pcre_uchar *code;
const pcre_uchar *codestart;
const pcre_uchar *ptr;
compile_data compile_block;
compile_data *cd = &compile_block;








pcre_uchar cworkspace[(2048*2)];




named_group named_groups[20];



ptr = (const pcre_uchar *)pattern;





if (errorptr == NULL)
  {
  if (errorcodeptr != NULL) *errorcodeptr = 99;
  return NULL;
  }

*errorptr = NULL;
if (errorcodeptr != NULL) *errorcodeptr = ERR0;



if (erroroffset == NULL)
  {
  errorcode = ERR16;
  goto PCRE_EARLY_ERROR_RETURN2;
  }

*erroroffset = 0;



if (tables == NULL) tables = _pcre_default_tables;
cd->lcc = tables + 0;
cd->fcc = tables + 256;
cd->cbits = tables + 512;
cd->ctypes = tables + (512 + 320);



if ((options & ~(0x00000001|0x00000008|0x00000010|0x00000002| 0x00000004|0x00000020|0x00000040|0x00000200|0x00000800| 0x00001000|0x00020000| 0x00002000|0x00004000|0x00040000| 0x00080000|(0x00100000|0x00200000|0x00400000| 0x00500000)|0x00800000|0x01000000| 0x02000000|0x20000000|0x04000000|0x00010000)) != 0)
  {
  errorcode = ERR17;
  goto PCRE_EARLY_ERROR_RETURN;
  }



if ((options & 0x00010000) != 0) never_utf = 1;




cd->external_flags = 0;

while (ptr[skipatstart] == '\050' &&
       ptr[skipatstart+1] == '\052')
  {
  int newnl = 0;
  int newbsr = 0;






  if (strncmp((char *)(ptr+skipatstart+2), ("\125" "\124" "\106" "\070" "\051"), (5)) == 0)
    { skipatstart += 7; options |= 0x00000800; continue; }










  else if (strncmp((char *)(ptr+skipatstart+2), ("\125" "\124" "\106" "\051"), (4)) == 0)
    { skipatstart += 6; options |= 0x00000800; continue; }
  else if (strncmp((char *)(ptr+skipatstart+2), ("\125" "\103" "\120" "\051"), (4)) == 0)
    { skipatstart += 6; options |= 0x20000000; continue; }
  else if (strncmp((char *)(ptr+skipatstart+2), ("\116" "\117" "\137" "\101" "\125" "\124" "\117" "\137" "\120" "\117" "\123" "\123" "\105" "\123" "\123" "\051"), (16)) == 0)
    { skipatstart += 18; options |= 0x00020000; continue; }
  else if (strncmp((char *)(ptr+skipatstart+2), ("\116" "\117" "\137" "\123" "\124" "\101" "\122" "\124" "\137" "\117" "\120" "\124" "\051"), (13)) == 0)
    { skipatstart += 15; options |= 0x04000000; continue; }

  else if (strncmp((char *)(ptr+skipatstart+2), ("\114" "\111" "\115" "\111" "\124" "\137" "\115" "\101" "\124" "\103" "\110" "\075"), (12)) == 0)
    {
    pcre_uint32 c = 0;
    int p = skipatstart + 14;
    while (isdigit(ptr[p]))
      {
      if (c > 0xffffffff / 10 - 1) break;
      c = c*10 + ptr[p++] - '\060';
      }
    if (ptr[p++] != '\051') break;
    if (c < limit_match)
      {
      limit_match = c;
      cd->external_flags |= 0x00002000;
      }
    skipatstart = p;
    continue;
    }

  else if (strncmp((char *)(ptr+skipatstart+2), ("\114" "\111" "\115" "\111" "\124" "\137" "\122" "\105" "\103" "\125" "\122" "\123" "\111" "\117" "\116" "\075"), (16)) == 0)
    {
    pcre_uint32 c = 0;
    int p = skipatstart + 18;
    while (isdigit(ptr[p]))
      {
      if (c > 0xffffffff / 10 - 1) break;
      c = c*10 + ptr[p++] - '\060';
      }
    if (ptr[p++] != '\051') break;
    if (c < limit_recursion)
      {
      limit_recursion = c;
      cd->external_flags |= 0x00004000;
      }
    skipatstart = p;
    continue;
    }

  if (strncmp((char *)(ptr+skipatstart+2), ("\103" "\122" "\051"), (3)) == 0)
    { skipatstart += 5; newnl = 0x00100000; }
  else if (strncmp((char *)(ptr+skipatstart+2), ("\114" "\106" "\051"), (3)) == 0)
    { skipatstart += 5; newnl = 0x00200000; }
  else if (strncmp((char *)(ptr+skipatstart+2), ("\103" "\122" "\114" "\106" "\051"), (5)) == 0)
    { skipatstart += 7; newnl = 0x00100000 + 0x00200000; }
  else if (strncmp((char *)(ptr+skipatstart+2), ("\101" "\116" "\131" "\051"), (4)) == 0)
    { skipatstart += 6; newnl = 0x00400000; }
  else if (strncmp((char *)(ptr+skipatstart+2), ("\101" "\116" "\131" "\103" "\122" "\114" "\106" "\051"), (8)) == 0)
    { skipatstart += 10; newnl = 0x00500000; }

  else if (strncmp((char *)(ptr+skipatstart+2), ("\102" "\123" "\122" "\137" "\101" "\116" "\131" "\103" "\122" "\114" "\106" "\051"), (12)) == 0)
    { skipatstart += 14; newbsr = 0x00800000; }
  else if (strncmp((char *)(ptr+skipatstart+2), ("\102" "\123" "\122" "\137" "\125" "\116" "\111" "\103" "\117" "\104" "\105" "\051"), (12)) == 0)
    { skipatstart += 14; newbsr = 0x01000000; }

  if (newnl != 0)
    options = (options & ~(0x00100000|0x00200000|0x00400000| 0x00500000)) | newnl;
  else if (newbsr != 0)
    options = (options & ~(0x00800000|0x01000000)) | newbsr;
  else break;
  }


utf = (options & 0x00000800) != 0;
if (utf && never_utf)
  {
  errorcode = ERR78;
  goto PCRE_EARLY_ERROR_RETURN2;
  }







if (utf && (options & 0x00002000) == 0 &&
     (errorcode = _pcre_valid_utf((const pcre_uchar *)pattern, -1, erroroffset)) != 0)
  {

  errorcode = ERR44;





  goto PCRE_EARLY_ERROR_RETURN2;
  }




















if ((options & (0x00800000|0x01000000)) ==
     (0x00800000|0x01000000))
  {
  errorcode = ERR56;
  goto PCRE_EARLY_ERROR_RETURN;
  }





switch (options & (0x00100000|0x00200000|0x00400000| 0x00500000))
  {
  case 0: newline = 10; break;
  case 0x00100000: newline = '\015'; break;
  case 0x00200000: newline = '\012'; break;
  case 0x00100000 +
       0x00200000: newline = ('\015' << 8) | '\012'; break;
  case 0x00400000: newline = -1; break;
  case 0x00500000: newline = -2; break;
  default: errorcode = ERR56; goto PCRE_EARLY_ERROR_RETURN;
  }

if (newline == -2)
  {
  cd->nltype = 2;
  }
else if (newline < 0)
  {
  cd->nltype = 1;
  }
else
  {
  cd->nltype = 0;
  if (newline > 255)
    {
    cd->nllen = 2;
    cd->nl[0] = (newline >> 8) & 255;
    cd->nl[1] = newline & 255;
    }
  else
    {
    cd->nllen = 1;
    cd->nl[0] = newline;
    }
  }





cd->top_backref = 0;
cd->backref_map = 0;



;



;








cd->bracount = cd->final_bracount = 0;
cd->names_found = 0;
cd->name_entry_size = 0;
cd->name_table = NULL;
cd->dupnames = 0;
cd->dupgroups = 0;
cd->namedrefcount = 0;
cd->start_code = cworkspace;
cd->hwm = cworkspace;
cd->iscondassert = 0;
cd->start_workspace = cworkspace;
cd->workspace_size = (2048*2);
cd->named_groups = named_groups;
cd->named_group_list_size = 20;
cd->start_pattern = (const pcre_uchar *)pattern;
cd->end_pattern = (const pcre_uchar *)(pattern + strlen((const char *)(const pcre_uchar *)pattern));
cd->req_varyopt = 0;
cd->parens_depth = 0;
cd->assert_depth = 0;
cd->max_lookbehind = 0;
cd->external_options = options;
cd->open_caps = NULL;







ptr += skipatstart;
code = cworkspace;
*code = OP_BRA;

(void)compile_regex(cd->external_options, &code, &ptr, &errorcode, 0,
  0, 0, 0, &firstchar, &firstcharflags, &reqchar, &reqcharflags, NULL,
  cd, &length);
if (errorcode != 0) goto PCRE_EARLY_ERROR_RETURN;


                               ;

if (length > (1 << 16))
  {
  errorcode = ERR20;
  goto PCRE_EARLY_ERROR_RETURN;
  }





size = sizeof(real_pcre) +
  (length + cd->names_found * cd->name_entry_size) * sizeof(pcre_uchar);



re = (real_pcre *)(pcre_malloc)(size);
if (re == NULL)
  {
  errorcode = ERR21;
  goto PCRE_EARLY_ERROR_RETURN;
  }







re->magic_number = 0x50435245UL;
re->size = (int)size;
re->options = cd->external_options;
re->flags = cd->external_flags;
re->limit_match = limit_match;
re->limit_recursion = limit_recursion;
re->first_char = 0;
re->req_char = 0;
re->name_table_offset = sizeof(real_pcre) / sizeof(pcre_uchar);
re->name_entry_size = cd->name_entry_size;
re->name_count = cd->names_found;
re->ref_count = 0;
re->tables = (tables == _pcre_default_tables)? NULL : tables;
re->nullpad = NULL;



re->dummy1 = re->dummy2 = re->dummy3 = 0;









cd->final_bracount = cd->bracount;
cd->parens_depth = 0;
cd->assert_depth = 0;
cd->bracount = 0;
cd->max_lookbehind = 0;
cd->name_table = (pcre_uchar *)re + re->name_table_offset;
codestart = cd->name_table + re->name_entry_size * re->name_count;
cd->start_code = codestart;
cd->hwm = (pcre_uchar *)(cd->start_workspace);
cd->iscondassert = 0;
cd->req_varyopt = 0;
cd->had_accept = 0;
cd->had_pruneorskip = 0;
cd->check_lookbehind = 0;
cd->open_caps = NULL;




if (cd->names_found > 0)
  {
  int i = cd->names_found;
  named_group *ng = cd->named_groups;
  cd->names_found = 0;
  for (; i > 0; i--, ng++)
    add_name(cd, ng->name, ng->length, ng->number);
  if (cd->named_group_list_size > 20)
    (pcre_free)((void *)cd->named_groups);
  }





ptr = (const pcre_uchar *)pattern + skipatstart;
code = (pcre_uchar *)codestart;
*code = OP_BRA;
(void)compile_regex(re->options, &code, &ptr, &errorcode, 0, 0, 0, 0,
  &firstchar, &firstcharflags, &reqchar, &reqcharflags, NULL, cd, NULL);
re->top_bracket = cd->bracount;
re->top_backref = cd->top_backref;
re->max_lookbehind = cd->max_lookbehind;
re->flags = cd->external_flags | 0x00000001;

if (cd->had_accept)
  {
  reqchar = 0;
  reqcharflags = (-1);
  }



if (errorcode == 0 && *ptr != '\0') errorcode = ERR22;




*code++ = OP_END;


if (code - codestart > length) errorcode = ERR23;












if (cd->hwm > cd->start_workspace)
  {
  int prev_recno = -1;
  const pcre_uchar *groupptr = NULL;
  while (errorcode == 0 && cd->hwm > cd->start_workspace)
    {
    int offset, recno;
    cd->hwm -= 2;
    offset = (((cd->hwm)[0] << 8) | (cd->hwm)[(0)+1]);




    if (offset == 0 || codestart[offset-1] != OP_RECURSE)
      {
      errorcode = ERR10;
      break;
      }

    recno = (((codestart)[offset] << 8) | (codestart)[(offset)+1]);
    if (recno != prev_recno)
      {
      groupptr = _pcre_find_bracket(codestart, utf, recno);
      prev_recno = recno;
      }
    if (groupptr == NULL) errorcode = ERR53;
      else (((pcre_uchar *)codestart)[offset] = ((int)(groupptr - codestart)) >> 8), (((pcre_uchar *)codestart)[(offset)+1] = ((int)(groupptr - codestart)) & 255);
    }
  }




if (cd->workspace_size > (2048*2))
  (pcre_free)((void *)cd->start_workspace);
cd->start_workspace = NULL;




if (errorcode == 0 && re->top_backref > re->top_bracket) errorcode = ERR15;








if (errorcode == 0 && (options & 0x00020000) == 0)
  {
  pcre_uchar *temp = (pcre_uchar *)codestart;
  auto_possessify(temp, utf, cd);
  }









if (errorcode == 0 && cd->check_lookbehind)
  {
  pcre_uchar *cc = (pcre_uchar *)codestart;






  for (cc = (pcre_uchar *)_pcre_find_bracket(codestart, utf, -1);
       cc != NULL;
       cc = (pcre_uchar *)_pcre_find_bracket(cc, utf, -1))
    {
    if ((((cc)[1] << 8) | (cc)[(1)+1]) == 0)
      {
      int fixed_length;
      pcre_uchar *be = cc - 1 - 2 + (((cc)[-2] << 8) | (cc)[(-2)+1]);
      int end_op = *be;
      *be = OP_END;
      fixed_length = find_fixedlength(cc, (re->options & 0x00000800) != 0, 1,
        cd, NULL);
      *be = end_op;
      ;
      if (fixed_length < 0)
        {
        errorcode = (fixed_length == -2)? ERR36 :
                    (fixed_length == -4)? ERR70 : ERR25;
        break;
        }
      if (fixed_length > cd->max_lookbehind) cd->max_lookbehind = fixed_length;
      (cc[1] = (fixed_length) >> 8), (cc[(1)+1] = (fixed_length) & 255);
      }
    cc += 1 + 2;
    }
  }



if (errorcode != 0)
  {
  (pcre_free)(re);
  PCRE_EARLY_ERROR_RETURN:
  *erroroffset = (int)(ptr - (const pcre_uchar *)pattern);
  PCRE_EARLY_ERROR_RETURN2:
  *errorptr = find_error_text(errorcode);
  if (errorcodeptr != NULL) *errorcodeptr = errorcode;
  return NULL;
  }












if ((re->options & 0x00000010) == 0)
  {
  if (is_anchored(codestart, 0, cd, 0)) re->options |= 0x00000010;
  else
    {
    if (firstcharflags < 0)
      firstchar = find_firstassertedchar(codestart, &firstcharflags, 0);
    if (firstcharflags >= 0)
      {

      re->first_char = firstchar & 0xff;





      if ((firstcharflags & (1 << 0)) != 0)
        {














        if (1
            && cd->fcc[re->first_char] != re->first_char)
          re->flags |= 0x00000020;
        }

      re->flags |= 0x00000010;
      }

    else if (is_startline(codestart, 0, cd, 0, 0)) re->flags |= 0x00000100;
    }
  }





if (reqcharflags >= 0 &&
     ((re->options & 0x00000010) == 0 || (reqcharflags & (1 << 1)) != 0))
  {

  re->req_char = reqchar & 0xff;





  if ((reqcharflags & (1 << 0)) != 0)
    {














    if (1 && cd->fcc[re->req_char] != re->req_char)
      re->flags |= 0x00000080;
    }

  re->flags |= 0x00000040;
  }




















































do
  {
  if (could_be_empty_branch(codestart, code, utf, cd, NULL))
    {
    re->flags |= 0x00008000;
    break;
    }
  codestart += (((codestart)[1] << 8) | (codestart)[(1)+1]);
  }
while (*codestart == OP_ALT);


return (pcre *)re;





}
