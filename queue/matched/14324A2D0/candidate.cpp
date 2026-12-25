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

typedef signed int FT_Int32;
typedef unsigned int FT_UInt32;
typedef unsigned char FT_Bool;
typedef signed int FT_Int;
typedef signed long FT_Long;
FT_Long FT_MulDiv( FT_Long a, FT_Long b, FT_Long c );   // 0x00000001431FB910
FT_Long FT_MulFix( FT_Long a, FT_Long b );   // 0x00000001431FBA20
// iblis: differs this is the library's own prototype
FT_Long FT_DivFix( FT_Long a, FT_Long b );   // 0x00000001431FBA80
// iblis: differs this is the library's own prototype
FT_Int FT_MSB( FT_UInt32 z );   // 0x00000001431FE5C0
// iblis: differs this is the library's own prototype
typedef FT_Int32 CF2_F16Dot16;

// 0x000000014324A2D0
void cf2_computeDarkening( CF2_F16Dot16 emRatio, CF2_F16Dot16 ppem, CF2_F16Dot16 stemWidth, CF2_F16Dot16* darkenAmount, CF2_F16Dot16 boldenAmount, FT_Bool stemDarkened, FT_Int* darkenParams ) {
    CF2_F16Dot16 stemWidthPer1000, scaledStem;
    FT_Int logBase2;
    *darkenAmount = 0;
    if ( boldenAmount == 0 && !stemDarkened )
      return;
    if ( emRatio < ( (CF2_F16Dot16)( (.01) * 65536.0 + 0.5 ) ) )
      return;
    if ( stemDarkened )
    {
      FT_Int x1 = darkenParams[0];
      FT_Int y1 = darkenParams[1];
      FT_Int x2 = darkenParams[2];
      FT_Int y2 = darkenParams[3];
      FT_Int x3 = darkenParams[4];
      FT_Int y3 = darkenParams[5];
      FT_Int x4 = darkenParams[6];
      FT_Int y4 = darkenParams[7];
      stemWidthPer1000 = FT_MulFix( stemWidth + boldenAmount, emRatio );
      logBase2 = FT_MSB( (FT_UInt32)stemWidthPer1000 ) +
                   FT_MSB( (FT_UInt32)ppem );
      if ( logBase2 >= 46 )
        scaledStem = ( (CF2_F16Dot16)( (FT_UInt32)(x4) << 16 ) );
      else
        scaledStem = FT_MulFix( stemWidthPer1000, ppem );
      if ( scaledStem < ( (CF2_F16Dot16)( (FT_UInt32)(x1) << 16 ) ) )
        *darkenAmount = FT_DivFix( ( (CF2_F16Dot16)( (FT_UInt32)(y1) << 16 ) ), ppem );
      else if ( scaledStem < ( (CF2_F16Dot16)( (FT_UInt32)(x2) << 16 ) ) )
      {
        FT_Int xdelta = x2 - x1;
        FT_Int ydelta = y2 - y1;
        FT_Int x = stemWidthPer1000 -
                           FT_DivFix( ( (CF2_F16Dot16)( (FT_UInt32)(x1) << 16 ) ), ppem );
        if ( !xdelta )
          goto Try_x3;
        *darkenAmount = FT_MulDiv( x, ydelta, xdelta ) +
                          FT_DivFix( ( (CF2_F16Dot16)( (FT_UInt32)(y1) << 16 ) ), ppem );
      }
      else if ( scaledStem < ( (CF2_F16Dot16)( (FT_UInt32)(x3) << 16 ) ) )
      {
      Try_x3:
        {
          FT_Int xdelta = x3 - x2;
          FT_Int ydelta = y3 - y2;
          FT_Int x = stemWidthPer1000 -
                             FT_DivFix( ( (CF2_F16Dot16)( (FT_UInt32)(x2) << 16 ) ), ppem );
          if ( !xdelta )
            goto Try_x4;
          *darkenAmount = FT_MulDiv( x, ydelta, xdelta ) +
                            FT_DivFix( ( (CF2_F16Dot16)( (FT_UInt32)(y2) << 16 ) ), ppem );
        }
      }
      else if ( scaledStem < ( (CF2_F16Dot16)( (FT_UInt32)(x4) << 16 ) ) )
      {
      Try_x4:
        {
          FT_Int xdelta = x4 - x3;
          FT_Int ydelta = y4 - y3;
          FT_Int x = stemWidthPer1000 -
                             FT_DivFix( ( (CF2_F16Dot16)( (FT_UInt32)(x3) << 16 ) ), ppem );
          if ( !xdelta )
            goto Use_y4;
          *darkenAmount = FT_MulDiv( x, ydelta, xdelta ) +
                            FT_DivFix( ( (CF2_F16Dot16)( (FT_UInt32)(y3) << 16 ) ), ppem );
        }
      }
      else
      {
      Use_y4:
        *darkenAmount = FT_DivFix( ( (CF2_F16Dot16)( (FT_UInt32)(y4) << 16 ) ), ppem );
      }
      *darkenAmount = FT_DivFix( *darkenAmount, 2 * emRatio );
    }
    *darkenAmount += boldenAmount / 2;
  }
