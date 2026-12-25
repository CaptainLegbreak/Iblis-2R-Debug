// iblis: lang:c
// src/base/ftbase.c of FreeType 2.9.1 (FreeType License, Copyright David Turner, Robert Wilhelm, Werner Lemberg and contributors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <limits.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <setjmp.h>
#include <stdarg.h>

typedef unsigned int FT_UInt32;
typedef signed long FT_Pos;
typedef struct FT_Vector_
  {
    FT_Pos x;
    FT_Pos y;
  } FT_Vector;
typedef struct FT_BBox_
  {
    FT_Pos xMin, yMin;
    FT_Pos xMax, yMax;
  } FT_BBox;
typedef struct FT_Outline_
  {
    short n_contours;
    short n_points;
    FT_Vector* points;
    char* tags;
    short* contours;
    int flags;
  } FT_Outline;
typedef signed int FT_Int;
typedef signed long FT_Long;
typedef unsigned long FT_ULong;
FT_Int FT_MSB( FT_UInt32 z );   // 0x00000001431FE5C0
// iblis: differs this is the library's own prototype
typedef enum FT_Orientation_
  {
    FT_ORIENTATION_TRUETYPE = 0,
    FT_ORIENTATION_POSTSCRIPT = 1,
    FT_ORIENTATION_FILL_RIGHT = FT_ORIENTATION_TRUETYPE,
    FT_ORIENTATION_FILL_LEFT = FT_ORIENTATION_POSTSCRIPT,
    FT_ORIENTATION_NONE
  } FT_Orientation;
void FT_Outline_Get_CBox( const FT_Outline* outline, FT_BBox *acbox );   // 0x0000000143203BD0
// iblis: differs this is the library's own prototype

// 0x00000001432047E0
FT_Orientation FT_Outline_Get_Orientation( FT_Outline* outline ) {
    FT_BBox cbox;
    FT_Int xshift, yshift;
    FT_Vector* points;
    FT_Vector v_prev, v_cur;
    FT_Int c, n, first;
    FT_Pos area = 0;
    if ( !outline || outline->n_points <= 0 )
      return FT_ORIENTATION_TRUETYPE;
    FT_Outline_Get_CBox( outline, &cbox );
    if ( cbox.xMin == cbox.xMax || cbox.yMin == cbox.yMax )
      return FT_ORIENTATION_NONE;
    xshift = FT_MSB( (FT_UInt32)( ( (cbox.xMax) < 0 ? -(cbox.xMax) : (cbox.xMax) ) |
                                  ( (cbox.xMin) < 0 ? -(cbox.xMin) : (cbox.xMin) ) ) ) - 14;
    xshift = ( (xshift) > (0) ? (xshift) : (0) );
    yshift = FT_MSB( (FT_UInt32)( cbox.yMax - cbox.yMin ) ) - 14;
    yshift = ( (yshift) > (0) ? (yshift) : (0) );
    points = outline->points;
    first = 0;
    for ( c = 0; c < outline->n_contours; c++ )
    {
      FT_Int last = outline->contours[c];
      v_prev.x = points[last].x >> xshift;
      v_prev.y = points[last].y >> yshift;
      for ( n = first; n <= last; n++ )
      {
        v_cur.x = points[n].x >> xshift;
        v_cur.y = points[n].y >> yshift;
        area = (FT_Long)( (FT_ULong)(area) + (FT_ULong)(( v_cur.y - v_prev.y ) * ( v_cur.x + v_prev.x )) );
        v_prev = v_cur;
      }
      first = last + 1;
    }
    if ( area > 0 )
      return FT_ORIENTATION_POSTSCRIPT;
    else if ( area < 0 )
      return FT_ORIENTATION_TRUETYPE;
    else
      return FT_ORIENTATION_NONE;
  }
