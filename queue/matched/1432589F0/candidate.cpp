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
typedef unsigned char FT_Bool;
typedef unsigned char FT_Byte;
typedef signed short FT_Short;
typedef unsigned short FT_UShort;
typedef signed int FT_Int;
typedef unsigned int FT_UInt;
typedef signed long FT_Long;
typedef signed long FT_Fixed;
typedef int FT_Error;
typedef void* FT_Pointer;
FT_Long FT_DivFix( FT_Long a, FT_Long b );   // 0x00000001431FBA80
// iblis: differs this is the library's own prototype
FT_Pointer ft_mem_alloc( FT_Memory memory, FT_Long size, FT_Error *p_error );   // 0x00000001431FCDB0
// iblis: differs this is the library's own prototype
typedef struct PS_PrivateRec_
  {
    FT_Int unique_id;
    FT_Int lenIV;
    FT_Byte num_blue_values;
    FT_Byte num_other_blues;
    FT_Byte num_family_blues;
    FT_Byte num_family_other_blues;
    FT_Short blue_values[14];
    FT_Short other_blues[10];
    FT_Short family_blues [14];
    FT_Short family_other_blues[10];
    FT_Fixed blue_scale;
    FT_Int blue_shift;
    FT_Int blue_fuzz;
    FT_UShort standard_width[1];
    FT_UShort standard_height[1];
    FT_Byte num_snap_widths;
    FT_Byte num_snap_heights;
    FT_Bool force_bold;
    FT_Bool round_stem_up;
    FT_Short snap_widths [13];
    FT_Short snap_heights[13];
    FT_Fixed expansion_factor;
    FT_Long language_group;
    FT_Long password;
    FT_Short min_feature[2];
  } PS_PrivateRec;
typedef PS_PrivateRec T1_Private;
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
void psh_blues_set_zones( PSH_Blues target, FT_UInt count, FT_Short* blues, FT_UInt count_others, FT_Short* other_blues, FT_Int fuzz, FT_Int family );   // 0x0000000143258070
// iblis: differs this is the library's own prototype
FT_Short psh_calc_max_height( FT_UInt num, const FT_Short* values, FT_Short cur_max );   // 0x00000001432588B0
// iblis: differs this is the library's own prototype

// 0x00000001432589F0
FT_Error psh_globals_new( FT_Memory memory, T1_Private* priv, PSH_Globals *aglobals ) {
    PSH_Globals globals = ((void *)0);
    FT_Error error;
    if ( !( ((globals) = (ft_mem_alloc( memory, (FT_Long)(sizeof ( *(globals) )), &error ))), error != 0 ) )
    {
      FT_UInt count;
      FT_Short* read;
      globals->memory = memory;
      {
        PSH_Dimension dim = &globals->dimension[1];
        PSH_Width write = dim->stdw.widths;
        write->org = priv->standard_width[0];
        write++;
        read = priv->snap_widths;
        for ( count = priv->num_snap_widths; count > 0; count-- )
        {
          write->org = *read;
          write++;
          read++;
        }
        dim->stdw.count = priv->num_snap_widths + 1;
      }
      {
        PSH_Dimension dim = &globals->dimension[0];
        PSH_Width write = dim->stdw.widths;
        write->org = priv->standard_height[0];
        write++;
        read = priv->snap_heights;
        for ( count = priv->num_snap_heights; count > 0; count-- )
        {
          write->org = *read;
          write++;
          read++;
        }
        dim->stdw.count = priv->num_snap_heights + 1;
      }
      psh_blues_set_zones( &globals->blues, priv->num_blue_values,
                           priv->blue_values, priv->num_other_blues,
                           priv->other_blues, priv->blue_fuzz, 0 );
      psh_blues_set_zones( &globals->blues, priv->num_family_blues,
                           priv->family_blues, priv->num_family_other_blues,
                           priv->family_other_blues, priv->blue_fuzz, 1 );
      {
        FT_Fixed max_scale;
        FT_Short max_height = 1;
        max_height = psh_calc_max_height( priv->num_blue_values,
                                          priv->blue_values,
                                          max_height );
        max_height = psh_calc_max_height( priv->num_other_blues,
                                          priv->other_blues,
                                          max_height );
        max_height = psh_calc_max_height( priv->num_family_blues,
                                          priv->family_blues,
                                          max_height );
        max_height = psh_calc_max_height( priv->num_family_other_blues,
                                          priv->family_other_blues,
                                          max_height );
        max_scale = FT_DivFix( 1000, max_height );
        globals->blues.blue_scale = priv->blue_scale < max_scale
                                      ? priv->blue_scale
                                      : max_scale;
      }
      globals->blues.blue_shift = priv->blue_shift;
      globals->blues.blue_fuzz = priv->blue_fuzz;
      globals->dimension[0].scale_mult = 0;
      globals->dimension[0].scale_delta = 0;
      globals->dimension[1].scale_mult = 0;
      globals->dimension[1].scale_delta = 0;
    }
    *aglobals = globals;
    return error;
  }
