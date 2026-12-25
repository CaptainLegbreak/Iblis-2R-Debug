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
typedef unsigned char FT_Byte;
typedef FT_UInt32 FT_Tag;
typedef unsigned short FT_UShort;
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
FT_Error FT_Stream_Seek( FT_Stream stream, FT_ULong pos );   // 0x0000000143201310
// iblis: differs this is the library's own prototype
FT_ULong FT_Stream_ReadULong( FT_Stream stream, FT_Error* error );   // 0x0000000143201FF0
// iblis: differs this is the library's own prototype
FT_Error FT_Stream_ReadFields( FT_Stream stream, const FT_Frame_Field* fields, void* structure );   // 0x00000001432023B0
// iblis: differs this is the library's own prototype
typedef struct SFNT_HeaderRec_
  {
    FT_ULong format_tag;
    FT_UShort num_tables;
    FT_UShort search_range;
    FT_UShort entry_selector;
    FT_UShort range_shift;
    FT_ULong offset;
  } SFNT_HeaderRec, *SFNT_Header;
typedef struct TT_TableRec_
  {
    FT_ULong Tag;
    FT_ULong CheckSum;
    FT_ULong Offset;
    FT_ULong Length;
  } TT_TableRec, *TT_Table;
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

// 0x000000014326DBB0
FT_Error check_table_dir( SFNT_Header sfnt, FT_Stream stream, FT_UShort* valid ) {
    FT_Error error;
    FT_UShort nn, valid_entries = 0;
    FT_UInt has_head = 0, has_sing = 0, has_meta = 0;
    FT_ULong offset = sfnt->offset + 12;
    static const FT_Frame_Field table_dir_entry_fields[] =
    {
      { ft_frame_start, 0, 16 },
        { ft_frame_ulong_be, (FT_Byte)sizeof ( ((TT_TableRec*)0)->Tag ), (FT_UShort)( ((size_t)&(((TT_TableRec*)0)->Tag)) ) },
        { ft_frame_ulong_be, (FT_Byte)sizeof ( ((TT_TableRec*)0)->CheckSum ), (FT_UShort)( ((size_t)&(((TT_TableRec*)0)->CheckSum)) ) },
        { ft_frame_ulong_be, (FT_Byte)sizeof ( ((TT_TableRec*)0)->Offset ), (FT_UShort)( ((size_t)&(((TT_TableRec*)0)->Offset)) ) },
        { ft_frame_ulong_be, (FT_Byte)sizeof ( ((TT_TableRec*)0)->Length ), (FT_UShort)( ((size_t)&(((TT_TableRec*)0)->Length)) ) },
      { ft_frame_end, 0, 0 }
    };
    if ( ( ( error = (FT_Stream_Seek( stream, (FT_ULong)(offset) )) ) != 0 ) )
      goto Exit;
    for ( nn = 0; nn < sfnt->num_tables; nn++ )
    {
      TT_TableRec table;
      if ( ( ( error = (FT_Stream_ReadFields( stream, table_dir_entry_fields, &table )) ) != 0 ) )
      {
        nn--;
        do { } while ( 0 );
        sfnt->num_tables = nn;
        break;
      }
      if ( table.Offset > stream->size )
      {
        do { } while ( 0 );
        continue;
      }
      else if ( table.Length > stream->size - table.Offset )
      {
        if ( table.Tag == (FT_Tag) ( ( (FT_ULong)'h' << 24 ) | ( (FT_ULong)'m' << 16 ) | ( (FT_ULong)'t' << 8 ) | (FT_ULong)'x' ) ||
             table.Tag == (FT_Tag) ( ( (FT_ULong)'v' << 24 ) | ( (FT_ULong)'m' << 16 ) | ( (FT_ULong)'t' << 8 ) | (FT_ULong)'x' ) )
          valid_entries++;
        else
        {
          do { } while ( 0 );
          continue;
        }
      }
      else
        valid_entries++;
      if ( table.Tag == (FT_Tag) ( ( (FT_ULong)'h' << 24 ) | ( (FT_ULong)'e' << 16 ) | ( (FT_ULong)'a' << 8 ) | (FT_ULong)'d' ) || table.Tag == (FT_Tag) ( ( (FT_ULong)'b' << 24 ) | ( (FT_ULong)'h' << 16 ) | ( (FT_ULong)'e' << 8 ) | (FT_ULong)'d' ) )
      {
        FT_UInt32 magic;
          has_head = 1;
        if ( table.Length < 0x36 )
        {
          do { } while ( 0 );
          error = SFNT_Err_Table_Missing;
          goto Exit;
        }
        if ( ( ( error = (FT_Stream_Seek( stream, (FT_ULong)(table.Offset + 12) )) ) != 0 ) ||
             ( magic = (FT_ULong)FT_Stream_ReadULong( stream, &error ), error != FT_Err_Ok ) )
          goto Exit;
        if ( magic != 0x5F0F3CF5UL )
          do { } while ( 0 );
        if ( ( ( error = (FT_Stream_Seek( stream, (FT_ULong)(offset + ( nn + 1 ) * 16) )) ) != 0 ) )
          goto Exit;
      }
      else if ( table.Tag == (FT_Tag) ( ( (FT_ULong)'S' << 24 ) | ( (FT_ULong)'I' << 16 ) | ( (FT_ULong)'N' << 8 ) | (FT_ULong)'G' ) )
        has_sing = 1;
      else if ( table.Tag == (FT_Tag) ( ( (FT_ULong)'M' << 24 ) | ( (FT_ULong)'E' << 16 ) | ( (FT_ULong)'T' << 8 ) | (FT_ULong)'A' ) )
        has_meta = 1;
    }
    *valid = valid_entries;
    if ( !valid_entries )
    {
      do { } while ( 0 );
      error = SFNT_Err_Unknown_File_Format;
      goto Exit;
    }
    if ( has_head || ( has_sing && has_meta ) )
    {
      error = FT_Err_Ok;
      goto Exit;
    }
    else
    {
      do { } while ( 0 );
      do { } while ( 0 );
      error = SFNT_Err_Table_Missing;
    }
  Exit:
    return error;
  }
