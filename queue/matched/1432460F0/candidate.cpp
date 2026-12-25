// iblis: lang:c
// src/psaux/psaux.c of FreeType 2.9.1 (FreeType License, Copyright David Turner, Robert Wilhelm, Werner Lemberg and contributors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <limits.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <setjmp.h>
#include <stdarg.h>

typedef int FT_Fast;
typedef unsigned int FT_UFast;
typedef unsigned char FT_Bool;
typedef unsigned char FT_Byte;
typedef int FT_Error;
enum
  {
    CF2_MAX_HINTS = 96
  };
typedef struct CF2_HintMaskRec_
  {
    FT_Error* error;
    FT_Bool isValid;
    FT_Bool isNew;
    size_t bitCount;
    size_t byteCount;
    FT_Byte mask[( CF2_MAX_HINTS + 7 ) / 8];
  } CF2_HintMaskRec, *CF2_HintMask;
size_t cf2_hintmask_setCounts( CF2_HintMask hintmask, size_t bitCount );   // 0x000000014324D9C0
// iblis: differs this is the library's own prototype

// 0x00000001432460F0
void cf2_hintmask_setAll( CF2_HintMask hintmask, size_t bitCount ) {
    size_t i;
    FT_UFast mask = ( 1 << ( -(FT_Fast)bitCount & 7 ) ) - 1;
    if ( cf2_hintmask_setCounts( hintmask, bitCount ) == 0 )
      return;
    do { } while ( 0 );
    do { } while ( 0 );
    for ( i = 0; i < hintmask->byteCount; i++ )
      hintmask->mask[i] = 0xFF;
    hintmask->mask[hintmask->byteCount - 1] &= ~mask;
  }
