// iblis: lang:c
// src/smooth/smooth.c of FreeType 2.9.1 (FreeType License, Copyright David Turner, Robert Wilhelm, Werner Lemberg and contributors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <limits.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <setjmp.h>
#include <stdarg.h>

typedef signed long FT_Pos;
typedef struct FT_Vector_
  {
    FT_Pos x;
    FT_Pos y;
  } FT_Vector;
typedef struct FT_Outline_
  {
    short n_contours;
    short n_points;
    FT_Vector* points;
    char* tags;
    short* contours;
    int flags;
  } FT_Outline;
typedef struct FT_Span_
  {
    short x;
    unsigned short len;
    unsigned char coverage;
  } FT_Span;
typedef void
  (*FT_SpanFunc)( int y,
                  int count,
                  const FT_Span* spans,
                  void* user );
typedef size_t FT_Offset;
typedef ptrdiff_t FT_PtrDist;
typedef long TPos;
typedef int TCoord;
typedef int TArea;
typedef struct TCell_* PCell;
typedef struct TCell_
  {
    TCoord x;
    TCoord cover;
    TArea area;
    PCell next;
  } TCell;
typedef struct TPixmap_
  {
    unsigned char* origin;
    int pitch;
  } TPixmap;
typedef struct gray_TWorker_
  {
    jmp_buf jump_buffer;
    TCoord ex, ey;
    TCoord min_ex, max_ex;
    TCoord min_ey, max_ey;
    TArea area;
    TCoord cover;
    int invalid;
    PCell* ycells;
    PCell cells;
    FT_PtrDist max_cells;
    FT_PtrDist num_cells;
    TPos x, y;
    FT_Outline outline;
    TPixmap target;
    FT_SpanFunc render_span;
    void* render_span_data;
  } gray_TWorker, *gray_PWorker;

// 0x00000001432775A0
void gray_hline( gray_PWorker worker, TCoord x, TCoord y, TArea coverage, TCoord acount ) {
    coverage >>= 8 * 2 + 1 - 8;
    if ( coverage < 0 )
      coverage = -coverage - 1;
    if ( (*worker).outline.flags & 0x2 )
    {
      coverage &= 511;
      if ( coverage >= 256 )
        coverage = 511 - coverage;
    }
    else
    {
      if ( coverage >= 256 )
        coverage = 255;
    }
    if ( (*worker).render_span )
    {
      FT_Span span;
      span.x = (short)x;
      span.len = (unsigned short)acount;
      span.coverage = (unsigned char)coverage;
      (*worker).render_span( y, 1, &span, (*worker).render_span_data );
    }
    else
    {
      unsigned char* q = (*worker).target.origin - (*worker).target.pitch * y + x;
      unsigned char c = (unsigned char)coverage;
      switch ( acount )
      {
      case 7: *q++ = c;
      case 6: *q++ = c;
      case 5: *q++ = c;
      case 4: *q++ = c;
      case 3: *q++ = c;
      case 2: *q++ = c;
      case 1: *q = c;
      case 0: break;
      default:
        memset( q, c, (FT_Offset)(acount) );
      }
    }
  }
