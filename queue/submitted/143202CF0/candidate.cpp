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
typedef int
  (*FT_Outline_MoveToFunc)( const FT_Vector* to,
                            void* user );
typedef int
  (*FT_Outline_LineToFunc)( const FT_Vector* to,
                            void* user );
typedef int
  (*FT_Outline_ConicToFunc)( const FT_Vector* control,
                             const FT_Vector* to,
                             void* user );
typedef int
  (*FT_Outline_CubicToFunc)( const FT_Vector* control1,
                             const FT_Vector* control2,
                             const FT_Vector* to,
                             void* user );
typedef struct FT_Outline_Funcs_
  {
    FT_Outline_MoveToFunc move_to;
    FT_Outline_LineToFunc line_to;
    FT_Outline_ConicToFunc conic_to;
    FT_Outline_CubicToFunc cubic_to;
    int shift;
    FT_Pos delta;
  } FT_Outline_Funcs;
typedef signed int FT_Int;
typedef unsigned int FT_UInt;
typedef int FT_Error;
enum {
  FT_Err_Ok = 0x00,
  FT_Err_Cannot_Open_Resource = 0x01 + 0,
  FT_Err_Unknown_File_Format = 0x02 + 0,
  FT_Err_Invalid_File_Format = 0x03 + 0,
  FT_Err_Invalid_Version = 0x04 + 0,
  FT_Err_Lower_Module_Version = 0x05 + 0,
  FT_Err_Invalid_Argument = 0x06 + 0,
  FT_Err_Unimplemented_Feature = 0x07 + 0,
  FT_Err_Invalid_Table = 0x08 + 0,
  FT_Err_Invalid_Offset = 0x09 + 0,
  FT_Err_Array_Too_Large = 0x0A + 0,
  FT_Err_Missing_Module = 0x0B + 0,
  FT_Err_Missing_Property = 0x0C + 0,
  FT_Err_Invalid_Glyph_Index = 0x10 + 0,
  FT_Err_Invalid_Character_Code = 0x11 + 0,
  FT_Err_Invalid_Glyph_Format = 0x12 + 0,
  FT_Err_Cannot_Render_Glyph = 0x13 + 0,
  FT_Err_Invalid_Outline = 0x14 + 0,
  FT_Err_Invalid_Composite = 0x15 + 0,
  FT_Err_Too_Many_Hints = 0x16 + 0,
  FT_Err_Invalid_Pixel_Size = 0x17 + 0,
  FT_Err_Invalid_Handle = 0x20 + 0,
  FT_Err_Invalid_Library_Handle = 0x21 + 0,
  FT_Err_Invalid_Driver_Handle = 0x22 + 0,
  FT_Err_Invalid_Face_Handle = 0x23 + 0,
  FT_Err_Invalid_Size_Handle = 0x24 + 0,
  FT_Err_Invalid_Slot_Handle = 0x25 + 0,
  FT_Err_Invalid_CharMap_Handle = 0x26 + 0,
  FT_Err_Invalid_Cache_Handle = 0x27 + 0,
  FT_Err_Invalid_Stream_Handle = 0x28 + 0,
  FT_Err_Too_Many_Drivers = 0x30 + 0,
  FT_Err_Too_Many_Extensions = 0x31 + 0,
  FT_Err_Out_Of_Memory = 0x40 + 0,
  FT_Err_Unlisted_Object = 0x41 + 0,
  FT_Err_Cannot_Open_Stream = 0x51 + 0,
  FT_Err_Invalid_Stream_Seek = 0x52 + 0,
  FT_Err_Invalid_Stream_Skip = 0x53 + 0,
  FT_Err_Invalid_Stream_Read = 0x54 + 0,
  FT_Err_Invalid_Stream_Operation = 0x55 + 0,
  FT_Err_Invalid_Frame_Operation = 0x56 + 0,
  FT_Err_Nested_Frame_Access = 0x57 + 0,
  FT_Err_Invalid_Frame_Read = 0x58 + 0,
  FT_Err_Raster_Uninitialized = 0x60 + 0,
  FT_Err_Raster_Corrupted = 0x61 + 0,
  FT_Err_Raster_Overflow = 0x62 + 0,
  FT_Err_Raster_Negative_Height = 0x63 + 0,
  FT_Err_Too_Many_Caches = 0x70 + 0,
  FT_Err_Invalid_Opcode = 0x80 + 0,
  FT_Err_Too_Few_Arguments = 0x81 + 0,
  FT_Err_Stack_Overflow = 0x82 + 0,
  FT_Err_Code_Overflow = 0x83 + 0,
  FT_Err_Bad_Argument = 0x84 + 0,
  FT_Err_Divide_By_Zero = 0x85 + 0,
  FT_Err_Invalid_Reference = 0x86 + 0,
  FT_Err_Debug_OpCode = 0x87 + 0,
  FT_Err_ENDF_In_Exec_Stream = 0x88 + 0,
  FT_Err_Nested_DEFS = 0x89 + 0,
  FT_Err_Invalid_CodeRange = 0x8A + 0,
  FT_Err_Execution_Too_Long = 0x8B + 0,
  FT_Err_Too_Many_Function_Defs = 0x8C + 0,
  FT_Err_Too_Many_Instruction_Defs = 0x8D + 0,
  FT_Err_Table_Missing = 0x8E + 0,
  FT_Err_Horiz_Header_Missing = 0x8F + 0,
  FT_Err_Locations_Missing = 0x90 + 0,
  FT_Err_Name_Table_Missing = 0x91 + 0,
  FT_Err_CMap_Table_Missing = 0x92 + 0,
  FT_Err_Hmtx_Table_Missing = 0x93 + 0,
  FT_Err_Post_Table_Missing = 0x94 + 0,
  FT_Err_Invalid_Horiz_Metrics = 0x95 + 0,
  FT_Err_Invalid_CharMap_Format = 0x96 + 0,
  FT_Err_Invalid_PPem = 0x97 + 0,
  FT_Err_Invalid_Vert_Metrics = 0x98 + 0,
  FT_Err_Could_Not_Find_Context = 0x99 + 0,
  FT_Err_Invalid_Post_Table_Format = 0x9A + 0,
  FT_Err_Invalid_Post_Table = 0x9B + 0,
  FT_Err_DEF_In_Glyf_Bytecode = 0x9C + 0,
  FT_Err_Missing_Bitmap = 0x9D + 0,
  FT_Err_Syntax_Error = 0xA0 + 0,
  FT_Err_Stack_Underflow = 0xA1 + 0,
  FT_Err_Ignore = 0xA2 + 0,
  FT_Err_No_Unicode_Glyph_Name = 0xA3 + 0,
  FT_Err_Glyph_Too_Big = 0xA4 + 0,
  FT_Err_Missing_Startfont_Field = 0xB0 + 0,
  FT_Err_Missing_Font_Field = 0xB1 + 0,
  FT_Err_Missing_Size_Field = 0xB2 + 0,
  FT_Err_Missing_Fontboundingbox_Field = 0xB3 + 0,
  FT_Err_Missing_Chars_Field = 0xB4 + 0,
  FT_Err_Missing_Startchar_Field = 0xB5 + 0,
  FT_Err_Missing_Encoding_Field = 0xB6 + 0,
  FT_Err_Missing_Bbx_Field = 0xB7 + 0,
  FT_Err_Bbx_Too_Big = 0xB8 + 0,
  FT_Err_Corrupted_Font_Header = 0xB9 + 0,
  FT_Err_Corrupted_Font_Glyphs = 0xBA + 0,
  FT_Err_Max };

// 0x0000000143202CF0
FT_Error FT_Outline_Decompose( FT_Outline* outline, const FT_Outline_Funcs* func_interface, void* user ) {
    FT_Vector v_last;
    FT_Vector v_control;
    FT_Vector v_start;
    FT_Vector* point;
    FT_Vector* limit;
    char* tags;
    FT_Error error;
    FT_Int n;
    FT_UInt first;
    FT_Int tag;
    FT_Int shift;
    FT_Pos delta;
    if ( !outline )
      return FT_Err_Invalid_Outline;
    if ( !func_interface )
      return FT_Err_Invalid_Argument;
    shift = func_interface->shift;
    delta = func_interface->delta;
    first = 0;
    for ( n = 0; n < outline->n_contours; n++ )
    {
      FT_Int last;
      do { } while ( 0 );
      last = outline->contours[n];
      if ( last < 0 )
        goto Invalid_Outline;
      limit = outline->points + last;
      v_start = outline->points[first];
      v_start.x = ( ( (v_start.x) < 0 ? -( -(v_start.x) << shift ) : ( (v_start.x) << shift ) ) - delta );
      v_start.y = ( ( (v_start.y) < 0 ? -( -(v_start.y) << shift ) : ( (v_start.y) << shift ) ) - delta );
      v_last = outline->points[last];
      v_last.x = ( ( (v_last.x) < 0 ? -( -(v_last.x) << shift ) : ( (v_last.x) << shift ) ) - delta );
      v_last.y = ( ( (v_last.y) < 0 ? -( -(v_last.y) << shift ) : ( (v_last.y) << shift ) ) - delta );
      v_control = v_start;
      point = outline->points + first;
      tags = outline->tags + first;
      tag = ( tags[0] & 3 );
      if ( tag == 2 )
        goto Invalid_Outline;
      if ( tag == 0 )
      {
        if ( ( outline->tags[last] & 3 ) == 1 )
        {
          v_start = v_last;
          limit--;
        }
        else
        {
          v_start.x = ( v_start.x + v_last.x ) / 2;
          v_start.y = ( v_start.y + v_last.y ) / 2;
        }
        point--;
        tags--;
      }
      do { } while ( 0 );
      error = func_interface->move_to( &v_start, user );
      if ( error )
        goto Exit;
      while ( point < limit )
      {
        point++;
        tags++;
        tag = ( tags[0] & 3 );
        switch ( tag )
        {
        case 1:
          {
            FT_Vector vec;
            vec.x = ( ( (point->x) < 0 ? -( -(point->x) << shift ) : ( (point->x) << shift ) ) - delta );
            vec.y = ( ( (point->y) < 0 ? -( -(point->y) << shift ) : ( (point->y) << shift ) ) - delta );
            do { } while ( 0 );
            error = func_interface->line_to( &vec, user );
            if ( error )
              goto Exit;
            continue;
          }
        case 0:
          v_control.x = ( ( (point->x) < 0 ? -( -(point->x) << shift ) : ( (point->x) << shift ) ) - delta );
          v_control.y = ( ( (point->y) < 0 ? -( -(point->y) << shift ) : ( (point->y) << shift ) ) - delta );
        Do_Conic:
          if ( point < limit )
          {
            FT_Vector vec;
            FT_Vector v_middle;
            point++;
            tags++;
            tag = ( tags[0] & 3 );
            vec.x = ( ( (point->x) < 0 ? -( -(point->x) << shift ) : ( (point->x) << shift ) ) - delta );
            vec.y = ( ( (point->y) < 0 ? -( -(point->y) << shift ) : ( (point->y) << shift ) ) - delta );
            if ( tag == 1 )
            {
              do { } while ( 0 );
              error = func_interface->conic_to( &v_control, &vec, user );
              if ( error )
                goto Exit;
              continue;
            }
            if ( tag != 0 )
              goto Invalid_Outline;
            v_middle.x = ( v_control.x + vec.x ) / 2;
            v_middle.y = ( v_control.y + vec.y ) / 2;
            do { } while ( 0 );
            error = func_interface->conic_to( &v_control, &v_middle, user );
            if ( error )
              goto Exit;
            v_control = vec;
            goto Do_Conic;
          }
          do { } while ( 0 );
          error = func_interface->conic_to( &v_control, &v_start, user );
          goto Close;
        default:
          {
            FT_Vector vec1, vec2;
            if ( point + 1 > limit ||
                 ( tags[1] & 3 ) != 2 )
              goto Invalid_Outline;
            point += 2;
            tags += 2;
            vec1.x = ( ( (point[-2].x) < 0 ? -( -(point[-2].x) << shift ) : ( (point[-2].x) << shift ) ) - delta );
            vec1.y = ( ( (point[-2].y) < 0 ? -( -(point[-2].y) << shift ) : ( (point[-2].y) << shift ) ) - delta );
            vec2.x = ( ( (point[-1].x) < 0 ? -( -(point[-1].x) << shift ) : ( (point[-1].x) << shift ) ) - delta );
            vec2.y = ( ( (point[-1].y) < 0 ? -( -(point[-1].y) << shift ) : ( (point[-1].y) << shift ) ) - delta );
            if ( point <= limit )
            {
              FT_Vector vec;
              vec.x = ( ( (point->x) < 0 ? -( -(point->x) << shift ) : ( (point->x) << shift ) ) - delta );
              vec.y = ( ( (point->y) < 0 ? -( -(point->y) << shift ) : ( (point->y) << shift ) ) - delta );
              do { } while ( 0 );
              error = func_interface->cubic_to( &vec1, &vec2, &vec, user );
              if ( error )
                goto Exit;
              continue;
            }
            do { } while ( 0 );
            error = func_interface->cubic_to( &vec1, &vec2, &v_start, user );
            goto Close;
          }
        }
      }
      do { } while ( 0 );
      error = func_interface->line_to( &v_start, user );
    Close:
      if ( error )
        goto Exit;
      first = (FT_UInt)last + 1;
    }
    do { } while ( 0 );
    return FT_Err_Ok;
  Invalid_Outline:
    error = FT_Err_Invalid_Outline;
  Exit:
    do { } while ( 0 );
    return error;
  }
