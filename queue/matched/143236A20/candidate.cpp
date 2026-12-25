// iblis: lang:c
// src/cff/cff.c of FreeType 2.9.1 (FreeType License, Copyright David Turner, Robert Wilhelm, Werner Lemberg and contributors), preprocessed and cut to what the function needs.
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
typedef signed char FT_Char;
typedef unsigned char FT_Byte;
typedef unsigned short FT_UShort;
typedef unsigned int FT_UInt;
typedef signed long FT_Long;
typedef unsigned long FT_ULong;
typedef int FT_Error;
typedef void* FT_Pointer;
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
FT_Pointer ft_mem_realloc( FT_Memory memory, FT_Long item_size, FT_Long cur_count, FT_Long new_count, void* block, FT_Error *p_error );   // 0x00000001431FCEA0
// iblis: differs this is the library's own prototype
void ft_mem_free( FT_Memory memory, const void* P );   // 0x00000001431FD090
// iblis: differs this is the library's own prototype
typedef struct CFF_CharsetRec_
  {
    FT_UInt format;
    FT_ULong offset;
    FT_UShort* sids;
    FT_UShort* cids;
    FT_UInt max_cid;
    FT_UInt num_glyphs;
  } CFF_CharsetRec, *CFF_Charset;
enum {
  CFF_Err_Ok = 0x00,
  CFF_Err_Cannot_Open_Resource = 0x01 + 0,
  CFF_Err_Unknown_File_Format = 0x02 + 0,
  CFF_Err_Invalid_File_Format = 0x03 + 0,
  CFF_Err_Invalid_Version = 0x04 + 0,
  CFF_Err_Lower_Module_Version = 0x05 + 0,
  CFF_Err_Invalid_Argument = 0x06 + 0,
  CFF_Err_Unimplemented_Feature = 0x07 + 0,
  CFF_Err_Invalid_Table = 0x08 + 0,
  CFF_Err_Invalid_Offset = 0x09 + 0,
  CFF_Err_Array_Too_Large = 0x0A + 0,
  CFF_Err_Missing_Module = 0x0B + 0,
  CFF_Err_Missing_Property = 0x0C + 0,
  CFF_Err_Invalid_Glyph_Index = 0x10 + 0,
  CFF_Err_Invalid_Character_Code = 0x11 + 0,
  CFF_Err_Invalid_Glyph_Format = 0x12 + 0,
  CFF_Err_Cannot_Render_Glyph = 0x13 + 0,
  CFF_Err_Invalid_Outline = 0x14 + 0,
  CFF_Err_Invalid_Composite = 0x15 + 0,
  CFF_Err_Too_Many_Hints = 0x16 + 0,
  CFF_Err_Invalid_Pixel_Size = 0x17 + 0,
  CFF_Err_Invalid_Handle = 0x20 + 0,
  CFF_Err_Invalid_Library_Handle = 0x21 + 0,
  CFF_Err_Invalid_Driver_Handle = 0x22 + 0,
  CFF_Err_Invalid_Face_Handle = 0x23 + 0,
  CFF_Err_Invalid_Size_Handle = 0x24 + 0,
  CFF_Err_Invalid_Slot_Handle = 0x25 + 0,
  CFF_Err_Invalid_CharMap_Handle = 0x26 + 0,
  CFF_Err_Invalid_Cache_Handle = 0x27 + 0,
  CFF_Err_Invalid_Stream_Handle = 0x28 + 0,
  CFF_Err_Too_Many_Drivers = 0x30 + 0,
  CFF_Err_Too_Many_Extensions = 0x31 + 0,
  CFF_Err_Out_Of_Memory = 0x40 + 0,
  CFF_Err_Unlisted_Object = 0x41 + 0,
  CFF_Err_Cannot_Open_Stream = 0x51 + 0,
  CFF_Err_Invalid_Stream_Seek = 0x52 + 0,
  CFF_Err_Invalid_Stream_Skip = 0x53 + 0,
  CFF_Err_Invalid_Stream_Read = 0x54 + 0,
  CFF_Err_Invalid_Stream_Operation = 0x55 + 0,
  CFF_Err_Invalid_Frame_Operation = 0x56 + 0,
  CFF_Err_Nested_Frame_Access = 0x57 + 0,
  CFF_Err_Invalid_Frame_Read = 0x58 + 0,
  CFF_Err_Raster_Uninitialized = 0x60 + 0,
  CFF_Err_Raster_Corrupted = 0x61 + 0,
  CFF_Err_Raster_Overflow = 0x62 + 0,
  CFF_Err_Raster_Negative_Height = 0x63 + 0,
  CFF_Err_Too_Many_Caches = 0x70 + 0,
  CFF_Err_Invalid_Opcode = 0x80 + 0,
  CFF_Err_Too_Few_Arguments = 0x81 + 0,
  CFF_Err_Stack_Overflow = 0x82 + 0,
  CFF_Err_Code_Overflow = 0x83 + 0,
  CFF_Err_Bad_Argument = 0x84 + 0,
  CFF_Err_Divide_By_Zero = 0x85 + 0,
  CFF_Err_Invalid_Reference = 0x86 + 0,
  CFF_Err_Debug_OpCode = 0x87 + 0,
  CFF_Err_ENDF_In_Exec_Stream = 0x88 + 0,
  CFF_Err_Nested_DEFS = 0x89 + 0,
  CFF_Err_Invalid_CodeRange = 0x8A + 0,
  CFF_Err_Execution_Too_Long = 0x8B + 0,
  CFF_Err_Too_Many_Function_Defs = 0x8C + 0,
  CFF_Err_Too_Many_Instruction_Defs = 0x8D + 0,
  CFF_Err_Table_Missing = 0x8E + 0,
  CFF_Err_Horiz_Header_Missing = 0x8F + 0,
  CFF_Err_Locations_Missing = 0x90 + 0,
  CFF_Err_Name_Table_Missing = 0x91 + 0,
  CFF_Err_CMap_Table_Missing = 0x92 + 0,
  CFF_Err_Hmtx_Table_Missing = 0x93 + 0,
  CFF_Err_Post_Table_Missing = 0x94 + 0,
  CFF_Err_Invalid_Horiz_Metrics = 0x95 + 0,
  CFF_Err_Invalid_CharMap_Format = 0x96 + 0,
  CFF_Err_Invalid_PPem = 0x97 + 0,
  CFF_Err_Invalid_Vert_Metrics = 0x98 + 0,
  CFF_Err_Could_Not_Find_Context = 0x99 + 0,
  CFF_Err_Invalid_Post_Table_Format = 0x9A + 0,
  CFF_Err_Invalid_Post_Table = 0x9B + 0,
  CFF_Err_DEF_In_Glyf_Bytecode = 0x9C + 0,
  CFF_Err_Missing_Bitmap = 0x9D + 0,
  CFF_Err_Syntax_Error = 0xA0 + 0,
  CFF_Err_Stack_Underflow = 0xA1 + 0,
  CFF_Err_Ignore = 0xA2 + 0,
  CFF_Err_No_Unicode_Glyph_Name = 0xA3 + 0,
  CFF_Err_Glyph_Too_Big = 0xA4 + 0,
  CFF_Err_Missing_Startfont_Field = 0xB0 + 0,
  CFF_Err_Missing_Font_Field = 0xB1 + 0,
  CFF_Err_Missing_Size_Field = 0xB2 + 0,
  CFF_Err_Missing_Fontboundingbox_Field = 0xB3 + 0,
  CFF_Err_Missing_Chars_Field = 0xB4 + 0,
  CFF_Err_Missing_Startchar_Field = 0xB5 + 0,
  CFF_Err_Missing_Encoding_Field = 0xB6 + 0,
  CFF_Err_Missing_Bbx_Field = 0xB7 + 0,
  CFF_Err_Bbx_Too_Big = 0xB8 + 0,
  CFF_Err_Corrupted_Font_Header = 0xB9 + 0,
  CFF_Err_Corrupted_Font_Glyphs = 0xBA + 0,
  CFF_Err_Max };
FT_Error FT_Stream_Seek( FT_Stream stream, FT_ULong pos );   // 0x0000000143201310
// iblis: differs this is the library's own prototype
FT_Error FT_Stream_EnterFrame( FT_Stream stream, FT_ULong count );   // 0x0000000143201610
// iblis: differs this is the library's own prototype
void FT_Stream_ExitFrame( FT_Stream stream );   // 0x00000001432017C0
// iblis: differs this is the library's own prototype
FT_UShort FT_Stream_GetUShort( FT_Stream stream );   // 0x0000000143201980
// iblis: differs this is the library's own prototype
FT_Char FT_Stream_ReadChar( FT_Stream stream, FT_Error* error );   // 0x0000000143201CD0
// iblis: differs this is the library's own prototype
FT_UShort FT_Stream_ReadUShort( FT_Stream stream, FT_Error* error );   // 0x0000000143201D90
// iblis: differs this is the library's own prototype
extern const FT_UShort cff_isoadobe_charset[229];   // 0x0000000148177D60
extern const FT_UShort cff_expert_charset[166];   // 0x0000000148177F30
extern const FT_UShort cff_expertsubset_charset[87];   // 0x0000000148178080
FT_Error cff_charset_compute_cids( CFF_Charset charset, FT_UInt num_glyphs, FT_Memory memory );   // 0x0000000143236820
// iblis: differs this is the library's own prototype

// 0x0000000143236A20
FT_Error cff_charset_load( CFF_Charset charset, FT_UInt num_glyphs, FT_Stream stream, FT_ULong base_offset, FT_ULong offset, FT_Bool invert ) {
    FT_Memory memory = stream->memory;
    FT_Error error = FT_Err_Ok;
    FT_UShort glyph_sid;
    if ( offset > 2 )
    {
      FT_UInt j;
      charset->offset = base_offset + offset;
      if ( ( ( error = (FT_Stream_Seek( stream, (FT_ULong)(charset->offset) )) ) != 0 ) ||
           ( charset->format = (FT_Byte)FT_Stream_ReadChar( stream, &error ), error != FT_Err_Ok ) )
        goto Exit;
      if ( ( ((charset->sids) = (ft_mem_realloc( memory, sizeof ( *(charset->sids) ), 0, (FT_Long)(num_glyphs), ((void *)0), &error ))), error != 0 ) )
        goto Exit;
      charset->sids[0] = 0;
      switch ( charset->format )
      {
      case 0:
        if ( num_glyphs > 0 )
        {
          if ( ( ( error = ((FT_Stream_EnterFrame( stream, (FT_ULong)(( num_glyphs - 1 ) * 2) ))) ) != 0 ) )
            goto Exit;
          for ( j = 1; j < num_glyphs; j++ )
            charset->sids[j] = ( (FT_UShort)FT_Stream_GetUShort( stream ) );
          (FT_Stream_ExitFrame( stream ));
        }
        break;
      case 1:
      case 2:
        {
          FT_UInt nleft;
          FT_UInt i;
          j = 1;
          while ( j < num_glyphs )
          {
            if ( ( glyph_sid = (FT_UShort)FT_Stream_ReadUShort( stream, &error ), error != FT_Err_Ok ) )
              goto Exit;
            if ( charset->format == 2 )
            {
              if ( ( nleft = (FT_UShort)FT_Stream_ReadUShort( stream, &error ), error != FT_Err_Ok ) )
                goto Exit;
            }
            else
            {
              if ( ( nleft = (FT_Byte)FT_Stream_ReadChar( stream, &error ), error != FT_Err_Ok ) )
                goto Exit;
            }
            if ( glyph_sid > 0xFFFFL - nleft )
            {
              do { } while ( 0 );
              nleft = ( FT_UInt )( 0xFFFFL - glyph_sid );
            }
            for ( i = 0; j < num_glyphs && i <= nleft; i++, j++, glyph_sid++ )
              charset->sids[j] = glyph_sid;
          }
        }
        break;
      default:
        do { } while ( 0 );
        error = CFF_Err_Invalid_File_Format;
        goto Exit;
      }
    }
    else
    {
      charset->offset = offset;
      switch ( (FT_UInt)offset )
      {
      case 0:
        if ( num_glyphs > 229 )
        {
          do { } while ( 0 );
          error = CFF_Err_Invalid_File_Format;
          goto Exit;
        }
        if ( ( ((charset->sids) = (ft_mem_realloc( memory, sizeof ( *(charset->sids) ), 0, (FT_Long)(num_glyphs), ((void *)0), &error ))), error != 0 ) )
          goto Exit;
        memcpy( charset->sids, cff_isoadobe_charset, (FT_Offset)((FT_Offset)(num_glyphs) * sizeof ( *(charset->sids) )) );
        break;
      case 1:
        if ( num_glyphs > 166 )
        {
          do { } while ( 0 );
          error = CFF_Err_Invalid_File_Format;
          goto Exit;
        }
        if ( ( ((charset->sids) = (ft_mem_realloc( memory, sizeof ( *(charset->sids) ), 0, (FT_Long)(num_glyphs), ((void *)0), &error ))), error != 0 ) )
          goto Exit;
        memcpy( charset->sids, cff_expert_charset, (FT_Offset)((FT_Offset)(num_glyphs) * sizeof ( *(charset->sids) )) );
        break;
      case 2:
        if ( num_glyphs > 87 )
        {
          do { } while ( 0 );
          error = CFF_Err_Invalid_File_Format;
          goto Exit;
        }
        if ( ( ((charset->sids) = (ft_mem_realloc( memory, sizeof ( *(charset->sids) ), 0, (FT_Long)(num_glyphs), ((void *)0), &error ))), error != 0 ) )
          goto Exit;
        memcpy( charset->sids, cff_expertsubset_charset, (FT_Offset)((FT_Offset)(num_glyphs) * sizeof ( *(charset->sids) )) );
        break;
      default:
        error = CFF_Err_Invalid_File_Format;
        goto Exit;
      }
    }
    if ( invert )
      error = cff_charset_compute_cids( charset, num_glyphs, memory );
  Exit:
    if ( error )
    {
      do { ft_mem_free( memory, (charset->sids) ); (charset->sids) = ((void *)0); } while ( 0 );
      do { ft_mem_free( memory, (charset->cids) ); (charset->cids) = ((void *)0); } while ( 0 );
      charset->format = 0;
      charset->offset = 0;
      charset->sids = 0;
    }
    return error;
  }
