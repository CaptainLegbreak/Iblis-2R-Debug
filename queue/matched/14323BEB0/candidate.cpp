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

typedef unsigned char FT_Bool;
typedef signed char FT_Char;
typedef unsigned char FT_Byte;
typedef signed long FT_Long;
extern const FT_Char ft_char_table[128];   // 0x0000000148178CD0
// iblis: differs this is the library's own prototype

// 0x000000014323BEB0
FT_Long PS_Conv_Strtol( FT_Byte** cursor, FT_Byte* limit, FT_Long base ) {
    FT_Byte* p = *cursor;
    FT_Long num = 0;
    FT_Bool sign = 0;
    FT_Bool have_overflow = 0;
    FT_Long num_limit;
    FT_Char c_limit;
    if ( p >= limit )
      goto Bad;
    if ( base < 2 || base > 36 )
    {
      do { } while ( 0 );
      return 0;
    }
    if ( *p == '-' || *p == '+' )
    {
      sign = ( (FT_Bool)( *p == '-' ) );
      p++;
      if ( p == limit )
        goto Bad;
      if ( *p == '-' || *p == '+' )
        return 0;
    }
    num_limit = 0x7FFFFFFFL / base;
    c_limit = (FT_Char)( 0x7FFFFFFFL % base );
    for ( ; p < limit; p++ )
    {
      FT_Char c;
      if ( ( (*p) == ' ' || ( (*p) == '\r' || (*p) == '\n' ) || (*p) == '\t' || (*p) == '\f' || (*p) == '\0' ) || *p >= 0x80 )
        break;
      c = ft_char_table[*p & 0x7F];
      if ( c < 0 || c >= base )
        break;
      if ( num > num_limit || ( num == num_limit && c > c_limit ) )
        have_overflow = 1;
      else
        num = num * base + c;
    }
    *cursor = p;
    if ( have_overflow )
    {
      num = 0x7FFFFFFFL;
      do { } while ( 0 );
    }
    if ( sign )
      num = -num;
    return num;
  Bad:
    do { } while ( 0 );
    return 0;
  }
