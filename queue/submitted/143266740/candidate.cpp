// iblis: lang:c
// src/sfnt/sfnt.c of FreeType 2.9.1 (FreeType License, Copyright David Turner, Robert Wilhelm, Werner Lemberg and contributors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <limits.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <setjmp.h>
#include <stdarg.h>

typedef unsigned short FT_UInt16;
typedef unsigned int FT_UInt32;
typedef unsigned char FT_Byte;
typedef unsigned int FT_UInt;

// 0x0000000143266740
FT_Byte* tt_cmap2_get_subheader( FT_Byte* table, FT_UInt32 char_code ) {
    FT_Byte* result = ((void *)0);
    if ( char_code < 0x10000UL )
    {
      FT_UInt char_lo = (FT_UInt)( char_code & 0xFF );
      FT_UInt char_hi = (FT_UInt)( char_code >> 8 );
      FT_Byte* p = table + 6;
      FT_Byte* subs = table + 518;
      FT_Byte* sub;
      if ( char_hi == 0 )
      {
        sub = subs;
        p += char_lo * 2;
        if ( ( (FT_UInt16)(( ( (FT_UInt16)(( ((const FT_Byte*)(p))[(0)] )) ) << (8) ) | ( ( (FT_UInt16)(( ((const FT_Byte*)(p))[(1)] )) ) << (0) )) ) != 0 )
          goto Exit;
      }
      else
      {
        p += char_hi * 2;
        sub = subs + ( ( (( (FT_UInt16)(( ( (FT_UInt16)(( ((const FT_Byte*)(p))[(0)] )) ) << (8) ) | ( ( (FT_UInt16)(( ((const FT_Byte*)(p))[(1)] )) ) << (0) )) )) & ~( (8) - 1 ) ) );
        if ( sub == subs )
          goto Exit;
      }
      result = sub;
    }
  Exit:
    return result;
  }
