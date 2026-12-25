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
typedef unsigned int FT_UFast;
typedef unsigned char FT_Bool;
typedef FT_Int32 CF2_F16Dot16;
typedef struct CF2_HintRec_ CF2_HintRec, *CF2_Hint;
struct CF2_HintRec_
  {
    FT_UFast flags;
    size_t index;
    CF2_F16Dot16 csCoord;
    CF2_F16Dot16 dsCoord;
    CF2_F16Dot16 scale;
  };
typedef struct CF2_BlueRec_
  {
    CF2_F16Dot16 csBottomEdge;
    CF2_F16Dot16 csTopEdge;
    CF2_F16Dot16 csFlatEdge;
    CF2_F16Dot16 dsFlatEdge;
    FT_Bool bottomZone;
  } CF2_BlueRec;
enum
  {
    CF2_MAX_BLUES = 7,
    CF2_MAX_OTHERBLUES = 5
  };
typedef struct CF2_BluesRec_
  {
    CF2_F16Dot16 scale;
    FT_UFast count;
    FT_Bool suppressOvershoot;
    FT_Bool doEmBoxHints;
    CF2_F16Dot16 blueScale;
    CF2_F16Dot16 blueShift;
    CF2_F16Dot16 blueFuzz;
    CF2_F16Dot16 boost;
    CF2_HintRec emBoxTopEdge;
    CF2_HintRec emBoxBottomEdge;
    CF2_BlueRec zone[CF2_MAX_BLUES + CF2_MAX_OTHERBLUES];
  } CF2_BluesRec, *CF2_Blues;
FT_Bool cf2_hint_isValid( const CF2_Hint hint );   // 0x0000000143244B80
// iblis: differs this is the library's own prototype
FT_Bool cf2_hint_isTop( const CF2_Hint hint );   // 0x0000000143244BB0
// iblis: differs this is the library's own prototype
FT_Bool cf2_hint_isBottom( const CF2_Hint hint );   // 0x0000000143244BE0
// iblis: differs this is the library's own prototype
void cf2_hint_lock( CF2_Hint hint );   // 0x0000000143244C10
// iblis: differs this is the library's own prototype

// 0x00000001432447E0
FT_Bool cf2_blues_capture( const CF2_Blues blues, CF2_Hint bottomHintEdge, CF2_Hint topHintEdge ) {
    CF2_F16Dot16 csFuzz = blues->blueFuzz;
    CF2_F16Dot16 dsNew;
    CF2_F16Dot16 dsMove = 0;
    FT_Bool captured = 0;
    FT_UFast i;
    do { } while ( 0 );
    for ( i = 0; i < blues->count; i++ )
    {
      if ( blues->zone[i].bottomZone &&
           cf2_hint_isBottom( bottomHintEdge ) )
      {
        if ( (FT_Int32)( (FT_UInt32)(blues->zone[i].csBottomEdge) - (FT_UInt32)(csFuzz) ) <=
               bottomHintEdge->csCoord &&
             bottomHintEdge->csCoord <=
               (FT_Int32)( (FT_UInt32)(blues->zone[i].csTopEdge) + (FT_UInt32)(csFuzz) ) )
        {
          if ( blues->suppressOvershoot )
            dsNew = blues->zone[i].dsFlatEdge;
          else if ( (FT_Int32)( (FT_UInt32)(blues->zone[i].csTopEdge) - (FT_UInt32)(bottomHintEdge->csCoord) ) >=
                      blues->blueShift )
          {
            dsNew = ( (( (CF2_F16Dot16)( ( (FT_UInt32)(bottomHintEdge->dsCoord) + 0x8000U ) & 0xFFFF0000UL ) )) < (blues->zone[i].dsFlatEdge - ( (CF2_F16Dot16)( (FT_UInt32)(1) << 16 ) )) ? (( (CF2_F16Dot16)( ( (FT_UInt32)(bottomHintEdge->dsCoord) + 0x8000U ) & 0xFFFF0000UL ) )) : (blues->zone[i].dsFlatEdge - ( (CF2_F16Dot16)( (FT_UInt32)(1) << 16 ) )) );
          }
          else
          {
            dsNew = ( (CF2_F16Dot16)( ( (FT_UInt32)(bottomHintEdge->dsCoord) + 0x8000U ) & 0xFFFF0000UL ) );
          }
          dsMove = (FT_Int32)( (FT_UInt32)(dsNew) - (FT_UInt32)(bottomHintEdge->dsCoord) );
          captured = 1;
          break;
        }
      }
      if ( !blues->zone[i].bottomZone && cf2_hint_isTop( topHintEdge ) )
      {
        if ( (FT_Int32)( (FT_UInt32)(blues->zone[i].csBottomEdge) - (FT_UInt32)(csFuzz) ) <=
               topHintEdge->csCoord &&
             topHintEdge->csCoord <=
               (FT_Int32)( (FT_UInt32)(blues->zone[i].csTopEdge) + (FT_UInt32)(csFuzz) ) )
        {
          if ( blues->suppressOvershoot )
            dsNew = blues->zone[i].dsFlatEdge;
          else if ( (FT_Int32)( (FT_UInt32)(topHintEdge->csCoord) - (FT_UInt32)(blues->zone[i].csBottomEdge) ) >=
                      blues->blueShift )
          {
            dsNew = ( (( (CF2_F16Dot16)( ( (FT_UInt32)(topHintEdge->dsCoord) + 0x8000U ) & 0xFFFF0000UL ) )) > (blues->zone[i].dsFlatEdge + ( (CF2_F16Dot16)( (FT_UInt32)(1) << 16 ) )) ? (( (CF2_F16Dot16)( ( (FT_UInt32)(topHintEdge->dsCoord) + 0x8000U ) & 0xFFFF0000UL ) )) : (blues->zone[i].dsFlatEdge + ( (CF2_F16Dot16)( (FT_UInt32)(1) << 16 ) )) );
          }
          else
          {
            dsNew = ( (CF2_F16Dot16)( ( (FT_UInt32)(topHintEdge->dsCoord) + 0x8000U ) & 0xFFFF0000UL ) );
          }
          dsMove = (FT_Int32)( (FT_UInt32)(dsNew) - (FT_UInt32)(topHintEdge->dsCoord) );
          captured = 1;
          break;
        }
      }
    }
    if ( captured )
    {
      if ( cf2_hint_isValid( bottomHintEdge ) )
      {
        bottomHintEdge->dsCoord = (FT_Int32)( (FT_UInt32)(bottomHintEdge->dsCoord) + (FT_UInt32)(dsMove) );
        cf2_hint_lock( bottomHintEdge );
      }
      if ( cf2_hint_isValid( topHintEdge ) )
      {
        topHintEdge->dsCoord = (FT_Int32)( (FT_UInt32)(topHintEdge->dsCoord) + (FT_UInt32)(dsMove) );
        cf2_hint_lock( topHintEdge );
      }
    }
    return captured;
  }
