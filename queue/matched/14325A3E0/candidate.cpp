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
typedef unsigned char FT_Byte;
typedef signed int FT_Int;
typedef unsigned int FT_UInt;
typedef signed long FT_Fixed;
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
FT_Fixed FT_RoundFix( FT_Fixed a );   // 0x00000001431FBB60
// iblis: differs this is the library's own prototype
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
enum {
  PSH_Err_Ok = 0x00,
  PSH_Err_Cannot_Open_Resource = 0x01 + 0,
  PSH_Err_Unknown_File_Format = 0x02 + 0,
  PSH_Err_Invalid_File_Format = 0x03 + 0,
  PSH_Err_Invalid_Version = 0x04 + 0,
  PSH_Err_Lower_Module_Version = 0x05 + 0,
  PSH_Err_Invalid_Argument = 0x06 + 0,
  PSH_Err_Unimplemented_Feature = 0x07 + 0,
  PSH_Err_Invalid_Table = 0x08 + 0,
  PSH_Err_Invalid_Offset = 0x09 + 0,
  PSH_Err_Array_Too_Large = 0x0A + 0,
  PSH_Err_Missing_Module = 0x0B + 0,
  PSH_Err_Missing_Property = 0x0C + 0,
  PSH_Err_Invalid_Glyph_Index = 0x10 + 0,
  PSH_Err_Invalid_Character_Code = 0x11 + 0,
  PSH_Err_Invalid_Glyph_Format = 0x12 + 0,
  PSH_Err_Cannot_Render_Glyph = 0x13 + 0,
  PSH_Err_Invalid_Outline = 0x14 + 0,
  PSH_Err_Invalid_Composite = 0x15 + 0,
  PSH_Err_Too_Many_Hints = 0x16 + 0,
  PSH_Err_Invalid_Pixel_Size = 0x17 + 0,
  PSH_Err_Invalid_Handle = 0x20 + 0,
  PSH_Err_Invalid_Library_Handle = 0x21 + 0,
  PSH_Err_Invalid_Driver_Handle = 0x22 + 0,
  PSH_Err_Invalid_Face_Handle = 0x23 + 0,
  PSH_Err_Invalid_Size_Handle = 0x24 + 0,
  PSH_Err_Invalid_Slot_Handle = 0x25 + 0,
  PSH_Err_Invalid_CharMap_Handle = 0x26 + 0,
  PSH_Err_Invalid_Cache_Handle = 0x27 + 0,
  PSH_Err_Invalid_Stream_Handle = 0x28 + 0,
  PSH_Err_Too_Many_Drivers = 0x30 + 0,
  PSH_Err_Too_Many_Extensions = 0x31 + 0,
  PSH_Err_Out_Of_Memory = 0x40 + 0,
  PSH_Err_Unlisted_Object = 0x41 + 0,
  PSH_Err_Cannot_Open_Stream = 0x51 + 0,
  PSH_Err_Invalid_Stream_Seek = 0x52 + 0,
  PSH_Err_Invalid_Stream_Skip = 0x53 + 0,
  PSH_Err_Invalid_Stream_Read = 0x54 + 0,
  PSH_Err_Invalid_Stream_Operation = 0x55 + 0,
  PSH_Err_Invalid_Frame_Operation = 0x56 + 0,
  PSH_Err_Nested_Frame_Access = 0x57 + 0,
  PSH_Err_Invalid_Frame_Read = 0x58 + 0,
  PSH_Err_Raster_Uninitialized = 0x60 + 0,
  PSH_Err_Raster_Corrupted = 0x61 + 0,
  PSH_Err_Raster_Overflow = 0x62 + 0,
  PSH_Err_Raster_Negative_Height = 0x63 + 0,
  PSH_Err_Too_Many_Caches = 0x70 + 0,
  PSH_Err_Invalid_Opcode = 0x80 + 0,
  PSH_Err_Too_Few_Arguments = 0x81 + 0,
  PSH_Err_Stack_Overflow = 0x82 + 0,
  PSH_Err_Code_Overflow = 0x83 + 0,
  PSH_Err_Bad_Argument = 0x84 + 0,
  PSH_Err_Divide_By_Zero = 0x85 + 0,
  PSH_Err_Invalid_Reference = 0x86 + 0,
  PSH_Err_Debug_OpCode = 0x87 + 0,
  PSH_Err_ENDF_In_Exec_Stream = 0x88 + 0,
  PSH_Err_Nested_DEFS = 0x89 + 0,
  PSH_Err_Invalid_CodeRange = 0x8A + 0,
  PSH_Err_Execution_Too_Long = 0x8B + 0,
  PSH_Err_Too_Many_Function_Defs = 0x8C + 0,
  PSH_Err_Too_Many_Instruction_Defs = 0x8D + 0,
  PSH_Err_Table_Missing = 0x8E + 0,
  PSH_Err_Horiz_Header_Missing = 0x8F + 0,
  PSH_Err_Locations_Missing = 0x90 + 0,
  PSH_Err_Name_Table_Missing = 0x91 + 0,
  PSH_Err_CMap_Table_Missing = 0x92 + 0,
  PSH_Err_Hmtx_Table_Missing = 0x93 + 0,
  PSH_Err_Post_Table_Missing = 0x94 + 0,
  PSH_Err_Invalid_Horiz_Metrics = 0x95 + 0,
  PSH_Err_Invalid_CharMap_Format = 0x96 + 0,
  PSH_Err_Invalid_PPem = 0x97 + 0,
  PSH_Err_Invalid_Vert_Metrics = 0x98 + 0,
  PSH_Err_Could_Not_Find_Context = 0x99 + 0,
  PSH_Err_Invalid_Post_Table_Format = 0x9A + 0,
  PSH_Err_Invalid_Post_Table = 0x9B + 0,
  PSH_Err_DEF_In_Glyf_Bytecode = 0x9C + 0,
  PSH_Err_Missing_Bitmap = 0x9D + 0,
  PSH_Err_Syntax_Error = 0xA0 + 0,
  PSH_Err_Stack_Underflow = 0xA1 + 0,
  PSH_Err_Ignore = 0xA2 + 0,
  PSH_Err_No_Unicode_Glyph_Name = 0xA3 + 0,
  PSH_Err_Glyph_Too_Big = 0xA4 + 0,
  PSH_Err_Missing_Startfont_Field = 0xB0 + 0,
  PSH_Err_Missing_Font_Field = 0xB1 + 0,
  PSH_Err_Missing_Size_Field = 0xB2 + 0,
  PSH_Err_Missing_Fontboundingbox_Field = 0xB3 + 0,
  PSH_Err_Missing_Chars_Field = 0xB4 + 0,
  PSH_Err_Missing_Startchar_Field = 0xB5 + 0,
  PSH_Err_Missing_Encoding_Field = 0xB6 + 0,
  PSH_Err_Missing_Bbx_Field = 0xB7 + 0,
  PSH_Err_Bbx_Too_Big = 0xB8 + 0,
  PSH_Err_Corrupted_Font_Header = 0xB9 + 0,
  PSH_Err_Corrupted_Font_Glyphs = 0xBA + 0,
  PSH_Err_Max };
FT_Error ps_dimension_add_t1stem( PS_Dimension dim, FT_Int pos, FT_Int len, FT_Memory memory, FT_Int *aindex );   // 0x0000000143259F30
FT_Error ps_dimension_add_counter( PS_Dimension dim, FT_Int hint1, FT_Int hint2, FT_Int hint3, FT_Memory memory );   // 0x000000014325A0D0
// iblis: differs this is the library's own prototype

// 0x000000014325A3E0
void ps_hints_t1stem3( PS_Hints hints, FT_UInt dimension, FT_Fixed* stems ) {
    FT_Error error = FT_Err_Ok;
    if ( !hints->error )
    {
      PS_Dimension dim;
      FT_Memory memory = hints->memory;
      FT_Int count;
      FT_Int idx[3];
      if ( dimension > 1 )
      {
        do { } while ( 0 );
        dimension = ( dimension != 0 );
      }
      dim = &hints->dimension[dimension];
      if ( hints->hint_type == PS_HINT_TYPE_1 )
      {
        for ( count = 0; count < 3; count++, stems += 2 )
        {
          error = ps_dimension_add_t1stem( dim,
                                           (FT_Int)( FT_RoundFix( stems[0] ) >> 16 ),
                                           (FT_Int)( FT_RoundFix( stems[1] ) >> 16 ),
                                           memory, &idx[count] );
          if ( error )
            goto Fail;
        }
        error = ps_dimension_add_counter( dim, idx[0], idx[1], idx[2],
                                          memory );
        if ( error )
          goto Fail;
      }
      else
      {
        do { } while ( 0 );
        error = PSH_Err_Invalid_Argument;
        goto Fail;
      }
    }
    return;
  Fail:
    do { } while ( 0 );
    hints->error = error;
  }
