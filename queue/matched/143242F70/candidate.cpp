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

typedef unsigned char FT_Byte;
typedef signed int FT_Int;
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
enum {
  CF2_Err_Ok = 0x00,
  CF2_Err_Cannot_Open_Resource = 0x01 + 0,
  CF2_Err_Unknown_File_Format = 0x02 + 0,
  CF2_Err_Invalid_File_Format = 0x03 + 0,
  CF2_Err_Invalid_Version = 0x04 + 0,
  CF2_Err_Lower_Module_Version = 0x05 + 0,
  CF2_Err_Invalid_Argument = 0x06 + 0,
  CF2_Err_Unimplemented_Feature = 0x07 + 0,
  CF2_Err_Invalid_Table = 0x08 + 0,
  CF2_Err_Invalid_Offset = 0x09 + 0,
  CF2_Err_Array_Too_Large = 0x0A + 0,
  CF2_Err_Missing_Module = 0x0B + 0,
  CF2_Err_Missing_Property = 0x0C + 0,
  CF2_Err_Invalid_Glyph_Index = 0x10 + 0,
  CF2_Err_Invalid_Character_Code = 0x11 + 0,
  CF2_Err_Invalid_Glyph_Format = 0x12 + 0,
  CF2_Err_Cannot_Render_Glyph = 0x13 + 0,
  CF2_Err_Invalid_Outline = 0x14 + 0,
  CF2_Err_Invalid_Composite = 0x15 + 0,
  CF2_Err_Too_Many_Hints = 0x16 + 0,
  CF2_Err_Invalid_Pixel_Size = 0x17 + 0,
  CF2_Err_Invalid_Handle = 0x20 + 0,
  CF2_Err_Invalid_Library_Handle = 0x21 + 0,
  CF2_Err_Invalid_Driver_Handle = 0x22 + 0,
  CF2_Err_Invalid_Face_Handle = 0x23 + 0,
  CF2_Err_Invalid_Size_Handle = 0x24 + 0,
  CF2_Err_Invalid_Slot_Handle = 0x25 + 0,
  CF2_Err_Invalid_CharMap_Handle = 0x26 + 0,
  CF2_Err_Invalid_Cache_Handle = 0x27 + 0,
  CF2_Err_Invalid_Stream_Handle = 0x28 + 0,
  CF2_Err_Too_Many_Drivers = 0x30 + 0,
  CF2_Err_Too_Many_Extensions = 0x31 + 0,
  CF2_Err_Out_Of_Memory = 0x40 + 0,
  CF2_Err_Unlisted_Object = 0x41 + 0,
  CF2_Err_Cannot_Open_Stream = 0x51 + 0,
  CF2_Err_Invalid_Stream_Seek = 0x52 + 0,
  CF2_Err_Invalid_Stream_Skip = 0x53 + 0,
  CF2_Err_Invalid_Stream_Read = 0x54 + 0,
  CF2_Err_Invalid_Stream_Operation = 0x55 + 0,
  CF2_Err_Invalid_Frame_Operation = 0x56 + 0,
  CF2_Err_Nested_Frame_Access = 0x57 + 0,
  CF2_Err_Invalid_Frame_Read = 0x58 + 0,
  CF2_Err_Raster_Uninitialized = 0x60 + 0,
  CF2_Err_Raster_Corrupted = 0x61 + 0,
  CF2_Err_Raster_Overflow = 0x62 + 0,
  CF2_Err_Raster_Negative_Height = 0x63 + 0,
  CF2_Err_Too_Many_Caches = 0x70 + 0,
  CF2_Err_Invalid_Opcode = 0x80 + 0,
  CF2_Err_Too_Few_Arguments = 0x81 + 0,
  CF2_Err_Stack_Overflow = 0x82 + 0,
  CF2_Err_Code_Overflow = 0x83 + 0,
  CF2_Err_Bad_Argument = 0x84 + 0,
  CF2_Err_Divide_By_Zero = 0x85 + 0,
  CF2_Err_Invalid_Reference = 0x86 + 0,
  CF2_Err_Debug_OpCode = 0x87 + 0,
  CF2_Err_ENDF_In_Exec_Stream = 0x88 + 0,
  CF2_Err_Nested_DEFS = 0x89 + 0,
  CF2_Err_Invalid_CodeRange = 0x8A + 0,
  CF2_Err_Execution_Too_Long = 0x8B + 0,
  CF2_Err_Too_Many_Function_Defs = 0x8C + 0,
  CF2_Err_Too_Many_Instruction_Defs = 0x8D + 0,
  CF2_Err_Table_Missing = 0x8E + 0,
  CF2_Err_Horiz_Header_Missing = 0x8F + 0,
  CF2_Err_Locations_Missing = 0x90 + 0,
  CF2_Err_Name_Table_Missing = 0x91 + 0,
  CF2_Err_CMap_Table_Missing = 0x92 + 0,
  CF2_Err_Hmtx_Table_Missing = 0x93 + 0,
  CF2_Err_Post_Table_Missing = 0x94 + 0,
  CF2_Err_Invalid_Horiz_Metrics = 0x95 + 0,
  CF2_Err_Invalid_CharMap_Format = 0x96 + 0,
  CF2_Err_Invalid_PPem = 0x97 + 0,
  CF2_Err_Invalid_Vert_Metrics = 0x98 + 0,
  CF2_Err_Could_Not_Find_Context = 0x99 + 0,
  CF2_Err_Invalid_Post_Table_Format = 0x9A + 0,
  CF2_Err_Invalid_Post_Table = 0x9B + 0,
  CF2_Err_DEF_In_Glyf_Bytecode = 0x9C + 0,
  CF2_Err_Missing_Bitmap = 0x9D + 0,
  CF2_Err_Syntax_Error = 0xA0 + 0,
  CF2_Err_Stack_Underflow = 0xA1 + 0,
  CF2_Err_Ignore = 0xA2 + 0,
  CF2_Err_No_Unicode_Glyph_Name = 0xA3 + 0,
  CF2_Err_Glyph_Too_Big = 0xA4 + 0,
  CF2_Err_Missing_Startfont_Field = 0xB0 + 0,
  CF2_Err_Missing_Font_Field = 0xB1 + 0,
  CF2_Err_Missing_Size_Field = 0xB2 + 0,
  CF2_Err_Missing_Fontboundingbox_Field = 0xB3 + 0,
  CF2_Err_Missing_Chars_Field = 0xB4 + 0,
  CF2_Err_Missing_Startchar_Field = 0xB5 + 0,
  CF2_Err_Missing_Encoding_Field = 0xB6 + 0,
  CF2_Err_Missing_Bbx_Field = 0xB7 + 0,
  CF2_Err_Bbx_Too_Big = 0xB8 + 0,
  CF2_Err_Corrupted_Font_Header = 0xB9 + 0,
  CF2_Err_Corrupted_Font_Glyphs = 0xBA + 0,
  CF2_Err_Max };
void skip_comment( FT_Byte* *acur, FT_Byte* limit );   // 0x0000000143242B60
FT_Error skip_literal_string( FT_Byte* *acur, FT_Byte* limit );   // 0x0000000143242C90
FT_Error skip_string( FT_Byte* *acur, FT_Byte* limit );   // 0x0000000143242E70
// iblis: differs this is the library's own prototype

// 0x0000000143242F70
FT_Error skip_procedure( FT_Byte* *acur, FT_Byte* limit ) {
    FT_Byte* cur;
    FT_Int embed = 0;
    FT_Error error = FT_Err_Ok;
    do { } while ( 0 );
    for ( cur = *acur; cur < limit && error == FT_Err_Ok; cur++ )
    {
      switch ( *cur )
      {
      case '{':
        embed++;
        break;
      case '}':
        embed--;
        if ( embed == 0 )
        {
          cur++;
          goto end;
        }
        break;
      case '(':
        error = skip_literal_string( &cur, limit );
        break;
      case '<':
        error = skip_string( &cur, limit );
        break;
      case '%':
        skip_comment( &cur, limit );
        break;
      }
    }
  end:
    if ( embed != 0 )
      error = CF2_Err_Invalid_File_Format;
    *acur = cur;
    return error;
  }
