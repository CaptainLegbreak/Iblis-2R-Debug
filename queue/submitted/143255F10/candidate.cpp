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

typedef unsigned int FT_UInt32;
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
typedef int FT_Error;
typedef void* FT_Pointer;
typedef size_t FT_Offset;
FT_Pointer ft_mem_realloc( FT_Memory memory, FT_Long item_size, FT_Long cur_count, FT_Long new_count, void* block, FT_Error *p_error );   // 0x00000001431FCEA0
// iblis: differs this is the library's own prototype
FT_Int ft_corner_is_flat( FT_Pos in_x, FT_Pos in_y, FT_Pos out_x, FT_Pos out_y );   // 0x00000001431FE3D0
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
typedef struct PS_HintRec_* PS_Hint;
typedef enum PS_Hint_Type_
  {
    PS_HINT_TYPE_1 = 1,
    PS_HINT_TYPE_2 = 2
  } PS_Hint_Type;
typedef struct PS_HintRec_
  {
    FT_Int pos;
    FT_Int len;
    FT_UInt flags;
  } PS_HintRec;
typedef struct PS_Hint_TableRec_
  {
    FT_UInt num_hints;
    FT_UInt max_hints;
    PS_Hint hints;
  } PS_Hint_TableRec, *PS_Hint_Table;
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
typedef struct PS_DimensionRec_
  {
    PS_Hint_TableRec hints;
    PS_Mask_TableRec masks;
    PS_Mask_TableRec counters;
  } PS_DimensionRec, *PS_Dimension;
typedef struct PS_HintsRec_
  {
    FT_Memory memory;
    FT_Error error;
    FT_UInt32 magic;
    PS_Hint_Type hint_type;
    PS_DimensionRec dimension[2];
  } PS_HintsRec, *PS_Hints;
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
enum
  {
    PSH_DIR_NONE = 4,
    PSH_DIR_UP = -1,
    PSH_DIR_DOWN = 1,
    PSH_DIR_LEFT = -2,
    PSH_DIR_RIGHT = 2
  };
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
FT_Error psh_hint_table_init( PSH_Hint_Table table, PS_Hint_Table hints, PS_Mask_Table hint_masks, PS_Mask_Table counter_masks, FT_Memory memory );   // 0x0000000143254C10
// iblis: differs this is the library's own prototype
void psh_glyph_compute_inflections( PSH_Glyph glyph );   // 0x00000001432558D0
int psh_compute_dir( FT_Pos dx, FT_Pos dy );   // 0x0000000143255C70
// iblis: differs this is the library's own prototype
void psh_glyph_load_points( PSH_Glyph glyph, FT_Int dimension );   // 0x0000000143255D30
// iblis: differs this is the library's own prototype

// 0x0000000143255F10
FT_Error psh_glyph_init( PSH_Glyph glyph, FT_Outline* outline, PS_Hints ps_hints, PSH_Globals globals ) {
    FT_Error error;
    FT_Memory memory;
    memset( glyph, 0, (FT_Offset)(sizeof ( *(glyph) )) );
    memory = glyph->memory = globals->memory;
    if ( ( ((glyph->points) = (ft_mem_realloc( memory, sizeof ( *(glyph->points) ), 0, (FT_Long)(outline->n_points), ((void *)0), &error ))), error != 0 ) ||
         ( ((glyph->contours) = (ft_mem_realloc( memory, sizeof ( *(glyph->contours) ), 0, (FT_Long)(outline->n_contours), ((void *)0), &error ))), error != 0 ) )
      goto Exit;
    glyph->num_points = (FT_UInt)outline->n_points;
    glyph->num_contours = (FT_UInt)outline->n_contours;
    {
      FT_UInt first = 0, next, n;
      PSH_Point points = glyph->points;
      PSH_Contour contour = glyph->contours;
      for ( n = 0; n < glyph->num_contours; n++ )
      {
        FT_UInt count;
        PSH_Point point;
        next = (FT_UInt)outline->contours[n] + 1;
        count = next - first;
        contour->start = points + first;
        contour->count = count;
        if ( count > 0 )
        {
          point = points + first;
          point->prev = points + next - 1;
          point->contour = contour;
          for ( ; count > 1; count-- )
          {
            point[0].next = point + 1;
            point[1].prev = point;
            point++;
            point->contour = contour;
          }
          point->next = points + first;
        }
        contour++;
        first = next;
      }
    }
    {
      PSH_Point points = glyph->points;
      PSH_Point point = points;
      FT_Vector* vec = outline->points;
      FT_UInt n;
      for ( n = 0; n < glyph->num_points; n++, point++ )
      {
        FT_Int n_prev = (FT_Int)( point->prev - points );
        FT_Int n_next = (FT_Int)( point->next - points );
        FT_Pos dxi, dyi, dxo, dyo;
        if ( !( outline->tags[n] & 1 ) )
          point->flags = 1U;
        dxi = vec[n].x - vec[n_prev].x;
        dyi = vec[n].y - vec[n_prev].y;
        point->dir_in = (FT_Char)psh_compute_dir( dxi, dyi );
        dxo = vec[n_next].x - vec[n].x;
        dyo = vec[n_next].y - vec[n].y;
        point->dir_out = (FT_Char)psh_compute_dir( dxo, dyo );
        if ( point->flags & 1U )
          point->flags |= 2U;
        else if ( point->dir_in == point->dir_out )
        {
          if ( point->dir_out != PSH_DIR_NONE ||
               ft_corner_is_flat( dxi, dyi, dxo, dyo ) )
            point->flags |= 2U;
        }
      }
    }
    glyph->outline = outline;
    glyph->globals = globals;
    psh_glyph_load_points( glyph, 0 );
    psh_glyph_compute_inflections( glyph );
    error = psh_hint_table_init( &glyph->hint_tables [0],
                                 &ps_hints->dimension[0].hints,
                                 &ps_hints->dimension[0].masks,
                                 &ps_hints->dimension[0].counters,
                                 memory );
    if ( error )
      goto Exit;
    error = psh_hint_table_init( &glyph->hint_tables [1],
                                 &ps_hints->dimension[1].hints,
                                 &ps_hints->dimension[1].masks,
                                 &ps_hints->dimension[1].counters,
                                 memory );
    if ( error )
      goto Exit;
  Exit:
    return error;
  }
