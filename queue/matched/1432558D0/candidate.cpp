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
typedef unsigned char FT_Bool;
typedef signed char FT_Char;
typedef unsigned char FT_Byte;
typedef signed int FT_Int;
typedef unsigned int FT_UInt;
typedef signed long FT_Fixed;
FT_Int ft_corner_orientation( FT_Pos in_x, FT_Pos in_y, FT_Pos out_x, FT_Pos out_y );   // 0x00000001431FE340
// iblis: differs this is the library's own prototype
typedef struct PSH_GlobalsRec_* PSH_Globals;
typedef struct PSH_WidthRec_
  {
    FT_Int org;
    FT_Pos cur;
    FT_Pos fit;
  } PSH_WidthRec, *PSH_Width;
typedef struct PSH_WidthsRec_
  {
    FT_UInt count;
    PSH_WidthRec widths[16];
  } PSH_WidthsRec, *PSH_Widths;
typedef struct PSH_DimensionRec_
  {
    PSH_WidthsRec stdw;
    FT_Fixed scale_mult;
    FT_Fixed scale_delta;
  } PSH_DimensionRec, *PSH_Dimension;
typedef struct PSH_Blue_ZoneRec_
  {
    FT_Int org_ref;
    FT_Int org_delta;
    FT_Int org_top;
    FT_Int org_bottom;
    FT_Pos cur_ref;
    FT_Pos cur_delta;
    FT_Pos cur_bottom;
    FT_Pos cur_top;
  } PSH_Blue_ZoneRec, *PSH_Blue_Zone;
typedef struct PSH_Blue_TableRec_
  {
    FT_UInt count;
    PSH_Blue_ZoneRec zones[16];
  } PSH_Blue_TableRec, *PSH_Blue_Table;
typedef struct PSH_BluesRec_
  {
    PSH_Blue_TableRec normal_top;
    PSH_Blue_TableRec normal_bottom;
    PSH_Blue_TableRec family_top;
    PSH_Blue_TableRec family_bottom;
    FT_Fixed blue_scale;
    FT_Int blue_shift;
    FT_Int blue_threshold;
    FT_Int blue_fuzz;
    FT_Bool no_overshoots;
  } PSH_BluesRec, *PSH_Blues;
typedef struct PSH_GlobalsRec_
  {
    FT_Memory memory;
    PSH_DimensionRec dimension[2];
    PSH_BluesRec blues;
  } PSH_GlobalsRec;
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
typedef struct PSH_HintRec_* PSH_Hint;
typedef struct PSH_HintRec_
  {
    FT_Int org_pos;
    FT_Int org_len;
    FT_Pos cur_pos;
    FT_Pos cur_len;
    FT_UInt flags;
    PSH_Hint parent;
    FT_Int order;
  } PSH_HintRec;
typedef struct PSH_ZoneRec_
  {
    FT_Fixed scale;
    FT_Fixed delta;
    FT_Pos min;
    FT_Pos max;
  } PSH_ZoneRec, *PSH_Zone;
typedef struct PSH_Hint_TableRec_
  {
    FT_UInt max_hints;
    FT_UInt num_hints;
    PSH_Hint hints;
    PSH_Hint* sort;
    PSH_Hint* sort_global;
    FT_UInt num_zones;
    PSH_ZoneRec* zones;
    PSH_Zone zone;
    PS_Mask_Table hint_masks;
    PS_Mask_Table counter_masks;
  } PSH_Hint_TableRec, *PSH_Hint_Table;
typedef struct PSH_PointRec_* PSH_Point;
typedef struct PSH_ContourRec_* PSH_Contour;
typedef struct PSH_PointRec_
  {
    PSH_Point prev;
    PSH_Point next;
    PSH_Contour contour;
    FT_UInt flags;
    FT_UInt flags2;
    FT_Char dir_in;
    FT_Char dir_out;
    PSH_Hint hint;
    FT_Pos org_u;
    FT_Pos org_v;
    FT_Pos cur_u;
  } PSH_PointRec;
typedef struct PSH_ContourRec_
  {
    PSH_Point start;
    FT_UInt count;
  } PSH_ContourRec;
typedef struct PSH_GlyphRec_
  {
    FT_UInt num_points;
    FT_UInt num_contours;
    PSH_Point points;
    PSH_Contour contours;
    FT_Memory memory;
    FT_Outline* outline;
    PSH_Globals globals;
    PSH_Hint_TableRec hint_tables[2];
    FT_Bool vertical;
    FT_Int major_dir;
    FT_Int minor_dir;
    FT_Bool do_horz_hints;
    FT_Bool do_vert_hints;
    FT_Bool do_horz_snapping;
    FT_Bool do_vert_snapping;
    FT_Bool do_stem_adjust;
  } PSH_GlyphRec, *PSH_Glyph;

// 0x00000001432558D0
void psh_glyph_compute_inflections( PSH_Glyph glyph ) {
    FT_UInt n;
    for ( n = 0; n < glyph->num_contours; n++ )
    {
      PSH_Point first, start, end, before, after;
      FT_Pos in_x, in_y, out_x, out_y;
      FT_Int orient_prev, orient_cur;
      FT_Int finished = 0;
      if ( glyph->contours[n].count < 4 )
        continue;
      first = glyph->contours[n].start;
      start = end = first;
      do
      {
        end = end->next;
        if ( end == first )
          goto Skip;
        in_x = end->org_u - start->org_u;
        in_y = end->org_v - start->org_v;
      } while ( in_x == 0 && in_y == 0 );
      before = start;
      do
      {
        do
        {
          start = before;
          before = before->prev;
          if ( before == first )
            goto Skip;
          out_x = start->org_u - before->org_u;
          out_y = start->org_v - before->org_v;
        } while ( out_x == 0 && out_y == 0 );
        orient_prev = ft_corner_orientation( in_x, in_y, out_x, out_y );
      } while ( orient_prev == 0 );
      first = start;
      in_x = out_x;
      in_y = out_y;
      do
      {
        after = end;
        do
        {
          do
          {
            end = after;
            after = after->next;
            if ( after == first )
              finished = 1;
            out_x = after->org_u - end->org_u;
            out_y = after->org_v - end->org_v;
          } while ( out_x == 0 && out_y == 0 );
          orient_cur = ft_corner_orientation( in_x, in_y, out_x, out_y );
        } while ( orient_cur == 0 );
        if ( ( orient_cur ^ orient_prev ) < 0 )
        {
          do
          {
            (start)->flags |= 4U;
            start = start->next;
          }
          while ( start != end );
          (start)->flags |= 4U;
        }
        start = end;
        end = after;
        orient_prev = orient_cur;
        in_x = out_x;
        in_y = out_y;
      } while ( !finished );
    Skip:
      ;
    }
  }
