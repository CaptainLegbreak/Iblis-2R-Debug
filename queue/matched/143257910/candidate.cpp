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
typedef signed long FT_Long;
typedef signed long FT_Fixed;
FT_Long FT_MulFix( FT_Long a, FT_Long b );   // 0x00000001431FBA20
// iblis: differs this is the library's own prototype
FT_Long FT_DivFix( FT_Long a, FT_Long b );   // 0x00000001431FBA80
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

// 0x0000000143257910
void psh_glyph_interpolate_other_points( PSH_Glyph glyph, FT_Int dimension ) {
    PSH_Dimension dim = &glyph->globals->dimension[dimension];
    FT_Fixed scale = dim->scale_mult;
    FT_Fixed delta = dim->scale_delta;
    PSH_Contour contour = glyph->contours;
    FT_UInt num_contours = glyph->num_contours;
    for ( ; num_contours > 0; num_contours--, contour++ )
    {
      PSH_Point start = contour->start;
      PSH_Point first, next, point;
      FT_UInt fit_count;
      next = start + contour->count;
      fit_count = 0;
      first = ((void *)0);
      for ( point = start; point < next; point++ )
        if ( ( (point)->flags2 & 32U ) )
        {
          if ( !first )
            first = point;
          fit_count++;
        }
      if ( fit_count < 2 )
      {
        if ( fit_count == 1 )
          delta = first->cur_u - FT_MulFix( first->org_u, scale );
        for ( point = start; point < next; point++ )
          if ( point != first )
            point->cur_u = FT_MulFix( point->org_u, scale ) + delta;
        goto Next_Contour;
      }
      start = first;
      do
      {
        for (;;)
        {
          next = first->next;
          if ( next == start )
            goto Next_Contour;
          if ( !( (next)->flags2 & 32U ) )
            break;
          first = next;
        }
        for (;;)
        {
          next = next->next;
          if ( ( (next)->flags2 & 32U ) )
            break;
        }
        {
          FT_Pos org_a, org_ab, cur_a, cur_ab;
          FT_Pos org_c, org_ac, cur_c;
          FT_Fixed scale_ab;
          if ( first->org_u <= next->org_u )
          {
            org_a = first->org_u;
            cur_a = first->cur_u;
            org_ab = next->org_u - org_a;
            cur_ab = next->cur_u - cur_a;
          }
          else
          {
            org_a = next->org_u;
            cur_a = next->cur_u;
            org_ab = first->org_u - org_a;
            cur_ab = first->cur_u - cur_a;
          }
          scale_ab = 0x10000L;
          if ( org_ab > 0 )
            scale_ab = FT_DivFix( cur_ab, org_ab );
          point = first->next;
          do
          {
            org_c = point->org_u;
            org_ac = org_c - org_a;
            if ( org_ac <= 0 )
            {
              cur_c = cur_a + FT_MulFix( org_ac, scale );
            }
            else if ( org_ac >= org_ab )
            {
              cur_c = cur_a + cur_ab + FT_MulFix( org_ac - org_ab, scale );
            }
            else
            {
              cur_c = cur_a + FT_MulFix( org_ac, scale_ab );
            }
            point->cur_u = cur_c;
            point = point->next;
          } while ( point != next );
        }
        first = next;
      } while ( first != start );
    Next_Contour:
      ;
    }
  }
