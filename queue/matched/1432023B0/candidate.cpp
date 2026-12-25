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

typedef unsigned short FT_UInt16;
typedef signed int FT_Int32;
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
typedef struct FT_StreamRec_* FT_Stream;
typedef union FT_StreamDesc_
  {
    long value;
    void* pointer;
  } FT_StreamDesc;
typedef unsigned long
  (*FT_Stream_IoFunc)( FT_Stream stream,
                       unsigned long offset,
                       unsigned char* buffer,
                       unsigned long count );
typedef void
  (*FT_Stream_CloseFunc)( FT_Stream stream );
typedef struct FT_StreamRec_
  {
    unsigned char* base;
    unsigned long size;
    unsigned long pos;
    FT_StreamDesc descriptor;
    FT_StreamDesc pathname;
    FT_Stream_IoFunc read;
    FT_Stream_CloseFunc close;
    FT_Memory memory;
    unsigned char* cursor;
    unsigned char* limit;
  } FT_StreamRec;
typedef unsigned char FT_Bool;
typedef unsigned char FT_Byte;
typedef unsigned short FT_UShort;
typedef signed int FT_Int;
typedef unsigned int FT_UInt;
typedef unsigned long FT_ULong;
typedef int FT_Error;
typedef size_t FT_Offset;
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
typedef enum FT_Frame_Op_
  {
    ft_frame_end = 0,
    ft_frame_start = ( ( 1 << 2 ) | ( 0 << 1 ) | 0 ),
    ft_frame_byte = ( ( 2 << 2 ) | ( 0 << 1 ) | 0 ),
    ft_frame_schar = ( ( 2 << 2 ) | ( 0 << 1 ) | 1 ),
    ft_frame_ushort_be = ( ( 3 << 2 ) | ( 0 << 1 ) | 0 ),
    ft_frame_short_be = ( ( 3 << 2 ) | ( 0 << 1 ) | 1 ),
    ft_frame_ushort_le = ( ( 3 << 2 ) | ( 1 << 1 ) | 0 ),
    ft_frame_short_le = ( ( 3 << 2 ) | ( 1 << 1 ) | 1 ),
    ft_frame_ulong_be = ( ( 4 << 2 ) | ( 0 << 1 ) | 0 ),
    ft_frame_long_be = ( ( 4 << 2 ) | ( 0 << 1 ) | 1 ),
    ft_frame_ulong_le = ( ( 4 << 2 ) | ( 1 << 1 ) | 0 ),
    ft_frame_long_le = ( ( 4 << 2 ) | ( 1 << 1 ) | 1 ),
    ft_frame_uoff3_be = ( ( 5 << 2 ) | ( 0 << 1 ) | 0 ),
    ft_frame_off3_be = ( ( 5 << 2 ) | ( 0 << 1 ) | 1 ),
    ft_frame_uoff3_le = ( ( 5 << 2 ) | ( 1 << 1 ) | 0 ),
    ft_frame_off3_le = ( ( 5 << 2 ) | ( 1 << 1 ) | 1 ),
    ft_frame_bytes = ( ( 6 << 2 ) | ( 0 << 1 ) | 0 ),
    ft_frame_skip = ( ( 6 << 2 ) | ( 0 << 1 ) | 1 )
  } FT_Frame_Op;
typedef struct FT_Frame_Field_
  {
    FT_Byte value;
    FT_Byte size;
    FT_UShort offset;
  } FT_Frame_Field;
FT_Error FT_Stream_EnterFrame( FT_Stream stream, FT_ULong count );   // 0x0000000143201610
// iblis: differs this is the library's own prototype
void FT_Stream_ExitFrame( FT_Stream stream );   // 0x00000001432017C0
// iblis: differs this is the library's own prototype

// 0x00000001432023B0
FT_Error FT_Stream_ReadFields( FT_Stream stream, const FT_Frame_Field* fields, void* structure ) {
    FT_Error error;
    FT_Bool frame_accessed = 0;
    FT_Byte* cursor;
    if ( !fields )
      return FT_Err_Invalid_Argument;
    if ( !stream )
      return FT_Err_Invalid_Stream_Handle;
    cursor = stream->cursor;
    error = FT_Err_Ok;
    do
    {
      FT_ULong value;
      FT_Int sign_shift;
      FT_Byte* p;
      switch ( fields->value )
      {
      case ft_frame_start:
        error = FT_Stream_EnterFrame( stream, fields->offset );
        if ( error )
          goto Exit;
        frame_accessed = 1;
        cursor = stream->cursor;
        fields++;
        continue;
      case ft_frame_bytes:
      case ft_frame_skip:
        {
          FT_UInt len = fields->size;
          if ( cursor + len > stream->limit )
          {
            error = FT_Err_Invalid_Stream_Operation;
            goto Exit;
          }
          if ( fields->value == ft_frame_bytes )
          {
            p = (FT_Byte*)structure + fields->offset;
            memcpy( p, cursor, (FT_Offset)(len) );
          }
          cursor += len;
          fields++;
          continue;
        }
      case ft_frame_byte:
      case ft_frame_schar:
        value = ( (unsigned char)*cursor++ );
        sign_shift = 24;
        break;
      case ft_frame_short_be:
      case ft_frame_ushort_be:
        value = ( (unsigned short)( cursor += 2, ( (FT_UInt16)(( ( (FT_UInt16)(( ((const FT_Byte*)(cursor - 2))[(0)] )) ) << (8) ) | ( ( (FT_UInt16)(( ((const FT_Byte*)(cursor - 2))[(1)] )) ) << (0) )) ) ) );
        sign_shift = 16;
        break;
      case ft_frame_short_le:
      case ft_frame_ushort_le:
        value = ( (unsigned short)( cursor += 2, ( (FT_UInt16)(( ( (FT_UInt16)(( ((const FT_Byte*)(cursor - 2))[(1)] )) ) << (8) ) | ( ( (FT_UInt16)(( ((const FT_Byte*)(cursor - 2))[(0)] )) ) << (0) )) ) ) );
        sign_shift = 16;
        break;
      case ft_frame_long_be:
      case ft_frame_ulong_be:
        value = ( (unsigned long)( cursor += 4, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 4))[(0)] )) ) << (24) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 4))[(1)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 4))[(2)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 4))[(3)] )) ) << (0) )) ) ) );
        sign_shift = 0;
        break;
      case ft_frame_long_le:
      case ft_frame_ulong_le:
        value = ( (unsigned long)( cursor += 4, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 4))[(3)] )) ) << (24) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 4))[(2)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 4))[(1)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 4))[(0)] )) ) << (0) )) ) ) );
        sign_shift = 0;
        break;
      case ft_frame_off3_be:
      case ft_frame_uoff3_be:
        value = ( (unsigned long)( cursor += 3, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 3))[(0)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 3))[(1)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 3))[(2)] )) ) << (0) )) ) ) );
        sign_shift = 8;
        break;
      case ft_frame_off3_le:
      case ft_frame_uoff3_le:
        value = ( (unsigned long)( cursor += 3, ( (FT_UInt32)(( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 3))[(2)] )) ) << (16) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 3))[(1)] )) ) << (8) ) | ( ( (FT_UInt32)(( ((const FT_Byte*)(cursor - 3))[(0)] )) ) << (0) )) ) ) );
        sign_shift = 8;
        break;
      default:
        stream->cursor = cursor;
        goto Exit;
      }
      if ( fields->value & 1 )
        value = (FT_ULong)( (FT_Int32)( value << sign_shift ) >> sign_shift );
      p = (FT_Byte*)structure + fields->offset;
      switch ( fields->size )
      {
      case ( 8 / 8 ):
        *(FT_Byte*)p = (FT_Byte)value;
        break;
      case ( 16 / 8 ):
        *(FT_UShort*)p = (FT_UShort)value;
        break;
      case ( 32 / 8 ):
        *(FT_UInt32*)p = (FT_UInt32)value;
        break;
      default:
        *(FT_ULong*)p = (FT_ULong)value;
      }
      fields++;
    }
    while ( 1 );
  Exit:
    if ( frame_accessed )
      FT_Stream_ExitFrame( stream );
    return error;
  }
