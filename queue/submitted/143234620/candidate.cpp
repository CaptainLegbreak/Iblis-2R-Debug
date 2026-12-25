// iblis: lang:c
// src/cff/cff.c of FreeType 2.9.1 (FreeType License, Copyright David Turner, Robert Wilhelm, Werner Lemberg and contributors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <limits.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <setjmp.h>
#include <stdarg.h>

typedef unsigned char FT_Byte;
typedef signed short FT_Short;
typedef unsigned short FT_UShort;
typedef signed int FT_Int;
typedef signed long FT_Long;
typedef unsigned long FT_ULong;

// 0x0000000143234620
FT_Long cff_parse_integer( FT_Byte* start, FT_Byte* limit ) {
    FT_Byte* p = start;
    FT_Int v = *p++;
    FT_Long val = 0;
    if ( v == 28 )
    {
      if ( p + 2 > limit )
        goto Bad;
      val = (FT_Short)( ( (FT_UShort)p[0] << 8 ) | p[1] );
    }
    else if ( v == 29 )
    {
      if ( p + 4 > limit )
        goto Bad;
      val = (FT_Long)( ( (FT_ULong)p[0] << 24 ) |
                       ( (FT_ULong)p[1] << 16 ) |
                       ( (FT_ULong)p[2] << 8 ) |
                         (FT_ULong)p[3] );
    }
    else if ( v < 247 )
    {
      val = v - 139;
    }
    else if ( v < 251 )
    {
      if ( p + 1 > limit )
        goto Bad;
      val = ( v - 247 ) * 256 + p[0] + 108;
    }
    else
    {
      if ( p + 1 > limit )
        goto Bad;
      val = -( v - 251 ) * 256 - p[0] - 108;
    }
  Exit:
    return val;
  Bad:
    val = 0;
    do { } while ( 0 );
    goto Exit;
  }
