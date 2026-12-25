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
FT_Error ps_mask_ensure( PS_Mask mask, FT_UInt count, FT_Memory memory );   // 0x0000000143259260
// iblis: differs this is the library's own prototype
FT_Error ps_mask_table_last( PS_Mask_Table table, FT_Memory memory, PS_Mask *amask );   // 0x00000001432596D0
// iblis: differs this is the library's own prototype

// 0x0000000143259760
FT_Error ps_mask_table_set_bits( PS_Mask_Table table, const FT_Byte* source, FT_UInt bit_pos, FT_UInt bit_count, FT_Memory memory ) {
    FT_Error error;
    PS_Mask mask;
    error = ps_mask_table_last( table, memory, &mask );
    if ( error )
      goto Exit;
    error = ps_mask_ensure( mask, bit_count, memory );
    if ( error )
      goto Exit;
    mask->num_bits = bit_count;
    {
      FT_Byte* read = (FT_Byte*)source + ( bit_pos >> 3 );
      FT_Int rmask = 0x80 >> ( bit_pos & 7 );
      FT_Byte* write = mask->bytes;
      FT_Int wmask = 0x80;
      FT_Int val;
      for ( ; bit_count > 0; bit_count-- )
      {
        val = write[0] & ~wmask;
        if ( read[0] & rmask )
          val |= wmask;
        write[0] = (FT_Byte)val;
        rmask >>= 1;
        if ( rmask == 0 )
        {
          read++;
          rmask = 0x80;
        }
        wmask >>= 1;
        if ( wmask == 0 )
        {
          write++;
          wmask = 0x80;
        }
      }
    }
  Exit:
    return error;
  }
