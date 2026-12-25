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
typedef signed long FT_Pos;
typedef struct FT_Vector_
  {
    FT_Pos x;
    FT_Pos y;
  } FT_Vector;
typedef struct FT_BBox_
  {
    FT_Pos xMin, yMin;
    FT_Pos xMax, yMax;
  } FT_BBox;
typedef struct FT_Bitmap_
  {
    unsigned int rows;
    unsigned int width;
    int pitch;
    unsigned char* buffer;
    unsigned short num_grays;
    unsigned char pixel_mode;
    unsigned char palette_mode;
    void* palette;
  } FT_Bitmap;
typedef struct FT_Outline_
  {
    short n_contours;
    short n_points;
    FT_Vector* points;
    char* tags;
    short* contours;
    int flags;
  } FT_Outline;
typedef enum FT_Glyph_Format_
  {
    FT_GLYPH_FORMAT_NONE = ( ( (unsigned long)0 << 24 ) | ( (unsigned long)0 << 16 ) | ( (unsigned long)0 << 8 ) | (unsigned long)0 ),
    FT_GLYPH_FORMAT_COMPOSITE = ( ( (unsigned long)'c' << 24 ) | ( (unsigned long)'o' << 16 ) | ( (unsigned long)'m' << 8 ) | (unsigned long)'p' ),
    FT_GLYPH_FORMAT_BITMAP = ( ( (unsigned long)'b' << 24 ) | ( (unsigned long)'i' << 16 ) | ( (unsigned long)'t' << 8 ) | (unsigned long)'s' ),
    FT_GLYPH_FORMAT_OUTLINE = ( ( (unsigned long)'o' << 24 ) | ( (unsigned long)'u' << 16 ) | ( (unsigned long)'t' << 8 ) | (unsigned long)'l' ),
    FT_GLYPH_FORMAT_PLOTTER = ( ( (unsigned long)'p' << 24 ) | ( (unsigned long)'l' << 16 ) | ( (unsigned long)'o' << 8 ) | (unsigned long)'t' )
  } FT_Glyph_Format;
typedef struct FT_RasterRec_* FT_Raster;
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
typedef int
  (*FT_Raster_BitTest_Func)( int y,
                             int x,
                             void* user );
typedef void
  (*FT_Raster_BitSet_Func)( int y,
                            int x,
                            void* user );
typedef struct FT_Raster_Params_
  {
    const FT_Bitmap* target;
    const void* source;
    int flags;
    FT_SpanFunc gray_spans;
    FT_SpanFunc black_spans;
    FT_Raster_BitTest_Func bit_test;
    FT_Raster_BitSet_Func bit_set;
    void* user;
    FT_BBox clip_box;
  } FT_Raster_Params;
typedef int
  (*FT_Raster_NewFunc)( void* memory,
                        FT_Raster* raster );
typedef void
  (*FT_Raster_DoneFunc)( FT_Raster raster );
typedef void
  (*FT_Raster_ResetFunc)( FT_Raster raster,
                          unsigned char* pool_base,
                          unsigned long pool_size );
typedef int
  (*FT_Raster_SetModeFunc)( FT_Raster raster,
                            unsigned long mode,
                            void* args );
typedef int
  (*FT_Raster_RenderFunc)( FT_Raster raster,
                           const FT_Raster_Params* params );
typedef struct FT_Raster_Funcs_
  {
    FT_Glyph_Format glyph_format;
    FT_Raster_NewFunc raster_new;
    FT_Raster_ResetFunc raster_reset;
    FT_Raster_SetModeFunc raster_set_mode;
    FT_Raster_RenderFunc raster_render;
    FT_Raster_DoneFunc raster_done;
  } FT_Raster_Funcs;
typedef unsigned char FT_Bool;
typedef signed char FT_Char;
typedef unsigned char FT_Byte;
typedef char FT_String;
typedef signed short FT_Short;
typedef unsigned short FT_UShort;
typedef signed int FT_Int;
typedef unsigned int FT_UInt;
typedef signed long FT_Long;
typedef unsigned long FT_ULong;
typedef signed long FT_Fixed;
typedef int FT_Error;
typedef void* FT_Pointer;
typedef size_t FT_Offset;
typedef struct FT_Matrix_
  {
    FT_Fixed xx, xy;
    FT_Fixed yx, yy;
  } FT_Matrix;
typedef struct FT_Data_
  {
    const FT_Byte* pointer;
    FT_Int length;
  } FT_Data;
typedef void (*FT_Generic_Finalizer)( void* object );
typedef struct FT_Generic_
  {
    void* data;
    FT_Generic_Finalizer finalizer;
  } FT_Generic;
typedef struct FT_ListNodeRec_* FT_ListNode;
typedef struct FT_ListNodeRec_
  {
    FT_ListNode prev;
    FT_ListNode next;
    void* data;
  } FT_ListNodeRec;
typedef struct FT_ListRec_
  {
    FT_ListNode head;
    FT_ListNode tail;
  } FT_ListRec;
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
typedef struct FT_Glyph_Metrics_
  {
    FT_Pos width;
    FT_Pos height;
    FT_Pos horiBearingX;
    FT_Pos horiBearingY;
    FT_Pos horiAdvance;
    FT_Pos vertBearingX;
    FT_Pos vertBearingY;
    FT_Pos vertAdvance;
  } FT_Glyph_Metrics;
typedef struct FT_Bitmap_Size_
  {
    FT_Short height;
    FT_Short width;
    FT_Pos size;
    FT_Pos x_ppem;
    FT_Pos y_ppem;
  } FT_Bitmap_Size;
typedef struct FT_LibraryRec_ *FT_Library;
typedef struct FT_ModuleRec_* FT_Module;
typedef struct FT_DriverRec_* FT_Driver;
typedef struct FT_RendererRec_* FT_Renderer;
typedef struct FT_FaceRec_* FT_Face;
typedef struct FT_SizeRec_* FT_Size;
typedef struct FT_GlyphSlotRec_* FT_GlyphSlot;
typedef struct FT_CharMapRec_* FT_CharMap;
typedef enum FT_Encoding_
  {
    FT_ENCODING_NONE = ( ( (FT_UInt32)(0) << 24 ) | ( (FT_UInt32)(0) << 16 ) | ( (FT_UInt32)(0) << 8 ) | (FT_UInt32)(0) ),
    FT_ENCODING_MS_SYMBOL = ( ( (FT_UInt32)('s') << 24 ) | ( (FT_UInt32)('y') << 16 ) | ( (FT_UInt32)('m') << 8 ) | (FT_UInt32)('b') ),
    FT_ENCODING_UNICODE = ( ( (FT_UInt32)('u') << 24 ) | ( (FT_UInt32)('n') << 16 ) | ( (FT_UInt32)('i') << 8 ) | (FT_UInt32)('c') ),
    FT_ENCODING_SJIS = ( ( (FT_UInt32)('s') << 24 ) | ( (FT_UInt32)('j') << 16 ) | ( (FT_UInt32)('i') << 8 ) | (FT_UInt32)('s') ),
    FT_ENCODING_PRC = ( ( (FT_UInt32)('g') << 24 ) | ( (FT_UInt32)('b') << 16 ) | ( (FT_UInt32)(' ') << 8 ) | (FT_UInt32)(' ') ),
    FT_ENCODING_BIG5 = ( ( (FT_UInt32)('b') << 24 ) | ( (FT_UInt32)('i') << 16 ) | ( (FT_UInt32)('g') << 8 ) | (FT_UInt32)('5') ),
    FT_ENCODING_WANSUNG = ( ( (FT_UInt32)('w') << 24 ) | ( (FT_UInt32)('a') << 16 ) | ( (FT_UInt32)('n') << 8 ) | (FT_UInt32)('s') ),
    FT_ENCODING_JOHAB = ( ( (FT_UInt32)('j') << 24 ) | ( (FT_UInt32)('o') << 16 ) | ( (FT_UInt32)('h') << 8 ) | (FT_UInt32)('a') ),
    FT_ENCODING_GB2312 = FT_ENCODING_PRC,
    FT_ENCODING_MS_SJIS = FT_ENCODING_SJIS,
    FT_ENCODING_MS_GB2312 = FT_ENCODING_PRC,
    FT_ENCODING_MS_BIG5 = FT_ENCODING_BIG5,
    FT_ENCODING_MS_WANSUNG = FT_ENCODING_WANSUNG,
    FT_ENCODING_MS_JOHAB = FT_ENCODING_JOHAB,
    FT_ENCODING_ADOBE_STANDARD = ( ( (FT_UInt32)('A') << 24 ) | ( (FT_UInt32)('D') << 16 ) | ( (FT_UInt32)('O') << 8 ) | (FT_UInt32)('B') ),
    FT_ENCODING_ADOBE_EXPERT = ( ( (FT_UInt32)('A') << 24 ) | ( (FT_UInt32)('D') << 16 ) | ( (FT_UInt32)('B') << 8 ) | (FT_UInt32)('E') ),
    FT_ENCODING_ADOBE_CUSTOM = ( ( (FT_UInt32)('A') << 24 ) | ( (FT_UInt32)('D') << 16 ) | ( (FT_UInt32)('B') << 8 ) | (FT_UInt32)('C') ),
    FT_ENCODING_ADOBE_LATIN_1 = ( ( (FT_UInt32)('l') << 24 ) | ( (FT_UInt32)('a') << 16 ) | ( (FT_UInt32)('t') << 8 ) | (FT_UInt32)('1') ),
    FT_ENCODING_OLD_LATIN_2 = ( ( (FT_UInt32)('l') << 24 ) | ( (FT_UInt32)('a') << 16 ) | ( (FT_UInt32)('t') << 8 ) | (FT_UInt32)('2') ),
    FT_ENCODING_APPLE_ROMAN = ( ( (FT_UInt32)('a') << 24 ) | ( (FT_UInt32)('r') << 16 ) | ( (FT_UInt32)('m') << 8 ) | (FT_UInt32)('n') )
  } FT_Encoding;
typedef struct FT_CharMapRec_
  {
    FT_Face face;
    FT_Encoding encoding;
    FT_UShort platform_id;
    FT_UShort encoding_id;
  } FT_CharMapRec;
typedef struct FT_Face_InternalRec_* FT_Face_Internal;
typedef struct FT_FaceRec_
  {
    FT_Long num_faces;
    FT_Long face_index;
    FT_Long face_flags;
    FT_Long style_flags;
    FT_Long num_glyphs;
    FT_String* family_name;
    FT_String* style_name;
    FT_Int num_fixed_sizes;
    FT_Bitmap_Size* available_sizes;
    FT_Int num_charmaps;
    FT_CharMap* charmaps;
    FT_Generic generic;
    FT_BBox bbox;
    FT_UShort units_per_EM;
    FT_Short ascender;
    FT_Short descender;
    FT_Short height;
    FT_Short max_advance_width;
    FT_Short max_advance_height;
    FT_Short underline_position;
    FT_Short underline_thickness;
    FT_GlyphSlot glyph;
    FT_Size size;
    FT_CharMap charmap;
    FT_Driver driver;
    FT_Memory memory;
    FT_Stream stream;
    FT_ListRec sizes_list;
    FT_Generic autohint;
    void* extensions;
    FT_Face_Internal internal;
  } FT_FaceRec;
typedef struct FT_Size_InternalRec_* FT_Size_Internal;
typedef struct FT_Size_Metrics_
  {
    FT_UShort x_ppem;
    FT_UShort y_ppem;
    FT_Fixed x_scale;
    FT_Fixed y_scale;
    FT_Pos ascender;
    FT_Pos descender;
    FT_Pos height;
    FT_Pos max_advance;
  } FT_Size_Metrics;
typedef struct FT_SizeRec_
  {
    FT_Face face;
    FT_Generic generic;
    FT_Size_Metrics metrics;
    FT_Size_Internal internal;
  } FT_SizeRec;
typedef struct FT_SubGlyphRec_* FT_SubGlyph;
typedef struct FT_Slot_InternalRec_* FT_Slot_Internal;
typedef struct FT_GlyphSlotRec_
  {
    FT_Library library;
    FT_Face face;
    FT_GlyphSlot next;
    FT_UInt reserved;
    FT_Generic generic;
    FT_Glyph_Metrics metrics;
    FT_Fixed linearHoriAdvance;
    FT_Fixed linearVertAdvance;
    FT_Vector advance;
    FT_Glyph_Format format;
    FT_Bitmap bitmap;
    FT_Int bitmap_left;
    FT_Int bitmap_top;
    FT_Outline outline;
    FT_UInt num_subglyphs;
    FT_SubGlyph subglyphs;
    void* control_data;
    long control_len;
    FT_Pos lsb_delta;
    FT_Pos rsb_delta;
    void* other;
    FT_Slot_Internal internal;
  } FT_GlyphSlotRec;
typedef struct FT_Parameter_
  {
    FT_ULong tag;
    FT_Pointer data;
  } FT_Parameter;
typedef enum FT_Size_Request_Type_
  {
    FT_SIZE_REQUEST_TYPE_NOMINAL,
    FT_SIZE_REQUEST_TYPE_REAL_DIM,
    FT_SIZE_REQUEST_TYPE_BBOX,
    FT_SIZE_REQUEST_TYPE_CELL,
    FT_SIZE_REQUEST_TYPE_SCALES,
    FT_SIZE_REQUEST_TYPE_MAX
  } FT_Size_Request_Type;
typedef struct FT_Size_RequestRec_
  {
    FT_Size_Request_Type type;
    FT_Long width;
    FT_Long height;
    FT_UInt horiResolution;
    FT_UInt vertResolution;
  } FT_Size_RequestRec;
typedef struct FT_Size_RequestRec_ *FT_Size_Request;
typedef enum FT_Render_Mode_
  {
    FT_RENDER_MODE_NORMAL = 0,
    FT_RENDER_MODE_LIGHT,
    FT_RENDER_MODE_MONO,
    FT_RENDER_MODE_LCD,
    FT_RENDER_MODE_LCD_V,
    FT_RENDER_MODE_MAX
  } FT_Render_Mode;
FT_Fixed FT_RoundFix( FT_Fixed a );   // 0x00000001431FBB60
// iblis: differs this is the library's own prototype
typedef FT_Pointer FT_Module_Interface;
typedef FT_Error
  (*FT_Module_Constructor)( FT_Module module );
typedef void
  (*FT_Module_Destructor)( FT_Module module );
typedef FT_Module_Interface
  (*FT_Module_Requester)( FT_Module module,
                          const char* name );
typedef struct FT_Module_Class_
  {
    FT_ULong module_flags;
    FT_Long module_size;
    const FT_String* module_name;
    FT_Fixed module_version;
    FT_Fixed module_requires;
    const void* module_interface;
    FT_Module_Constructor module_init;
    FT_Module_Destructor module_done;
    FT_Module_Requester get_interface;
  } FT_Module_Class;
typedef void
  (*FT_DebugHook_Func)( void* arg );
typedef struct FT_Glyph_Class_ FT_Glyph_Class;
typedef struct FT_GlyphRec_* FT_Glyph;
typedef struct FT_GlyphRec_
  {
    FT_Library library;
    const FT_Glyph_Class* clazz;
    FT_Glyph_Format format;
    FT_Vector advance;
  } FT_GlyphRec;
typedef FT_Error
  (*FT_Glyph_InitFunc)( FT_Glyph glyph,
                        FT_GlyphSlot slot );
typedef void
  (*FT_Glyph_DoneFunc)( FT_Glyph glyph );
typedef void
  (*FT_Glyph_TransformFunc)( FT_Glyph glyph,
                             const FT_Matrix* matrix,
                             const FT_Vector* delta );
typedef void
  (*FT_Glyph_GetBBoxFunc)( FT_Glyph glyph,
                           FT_BBox* abbox );
typedef FT_Error
  (*FT_Glyph_CopyFunc)( FT_Glyph source,
                        FT_Glyph target );
typedef FT_Error
  (*FT_Glyph_PrepareFunc)( FT_Glyph glyph,
                           FT_GlyphSlot slot );
struct FT_Glyph_Class_
  {
    FT_Long glyph_size;
    FT_Glyph_Format glyph_format;
    FT_Glyph_InitFunc glyph_init;
    FT_Glyph_DoneFunc glyph_done;
    FT_Glyph_CopyFunc glyph_copy;
    FT_Glyph_TransformFunc glyph_transform;
    FT_Glyph_GetBBoxFunc glyph_bbox;
    FT_Glyph_PrepareFunc glyph_prepare;
  };
typedef FT_Error
  (*FT_Renderer_RenderFunc)( FT_Renderer renderer,
                             FT_GlyphSlot slot,
                             FT_Render_Mode mode,
                             const FT_Vector* origin );
typedef FT_Error
  (*FT_Renderer_TransformFunc)( FT_Renderer renderer,
                                FT_GlyphSlot slot,
                                const FT_Matrix* matrix,
                                const FT_Vector* delta );
typedef void
  (*FT_Renderer_GetCBoxFunc)( FT_Renderer renderer,
                              FT_GlyphSlot slot,
                              FT_BBox* cbox );
typedef FT_Error
  (*FT_Renderer_SetModeFunc)( FT_Renderer renderer,
                              FT_ULong mode_tag,
                              FT_Pointer mode_ptr );
typedef struct FT_Renderer_Class_
  {
    FT_Module_Class root;
    FT_Glyph_Format glyph_format;
    FT_Renderer_RenderFunc render_glyph;
    FT_Renderer_TransformFunc transform_glyph;
    FT_Renderer_GetCBoxFunc get_glyph_cbox;
    FT_Renderer_SetModeFunc set_mode;
    FT_Raster_Funcs* raster_class;
  } FT_Renderer_Class;
FT_Pointer ft_mem_alloc( FT_Memory memory, FT_Long size, FT_Error *p_error );   // 0x00000001431FCDB0
// iblis: differs this is the library's own prototype
FT_Pointer ft_mem_realloc( FT_Memory memory, FT_Long item_size, FT_Long cur_count, FT_Long new_count, void* block, FT_Error *p_error );   // 0x00000001431FCEA0
// iblis: differs this is the library's own prototype
void ft_mem_free( FT_Memory memory, const void* P );   // 0x00000001431FD090
// iblis: differs this is the library's own prototype
typedef struct FT_SubGlyphRec_
  {
    FT_Int index;
    FT_UShort flags;
    FT_Int arg1;
    FT_Int arg2;
    FT_Matrix transform;
  } FT_SubGlyphRec;
typedef struct FT_GlyphLoadRec_
  {
    FT_Outline outline;
    FT_Vector* extra_points;
    FT_Vector* extra_points2;
    FT_UInt num_subglyphs;
    FT_SubGlyph subglyphs;
  } FT_GlyphLoadRec, *FT_GlyphLoad;
typedef struct FT_GlyphLoaderRec_
  {
    FT_Memory memory;
    FT_UInt max_points;
    FT_UInt max_contours;
    FT_UInt max_subglyphs;
    FT_Bool use_extra;
    FT_GlyphLoadRec base;
    FT_GlyphLoadRec current;
    void* other;
  } FT_GlyphLoaderRec, *FT_GlyphLoader;
typedef FT_Error
  (*FT_Face_InitFunc)( FT_Stream stream,
                       FT_Face face,
                       FT_Int typeface_index,
                       FT_Int num_params,
                       FT_Parameter* parameters );
typedef void
  (*FT_Face_DoneFunc)( FT_Face face );
typedef FT_Error
  (*FT_Size_InitFunc)( FT_Size size );
typedef void
  (*FT_Size_DoneFunc)( FT_Size size );
typedef FT_Error
  (*FT_Slot_InitFunc)( FT_GlyphSlot slot );
typedef void
  (*FT_Slot_DoneFunc)( FT_GlyphSlot slot );
typedef FT_Error
  (*FT_Size_RequestFunc)( FT_Size size,
                          FT_Size_Request req );
typedef FT_Error
  (*FT_Size_SelectFunc)( FT_Size size,
                         FT_ULong size_index );
typedef FT_Error
  (*FT_Slot_LoadFunc)( FT_GlyphSlot slot,
                       FT_Size size,
                       FT_UInt glyph_index,
                       FT_Int32 load_flags );
typedef FT_Error
  (*FT_Face_GetKerningFunc)( FT_Face face,
                             FT_UInt left_glyph,
                             FT_UInt right_glyph,
                             FT_Vector* kerning );
typedef FT_Error
  (*FT_Face_AttachFunc)( FT_Face face,
                         FT_Stream stream );
typedef FT_Error
  (*FT_Face_GetAdvancesFunc)( FT_Face face,
                              FT_UInt first,
                              FT_UInt count,
                              FT_Int32 flags,
                              FT_Fixed* advances );
typedef struct FT_Driver_ClassRec_
  {
    FT_Module_Class root;
    FT_Long face_object_size;
    FT_Long size_object_size;
    FT_Long slot_object_size;
    FT_Face_InitFunc init_face;
    FT_Face_DoneFunc done_face;
    FT_Size_InitFunc init_size;
    FT_Size_DoneFunc done_size;
    FT_Slot_InitFunc init_slot;
    FT_Slot_DoneFunc done_slot;
    FT_Slot_LoadFunc load_glyph;
    FT_Face_GetKerningFunc get_kerning;
    FT_Face_AttachFunc attach_file;
    FT_Face_GetAdvancesFunc get_advances;
    FT_Size_RequestFunc request_size;
    FT_Size_SelectFunc select_size;
  } FT_Driver_ClassRec, *FT_Driver_Class;
typedef struct FT_ServiceCacheRec_
  {
    FT_Pointer service_POSTSCRIPT_FONT_NAME;
    FT_Pointer service_MULTI_MASTERS;
    FT_Pointer service_METRICS_VARIATIONS;
    FT_Pointer service_GLYPH_DICT;
    FT_Pointer service_PFR_METRICS;
    FT_Pointer service_WINFNT;
  } FT_ServiceCacheRec, *FT_ServiceCache;
typedef struct FT_IncrementalRec_* FT_Incremental;
typedef struct FT_Incremental_MetricsRec_
  {
    FT_Long bearing_x;
    FT_Long bearing_y;
    FT_Long advance;
    FT_Long advance_v;
  } FT_Incremental_MetricsRec;
typedef FT_Error
  (*FT_Incremental_GetGlyphDataFunc)( FT_Incremental incremental,
                                      FT_UInt glyph_index,
                                      FT_Data* adata );
typedef void
  (*FT_Incremental_FreeGlyphDataFunc)( FT_Incremental incremental,
                                       FT_Data* data );
typedef FT_Error
  (*FT_Incremental_GetGlyphMetricsFunc)
                      ( FT_Incremental incremental,
                        FT_UInt glyph_index,
                        FT_Bool vertical,
                        FT_Incremental_MetricsRec *ametrics );
typedef struct FT_Incremental_FuncsRec_
  {
    FT_Incremental_GetGlyphDataFunc get_glyph_data;
    FT_Incremental_FreeGlyphDataFunc free_glyph_data;
    FT_Incremental_GetGlyphMetricsFunc get_glyph_metrics;
  } FT_Incremental_FuncsRec;
typedef struct FT_Incremental_InterfaceRec_
  {
    const FT_Incremental_FuncsRec* funcs;
    FT_Incremental object;
  } FT_Incremental_InterfaceRec;
typedef struct FT_Face_InternalRec_
  {
    FT_Matrix transform_matrix;
    FT_Vector transform_delta;
    FT_Int transform_flags;
    FT_ServiceCacheRec services;
    FT_Incremental_InterfaceRec* incremental_interface;
    FT_Char no_stem_darkening;
    FT_Int32 random_seed;
    FT_Int refcount;
  } FT_Face_InternalRec;
typedef struct FT_Slot_InternalRec_
  {
    FT_GlyphLoader loader;
    FT_UInt flags;
    FT_Bool glyph_transformed;
    FT_Matrix glyph_matrix;
    FT_Vector glyph_delta;
    void* glyph_hints;
  } FT_GlyphSlot_InternalRec;
typedef struct FT_Size_InternalRec_
  {
    void* module_data;
    FT_Render_Mode autohint_mode;
    FT_Size_Metrics autohint_metrics;
  } FT_Size_InternalRec;
typedef struct FT_ModuleRec_
  {
    FT_Module_Class* clazz;
    FT_Library library;
    FT_Memory memory;
  } FT_ModuleRec;
typedef struct FT_RendererRec_
  {
    FT_ModuleRec root;
    FT_Renderer_Class* clazz;
    FT_Glyph_Format glyph_format;
    FT_Glyph_Class glyph_class;
    FT_Raster raster;
    FT_Raster_RenderFunc raster_render;
    FT_Renderer_RenderFunc render;
  } FT_RendererRec;
typedef struct FT_DriverRec_
  {
    FT_ModuleRec root;
    FT_Driver_Class clazz;
    FT_ListRec faces_list;
    FT_GlyphLoader glyph_loader;
  } FT_DriverRec;
typedef struct FT_LibraryRec_
  {
    FT_Memory memory;
    FT_Int version_major;
    FT_Int version_minor;
    FT_Int version_patch;
    FT_UInt num_modules;
    FT_Module modules[32];
    FT_ListRec renderers;
    FT_Renderer cur_renderer;
    FT_Module auto_hinter;
    FT_DebugHook_Func debug_hooks[4];
    FT_Int refcount;
  } FT_LibraryRec;
typedef struct PS_ParserRec_* PS_Parser;
typedef struct T1_TokenRec_* T1_Token;
typedef struct T1_FieldRec_* T1_Field;
typedef enum T1_TokenType_
  {
    T1_TOKEN_TYPE_NONE = 0,
    T1_TOKEN_TYPE_ANY,
    T1_TOKEN_TYPE_STRING,
    T1_TOKEN_TYPE_ARRAY,
    T1_TOKEN_TYPE_KEY,
    T1_TOKEN_TYPE_MAX
  } T1_TokenType;
typedef struct T1_TokenRec_
  {
    FT_Byte* start;
    FT_Byte* limit;
    T1_TokenType type;
  } T1_TokenRec;
typedef enum T1_FieldType_
  {
    T1_FIELD_TYPE_NONE = 0,
    T1_FIELD_TYPE_BOOL,
    T1_FIELD_TYPE_INTEGER,
    T1_FIELD_TYPE_FIXED,
    T1_FIELD_TYPE_FIXED_1000,
    T1_FIELD_TYPE_STRING,
    T1_FIELD_TYPE_KEY,
    T1_FIELD_TYPE_BBOX,
    T1_FIELD_TYPE_MM_BBOX,
    T1_FIELD_TYPE_INTEGER_ARRAY,
    T1_FIELD_TYPE_FIXED_ARRAY,
    T1_FIELD_TYPE_CALLBACK,
    T1_FIELD_TYPE_MAX
  } T1_FieldType;
typedef enum T1_FieldLocation_
  {
    T1_FIELD_LOCATION_CID_INFO,
    T1_FIELD_LOCATION_FONT_DICT,
    T1_FIELD_LOCATION_FONT_EXTRA,
    T1_FIELD_LOCATION_FONT_INFO,
    T1_FIELD_LOCATION_PRIVATE,
    T1_FIELD_LOCATION_BBOX,
    T1_FIELD_LOCATION_LOADER,
    T1_FIELD_LOCATION_FACE,
    T1_FIELD_LOCATION_BLEND,
    T1_FIELD_LOCATION_MAX
  } T1_FieldLocation;
typedef void
  (*T1_Field_ParseFunc)( FT_Face face,
                         FT_Pointer parser );
typedef struct T1_FieldRec_
  {
    const char* ident;
    T1_FieldLocation location;
    T1_FieldType type;
    T1_Field_ParseFunc reader;
    FT_UInt offset;
    FT_Byte size;
    FT_UInt array_max;
    FT_UInt count_offset;
    FT_UInt dict;
  } T1_FieldRec;
typedef struct PS_Parser_FuncsRec_
  {
    void
    (*init)( PS_Parser parser,
             FT_Byte* base,
             FT_Byte* limit,
             FT_Memory memory );
    void
    (*done)( PS_Parser parser );
    void
    (*skip_spaces)( PS_Parser parser );
    void
    (*skip_PS_token)( PS_Parser parser );
    FT_Long
    (*to_int)( PS_Parser parser );
    FT_Fixed
    (*to_fixed)( PS_Parser parser,
                 FT_Int power_ten );
    FT_Error
    (*to_bytes)( PS_Parser parser,
                 FT_Byte* bytes,
                 FT_Offset max_bytes,
                 FT_ULong* pnum_bytes,
                 FT_Bool delimiters );
    FT_Int
    (*to_coord_array)( PS_Parser parser,
                       FT_Int max_coords,
                       FT_Short* coords );
    FT_Int
    (*to_fixed_array)( PS_Parser parser,
                       FT_Int max_values,
                       FT_Fixed* values,
                       FT_Int power_ten );
    void
    (*to_token)( PS_Parser parser,
                 T1_Token token );
    void
    (*to_token_array)( PS_Parser parser,
                       T1_Token tokens,
                       FT_UInt max_tokens,
                       FT_Int* pnum_tokens );
    FT_Error
    (*load_field)( PS_Parser parser,
                   const T1_Field field,
                   void** objects,
                   FT_UInt max_objects,
                   FT_ULong* pflags );
    FT_Error
    (*load_field_table)( PS_Parser parser,
                         const T1_Field field,
                         void** objects,
                         FT_UInt max_objects,
                         FT_ULong* pflags );
  } PS_Parser_FuncsRec;
typedef struct PS_ParserRec_
  {
    FT_Byte* cursor;
    FT_Byte* base;
    FT_Byte* limit;
    FT_Error error;
    FT_Memory memory;
    PS_Parser_FuncsRec funcs;
  } PS_ParserRec;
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
FT_Long PS_Conv_ToInt( FT_Byte** cursor, FT_Byte* limit );   // 0x000000014323C0F0
// iblis: differs this is the library's own prototype
FT_Fixed PS_Conv_ToFixed( FT_Byte** cursor, FT_Byte* limit, FT_Long power_ten );   // 0x000000014323C1C0
// iblis: differs this is the library's own prototype
void skip_spaces( FT_Byte* *acur, FT_Byte* limit );   // 0x0000000143242BD0
// iblis: differs this is the library's own prototype
void ps_parser_to_token( PS_Parser parser, T1_Token token );   // 0x000000014323DC90
// iblis: differs this is the library's own prototype
FT_Int ps_tofixedarray( FT_Byte* *acur, FT_Byte* limit, FT_Int max_values, FT_Fixed* values, FT_Int power_ten );   // 0x0000000143243230
// iblis: differs this is the library's own prototype
int ps_tobool( FT_Byte* *acur, FT_Byte* limit );   // 0x00000001432433C0
// iblis: differs this is the library's own prototype

// 0x000000014323E0C0
FT_Error ps_parser_load_field( PS_Parser parser, const T1_Field field, void** objects, FT_UInt max_objects, FT_ULong* pflags ) {
    T1_TokenRec token;
    FT_Byte* cur;
    FT_Byte* limit;
    FT_UInt count;
    FT_UInt idx;
    FT_Error error;
    T1_FieldType type;
    ps_parser_to_token( parser, &token );
    if ( !token.type )
      goto Fail;
    count = 1;
    idx = 0;
    cur = token.start;
    limit = token.limit;
    type = field->type;
    if ( type == T1_FIELD_TYPE_BBOX )
    {
      T1_TokenRec token2;
      FT_Byte* old_cur = parser->cursor;
      FT_Byte* old_limit = parser->limit;
      parser->cursor = token.start + 1;
      parser->limit = token.limit - 1;
      ps_parser_to_token( parser, &token2 );
      parser->cursor = old_cur;
      parser->limit = old_limit;
      if ( token2.type == T1_TOKEN_TYPE_ARRAY )
      {
        type = T1_FIELD_TYPE_MM_BBOX;
        goto FieldArray;
      }
    }
    else if ( token.type == T1_TOKEN_TYPE_ARRAY )
    {
      count = max_objects;
    FieldArray:
      if ( max_objects == 0 )
        goto Fail;
      idx = 1;
      cur++;
      limit--;
    }
    for ( ; count > 0; count--, idx++ )
    {
      FT_Byte* q = (FT_Byte*)objects[idx] + field->offset;
      FT_Long val;
      FT_String* string = ((void *)0);
      skip_spaces( &cur, limit );
      switch ( type )
      {
      case T1_FIELD_TYPE_BOOL:
        val = ps_tobool( &cur, limit );
        goto Store_Integer;
      case T1_FIELD_TYPE_FIXED:
        val = PS_Conv_ToFixed( &cur, limit, 0 );
        goto Store_Integer;
      case T1_FIELD_TYPE_FIXED_1000:
        val = PS_Conv_ToFixed( &cur, limit, 3 );
        goto Store_Integer;
      case T1_FIELD_TYPE_INTEGER:
        val = PS_Conv_ToInt( &cur, limit );
      Store_Integer:
        switch ( field->size )
        {
        case (8 / 8):
          *(FT_Byte*)q = (FT_Byte)val;
          break;
        case (16 / 8):
          *(FT_UShort*)q = (FT_UShort)val;
          break;
        case (32 / 8):
          *(FT_UInt32*)q = (FT_UInt32)val;
          break;
        default:
          *(FT_Long*)q = val;
        }
        break;
      case T1_FIELD_TYPE_STRING:
      case T1_FIELD_TYPE_KEY:
        {
          FT_Memory memory = parser->memory;
          FT_UInt len = (FT_UInt)( limit - cur );
          if ( cur >= limit )
            break;
          if ( token.type == T1_TOKEN_TYPE_KEY )
          {
            len--;
            cur++;
          }
          else if ( token.type == T1_TOKEN_TYPE_STRING )
          {
            cur++;
            len -= 2;
          }
          else
          {
            do { } while ( 0 );
            error = CF2_Err_Invalid_File_Format;
            goto Exit;
          }
          if ( *(FT_String**)q )
          {
            do { } while ( 0 );
            do { ft_mem_free( memory, (*(FT_String**)q) ); (*(FT_String**)q) = ((void *)0); } while ( 0 );
            *(FT_String**)q = ((void *)0);
          }
          if ( ( ((string) = (ft_mem_alloc( memory, (FT_Long)(len + 1), &error ))), error != 0 ) )
            goto Exit;
          memcpy( string, cur, (FT_Offset)(len) );
          string[len] = 0;
          *(FT_String**)q = string;
        }
        break;
      case T1_FIELD_TYPE_BBOX:
        {
          FT_Fixed temp[4];
          FT_BBox* bbox = (FT_BBox*)q;
          FT_Int result;
          result = ps_tofixedarray( &cur, limit, 4, temp, 0 );
          if ( result < 4 )
          {
            do { } while ( 0 );
            error = CF2_Err_Invalid_File_Format;
            goto Exit;
          }
          bbox->xMin = FT_RoundFix( temp[0] );
          bbox->yMin = FT_RoundFix( temp[1] );
          bbox->xMax = FT_RoundFix( temp[2] );
          bbox->yMax = FT_RoundFix( temp[3] );
        }
        break;
      case T1_FIELD_TYPE_MM_BBOX:
        {
          FT_Memory memory = parser->memory;
          FT_Fixed* temp = ((void *)0);
          FT_Int result;
          FT_UInt i;
          if ( ( ((temp) = (ft_mem_realloc( memory, sizeof ( *(temp) ), 0, (FT_Long)(max_objects * 4), ((void *)0), &error ))), error != 0 ) )
            goto Exit;
          for ( i = 0; i < 4; i++ )
          {
            result = ps_tofixedarray( &cur, limit, (FT_Int)max_objects,
                                      temp + i * max_objects, 0 );
            if ( result < 0 || (FT_UInt)result < max_objects )
            {
              do { } while ( 0 );
              error = CF2_Err_Invalid_File_Format;
              do { ft_mem_free( memory, (temp) ); (temp) = ((void *)0); } while ( 0 );
              goto Exit;
            }
            skip_spaces( &cur, limit );
          }
          for ( i = 0; i < max_objects; i++ )
          {
            FT_BBox* bbox = (FT_BBox*)objects[i];
            bbox->xMin = FT_RoundFix( temp[i ] );
            bbox->yMin = FT_RoundFix( temp[i + max_objects] );
            bbox->xMax = FT_RoundFix( temp[i + 2 * max_objects] );
            bbox->yMax = FT_RoundFix( temp[i + 3 * max_objects] );
          }
          do { ft_mem_free( memory, (temp) ); (temp) = ((void *)0); } while ( 0 );
        }
        break;
      default:
        goto Fail;
      }
    }
    ( (pflags) = (pflags) );
    error = FT_Err_Ok;
  Exit:
    return error;
  Fail:
    error = CF2_Err_Invalid_File_Format;
    goto Exit;
  }
