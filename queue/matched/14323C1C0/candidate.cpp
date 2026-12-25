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

typedef unsigned int FT_UInt32;
typedef unsigned char FT_Bool;
typedef signed char FT_Char;
typedef unsigned char FT_Byte;
typedef signed long FT_Long;
typedef signed long FT_Fixed;
FT_Long FT_DivFix( FT_Long a, FT_Long b );   // 0x00000001431FBA80
// iblis: differs this is the library's own prototype
extern const FT_Char ft_char_table[128];   // 0x0000000148178CD0
// iblis: differs this is the library's own prototype
FT_Long PS_Conv_ToInt( FT_Byte** cursor, FT_Byte* limit );   // 0x000000014323C0F0
// iblis: differs this is the library's own prototype

// 0x000000014323C1C0
FT_Fixed PS_Conv_ToFixed( FT_Byte** cursor, FT_Byte* limit, FT_Long power_ten ) {
    FT_Byte* p = *cursor;
    FT_Byte* curp;
    FT_Fixed integral = 0;
    FT_Long decimal = 0;
    FT_Long divider = 1;
    FT_Bool sign = 0;
    FT_Bool have_overflow = 0;
    FT_Bool have_underflow = 0;
    if ( p >= limit )
      goto Bad;
    if ( *p == '-' || *p == '+' )
    {
      sign = ( (FT_Bool)( *p == '-' ) );
      p++;
      if ( p == limit )
        goto Bad;
      if ( *p == '-' || *p == '+' )
        return 0;
    }
    if ( *p != '.' )
    {
      curp = p;
      integral = PS_Conv_ToInt( &p, limit );
      if ( p == curp )
        return 0;
      if ( integral > 0x7FFF )
        have_overflow = 1;
      else
        integral = (FT_Fixed)( (FT_UInt32)integral << 16 );
    }
    if ( p < limit && *p == '.' )
    {
      p++;
      for ( ; p < limit; p++ )
      {
        FT_Char c;
        if ( ( (*p) == ' ' || ( (*p) == '\r' || (*p) == '\n' ) || (*p) == '\t' || (*p) == '\f' || (*p) == '\0' ) || *p >= 0x80 )
          break;
        c = ft_char_table[*p & 0x7F];
        if ( c < 0 || c >= 10 )
          break;
        if ( divider < 0xCCCCCCCL && decimal < 0xCCCCCCCL )
        {
          decimal = decimal * 10 + c;
          if ( !integral && power_ten > 0 )
            power_ten--;
          else
            divider *= 10;
        }
      }
    }
    if ( p + 1 < limit && ( *p == 'e' || *p == 'E' ) )
    {
      FT_Long exponent;
      p++;
      curp = p;
      exponent = PS_Conv_ToInt( &p, limit );
      if ( curp == p )
        return 0;
      if ( exponent > 1000 )
        have_overflow = 1;
      else if ( exponent < -1000 )
        have_underflow = 1;
      else
        power_ten += exponent;
    }
    *cursor = p;
    if ( !integral && !decimal )
      return 0;
    if ( have_overflow )
      goto Overflow;
    if ( have_underflow )
      goto Underflow;
    while ( power_ten > 0 )
    {
      if ( integral >= 0xCCCCCCCL )
        goto Overflow;
      integral *= 10;
      if ( decimal >= 0xCCCCCCCL )
      {
        if ( divider == 1 )
          goto Overflow;
        divider /= 10;
      }
      else
        decimal *= 10;
      power_ten--;
    }
    while ( power_ten < 0 )
    {
      integral /= 10;
      if ( divider < 0xCCCCCCCL )
        divider *= 10;
      else
        decimal /= 10;
      if ( !integral && !decimal )
        goto Underflow;
      power_ten++;
    }
    if ( decimal )
    {
      decimal = FT_DivFix( decimal, divider );
      integral += decimal;
    }
  Exit:
    if ( sign )
      integral = -integral;
    return integral;
  Bad:
    do { } while ( 0 );
    return 0;
  Overflow:
    integral = 0x7FFFFFFFL;
    do { } while ( 0 );
    goto Exit;
  Underflow:
    do { } while ( 0 );
    return 0;
  }
