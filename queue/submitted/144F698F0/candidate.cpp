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
typedef unsigned char pcre_uchar;
struct real_pcre_jit_stack;
typedef struct real_pcre_jit_stack pcre_jit_stack;
typedef struct pcre_extra {
  unsigned long int flags;
  void *study_data;
  unsigned long int match_limit;
  void *callout_data;
  const unsigned char *tables;
  unsigned long int match_limit_recursion;
  unsigned char **mark;
  void *executable_jit;
} pcre_extra;
typedef pcre_jit_stack *(*pcre_jit_callback)(void *);
enum { JIT_COMPILE, JIT_PARTIAL_SOFT_COMPILE, JIT_PARTIAL_HARD_COMPILE,
       JIT_NUMBER_OF_COMPILE_MODES };
extern int _pcre_jit_exec(const pcre_extra *,
                           const pcre_uchar *, int, int, int, int *, int);
typedef unsigned char sljit_u8;
typedef unsigned int sljit_u32;
typedef unsigned __int64 sljit_uw;
struct sljit_stack {


 sljit_u8 *top;

 sljit_u8 *base;
 sljit_u8 *limit;
 sljit_u8 *max_limit;
};
typedef struct jit_arguments {

  struct sljit_stack *stack;
  const pcre_uchar *str;
  const pcre_uchar *begin;
  const pcre_uchar *end;
  int *offsets;
  pcre_uchar *uchar_ptr;
  pcre_uchar *mark_ptr;
  void *callout_data;

  sljit_u32 limit_match;
  int real_offset_count;
  int offset_count;
  sljit_u8 notbol;
  sljit_u8 noteol;
  sljit_u8 notempty;
  sljit_u8 notempty_atstart;
} jit_arguments;
typedef struct executable_functions {
  void *executable_funcs[JIT_NUMBER_OF_COMPILE_MODES];
  void *read_only_data_heads[JIT_NUMBER_OF_COMPILE_MODES];
  sljit_uw executable_sizes[JIT_NUMBER_OF_COMPILE_MODES];
  pcre_jit_callback callback;
  void *userdata;
  sljit_u32 top_bracket;
  sljit_u32 limit_match;
} executable_functions;
typedef int ( *jit_function)(jit_arguments *args);

static int jit_machine_stack_exec(jit_arguments *arguments, void *executable_func)
{
union {
   void *executable_func;
   jit_function call_executable_func;
} convert_executable_func;
sljit_u8 local_space[32768];
struct sljit_stack local_stack;
local_stack.max_limit = local_space;
local_stack.limit = local_space;
local_stack.base = local_space + 32768;
local_stack.top = local_space + 32768;
arguments->stack = &local_stack;
convert_executable_func.executable_func = executable_func;
return convert_executable_func.call_executable_func(arguments);
}

// 0x0000000144F698F0
int _pcre_jit_exec(const pcre_extra *extra_data, const pcre_uchar *subject,
  int length, int start_offset, int options, int *offsets, int offset_count)
{
executable_functions *functions = (executable_functions *)extra_data->executable_jit;
union {
   void *executable_func;
   jit_function call_executable_func;
} convert_executable_func;
jit_arguments arguments;
int max_offset_count;
int retval;
int mode = JIT_COMPILE;
if ((options & 0x08000000) != 0)
  mode = JIT_PARTIAL_HARD_COMPILE;
else if ((options & 0x00008000) != 0)
  mode = JIT_PARTIAL_SOFT_COMPILE;
if (functions->executable_funcs[mode] == NULL)
  return (-31);
arguments.str = subject + start_offset;
arguments.begin = subject;
arguments.end = subject + length;
arguments.mark_ptr = NULL;
arguments.limit_match = ((extra_data->flags & 0x0002) == 0) ? 10000000 : (sljit_u32)(extra_data->match_limit);
if (functions->limit_match != 0 && functions->limit_match < arguments.limit_match)
  arguments.limit_match = functions->limit_match;
arguments.notbol = (options & 0x00000080) != 0;
arguments.noteol = (options & 0x00000100) != 0;
arguments.notempty = (options & 0x00000400) != 0;
arguments.notempty_atstart = (options & 0x10000000) != 0;
arguments.offsets = offsets;
arguments.callout_data = (extra_data->flags & 0x0004) != 0 ? extra_data->callout_data : NULL;
arguments.real_offset_count = offset_count;
if (offset_count != 2)
  offset_count = ((offset_count - (offset_count % 3)) * 2) / 3;
max_offset_count = functions->top_bracket;
if (offset_count > max_offset_count)
  offset_count = max_offset_count;
arguments.offset_count = offset_count;
if (functions->callback)
  arguments.stack = (struct sljit_stack *)functions->callback(functions->userdata);
else
  arguments.stack = (struct sljit_stack *)functions->userdata;
if (arguments.stack == NULL)
  retval = jit_machine_stack_exec(&arguments, functions->executable_funcs[mode]);
else
  {
  convert_executable_func.executable_func = functions->executable_funcs[mode];
  retval = convert_executable_func.call_executable_func(&arguments);
  }
if (retval * 2 > offset_count)
  retval = 0;
if ((extra_data->flags & 0x0020) != 0)
  *(extra_data->mark) = arguments.mark_ptr;
return retval;
}
