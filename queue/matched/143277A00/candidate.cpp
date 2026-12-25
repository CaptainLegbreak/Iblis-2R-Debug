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
enum {
  Smooth_Err_Ok = 0x00,
  Smooth_Err_Cannot_Open_Resource = 0x01 + 0,
  Smooth_Err_Unknown_File_Format = 0x02 + 0,
  Smooth_Err_Invalid_File_Format = 0x03 + 0,
  Smooth_Err_Invalid_Version = 0x04 + 0,
  Smooth_Err_Lower_Module_Version = 0x05 + 0,
  Smooth_Err_Invalid_Argument = 0x06 + 0,
  Smooth_Err_Unimplemented_Feature = 0x07 + 0,
  Smooth_Err_Invalid_Table = 0x08 + 0,
  Smooth_Err_Invalid_Offset = 0x09 + 0,
  Smooth_Err_Array_Too_Large = 0x0A + 0,
  Smooth_Err_Missing_Module = 0x0B + 0,
  Smooth_Err_Missing_Property = 0x0C + 0,
  Smooth_Err_Invalid_Glyph_Index = 0x10 + 0,
  Smooth_Err_Invalid_Character_Code = 0x11 + 0,
  Smooth_Err_Invalid_Glyph_Format = 0x12 + 0,
  Smooth_Err_Cannot_Render_Glyph = 0x13 + 0,
  Smooth_Err_Invalid_Outline = 0x14 + 0,
  Smooth_Err_Invalid_Composite = 0x15 + 0,
  Smooth_Err_Too_Many_Hints = 0x16 + 0,
  Smooth_Err_Invalid_Pixel_Size = 0x17 + 0,
  Smooth_Err_Invalid_Handle = 0x20 + 0,
  Smooth_Err_Invalid_Library_Handle = 0x21 + 0,
  Smooth_Err_Invalid_Driver_Handle = 0x22 + 0,
  Smooth_Err_Invalid_Face_Handle = 0x23 + 0,
  Smooth_Err_Invalid_Size_Handle = 0x24 + 0,
  Smooth_Err_Invalid_Slot_Handle = 0x25 + 0,
  Smooth_Err_Invalid_CharMap_Handle = 0x26 + 0,
  Smooth_Err_Invalid_Cache_Handle = 0x27 + 0,
  Smooth_Err_Invalid_Stream_Handle = 0x28 + 0,
  Smooth_Err_Too_Many_Drivers = 0x30 + 0,
  Smooth_Err_Too_Many_Extensions = 0x31 + 0,
  Smooth_Err_Out_Of_Memory = 0x40 + 0,
  Smooth_Err_Unlisted_Object = 0x41 + 0,
  Smooth_Err_Cannot_Open_Stream = 0x51 + 0,
  Smooth_Err_Invalid_Stream_Seek = 0x52 + 0,
  Smooth_Err_Invalid_Stream_Skip = 0x53 + 0,
  Smooth_Err_Invalid_Stream_Read = 0x54 + 0,
  Smooth_Err_Invalid_Stream_Operation = 0x55 + 0,
  Smooth_Err_Invalid_Frame_Operation = 0x56 + 0,
  Smooth_Err_Nested_Frame_Access = 0x57 + 0,
  Smooth_Err_Invalid_Frame_Read = 0x58 + 0,
  Smooth_Err_Raster_Uninitialized = 0x60 + 0,
  Smooth_Err_Raster_Corrupted = 0x61 + 0,
  Smooth_Err_Raster_Overflow = 0x62 + 0,
  Smooth_Err_Raster_Negative_Height = 0x63 + 0,
  Smooth_Err_Too_Many_Caches = 0x70 + 0,
  Smooth_Err_Invalid_Opcode = 0x80 + 0,
  Smooth_Err_Too_Few_Arguments = 0x81 + 0,
  Smooth_Err_Stack_Overflow = 0x82 + 0,
  Smooth_Err_Code_Overflow = 0x83 + 0,
  Smooth_Err_Bad_Argument = 0x84 + 0,
  Smooth_Err_Divide_By_Zero = 0x85 + 0,
  Smooth_Err_Invalid_Reference = 0x86 + 0,
  Smooth_Err_Debug_OpCode = 0x87 + 0,
  Smooth_Err_ENDF_In_Exec_Stream = 0x88 + 0,
  Smooth_Err_Nested_DEFS = 0x89 + 0,
  Smooth_Err_Invalid_CodeRange = 0x8A + 0,
  Smooth_Err_Execution_Too_Long = 0x8B + 0,
  Smooth_Err_Too_Many_Function_Defs = 0x8C + 0,
  Smooth_Err_Too_Many_Instruction_Defs = 0x8D + 0,
  Smooth_Err_Table_Missing = 0x8E + 0,
  Smooth_Err_Horiz_Header_Missing = 0x8F + 0,
  Smooth_Err_Locations_Missing = 0x90 + 0,
  Smooth_Err_Name_Table_Missing = 0x91 + 0,
  Smooth_Err_CMap_Table_Missing = 0x92 + 0,
  Smooth_Err_Hmtx_Table_Missing = 0x93 + 0,
  Smooth_Err_Post_Table_Missing = 0x94 + 0,
  Smooth_Err_Invalid_Horiz_Metrics = 0x95 + 0,
  Smooth_Err_Invalid_CharMap_Format = 0x96 + 0,
  Smooth_Err_Invalid_PPem = 0x97 + 0,
  Smooth_Err_Invalid_Vert_Metrics = 0x98 + 0,
  Smooth_Err_Could_Not_Find_Context = 0x99 + 0,
  Smooth_Err_Invalid_Post_Table_Format = 0x9A + 0,
  Smooth_Err_Invalid_Post_Table = 0x9B + 0,
  Smooth_Err_DEF_In_Glyf_Bytecode = 0x9C + 0,
  Smooth_Err_Missing_Bitmap = 0x9D + 0,
  Smooth_Err_Syntax_Error = 0xA0 + 0,
  Smooth_Err_Stack_Underflow = 0xA1 + 0,
  Smooth_Err_Ignore = 0xA2 + 0,
  Smooth_Err_No_Unicode_Glyph_Name = 0xA3 + 0,
  Smooth_Err_Glyph_Too_Big = 0xA4 + 0,
  Smooth_Err_Missing_Startfont_Field = 0xB0 + 0,
  Smooth_Err_Missing_Font_Field = 0xB1 + 0,
  Smooth_Err_Missing_Size_Field = 0xB2 + 0,
  Smooth_Err_Missing_Fontboundingbox_Field = 0xB3 + 0,
  Smooth_Err_Missing_Chars_Field = 0xB4 + 0,
  Smooth_Err_Missing_Startchar_Field = 0xB5 + 0,
  Smooth_Err_Missing_Encoding_Field = 0xB6 + 0,
  Smooth_Err_Missing_Bbx_Field = 0xB7 + 0,
  Smooth_Err_Bbx_Too_Big = 0xB8 + 0,
  Smooth_Err_Corrupted_Font_Header = 0xB9 + 0,
  Smooth_Err_Corrupted_Font_Glyphs = 0xBA + 0,
  Smooth_Err_Max };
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
void gray_sweep( gray_PWorker worker );   // 0x00000001432777D0
// iblis: differs this is the library's own prototype
int gray_convert_glyph_inner( gray_PWorker worker );   // 0x0000000143277970

// 0x0000000143277A00
int gray_convert_glyph( gray_PWorker worker ) {
    const TCoord yMin = (*worker).min_ey;
    const TCoord yMax = (*worker).max_ey;
    const TCoord xMin = (*worker).min_ex;
    const TCoord xMax = (*worker).max_ex;
    TCell buffer[( 16384L / sizeof ( TCell ) )];
    size_t height = (size_t)( yMax - yMin );
    size_t n = ( 16384L / sizeof ( TCell ) ) / 8;
    TCoord y;
    TCoord bands[32];
    TCoord* band;
    if ( height > n )
    {
      n = ( height + n - 1 ) / n;
      height = ( height + n - 1 ) / n;
    }
    n = ( height * sizeof ( PCell ) + sizeof ( TCell ) - 1 ) / sizeof ( TCell );
    (*worker).cells = buffer + n;
    (*worker).max_cells = (FT_PtrDist)( ( 16384L / sizeof ( TCell ) ) - n );
    (*worker).ycells = (PCell*)buffer;
    for ( y = yMin; y < yMax; )
    {
      (*worker).min_ey = y;
      y += height;
      (*worker).max_ey = ( (y) < (yMax) ? (y) : (yMax) );
      band = bands;
      band[1] = xMin;
      band[0] = xMax;
      do
      {
        TCoord width = band[0] - band[1];
        int error;
        memset( (*worker).ycells, 0, (FT_Offset)(height * sizeof ( PCell )) );
        (*worker).num_cells = 0;
        (*worker).invalid = 1;
        (*worker).min_ex = band[1];
        (*worker).max_ex = band[0];
        error = gray_convert_glyph_inner( worker );
        if ( !error )
        {
          gray_sweep( worker );
          band--;
          continue;
        }
        else if ( error != Smooth_Err_Out_Of_Memory )
          return 1;
        width >>= 1;
        if ( width == 0 )
        {
          do { } while ( 0 );
          return 1;
        }
        band++;
        band[1] = band[0];
        band[0] += width;
      } while ( band >= bands );
    }
    return 0;
  }
