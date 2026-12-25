// iblis: lang:c
// src/pshinter/pshinter.c of FreeType 2.9.1 (FreeType License, Copyright David Turner, Robert Wilhelm, Werner Lemberg and contributors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <limits.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <setjmp.h>
#include <stdarg.h>

typedef unsigned int FT_UInt32;
typedef struct FT_MemoryRec_* FT_Memory;
typedef void*
  (*FT_Alloc_Func)( FT_Memory memory,
                    long size );
typedef void
  (*FT_Free_Func)( FT_Memory memory,
                   void* block );
typedef void*
  (*FT_Realloc_Func)( FT_Memory memory,
                      long cur_size,
                      long new_size,
                      void* block );
struct FT_MemoryRec_
  {
    void* user;
    FT_Alloc_Func alloc;
    FT_Free_Func free;
    FT_Realloc_Func realloc;
  };
typedef unsigned char FT_Byte;
typedef signed int FT_Int;
typedef unsigned int FT_UInt;
typedef int FT_Error;
typedef struct PS_HintRec_* PS_Hint;
typedef enum PS_Hint_Type_
  {
    PS_HINT_TYPE_1 = 1,
    PS_HINT_TYPE_2 = 2
  } PS_Hint_Type;
typedef struct PS_HintRec_
  {
    FT_Int pos;
    FT_Int len;
    FT_UInt flags;
  } PS_HintRec;
typedef struct PS_Hint_TableRec_
  {
    FT_UInt num_hints;
    FT_UInt max_hints;
    PS_Hint hints;
  } PS_Hint_TableRec, *PS_Hint_Table;
typedef struct PS_MaskRec_
  {
    FT_UInt num_bits;
    FT_UInt max_bits;
    FT_Byte* bytes;
    FT_UInt end_point;
  } PS_MaskRec, *PS_Mask;
typedef struct PS_Mask_TableRec_
  {
    FT_UInt num_masks;
    FT_UInt max_masks;
    PS_Mask masks;
  } PS_Mask_TableRec, *PS_Mask_Table;
typedef struct PS_DimensionRec_
  {
    PS_Hint_TableRec hints;
    PS_Mask_TableRec masks;
    PS_Mask_TableRec counters;
  } PS_DimensionRec, *PS_Dimension;
typedef struct PS_HintsRec_
  {
    FT_Memory memory;
    FT_Error error;
    FT_UInt32 magic;
    PS_Hint_Type hint_type;
    PS_DimensionRec dimension[2];
  } PS_HintsRec, *PS_Hints;
FT_Error ps_dimension_set_mask_bits( PS_Dimension dim, const FT_Byte* source, FT_UInt source_pos, FT_UInt source_bits, FT_UInt end_point, FT_Memory memory );   // 0x0000000143259EB0
// iblis: differs this is the library's own prototype

// 0x000000014325A6A0
void ps_hints_t2mask( PS_Hints hints, FT_UInt end_point, FT_UInt bit_count, const FT_Byte* bytes ) {
    FT_Error error;
    if ( !hints->error )
    {
      PS_Dimension dim = hints->dimension;
      FT_Memory memory = hints->memory;
      FT_UInt count1 = dim[0].hints.num_hints;
      FT_UInt count2 = dim[1].hints.num_hints;
      if ( bit_count != count1 + count2 )
      {
        do { } while ( 0 );
        return;
      }
      error = ps_dimension_set_mask_bits( &dim[0], bytes, count2, count1,
                                          end_point, memory );
      if ( error )
        goto Fail;
      error = ps_dimension_set_mask_bits( &dim[1], bytes, 0, count2,
                                          end_point, memory );
      if ( error )
        goto Fail;
    }
    return;
  Fail:
    hints->error = error;
  }
