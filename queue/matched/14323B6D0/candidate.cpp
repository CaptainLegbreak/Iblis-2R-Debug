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
typedef struct FT_BBox_
  {
    FT_Pos xMin, yMin;
    FT_Pos xMax, yMax;
  } FT_BBox;
typedef unsigned char FT_Bool;
typedef unsigned char FT_Byte;
typedef signed int FT_Int;
typedef unsigned int FT_UInt;
typedef signed long FT_Fixed;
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
void ft_mem_free( FT_Memory memory, const void* P );   // 0x00000001431FD090
// iblis: differs this is the library's own prototype
typedef struct AFM_TrackKernRec_
  {
    FT_Int degree;
    FT_Fixed min_ptsize;
    FT_Fixed min_kern;
    FT_Fixed max_ptsize;
    FT_Fixed max_kern;
  } AFM_TrackKernRec, *AFM_TrackKern;
typedef struct AFM_KernPairRec_
  {
    FT_UInt index1;
    FT_UInt index2;
    FT_Int x;
    FT_Int y;
  } AFM_KernPairRec, *AFM_KernPair;
typedef struct AFM_FontInfoRec_
  {
    FT_Bool IsCIDFont;
    FT_BBox FontBBox;
    FT_Fixed Ascender;
    FT_Fixed Descender;
    AFM_TrackKern TrackKerns;
    FT_UInt NumTrackKern;
    AFM_KernPair KernPairs;
    FT_UInt NumKernPair;
  } AFM_FontInfoRec, *AFM_FontInfo;
typedef struct AFM_ParserRec_* AFM_Parser;
typedef struct AFM_StreamRec_* AFM_Stream;
typedef struct AFM_ParserRec_
  {
    FT_Memory memory;
    AFM_Stream stream;
    AFM_FontInfo FontInfo;
    FT_Int
    (*get_index)( const char* name,
                  FT_Offset len,
                  void* user_data );
    void* user_data;
  } AFM_ParserRec;
enum AFM_ValueType_
  {
    AFM_VALUE_TYPE_STRING,
    AFM_VALUE_TYPE_NAME,
    AFM_VALUE_TYPE_FIXED,
    AFM_VALUE_TYPE_INTEGER,
    AFM_VALUE_TYPE_BOOL,
    AFM_VALUE_TYPE_INDEX
  };
typedef struct AFM_ValueRec_
  {
    enum AFM_ValueType_ type;
    union
    {
      char* s;
      FT_Fixed f;
      FT_Int i;
      FT_UInt u;
      FT_Bool b;
    } u;
  } AFM_ValueRec, *AFM_Value;
enum {
  PSaux_Err_Ok = 0x00,
  PSaux_Err_Cannot_Open_Resource = 0x01 + 0,
  PSaux_Err_Unknown_File_Format = 0x02 + 0,
  PSaux_Err_Invalid_File_Format = 0x03 + 0,
  PSaux_Err_Invalid_Version = 0x04 + 0,
  PSaux_Err_Lower_Module_Version = 0x05 + 0,
  PSaux_Err_Invalid_Argument = 0x06 + 0,
  PSaux_Err_Unimplemented_Feature = 0x07 + 0,
  PSaux_Err_Invalid_Table = 0x08 + 0,
  PSaux_Err_Invalid_Offset = 0x09 + 0,
  PSaux_Err_Array_Too_Large = 0x0A + 0,
  PSaux_Err_Missing_Module = 0x0B + 0,
  PSaux_Err_Missing_Property = 0x0C + 0,
  PSaux_Err_Invalid_Glyph_Index = 0x10 + 0,
  PSaux_Err_Invalid_Character_Code = 0x11 + 0,
  PSaux_Err_Invalid_Glyph_Format = 0x12 + 0,
  PSaux_Err_Cannot_Render_Glyph = 0x13 + 0,
  PSaux_Err_Invalid_Outline = 0x14 + 0,
  PSaux_Err_Invalid_Composite = 0x15 + 0,
  PSaux_Err_Too_Many_Hints = 0x16 + 0,
  PSaux_Err_Invalid_Pixel_Size = 0x17 + 0,
  PSaux_Err_Invalid_Handle = 0x20 + 0,
  PSaux_Err_Invalid_Library_Handle = 0x21 + 0,
  PSaux_Err_Invalid_Driver_Handle = 0x22 + 0,
  PSaux_Err_Invalid_Face_Handle = 0x23 + 0,
  PSaux_Err_Invalid_Size_Handle = 0x24 + 0,
  PSaux_Err_Invalid_Slot_Handle = 0x25 + 0,
  PSaux_Err_Invalid_CharMap_Handle = 0x26 + 0,
  PSaux_Err_Invalid_Cache_Handle = 0x27 + 0,
  PSaux_Err_Invalid_Stream_Handle = 0x28 + 0,
  PSaux_Err_Too_Many_Drivers = 0x30 + 0,
  PSaux_Err_Too_Many_Extensions = 0x31 + 0,
  PSaux_Err_Out_Of_Memory = 0x40 + 0,
  PSaux_Err_Unlisted_Object = 0x41 + 0,
  PSaux_Err_Cannot_Open_Stream = 0x51 + 0,
  PSaux_Err_Invalid_Stream_Seek = 0x52 + 0,
  PSaux_Err_Invalid_Stream_Skip = 0x53 + 0,
  PSaux_Err_Invalid_Stream_Read = 0x54 + 0,
  PSaux_Err_Invalid_Stream_Operation = 0x55 + 0,
  PSaux_Err_Invalid_Frame_Operation = 0x56 + 0,
  PSaux_Err_Nested_Frame_Access = 0x57 + 0,
  PSaux_Err_Invalid_Frame_Read = 0x58 + 0,
  PSaux_Err_Raster_Uninitialized = 0x60 + 0,
  PSaux_Err_Raster_Corrupted = 0x61 + 0,
  PSaux_Err_Raster_Overflow = 0x62 + 0,
  PSaux_Err_Raster_Negative_Height = 0x63 + 0,
  PSaux_Err_Too_Many_Caches = 0x70 + 0,
  PSaux_Err_Invalid_Opcode = 0x80 + 0,
  PSaux_Err_Too_Few_Arguments = 0x81 + 0,
  PSaux_Err_Stack_Overflow = 0x82 + 0,
  PSaux_Err_Code_Overflow = 0x83 + 0,
  PSaux_Err_Bad_Argument = 0x84 + 0,
  PSaux_Err_Divide_By_Zero = 0x85 + 0,
  PSaux_Err_Invalid_Reference = 0x86 + 0,
  PSaux_Err_Debug_OpCode = 0x87 + 0,
  PSaux_Err_ENDF_In_Exec_Stream = 0x88 + 0,
  PSaux_Err_Nested_DEFS = 0x89 + 0,
  PSaux_Err_Invalid_CodeRange = 0x8A + 0,
  PSaux_Err_Execution_Too_Long = 0x8B + 0,
  PSaux_Err_Too_Many_Function_Defs = 0x8C + 0,
  PSaux_Err_Too_Many_Instruction_Defs = 0x8D + 0,
  PSaux_Err_Table_Missing = 0x8E + 0,
  PSaux_Err_Horiz_Header_Missing = 0x8F + 0,
  PSaux_Err_Locations_Missing = 0x90 + 0,
  PSaux_Err_Name_Table_Missing = 0x91 + 0,
  PSaux_Err_CMap_Table_Missing = 0x92 + 0,
  PSaux_Err_Hmtx_Table_Missing = 0x93 + 0,
  PSaux_Err_Post_Table_Missing = 0x94 + 0,
  PSaux_Err_Invalid_Horiz_Metrics = 0x95 + 0,
  PSaux_Err_Invalid_CharMap_Format = 0x96 + 0,
  PSaux_Err_Invalid_PPem = 0x97 + 0,
  PSaux_Err_Invalid_Vert_Metrics = 0x98 + 0,
  PSaux_Err_Could_Not_Find_Context = 0x99 + 0,
  PSaux_Err_Invalid_Post_Table_Format = 0x9A + 0,
  PSaux_Err_Invalid_Post_Table = 0x9B + 0,
  PSaux_Err_DEF_In_Glyf_Bytecode = 0x9C + 0,
  PSaux_Err_Missing_Bitmap = 0x9D + 0,
  PSaux_Err_Syntax_Error = 0xA0 + 0,
  PSaux_Err_Stack_Underflow = 0xA1 + 0,
  PSaux_Err_Ignore = 0xA2 + 0,
  PSaux_Err_No_Unicode_Glyph_Name = 0xA3 + 0,
  PSaux_Err_Glyph_Too_Big = 0xA4 + 0,
  PSaux_Err_Missing_Startfont_Field = 0xB0 + 0,
  PSaux_Err_Missing_Font_Field = 0xB1 + 0,
  PSaux_Err_Missing_Size_Field = 0xB2 + 0,
  PSaux_Err_Missing_Fontboundingbox_Field = 0xB3 + 0,
  PSaux_Err_Missing_Chars_Field = 0xB4 + 0,
  PSaux_Err_Missing_Startchar_Field = 0xB5 + 0,
  PSaux_Err_Missing_Encoding_Field = 0xB6 + 0,
  PSaux_Err_Missing_Bbx_Field = 0xB7 + 0,
  PSaux_Err_Bbx_Too_Big = 0xB8 + 0,
  PSaux_Err_Corrupted_Font_Header = 0xB9 + 0,
  PSaux_Err_Corrupted_Font_Glyphs = 0xBA + 0,
  PSaux_Err_Max };
typedef struct AFM_StreamRec_
  {
    FT_Byte* cursor;
    FT_Byte* base;
    FT_Byte* limit;
    FT_Int status;
  } AFM_StreamRec;
typedef enum AFM_Token_
  {
    AFM_TOKEN_ASCENDER,
    AFM_TOKEN_AXISLABEL,
    AFM_TOKEN_AXISTYPE,
    AFM_TOKEN_B,
    AFM_TOKEN_BLENDAXISTYPES,
    AFM_TOKEN_BLENDDESIGNMAP,
    AFM_TOKEN_BLENDDESIGNPOSITIONS,
    AFM_TOKEN_C,
    AFM_TOKEN_CC,
    AFM_TOKEN_CH,
    AFM_TOKEN_CAPHEIGHT,
    AFM_TOKEN_CHARWIDTH,
    AFM_TOKEN_CHARACTERSET,
    AFM_TOKEN_CHARACTERS,
    AFM_TOKEN_DESCENDER,
    AFM_TOKEN_ENCODINGSCHEME,
    AFM_TOKEN_ENDAXIS,
    AFM_TOKEN_ENDCHARMETRICS,
    AFM_TOKEN_ENDCOMPOSITES,
    AFM_TOKEN_ENDDIRECTION,
    AFM_TOKEN_ENDFONTMETRICS,
    AFM_TOKEN_ENDKERNDATA,
    AFM_TOKEN_ENDKERNPAIRS,
    AFM_TOKEN_ENDTRACKKERN,
    AFM_TOKEN_ESCCHAR,
    AFM_TOKEN_FAMILYNAME,
    AFM_TOKEN_FONTBBOX,
    AFM_TOKEN_FONTNAME,
    AFM_TOKEN_FULLNAME,
    AFM_TOKEN_ISBASEFONT,
    AFM_TOKEN_ISCIDFONT,
    AFM_TOKEN_ISFIXEDPITCH,
    AFM_TOKEN_ISFIXEDV,
    AFM_TOKEN_ITALICANGLE,
    AFM_TOKEN_KP,
    AFM_TOKEN_KPH,
    AFM_TOKEN_KPX,
    AFM_TOKEN_KPY,
    AFM_TOKEN_L,
    AFM_TOKEN_MAPPINGSCHEME,
    AFM_TOKEN_METRICSSETS,
    AFM_TOKEN_N,
    AFM_TOKEN_NOTICE,
    AFM_TOKEN_PCC,
    AFM_TOKEN_STARTAXIS,
    AFM_TOKEN_STARTCHARMETRICS,
    AFM_TOKEN_STARTCOMPOSITES,
    AFM_TOKEN_STARTDIRECTION,
    AFM_TOKEN_STARTFONTMETRICS,
    AFM_TOKEN_STARTKERNDATA,
    AFM_TOKEN_STARTKERNPAIRS,
    AFM_TOKEN_STARTKERNPAIRS0,
    AFM_TOKEN_STARTKERNPAIRS1,
    AFM_TOKEN_STARTTRACKKERN,
    AFM_TOKEN_STDHW,
    AFM_TOKEN_STDVW,
    AFM_TOKEN_TRACKKERN,
    AFM_TOKEN_UNDERLINEPOSITION,
    AFM_TOKEN_UNDERLINETHICKNESS,
    AFM_TOKEN_VV,
    AFM_TOKEN_VVECTOR,
    AFM_TOKEN_VERSION,
    AFM_TOKEN_W,
    AFM_TOKEN_W0,
    AFM_TOKEN_W0X,
    AFM_TOKEN_W0Y,
    AFM_TOKEN_W1,
    AFM_TOKEN_W1X,
    AFM_TOKEN_W1Y,
    AFM_TOKEN_WX,
    AFM_TOKEN_WY,
    AFM_TOKEN_WEIGHT,
    AFM_TOKEN_WEIGHTVECTOR,
    AFM_TOKEN_XHEIGHT,
    N_AFM_TOKENS,
    AFM_TOKEN_UNKNOWN
  } AFM_Token;
FT_Int afm_parser_read_vals( AFM_Parser parser, AFM_Value vals, FT_Int n );   // 0x000000014323BB20
// iblis: differs this is the library's own prototype
char* afm_parser_next_key( AFM_Parser parser, FT_Bool line, FT_Offset* len );   // 0x000000014323BD70
// iblis: differs this is the library's own prototype
AFM_Token afm_tokenize( const char* key, FT_Offset len );   // 0x000000014323CB90
// iblis: differs this is the library's own prototype
FT_Error afm_parser_read_int( AFM_Parser parser, FT_Int* aint );   // 0x000000014323CC60
// iblis: differs this is the library's own prototype
FT_Error afm_parse_kern_data( AFM_Parser parser );   // 0x000000014323D330
// iblis: differs this is the library's own prototype
FT_Error afm_parser_skip_section( AFM_Parser parser, FT_Int n, AFM_Token end_section );   // 0x000000014323D450
// iblis: differs this is the library's own prototype
int strncmp(char const*, char const*, size_t);   // 0x0000000143ADE350

// 0x000000014323B6D0
FT_Error afm_parser_parse( AFM_Parser parser ) {
    FT_Memory memory = parser->memory;
    AFM_FontInfo fi = parser->FontInfo;
    FT_Error error = PSaux_Err_Syntax_Error;
    char* key;
    FT_Offset len;
    FT_Int metrics_sets = 0;
    if ( !fi )
      return PSaux_Err_Invalid_Argument;
    key = afm_parser_next_key( parser, 1, &len );
    if ( !key || len != 16 ||
         strncmp( key, "StartFontMetrics", 16 ) != 0 )
      return PSaux_Err_Unknown_File_Format;
    while ( ( key = afm_parser_next_key( parser, 1, &len ) ) != 0 )
    {
      AFM_ValueRec shared_vals[4];
      switch ( afm_tokenize( key, len ) )
      {
      case AFM_TOKEN_METRICSSETS:
        if ( afm_parser_read_int( parser, &metrics_sets ) )
          goto Fail;
        if ( metrics_sets != 0 && metrics_sets != 2 )
        {
          error = PSaux_Err_Unimplemented_Feature;
          goto Fail;
        }
        break;
      case AFM_TOKEN_ISCIDFONT:
        shared_vals[0].type = AFM_VALUE_TYPE_BOOL;
        if ( afm_parser_read_vals( parser, shared_vals, 1 ) != 1 )
          goto Fail;
        fi->IsCIDFont = shared_vals[0].u.b;
        break;
      case AFM_TOKEN_FONTBBOX:
        shared_vals[0].type = AFM_VALUE_TYPE_FIXED;
        shared_vals[1].type = AFM_VALUE_TYPE_FIXED;
        shared_vals[2].type = AFM_VALUE_TYPE_FIXED;
        shared_vals[3].type = AFM_VALUE_TYPE_FIXED;
        if ( afm_parser_read_vals( parser, shared_vals, 4 ) != 4 )
          goto Fail;
        fi->FontBBox.xMin = shared_vals[0].u.f;
        fi->FontBBox.yMin = shared_vals[1].u.f;
        fi->FontBBox.xMax = shared_vals[2].u.f;
        fi->FontBBox.yMax = shared_vals[3].u.f;
        break;
      case AFM_TOKEN_ASCENDER:
        shared_vals[0].type = AFM_VALUE_TYPE_FIXED;
        if ( afm_parser_read_vals( parser, shared_vals, 1 ) != 1 )
          goto Fail;
        fi->Ascender = shared_vals[0].u.f;
        break;
      case AFM_TOKEN_DESCENDER:
        shared_vals[0].type = AFM_VALUE_TYPE_FIXED;
        if ( afm_parser_read_vals( parser, shared_vals, 1 ) != 1 )
          goto Fail;
        fi->Descender = shared_vals[0].u.f;
        break;
      case AFM_TOKEN_STARTCHARMETRICS:
        {
          FT_Int n = 0;
          if ( afm_parser_read_int( parser, &n ) )
            goto Fail;
          error = afm_parser_skip_section( parser, n,
                                           AFM_TOKEN_ENDCHARMETRICS );
          if ( error )
            return error;
        }
        break;
      case AFM_TOKEN_STARTKERNDATA:
        error = afm_parse_kern_data( parser );
        if ( error )
          goto Fail;
      case AFM_TOKEN_ENDFONTMETRICS:
        return FT_Err_Ok;
      default:
        break;
      }
    }
  Fail:
    do { ft_mem_free( memory, (fi->TrackKerns) ); (fi->TrackKerns) = ((void *)0); } while ( 0 );
    fi->NumTrackKern = 0;
    do { ft_mem_free( memory, (fi->KernPairs) ); (fi->KernPairs) = ((void *)0); } while ( 0 );
    fi->NumKernPair = 0;
    fi->IsCIDFont = 0;
    return error;
  }
