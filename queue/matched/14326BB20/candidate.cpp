// iblis: lang:c
// src/sfnt/sfnt.c of FreeType 2.9.1 (FreeType License, Copyright David Turner, Robert Wilhelm, Werner Lemberg and contributors), preprocessed and cut to what the function needs.
#define _CRT_SECURE_NO_WARNINGS
#include <stddef.h>
#include <limits.h>
#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <setjmp.h>
#include <stdarg.h>

typedef unsigned short FT_UInt16;
typedef unsigned int FT_UInt32;
typedef unsigned char FT_Byte;
typedef unsigned int FT_UInt;
typedef unsigned long FT_ULong;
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
  SFNT_Err_Ok = 0x00,
  SFNT_Err_Cannot_Open_Resource = 0x01 + 0,
  SFNT_Err_Unknown_File_Format = 0x02 + 0,
  SFNT_Err_Invalid_File_Format = 0x03 + 0,
  SFNT_Err_Invalid_Version = 0x04 + 0,
  SFNT_Err_Lower_Module_Version = 0x05 + 0,
  SFNT_Err_Invalid_Argument = 0x06 + 0,
  SFNT_Err_Unimplemented_Feature = 0x07 + 0,
  SFNT_Err_Invalid_Table = 0x08 + 0,
  SFNT_Err_Invalid_Offset = 0x09 + 0,
  SFNT_Err_Array_Too_Large = 0x0A + 0,
  SFNT_Err_Missing_Module = 0x0B + 0,
  SFNT_Err_Missing_Property = 0x0C + 0,
  SFNT_Err_Invalid_Glyph_Index = 0x10 + 0,
  SFNT_Err_Invalid_Character_Code = 0x11 + 0,
  SFNT_Err_Invalid_Glyph_Format = 0x12 + 0,
  SFNT_Err_Cannot_Render_Glyph = 0x13 + 0,
  SFNT_Err_Invalid_Outline = 0x14 + 0,
  SFNT_Err_Invalid_Composite = 0x15 + 0,
  SFNT_Err_Too_Many_Hints = 0x16 + 0,
  SFNT_Err_Invalid_Pixel_Size = 0x17 + 0,
  SFNT_Err_Invalid_Handle = 0x20 + 0,
  SFNT_Err_Invalid_Library_Handle = 0x21 + 0,
  SFNT_Err_Invalid_Driver_Handle = 0x22 + 0,
  SFNT_Err_Invalid_Face_Handle = 0x23 + 0,
  SFNT_Err_Invalid_Size_Handle = 0x24 + 0,
  SFNT_Err_Invalid_Slot_Handle = 0x25 + 0,
  SFNT_Err_Invalid_CharMap_Handle = 0x26 + 0,
  SFNT_Err_Invalid_Cache_Handle = 0x27 + 0,
  SFNT_Err_Invalid_Stream_Handle = 0x28 + 0,
  SFNT_Err_Too_Many_Drivers = 0x30 + 0,
  SFNT_Err_Too_Many_Extensions = 0x31 + 0,
  SFNT_Err_Out_Of_Memory = 0x40 + 0,
  SFNT_Err_Unlisted_Object = 0x41 + 0,
  SFNT_Err_Cannot_Open_Stream = 0x51 + 0,
  SFNT_Err_Invalid_Stream_Seek = 0x52 + 0,
  SFNT_Err_Invalid_Stream_Skip = 0x53 + 0,
  SFNT_Err_Invalid_Stream_Read = 0x54 + 0,
  SFNT_Err_Invalid_Stream_Operation = 0x55 + 0,
  SFNT_Err_Invalid_Frame_Operation = 0x56 + 0,
  SFNT_Err_Nested_Frame_Access = 0x57 + 0,
  SFNT_Err_Invalid_Frame_Read = 0x58 + 0,
  SFNT_Err_Raster_Uninitialized = 0x60 + 0,
  SFNT_Err_Raster_Corrupted = 0x61 + 0,
  SFNT_Err_Raster_Overflow = 0x62 + 0,
  SFNT_Err_Raster_Negative_Height = 0x63 + 0,
  SFNT_Err_Too_Many_Caches = 0x70 + 0,
  SFNT_Err_Invalid_Opcode = 0x80 + 0,
  SFNT_Err_Too_Few_Arguments = 0x81 + 0,
  SFNT_Err_Stack_Overflow = 0x82 + 0,
  SFNT_Err_Code_Overflow = 0x83 + 0,
  SFNT_Err_Bad_Argument = 0x84 + 0,
  SFNT_Err_Divide_By_Zero = 0x85 + 0,
  SFNT_Err_Invalid_Reference = 0x86 + 0,
  SFNT_Err_Debug_OpCode = 0x87 + 0,
  SFNT_Err_ENDF_In_Exec_Stream = 0x88 + 0,
  SFNT_Err_Nested_DEFS = 0x89 + 0,
  SFNT_Err_Invalid_CodeRange = 0x8A + 0,
  SFNT_Err_Execution_Too_Long = 0x8B + 0,
  SFNT_Err_Too_Many_Function_Defs = 0x8C + 0,
  SFNT_Err_Too_Many_Instruction_Defs = 0x8D + 0,
  SFNT_Err_Table_Missing = 0x8E + 0,
  SFNT_Err_Horiz_Header_Missing = 0x8F + 0,
  SFNT_Err_Locations_Missing = 0x90 + 0,
  SFNT_Err_Name_Table_Missing = 0x91 + 0,
  SFNT_Err_CMap_Table_Missing = 0x92 + 0,
  SFNT_Err_Hmtx_Table_Missing = 0x93 + 0,
  SFNT_Err_Post_Table_Missing = 0x94 + 0,
  SFNT_Err_Invalid_Horiz_Metrics = 0x95 + 0,
  SFNT_Err_Invalid_CharMap_Format = 0x96 + 0,
  SFNT_Err_Invalid_PPem = 0x97 + 0,
  SFNT_Err_Invalid_Vert_Metrics = 0x98 + 0,
  SFNT_Err_Could_Not_Find_Context = 0x99 + 0,
  SFNT_Err_Invalid_Post_Table_Format = 0x9A + 0,
  SFNT_Err_Invalid_Post_Table = 0x9B + 0,
  SFNT_Err_DEF_In_Glyf_Bytecode = 0x9C + 0,
  SFNT_Err_Missing_Bitmap = 0x9D + 0,
  SFNT_Err_Syntax_Error = 0xA0 + 0,
  SFNT_Err_Stack_Underflow = 0xA1 + 0,
  SFNT_Err_Ignore = 0xA2 + 0,
  SFNT_Err_No_Unicode_Glyph_Name = 0xA3 + 0,
  SFNT_Err_Glyph_Too_Big = 0xA4 + 0,
  SFNT_Err_Missing_Startfont_Field = 0xB0 + 0,
  SFNT_Err_Missing_Font_Field = 0xB1 + 0,
  SFNT_Err_Missing_Size_Field = 0xB2 + 0,
  SFNT_Err_Missing_Fontboundingbox_Field = 0xB3 + 0,
  SFNT_Err_Missing_Chars_Field = 0xB4 + 0,
  SFNT_Err_Missing_Startchar_Field = 0xB5 + 0,
  SFNT_Err_Missing_Encoding_Field = 0xB6 + 0,
  SFNT_Err_Missing_Bbx_Field = 0xB7 + 0,
  SFNT_Err_Bbx_Too_Big = 0xB8 + 0,
  SFNT_Err_Corrupted_Font_Header = 0xB9 + 0,
  SFNT_Err_Corrupted_Font_Glyphs = 0xBA + 0,
  SFNT_Err_Max };
typedef struct FT_ValidatorRec_ volatile* FT_Validator;
typedef enum FT_ValidationLevel_
  {
    FT_VALIDATE_DEFAULT = 0,
    FT_VALIDATE_TIGHT,
    FT_VALIDATE_PARANOID
  } FT_ValidationLevel;
typedef struct FT_ValidatorRec_
  {
    jmp_buf jump_buffer;
    const FT_Byte* base;
    const FT_Byte* limit;
    FT_ValidationLevel level;
    FT_Error error;
  } FT_ValidatorRec;
void ft_validator_error( FT_Validator valid, FT_Error error );   // 0x0000000143204AE0
// iblis: differs this is the library's own prototype
typedef struct TT_ValidatorRec_
  {
    FT_ValidatorRec validator;
    FT_UInt num_glyphs;
  } TT_ValidatorRec, *TT_Validator;

// 0x000000014326BB20
FT_Error tt_cmap14_validate( FT_Byte* table, FT_Validator valid ) {
    FT_Byte* p;
    FT_ULong length;
    FT_ULong num_selectors;
    if ( table + 2 + 4 + 4 > valid->limit )
      ft_validator_error( valid, SFNT_Err_Invalid_Table );
    p = table + 2;
    length = ( (unsigned long)( p += 4, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(0)] )) ) << (24) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(1)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(2)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(3)] )) ) << (0) )) ) ) );
    num_selectors = ( (unsigned long)( p += 4, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(0)] )) ) << (24) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(1)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(2)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(3)] )) ) << (0) )) ) ) );
    if ( length > (FT_ULong)( valid->limit - table ) ||
         length < 10 ||
         ( length - 10 ) / 11 < num_selectors )
      ft_validator_error( valid, SFNT_Err_Invalid_Table );
    {
      FT_ULong n, lastVarSel = 1;
      for ( n = 0; n < num_selectors; n++ )
      {
        FT_ULong varSel = ( (unsigned long)( p += 3, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(p - 3))[(0)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 3))[(1)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 3))[(2)] )) ) << (0) )) ) ) );
        FT_ULong defOff = ( (unsigned long)( p += 4, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(0)] )) ) << (24) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(1)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(2)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(3)] )) ) << (0) )) ) ) );
        FT_ULong nondefOff = ( (unsigned long)( p += 4, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(0)] )) ) << (24) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(1)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(2)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(p - 4))[(3)] )) ) << (0) )) ) ) );
        if ( defOff >= length || nondefOff >= length )
          ft_validator_error( valid, SFNT_Err_Invalid_Table );
        if ( varSel < lastVarSel )
          ft_validator_error( valid, SFNT_Err_Invalid_Table );
        lastVarSel = varSel + 1;
        if ( defOff != 0 )
        {
          FT_Byte* defp = table + defOff;
          FT_ULong numRanges;
          FT_ULong i;
          FT_ULong lastBase = 0;
          if ( defp + 4 > valid->limit )
            ft_validator_error( valid, SFNT_Err_Invalid_Table );
          numRanges = ( (unsigned long)( defp += 4, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(defp - 4))[(0)] )) ) << (24) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(defp - 4))[(1)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(defp - 4))[(2)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(defp - 4))[(3)] )) ) << (0) )) ) ) );
          if ( numRanges > (FT_ULong)( valid->limit - defp ) / 4 )
            ft_validator_error( valid, SFNT_Err_Invalid_Table );
          for ( i = 0; i < numRanges; i++ )
          {
            FT_ULong base = ( (unsigned long)( defp += 3, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(defp - 3))[(0)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(defp - 3))[(1)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(defp - 3))[(2)] )) ) << (0) )) ) ) );
            FT_ULong cnt = ( (unsigned char)*defp++ );
            if ( base + cnt >= 0x110000UL )
              ft_validator_error( valid, SFNT_Err_Invalid_Table );
            if ( base < lastBase )
              ft_validator_error( valid, SFNT_Err_Invalid_Table );
            lastBase = base + cnt + 1U;
          }
        }
        if ( nondefOff != 0 )
        {
          FT_Byte* ndp = table + nondefOff;
          FT_ULong numMappings;
          FT_ULong i, lastUni = 0;
          if ( ndp + 4 > valid->limit )
            ft_validator_error( valid, SFNT_Err_Invalid_Table );
          numMappings = ( (unsigned long)( ndp += 4, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(ndp - 4))[(0)] )) ) << (24) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(ndp - 4))[(1)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(ndp - 4))[(2)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(ndp - 4))[(3)] )) ) << (0) )) ) ) );
          if ( numMappings > ( (FT_ULong)( valid->limit - ndp ) ) / 5 )
            ft_validator_error( valid, SFNT_Err_Invalid_Table );
          for ( i = 0; i < numMappings; i++ )
          {
            FT_ULong uni = ( (unsigned long)( ndp += 3, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(ndp - 3))[(0)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(ndp - 3))[(1)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(ndp - 3))[(2)] )) ) << (0) )) ) ) );
            FT_ULong gid = ( (unsigned short)( ndp += 2, ( (FT_UInt16)(( ( (FT_UInt16)(( ((const FT_Byte*)(ndp - 2))[(0)] )) ) << (8) ) | ( ( (FT_UInt16)(( ((const FT_Byte*)(ndp - 2))[(1)] )) ) << (0) )) ) ) );
            if ( uni >= 0x110000UL )
              ft_validator_error( valid, SFNT_Err_Invalid_Table );
            if ( uni < lastUni )
              ft_validator_error( valid, SFNT_Err_Invalid_Table );
            lastUni = uni + 1U;
            if ( valid->level >= FT_VALIDATE_TIGHT &&
                 gid >= ( (TT_Validator)( valid ) )->num_glyphs )
              ft_validator_error( valid, SFNT_Err_Invalid_Glyph_Index );
          }
        }
      }
    }
    return FT_Err_Ok;
  }
