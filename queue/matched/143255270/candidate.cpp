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
typedef struct PSH_AlignmentRec_
  {
    int align;
    FT_Pos align_top;
    FT_Pos align_bot;
  } PSH_AlignmentRec, *PSH_Alignment;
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
FT_Pos psh_dimension_quantize_len( PSH_Dimension dim, FT_Pos len, FT_Bool do_snapping );   // 0x00000001432550C0
// iblis: differs this is the library's own prototype
FT_Fixed psh_hint_snap_stem_side_delta( FT_Fixed pos, FT_Fixed len );   // 0x00000001432551E0
// iblis: differs this is the library's own prototype
void psh_blues_snap_stem( PSH_Blues blues, FT_Int stem_top, FT_Int stem_bot, PSH_Alignment alignment );   // 0x0000000143254150
// iblis: differs this is the library's own prototype

// 0x0000000143255270
void psh_hint_align( PSH_Hint hint, PSH_Globals globals, FT_Int dimension, PSH_Glyph glyph ) {
    PSH_Dimension dim = &globals->dimension[dimension];
    FT_Fixed scale = dim->scale_mult;
    FT_Fixed delta = dim->scale_delta;
    if ( !( ( (hint)->flags & 8U ) != 0 ) )
    {
      FT_Pos pos = FT_MulFix( hint->org_pos, scale ) + delta;
      FT_Pos len = FT_MulFix( hint->org_len, scale );
      FT_Int do_snapping;
      FT_Pos fit_len;
      PSH_AlignmentRec align;
      if ( ( dimension == 0 && !glyph->do_horz_hints ) ||
           ( dimension == 1 && !glyph->do_vert_hints ) )
      {
        hint->cur_pos = pos;
        hint->cur_len = len;
        (hint)->flags |= 8U;
        return;
      }
      do_snapping = ( dimension == 0 && glyph->do_horz_snapping ) ||
                    ( dimension == 1 && glyph->do_vert_snapping );
      hint->cur_len = fit_len = len;
      align.align = 0;
      align.align_bot = align.align_top = 0;
      if ( dimension == 1 )
        psh_blues_snap_stem( &globals->blues,
                             hint->org_pos + hint->org_len,
                             hint->org_pos,
                             &align );
      switch ( align.align )
      {
      case 1:
        hint->cur_pos = align.align_top - fit_len;
        break;
      case 2:
        hint->cur_pos = align.align_bot;
        break;
      case 1 | 2:
        hint->cur_pos = align.align_bot;
        hint->cur_len = align.align_top - align.align_bot;
        break;
      default:
        {
          PSH_Hint parent = hint->parent;
          if ( parent )
          {
            FT_Pos par_org_center, par_cur_center;
            FT_Pos cur_org_center, cur_delta;
            if ( !( ( (parent)->flags & 8U ) != 0 ) )
              psh_hint_align( parent, globals, dimension, glyph );
            par_org_center = parent->org_pos + ( parent->org_len >> 1 );
            par_cur_center = parent->cur_pos + ( parent->cur_len >> 1 );
            cur_org_center = hint->org_pos + ( hint->org_len >> 1 );
            cur_delta = FT_MulFix( cur_org_center - par_org_center, scale );
            pos = par_cur_center + cur_delta - ( len >> 1 );
          }
          hint->cur_pos = pos;
          hint->cur_len = fit_len;
          if ( glyph->do_stem_adjust )
          {
            if ( len <= 64 )
            {
              if ( len >= 32 )
              {
                pos = ( (pos + ( len >> 1 )) & ~63 );
                len = 64;
              }
              else if ( len > 0 )
              {
                FT_Pos left_nearest = ( ((pos) + 32) & ~63 );
                FT_Pos right_nearest = ( ((pos + len) + 32) & ~63 );
                FT_Pos left_disp = left_nearest - pos;
                FT_Pos right_disp = right_nearest - ( pos + len );
                if ( left_disp < 0 )
                  left_disp = -left_disp;
                if ( right_disp < 0 )
                  right_disp = -right_disp;
                if ( left_disp <= right_disp )
                  pos = left_nearest;
                else
                  pos = right_nearest;
              }
              else
              {
                pos = ( ((pos) + 32) & ~63 );
              }
            }
            else
            {
              len = psh_dimension_quantize_len( dim, len, 0 );
            }
          }
          hint->cur_pos = pos + psh_hint_snap_stem_side_delta( pos, len );
          hint->cur_len = len;
        }
      }
      if ( do_snapping )
      {
        pos = hint->cur_pos;
        len = hint->cur_len;
        if ( len < 64 )
          len = 64;
        else
          len = ( ((len) + 32) & ~63 );
        switch ( align.align )
        {
          case 1:
            hint->cur_pos = align.align_top - len;
            hint->cur_len = len;
            break;
          case 2:
            hint->cur_len = len;
            break;
          case 2 | 1:
            break;
          default:
            hint->cur_len = len;
            if ( len & 64 )
              pos = ( (pos + ( len >> 1 )) & ~63 ) + 32;
            else
              pos = ( ((pos + ( len >> 1 )) + 32) & ~63 );
            hint->cur_pos = pos - ( len >> 1 );
            hint->cur_len = len;
        }
      }
      (hint)->flags |= 8U;
    }
  }
