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
typedef int FT_Fast;
typedef unsigned int FT_UFast;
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
typedef struct FT_CMapRec_* FT_CMap;
typedef const struct FT_CMap_ClassRec_* FT_CMap_Class;
typedef struct FT_CMapRec_
  {
    FT_CharMapRec charmap;
    FT_CMap_Class clazz;
  } FT_CMapRec;
typedef FT_Error
  (*FT_CMap_InitFunc)( FT_CMap cmap,
                       FT_Pointer init_data );
typedef void
  (*FT_CMap_DoneFunc)( FT_CMap cmap );
typedef FT_UInt
  (*FT_CMap_CharIndexFunc)( FT_CMap cmap,
                            FT_UInt32 char_code );
typedef FT_UInt
  (*FT_CMap_CharNextFunc)( FT_CMap cmap,
                           FT_UInt32 *achar_code );
typedef FT_UInt
  (*FT_CMap_CharVarIndexFunc)( FT_CMap cmap,
                               FT_CMap unicode_cmap,
                               FT_UInt32 char_code,
                               FT_UInt32 variant_selector );
typedef FT_Bool
  (*FT_CMap_CharVarIsDefaultFunc)( FT_CMap cmap,
                                   FT_UInt32 char_code,
                                   FT_UInt32 variant_selector );
typedef FT_UInt32 *
  (*FT_CMap_VariantListFunc)( FT_CMap cmap,
                              FT_Memory mem );
typedef FT_UInt32 *
  (*FT_CMap_CharVariantListFunc)( FT_CMap cmap,
                                  FT_Memory mem,
                                  FT_UInt32 char_code );
typedef FT_UInt32 *
  (*FT_CMap_VariantCharListFunc)( FT_CMap cmap,
                                  FT_Memory mem,
                                  FT_UInt32 variant_selector );
typedef struct FT_CMap_ClassRec_
  {
    FT_ULong size;
    FT_CMap_InitFunc init;
    FT_CMap_DoneFunc done;
    FT_CMap_CharIndexFunc char_index;
    FT_CMap_CharNextFunc char_next;
    FT_CMap_CharVarIndexFunc char_var_index;
    FT_CMap_CharVarIsDefaultFunc char_var_default;
    FT_CMap_VariantListFunc variant_list;
    FT_CMap_CharVariantListFunc charvariant_list;
    FT_CMap_VariantCharListFunc variantchar_list;
  } FT_CMap_ClassRec;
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
typedef struct PS_FontInfoRec_
  {
    FT_String* version;
    FT_String* notice;
    FT_String* full_name;
    FT_String* family_name;
    FT_String* weight;
    FT_Long italic_angle;
    FT_Bool is_fixed_pitch;
    FT_Short underline_position;
    FT_UShort underline_thickness;
  } PS_FontInfoRec;
typedef struct PS_FontInfoRec_* PS_FontInfo;
typedef struct PS_PrivateRec_
  {
    FT_Int unique_id;
    FT_Int lenIV;
    FT_Byte num_blue_values;
    FT_Byte num_other_blues;
    FT_Byte num_family_blues;
    FT_Byte num_family_other_blues;
    FT_Short blue_values[14];
    FT_Short other_blues[10];
    FT_Short family_blues [14];
    FT_Short family_other_blues[10];
    FT_Fixed blue_scale;
    FT_Int blue_shift;
    FT_Int blue_fuzz;
    FT_UShort standard_width[1];
    FT_UShort standard_height[1];
    FT_Byte num_snap_widths;
    FT_Byte num_snap_heights;
    FT_Bool force_bold;
    FT_Bool round_stem_up;
    FT_Short snap_widths [13];
    FT_Short snap_heights[13];
    FT_Fixed expansion_factor;
    FT_Long language_group;
    FT_Long password;
    FT_Short min_feature[2];
  } PS_PrivateRec;
typedef struct PS_PrivateRec_* PS_Private;
typedef PS_PrivateRec T1_Private;
typedef struct PS_DesignMap_
  {
    FT_Byte num_points;
    FT_Long* design_points;
    FT_Fixed* blend_points;
  } PS_DesignMapRec, *PS_DesignMap;
typedef struct PS_BlendRec_
  {
    FT_UInt num_designs;
    FT_UInt num_axis;
    FT_String* axis_names[4];
    FT_Fixed* design_pos[16];
    PS_DesignMapRec design_map[4];
    FT_Fixed* weight_vector;
    FT_Fixed* default_weight_vector;
    PS_FontInfo font_infos[16 + 1];
    PS_Private privates [16 + 1];
    FT_ULong blend_bitflags;
    FT_BBox* bboxes [16 + 1];
    FT_UInt default_design_vector[16];
    FT_UInt num_default_design_vector;
  } PS_BlendRec, *PS_Blend;
typedef struct PSH_GlobalsRec_* PSH_Globals;
typedef FT_Error
  (*PSH_Globals_NewFunc)( FT_Memory memory,
                          T1_Private* private_dict,
                          PSH_Globals* aglobals );
typedef void
  (*PSH_Globals_SetScaleFunc)( PSH_Globals globals,
                               FT_Fixed x_scale,
                               FT_Fixed y_scale,
                               FT_Fixed x_delta,
                               FT_Fixed y_delta );
typedef void
  (*PSH_Globals_DestroyFunc)( PSH_Globals globals );
typedef struct PSH_Globals_FuncsRec_
  {
    PSH_Globals_NewFunc create;
    PSH_Globals_SetScaleFunc set_scale;
    PSH_Globals_DestroyFunc destroy;
  } PSH_Globals_FuncsRec, *PSH_Globals_Funcs;
typedef struct T1_HintsRec_* T1_Hints;
typedef const struct T1_Hints_FuncsRec_* T1_Hints_Funcs;
typedef void
  (*T1_Hints_OpenFunc)( T1_Hints hints );
typedef void
  (*T1_Hints_SetStemFunc)( T1_Hints hints,
                           FT_UInt dimension,
                           FT_Fixed* coords );
typedef void
  (*T1_Hints_SetStem3Func)( T1_Hints hints,
                            FT_UInt dimension,
                            FT_Fixed* coords );
typedef void
  (*T1_Hints_ResetFunc)( T1_Hints hints,
                         FT_UInt end_point );
typedef FT_Error
  (*T1_Hints_CloseFunc)( T1_Hints hints,
                         FT_UInt end_point );
typedef FT_Error
  (*T1_Hints_ApplyFunc)( T1_Hints hints,
                         FT_Outline* outline,
                         PSH_Globals globals,
                         FT_Render_Mode hint_mode );
typedef struct T1_Hints_FuncsRec_
  {
    T1_Hints hints;
    T1_Hints_OpenFunc open;
    T1_Hints_CloseFunc close;
    T1_Hints_SetStemFunc stem;
    T1_Hints_SetStem3Func stem3;
    T1_Hints_ResetFunc reset;
    T1_Hints_ApplyFunc apply;
  } T1_Hints_FuncsRec;
typedef struct T2_HintsRec_* T2_Hints;
typedef const struct T2_Hints_FuncsRec_* T2_Hints_Funcs;
typedef void
  (*T2_Hints_OpenFunc)( T2_Hints hints );
typedef void
  (*T2_Hints_StemsFunc)( T2_Hints hints,
                         FT_UInt dimension,
                         FT_Int count,
                         FT_Fixed* coordinates );
typedef void
  (*T2_Hints_MaskFunc)( T2_Hints hints,
                        FT_UInt end_point,
                        FT_UInt bit_count,
                        const FT_Byte* bytes );
typedef void
  (*T2_Hints_CounterFunc)( T2_Hints hints,
                           FT_UInt bit_count,
                           const FT_Byte* bytes );
typedef FT_Error
  (*T2_Hints_CloseFunc)( T2_Hints hints,
                         FT_UInt end_point );
typedef FT_Error
  (*T2_Hints_ApplyFunc)( T2_Hints hints,
                         FT_Outline* outline,
                         PSH_Globals globals,
                         FT_Render_Mode hint_mode );
typedef struct T2_Hints_FuncsRec_
  {
    T2_Hints hints;
    T2_Hints_OpenFunc open;
    T2_Hints_CloseFunc close;
    T2_Hints_StemsFunc stems;
    T2_Hints_MaskFunc hintmask;
    T2_Hints_CounterFunc counter;
    T2_Hints_ApplyFunc apply;
  } T2_Hints_FuncsRec;
typedef struct PSHinter_Interface_
  {
    PSH_Globals_Funcs (*get_globals_funcs)( FT_Module module );
    T1_Hints_Funcs (*get_t1_funcs) ( FT_Module module );
    T2_Hints_Funcs (*get_t2_funcs) ( FT_Module module );
  } PSHinter_Interface;
typedef PSHinter_Interface* PSHinter_Service;
typedef union FT_Hashkey_
  {
    FT_Int num;
    const char* str;
  } FT_Hashkey;
typedef struct FT_HashnodeRec_
  {
    FT_Hashkey key;
    size_t data;
  } FT_HashnodeRec;
typedef struct FT_HashnodeRec_ *FT_Hashnode;
typedef FT_ULong
  (*FT_Hash_LookupFunc)( FT_Hashkey* key );
typedef FT_Bool
  (*FT_Hash_CompareFunc)( FT_Hashkey* a,
                          FT_Hashkey* b );
typedef struct FT_HashRec_
  {
    FT_UInt limit;
    FT_UInt size;
    FT_UInt used;
    FT_Hash_LookupFunc lookup;
    FT_Hash_CompareFunc compare;
    FT_Hashnode* table;
  } FT_HashRec;
typedef struct FT_HashRec_ *FT_Hash;
typedef FT_UInt32
  (*PS_Unicode_ValueFunc)( const char* glyph_name );
typedef const char*
  (*PS_Macintosh_NameFunc)( FT_UInt name_index );
typedef const char*
  (*PS_Adobe_Std_StringsFunc)( FT_UInt string_index );
typedef struct PS_UniMap_
  {
    FT_UInt32 unicode;
    FT_UInt glyph_index;
  } PS_UniMap;
typedef struct PS_UnicodesRec_* PS_Unicodes;
typedef struct PS_UnicodesRec_
  {
    FT_CMapRec cmap;
    FT_UInt num_maps;
    PS_UniMap* maps;
  } PS_UnicodesRec;
typedef const char*
  (*PS_GetGlyphNameFunc)( FT_Pointer data,
                          FT_UInt string_index );
typedef void
  (*PS_FreeGlyphNameFunc)( FT_Pointer data,
                           const char* name );
typedef FT_Error
  (*PS_Unicodes_InitFunc)( FT_Memory memory,
                           PS_Unicodes unicodes,
                           FT_UInt num_glyphs,
                           PS_GetGlyphNameFunc get_glyph_name,
                           PS_FreeGlyphNameFunc free_glyph_name,
                           FT_Pointer glyph_data );
typedef FT_UInt
  (*PS_Unicodes_CharIndexFunc)( PS_Unicodes unicodes,
                                FT_UInt32 unicode );
typedef FT_UInt32
  (*PS_Unicodes_CharNextFunc)( PS_Unicodes unicodes,
                               FT_UInt32 *unicode );
typedef struct FT_Service_PsCMapsRec_ const * FT_Service_PsCMaps ;
struct FT_Service_PsCMapsRec_
  {
    PS_Unicode_ValueFunc unicode_value;
    PS_Unicodes_InitFunc unicodes_init;
    PS_Unicodes_CharIndexFunc unicodes_char_index;
    PS_Unicodes_CharNextFunc unicodes_char_next;
    PS_Macintosh_NameFunc macintosh_name;
    PS_Adobe_Std_StringsFunc adobe_std_strings;
    const unsigned short* adobe_std_encoding;
    const unsigned short* adobe_expert_encoding;
  };
typedef struct PS_FontExtraRec_
  {
    FT_UShort fs_type;
  } PS_FontExtraRec;
typedef struct TT_Header_
  {
    FT_Fixed Table_Version;
    FT_Fixed Font_Revision;
    FT_Long CheckSum_Adjust;
    FT_Long Magic_Number;
    FT_UShort Flags;
    FT_UShort Units_Per_EM;
    FT_Long Created [2];
    FT_Long Modified[2];
    FT_Short xMin;
    FT_Short yMin;
    FT_Short xMax;
    FT_Short yMax;
    FT_UShort Mac_Style;
    FT_UShort Lowest_Rec_PPEM;
    FT_Short Font_Direction;
    FT_Short Index_To_Loc_Format;
    FT_Short Glyph_Data_Format;
  } TT_Header;
typedef struct TT_HoriHeader_
  {
    FT_Fixed Version;
    FT_Short Ascender;
    FT_Short Descender;
    FT_Short Line_Gap;
    FT_UShort advance_Width_Max;
    FT_Short min_Left_Side_Bearing;
    FT_Short min_Right_Side_Bearing;
    FT_Short xMax_Extent;
    FT_Short caret_Slope_Rise;
    FT_Short caret_Slope_Run;
    FT_Short caret_Offset;
    FT_Short Reserved[4];
    FT_Short metric_Data_Format;
    FT_UShort number_Of_HMetrics;
    void* long_metrics;
    void* short_metrics;
  } TT_HoriHeader;
typedef struct TT_VertHeader_
  {
    FT_Fixed Version;
    FT_Short Ascender;
    FT_Short Descender;
    FT_Short Line_Gap;
    FT_UShort advance_Height_Max;
    FT_Short min_Top_Side_Bearing;
    FT_Short min_Bottom_Side_Bearing;
    FT_Short yMax_Extent;
    FT_Short caret_Slope_Rise;
    FT_Short caret_Slope_Run;
    FT_Short caret_Offset;
    FT_Short Reserved[4];
    FT_Short metric_Data_Format;
    FT_UShort number_Of_VMetrics;
    void* long_metrics;
    void* short_metrics;
  } TT_VertHeader;
typedef struct TT_OS2_
  {
    FT_UShort version;
    FT_Short xAvgCharWidth;
    FT_UShort usWeightClass;
    FT_UShort usWidthClass;
    FT_UShort fsType;
    FT_Short ySubscriptXSize;
    FT_Short ySubscriptYSize;
    FT_Short ySubscriptXOffset;
    FT_Short ySubscriptYOffset;
    FT_Short ySuperscriptXSize;
    FT_Short ySuperscriptYSize;
    FT_Short ySuperscriptXOffset;
    FT_Short ySuperscriptYOffset;
    FT_Short yStrikeoutSize;
    FT_Short yStrikeoutPosition;
    FT_Short sFamilyClass;
    FT_Byte panose[10];
    FT_ULong ulUnicodeRange1;
    FT_ULong ulUnicodeRange2;
    FT_ULong ulUnicodeRange3;
    FT_ULong ulUnicodeRange4;
    FT_Char achVendID[4];
    FT_UShort fsSelection;
    FT_UShort usFirstCharIndex;
    FT_UShort usLastCharIndex;
    FT_Short sTypoAscender;
    FT_Short sTypoDescender;
    FT_Short sTypoLineGap;
    FT_UShort usWinAscent;
    FT_UShort usWinDescent;
    FT_ULong ulCodePageRange1;
    FT_ULong ulCodePageRange2;
    FT_Short sxHeight;
    FT_Short sCapHeight;
    FT_UShort usDefaultChar;
    FT_UShort usBreakChar;
    FT_UShort usMaxContext;
    FT_UShort usLowerOpticalPointSize;
    FT_UShort usUpperOpticalPointSize;
  } TT_OS2;
typedef struct TT_Postscript_
  {
    FT_Fixed FormatType;
    FT_Fixed italicAngle;
    FT_Short underlinePosition;
    FT_Short underlineThickness;
    FT_ULong isFixedPitch;
    FT_ULong minMemType42;
    FT_ULong maxMemType42;
    FT_ULong minMemType1;
    FT_ULong maxMemType1;
  } TT_Postscript;
typedef struct TT_PCLT_
  {
    FT_Fixed Version;
    FT_ULong FontNumber;
    FT_UShort Pitch;
    FT_UShort xHeight;
    FT_UShort Style;
    FT_UShort TypeFamily;
    FT_UShort CapHeight;
    FT_UShort SymbolSet;
    FT_Char TypeFace[16];
    FT_Char CharacterComplement[8];
    FT_Char FileName[6];
    FT_Char StrokeWeight;
    FT_Char WidthType;
    FT_Byte SerifStyle;
    FT_Byte Reserved;
  } TT_PCLT;
typedef struct TT_MaxProfile_
  {
    FT_Fixed version;
    FT_UShort numGlyphs;
    FT_UShort maxPoints;
    FT_UShort maxContours;
    FT_UShort maxCompositePoints;
    FT_UShort maxCompositeContours;
    FT_UShort maxZones;
    FT_UShort maxTwilightPoints;
    FT_UShort maxStorage;
    FT_UShort maxFunctionDefs;
    FT_UShort maxInstructionDefs;
    FT_UShort maxStackElements;
    FT_UShort maxSizeOfInstructions;
    FT_UShort maxComponentElements;
    FT_UShort maxComponentDepth;
  } TT_MaxProfile;
typedef struct TTC_HeaderRec_
  {
    FT_ULong tag;
    FT_Fixed version;
    FT_Long count;
    FT_ULong* offsets;
  } TTC_HeaderRec;
typedef struct TT_TableRec_
  {
    FT_ULong Tag;
    FT_ULong CheckSum;
    FT_ULong Offset;
    FT_ULong Length;
  } TT_TableRec, *TT_Table;
typedef struct TT_NameRec_
  {
    FT_UShort platformID;
    FT_UShort encodingID;
    FT_UShort languageID;
    FT_UShort nameID;
    FT_UShort stringLength;
    FT_ULong stringOffset;
    FT_Byte* string;
  } TT_NameRec, *TT_Name;
typedef struct TT_LangTagRec_
  {
    FT_UShort stringLength;
    FT_ULong stringOffset;
    FT_Byte* string;
  } TT_LangTagRec, *TT_LangTag;
typedef struct TT_NameTableRec_
  {
    FT_UShort format;
    FT_UInt numNameRecords;
    FT_UInt storageOffset;
    TT_NameRec* names;
    FT_UInt numLangTagRecords;
    TT_LangTagRec* langTags;
    FT_Stream stream;
  } TT_NameTableRec, *TT_NameTable;
typedef struct TT_GaspRangeRec_
  {
    FT_UShort maxPPEM;
    FT_UShort gaspFlag;
  } TT_GaspRangeRec, *TT_GaspRange;
typedef struct TT_Gasp_
  {
    FT_UShort version;
    FT_UShort numRanges;
    TT_GaspRange gaspRanges;
  } TT_GaspRec;
typedef struct TT_SBit_LineMetricsRec_
  {
    FT_Char ascender;
    FT_Char descender;
    FT_Byte max_width;
    FT_Char caret_slope_numerator;
    FT_Char caret_slope_denominator;
    FT_Char caret_offset;
    FT_Char min_origin_SB;
    FT_Char min_advance_SB;
    FT_Char max_before_BL;
    FT_Char min_after_BL;
    FT_Char pads[2];
  } TT_SBit_LineMetricsRec, *TT_SBit_LineMetrics;
typedef struct TT_SBit_ScaleRec_
  {
    TT_SBit_LineMetricsRec hori;
    TT_SBit_LineMetricsRec vert;
    FT_Byte x_ppem;
    FT_Byte y_ppem;
    FT_Byte x_ppem_substitute;
    FT_Byte y_ppem_substitute;
  } TT_SBit_ScaleRec, *TT_SBit_Scale;
typedef struct TT_Post_20Rec_
  {
    FT_UShort num_glyphs;
    FT_UShort num_names;
    FT_UShort* glyph_indices;
    FT_Char** glyph_names;
  } TT_Post_20Rec, *TT_Post_20;
typedef struct TT_Post_25_
  {
    FT_UShort num_glyphs;
    FT_Char* offsets;
  } TT_Post_25Rec, *TT_Post_25;
typedef struct TT_Post_NamesRec_
  {
    FT_Bool loaded;
    union
    {
      TT_Post_20Rec format_20;
      TT_Post_25Rec format_25;
    } names;
  } TT_Post_NamesRec, *TT_Post_Names;
typedef struct GX_BlendRec_ *GX_Blend;
typedef struct TT_BDFRec_
  {
    FT_Byte* table;
    FT_Byte* table_end;
    FT_Byte* strings;
    FT_ULong strings_size;
    FT_UInt num_strikes;
    FT_Bool loaded;
  } TT_BDFRec, *TT_BDF;
typedef struct TT_FaceRec_* TT_Face;
typedef FT_Error
  (*TT_Interpreter)( void* exec_context );
typedef struct TT_LoaderRec_* TT_Loader;
typedef FT_Error
  (*TT_Loader_GotoTableFunc)( TT_Face face,
                              FT_ULong tag,
                              FT_Stream stream,
                              FT_ULong* length );
typedef FT_Error
  (*TT_Loader_StartGlyphFunc)( TT_Loader loader,
                               FT_UInt glyph_index,
                               FT_ULong offset,
                               FT_UInt byte_count );
typedef FT_Error
  (*TT_Loader_ReadGlyphFunc)( TT_Loader loader );
typedef void
  (*TT_Loader_EndGlyphFunc)( TT_Loader loader );
typedef enum TT_SbitTableType_
  {
    TT_SBIT_TABLE_TYPE_NONE = 0,
    TT_SBIT_TABLE_TYPE_EBLC,
    TT_SBIT_TABLE_TYPE_CBLC,
    TT_SBIT_TABLE_TYPE_SBIX,
    TT_SBIT_TABLE_TYPE_MAX
  } TT_SbitTableType;
typedef struct TT_FaceRec_
  {
    FT_FaceRec root;
    TTC_HeaderRec ttc_header;
    FT_ULong format_tag;
    FT_UShort num_tables;
    TT_Table dir_tables;
    TT_Header header;
    TT_HoriHeader horizontal;
    TT_MaxProfile max_profile;
    FT_Bool vertical_info;
    TT_VertHeader vertical;
    FT_UShort num_names;
    TT_NameTableRec name_table;
    TT_OS2 os2;
    TT_Postscript postscript;
    FT_Byte* cmap_table;
    FT_ULong cmap_size;
    TT_Loader_GotoTableFunc goto_table;
    TT_Loader_StartGlyphFunc access_glyph_frame;
    TT_Loader_EndGlyphFunc forget_glyph_frame;
    TT_Loader_ReadGlyphFunc read_glyph_header;
    TT_Loader_ReadGlyphFunc read_simple_glyph;
    TT_Loader_ReadGlyphFunc read_composite_glyph;
    void* sfnt;
    void* psnames;
    void* mm;
    void* var;
    void* psaux;
    TT_GaspRec gasp;
    TT_PCLT pclt;
    FT_ULong num_sbit_scales;
    TT_SBit_Scale sbit_scales;
    TT_Post_NamesRec postscript_names;
    FT_ULong font_program_size;
    FT_Byte* font_program;
    FT_ULong cvt_program_size;
    FT_Byte* cvt_program;
    FT_ULong cvt_size;
    FT_Short* cvt;
    TT_Interpreter interpreter;
    FT_Generic extra;
    const char* postscript_name;
    FT_ULong glyf_len;
    FT_ULong glyf_offset;
    FT_Bool is_cff2;
    FT_Bool doblend;
    GX_Blend blend;
    FT_UInt32 variation_support;
    const char* var_postscript_prefix;
    FT_UInt var_postscript_prefix_len;
    FT_ULong horz_metrics_size;
    FT_ULong vert_metrics_size;
    FT_ULong num_locations;
    FT_Byte* glyph_locations;
    FT_Byte* hdmx_table;
    FT_ULong hdmx_table_size;
    FT_UInt hdmx_record_count;
    FT_ULong hdmx_record_size;
    FT_Byte* hdmx_record_sizes;
    FT_Byte* sbit_table;
    FT_ULong sbit_table_size;
    TT_SbitTableType sbit_table_type;
    FT_UInt sbit_num_strikes;
    FT_UInt* sbit_strike_map;
    FT_Byte* kern_table;
    FT_ULong kern_table_size;
    FT_UInt num_kern_tables;
    FT_UInt32 kern_avail_bits;
    FT_UInt32 kern_order_bits;
    TT_BDFRec bdf;
    FT_ULong horz_metrics_offset;
    FT_ULong vert_metrics_offset;
    FT_ULong ebdt_start;
    FT_ULong ebdt_size;
  } TT_FaceRec;
typedef struct TT_GlyphZoneRec_
  {
    FT_Memory memory;
    FT_UShort max_points;
    FT_Short max_contours;
    FT_UShort n_points;
    FT_Short n_contours;
    FT_Vector* org;
    FT_Vector* cur;
    FT_Vector* orus;
    FT_Byte* tags;
    FT_UShort* contours;
    FT_UShort first_point;
  } TT_GlyphZoneRec, *TT_GlyphZone;
typedef struct TT_ExecContextRec_* TT_ExecContext;
typedef struct TT_SizeRec_* TT_Size;
typedef struct TT_LoaderRec_
  {
    TT_Face face;
    TT_Size size;
    FT_GlyphSlot glyph;
    FT_GlyphLoader gloader;
    FT_ULong load_flags;
    FT_UInt glyph_index;
    FT_Stream stream;
    FT_Int byte_len;
    FT_Short n_contours;
    FT_BBox bbox;
    FT_Int left_bearing;
    FT_Int advance;
    FT_Int linear;
    FT_Bool linear_def;
    FT_Vector pp1;
    FT_Vector pp2;
    TT_GlyphZoneRec base;
    TT_GlyphZoneRec zone;
    TT_ExecContext exec;
    FT_Byte* instructions;
    FT_ULong ins_pos;
    void* other;
    FT_Int top_bearing;
    FT_Int vadvance;
    FT_Vector pp3;
    FT_Vector pp4;
    FT_Byte* cursor;
    FT_Byte* limit;
    FT_ListRec composites;
  } TT_LoaderRec;
typedef struct CFF_IndexRec_
  {
    FT_Stream stream;
    FT_ULong start;
    FT_UInt hdr_size;
    FT_UInt count;
    FT_Byte off_size;
    FT_ULong data_offset;
    FT_ULong data_size;
    FT_ULong* offsets;
    FT_Byte* bytes;
  } CFF_IndexRec, *CFF_Index;
typedef struct CFF_EncodingRec_
  {
    FT_UInt format;
    FT_ULong offset;
    FT_UInt count;
    FT_UShort sids [256];
    FT_UShort codes[256];
  } CFF_EncodingRec, *CFF_Encoding;
typedef struct CFF_CharsetRec_
  {
    FT_UInt format;
    FT_ULong offset;
    FT_UShort* sids;
    FT_UShort* cids;
    FT_UInt max_cid;
    FT_UInt num_glyphs;
  } CFF_CharsetRec, *CFF_Charset;
typedef struct CFF_VarData_
  {
    FT_UInt regionIdxCount;
    FT_UInt* regionIndices;
  } CFF_VarData;
typedef struct CFF_AxisCoords_
  {
    FT_Fixed startCoord;
    FT_Fixed peakCoord;
    FT_Fixed endCoord;
  } CFF_AxisCoords;
typedef struct CFF_VarRegion_
  {
    CFF_AxisCoords* axisList;
  } CFF_VarRegion;
typedef struct CFF_VStoreRec_
  {
    FT_UInt dataCount;
    CFF_VarData* varData;
    FT_UShort axisCount;
    FT_UInt regionCount;
    CFF_VarRegion* varRegionList;
  } CFF_VStoreRec, *CFF_VStore;
typedef struct CFF_FontRec_* CFF_Font;
typedef struct CFF_BlendRec_
  {
    FT_Bool builtBV;
    FT_Bool usedBV;
    CFF_Font font;
    FT_UInt lastVsindex;
    FT_UInt lenNDV;
    FT_Fixed* lastNDV;
    FT_UInt lenBV;
    FT_Int32* BV;
  } CFF_BlendRec, *CFF_Blend;
typedef struct CFF_FontRecDictRec_
  {
    FT_UInt version;
    FT_UInt notice;
    FT_UInt copyright;
    FT_UInt full_name;
    FT_UInt family_name;
    FT_UInt weight;
    FT_Bool is_fixed_pitch;
    FT_Fixed italic_angle;
    FT_Fixed underline_position;
    FT_Fixed underline_thickness;
    FT_Int paint_type;
    FT_Int charstring_type;
    FT_Matrix font_matrix;
    FT_Bool has_font_matrix;
    FT_ULong units_per_em;
    FT_Vector font_offset;
    FT_ULong unique_id;
    FT_BBox font_bbox;
    FT_Pos stroke_width;
    FT_ULong charset_offset;
    FT_ULong encoding_offset;
    FT_ULong charstrings_offset;
    FT_ULong private_offset;
    FT_ULong private_size;
    FT_Long synthetic_base;
    FT_UInt embedded_postscript;
    FT_UInt cid_registry;
    FT_UInt cid_ordering;
    FT_Long cid_supplement;
    FT_Long cid_font_version;
    FT_Long cid_font_revision;
    FT_Long cid_font_type;
    FT_ULong cid_count;
    FT_ULong cid_uid_base;
    FT_ULong cid_fd_array_offset;
    FT_ULong cid_fd_select_offset;
    FT_UInt cid_font_name;
    FT_UShort num_designs;
    FT_UShort num_axes;
    FT_ULong vstore_offset;
    FT_UInt maxstack;
  } CFF_FontRecDictRec, *CFF_FontRecDict;
typedef struct CFF_SubFontRec_* CFF_SubFont;
typedef struct CFF_PrivateRec_
  {
    FT_Byte num_blue_values;
    FT_Byte num_other_blues;
    FT_Byte num_family_blues;
    FT_Byte num_family_other_blues;
    FT_Pos blue_values[14];
    FT_Pos other_blues[10];
    FT_Pos family_blues[14];
    FT_Pos family_other_blues[10];
    FT_Fixed blue_scale;
    FT_Pos blue_shift;
    FT_Pos blue_fuzz;
    FT_Pos standard_width;
    FT_Pos standard_height;
    FT_Byte num_snap_widths;
    FT_Byte num_snap_heights;
    FT_Pos snap_widths[13];
    FT_Pos snap_heights[13];
    FT_Bool force_bold;
    FT_Fixed force_bold_threshold;
    FT_Int lenIV;
    FT_Int language_group;
    FT_Fixed expansion_factor;
    FT_Long initial_random_seed;
    FT_ULong local_subrs_offset;
    FT_Pos default_width;
    FT_Pos nominal_width;
    FT_UInt vsindex;
    CFF_SubFont subfont;
  } CFF_PrivateRec, *CFF_Private;
typedef struct CFF_FDSelectRec_
  {
    FT_Byte format;
    FT_UInt range_count;
    FT_Byte* data;
    FT_UInt data_size;
    FT_UInt cache_first;
    FT_UInt cache_count;
    FT_Byte cache_fd;
  } CFF_FDSelectRec, *CFF_FDSelect;
typedef struct CFF_SubFontRec_
  {
    CFF_FontRecDictRec font_dict;
    CFF_PrivateRec private_dict;
    CFF_BlendRec blend;
    FT_UInt lenNDV;
    FT_Fixed* NDV;
    FT_Byte* blend_stack;
    FT_Byte* blend_top;
    FT_UInt blend_used;
    FT_UInt blend_alloc;
    CFF_IndexRec local_subrs_index;
    FT_Byte** local_subrs;
    FT_UInt32 random;
  } CFF_SubFontRec;
typedef struct CFF_FontRec_
  {
    FT_Library library;
    FT_Stream stream;
    FT_Memory memory;
    FT_ULong base_offset;
    FT_UInt num_faces;
    FT_UInt num_glyphs;
    FT_Byte version_major;
    FT_Byte version_minor;
    FT_Byte header_size;
    FT_UInt top_dict_length;
    FT_Bool cff2;
    CFF_IndexRec name_index;
    CFF_IndexRec top_dict_index;
    CFF_IndexRec global_subrs_index;
    CFF_EncodingRec encoding;
    CFF_CharsetRec charset;
    CFF_IndexRec charstrings_index;
    CFF_IndexRec font_dict_index;
    CFF_IndexRec private_index;
    CFF_IndexRec local_subrs_index;
    FT_String* font_name;
    FT_Byte** global_subrs;
    FT_UInt num_strings;
    FT_Byte** strings;
    FT_Byte* string_pool;
    FT_ULong string_pool_size;
    CFF_SubFontRec top_font;
    FT_UInt num_subfonts;
    CFF_SubFont subfonts[256];
    CFF_FDSelectRec fd_select;
    PSHinter_Service pshinter;
    FT_Service_PsCMaps psnames;
    const void* cffload;
    PS_FontInfoRec* font_info;
    FT_String* registry;
    FT_String* ordering;
    FT_Generic cf2_instance;
    CFF_VStoreRec vstore;
    PS_FontExtraRec* font_extra;
  } CFF_FontRec;
typedef struct CFF_GlyphSlotRec_
  {
    FT_GlyphSlotRec root;
    FT_Bool hint;
    FT_Bool scaled;
    FT_Fixed x_scale;
    FT_Fixed y_scale;
  } CFF_GlyphSlotRec, *CFF_GlyphSlot;
typedef struct PS_Builder_ PS_Builder;
typedef struct PS_Builder_FuncsRec_
  {
    void
    (*init)( PS_Builder* ps_builder,
             void* builder,
             FT_Bool is_t1 );
    void
    (*done)( PS_Builder* builder );
  } PS_Builder_FuncsRec;
struct PS_Builder_
  {
    FT_Memory memory;
    FT_Face face;
    CFF_GlyphSlot glyph;
    FT_GlyphLoader loader;
    FT_Outline* base;
    FT_Outline* current;
    FT_Pos* pos_x;
    FT_Pos* pos_y;
    FT_Vector* left_bearing;
    FT_Vector* advance;
    FT_BBox* bbox;
    FT_Bool path_begun;
    FT_Bool load_points;
    FT_Bool no_recurse;
    FT_Bool metrics_only;
    FT_Bool is_t1;
    PS_Builder_FuncsRec funcs;
  };
typedef struct PS_Decoder_Zone_
  {
    FT_Byte* base;
    FT_Byte* limit;
    FT_Byte* cursor;
  } PS_Decoder_Zone;
typedef FT_Error
  (*CFF_Decoder_Get_Glyph_Callback)( TT_Face face,
                                     FT_UInt glyph_index,
                                     FT_Byte** pointer,
                                     FT_ULong* length );
typedef void
  (*CFF_Decoder_Free_Glyph_Callback)( TT_Face face,
                                      FT_Byte** pointer,
                                      FT_ULong length );
typedef struct PS_Decoder_
  {
    PS_Builder builder;
    FT_Fixed stack[48 + 1];
    FT_Fixed* top;
    PS_Decoder_Zone zones[16 + 1];
    PS_Decoder_Zone* zone;
    FT_Int flex_state;
    FT_Int num_flex_vectors;
    FT_Vector flex_vectors[7];
    CFF_Font cff;
    CFF_SubFont current_subfont;
    FT_Generic* cf2_instance;
    FT_Pos* glyph_width;
    FT_Bool width_only;
    FT_Int num_hints;
    FT_UInt num_locals;
    FT_UInt num_globals;
    FT_Int locals_bias;
    FT_Int globals_bias;
    FT_Byte** locals;
    FT_Byte** globals;
    FT_Byte** glyph_names;
    FT_UInt num_glyphs;
    FT_Render_Mode hint_mode;
    FT_Bool seac;
    CFF_Decoder_Get_Glyph_Callback get_glyph_callback;
    CFF_Decoder_Free_Glyph_Callback free_glyph_callback;
    FT_Service_PsCMaps psnames;
    FT_Int lenIV;
    FT_UInt* locals_len;
    FT_Hash locals_hash;
    FT_Matrix font_matrix;
    FT_Vector font_offset;
    PS_Blend blend;
    FT_Long* buildchar;
    FT_UInt len_buildchar;
  } PS_Decoder;
typedef FT_Int32 CF2_F16Dot16;
typedef struct CF2_ArrStackRec_
  {
    FT_Memory memory;
    FT_Error* error;
    size_t sizeItem;
    size_t allocated;
    size_t chunk;
    size_t count;
    size_t totalSize;
    void* ptr;
  } CF2_ArrStackRec, *CF2_ArrStack;
typedef FT_Fast CF2_RenderingFlags;
typedef struct CF2_Matrix_
  {
    CF2_F16Dot16 a;
    CF2_F16Dot16 b;
    CF2_F16Dot16 c;
    CF2_F16Dot16 d;
    CF2_F16Dot16 tx;
    CF2_F16Dot16 ty;
  } CF2_Matrix;
typedef struct CF2_FontRec_ CF2_FontRec, *CF2_Font;
typedef struct CF2_HintRec_ CF2_HintRec, *CF2_Hint;
typedef struct CF2_CallbackParamsRec_
  {
    FT_Vector pt0;
    FT_Vector pt1;
    FT_Vector pt2;
    FT_Vector pt3;
    FT_Fast op;
  } CF2_CallbackParamsRec, *CF2_CallbackParams;
typedef struct CF2_OutlineCallbacksRec_ CF2_OutlineCallbacksRec,
                                           *CF2_OutlineCallbacks;
typedef void
  (*CF2_Callback_Type)( CF2_OutlineCallbacks callbacks,
                        const CF2_CallbackParams params );
struct CF2_OutlineCallbacksRec_
  {
    CF2_Callback_Type moveTo;
    CF2_Callback_Type lineTo;
    CF2_Callback_Type quadTo;
    CF2_Callback_Type cubeTo;
    FT_Fast windingMomentum;
    FT_Memory memory;
    FT_Error* error;
  };
typedef struct CF2_OutlineRec_
  {
    CF2_OutlineCallbacksRec root;
    PS_Decoder* decoder;
  } CF2_OutlineRec, *CF2_Outline;
typedef FT_UShort
  (*FT_Get_Standard_Encoding_Func)( FT_UInt charcode );
typedef FT_Error
  (*FT_Load_Private_Dict_Func)( CFF_Font font,
                                CFF_SubFont subfont,
                                FT_UInt lenNDV,
                                FT_Fixed* NDV );
typedef FT_Byte
  (*FT_FD_Select_Get_Func)( CFF_FDSelect fdselect,
                            FT_UInt glyph_index );
typedef FT_Bool
  (*FT_Blend_Check_Vector_Func)( CFF_Blend blend,
                                 FT_UInt vsindex,
                                 FT_UInt lenNDV,
                                 FT_Fixed* NDV );
typedef FT_Error
  (*FT_Blend_Build_Vector_Func)( CFF_Blend blend,
                                 FT_UInt vsindex,
                                 FT_UInt lenNDV,
                                 FT_Fixed* NDV );
typedef struct FT_Service_CFFLoadRec_ const * FT_Service_CFFLoad ;
struct FT_Service_CFFLoadRec_
  {
    FT_Get_Standard_Encoding_Func get_standard_encoding;
    FT_Load_Private_Dict_Func load_private_dict;
    FT_FD_Select_Get_Func fd_select_get;
    FT_Blend_Check_Vector_Func blend_check_vector;
    FT_Blend_Build_Vector_Func blend_build_vector;
  };
size_t cf2_arrstack_size( const CF2_ArrStack arrstack );   // 0x00000001432415D0
// iblis: differs this is the library's own prototype
void* cf2_arrstack_getPointer( const CF2_ArrStack arrstack, size_t idx );   // 0x0000000143241610
// iblis: differs this is the library's own prototype
enum
  {
    CF2_GhostBottom = 0x1,
    CF2_GhostTop = 0x2,
    CF2_PairBottom = 0x4,
    CF2_PairTop = 0x8,
    CF2_Locked = 0x10,
    CF2_Synthetic = 0x20
  };
struct CF2_HintRec_
  {
    FT_UFast flags;
    size_t index;
    CF2_F16Dot16 csCoord;
    CF2_F16Dot16 dsCoord;
    CF2_F16Dot16 scale;
  };
typedef struct CF2_BlueRec_
  {
    CF2_F16Dot16 csBottomEdge;
    CF2_F16Dot16 csTopEdge;
    CF2_F16Dot16 csFlatEdge;
    CF2_F16Dot16 dsFlatEdge;
    FT_Bool bottomZone;
  } CF2_BlueRec;
enum
  {
    CF2_MAX_BLUES = 7,
    CF2_MAX_OTHERBLUES = 5
  };
typedef struct CF2_BluesRec_
  {
    CF2_F16Dot16 scale;
    FT_UFast count;
    FT_Bool suppressOvershoot;
    FT_Bool doEmBoxHints;
    CF2_F16Dot16 blueScale;
    CF2_F16Dot16 blueShift;
    CF2_F16Dot16 blueFuzz;
    CF2_F16Dot16 boost;
    CF2_HintRec emBoxTopEdge;
    CF2_HintRec emBoxBottomEdge;
    CF2_BlueRec zone[CF2_MAX_BLUES + CF2_MAX_OTHERBLUES];
  } CF2_BluesRec, *CF2_Blues;
enum
  {
    CF2_MAX_HINTS = 96
  };
typedef struct CF2_HintMaskRec_
  {
    FT_Error* error;
    FT_Bool isValid;
    FT_Bool isNew;
    size_t bitCount;
    size_t byteCount;
    FT_Byte mask[( CF2_MAX_HINTS + 7 ) / 8];
  } CF2_HintMaskRec, *CF2_HintMask;
typedef struct CF2_StemHintRec_
  {
    FT_Bool used;
    CF2_F16Dot16 min;
    CF2_F16Dot16 max;
    CF2_F16Dot16 minDS;
    CF2_F16Dot16 maxDS;
  } CF2_StemHintRec, *CF2_StemHint;
enum
  {
    CF2_MAX_HINT_EDGES = CF2_MAX_HINTS * 2
  };
typedef struct CF2_HintMapRec_
  {
    CF2_Font font;
    struct CF2_HintMapRec_* initialHintMap;
    CF2_ArrStack hintMoves;
    FT_Bool isValid;
    FT_Bool hinted;
    CF2_F16Dot16 scale;
    FT_UFast count;
    FT_UFast lastIndex;
    CF2_HintRec edge[CF2_MAX_HINT_EDGES];
  } CF2_HintMapRec, *CF2_HintMap;
struct CF2_FontRec_
  {
    FT_Memory memory;
    FT_Error error;
    FT_Bool isT1;
    FT_Bool isCFF2;
    CF2_RenderingFlags renderingFlags;
    CF2_Matrix currentTransform;
    CF2_Matrix innerTransform;
    CF2_Matrix outerTransform;
    CF2_F16Dot16 ppem;
    CFF_BlendRec blend;
    FT_UFast vsindex;
    FT_UFast lenNDV;
    FT_Fixed* NDV;
    FT_Fast unitsPerEm;
    CF2_F16Dot16 syntheticEmboldeningAmountX;
    CF2_F16Dot16 syntheticEmboldeningAmountY;
    CF2_OutlineRec outline;
    PS_Decoder* decoder;
    CFF_SubFont lastSubfont;
    FT_Bool hinted;
    FT_Bool darkened;
    FT_Bool stemDarkened;
    FT_Int darkenParams[8];
    CF2_F16Dot16 stdVW;
    CF2_F16Dot16 stdHW;
    CF2_F16Dot16 darkenX;
    CF2_F16Dot16 darkenY;
    FT_Bool reverseWinding;
    CF2_BluesRec blues;
    FT_Service_CFFLoad cffload;
  };
FT_Bool cf2_blues_capture( const CF2_Blues blues, CF2_Hint bottomHintEdge, CF2_Hint topHintEdge );   // 0x00000001432447E0
void cf2_hint_init( CF2_Hint hint, const CF2_ArrStack stemHintArray, size_t indexStemHint, const CF2_Font font, CF2_F16Dot16 hintOrigin, CF2_F16Dot16 scale, FT_Bool bottom );   // 0x000000014324B2F0
// iblis: differs this is the library's own prototype
void cf2_hint_initZero( CF2_Hint hint );   // 0x000000014324B530
// iblis: differs this is the library's own prototype
FT_Bool cf2_hint_isTop( const CF2_Hint hint );   // 0x0000000143244BB0
// iblis: differs this is the library's own prototype
FT_Bool cf2_hint_isLocked( const CF2_Hint hint );   // 0x000000014324B5C0
// iblis: differs this is the library's own prototype
FT_Bool cf2_hint_isSynthetic( const CF2_Hint hint );   // 0x000000014324B5F0
// iblis: differs this is the library's own prototype
FT_Bool cf2_hintmap_isValid( const CF2_HintMap hintmap );   // 0x000000014324B620
// iblis: differs this is the library's own prototype
void cf2_hintmap_dump( CF2_HintMap hintmap );   // 0x000000014324B640
void cf2_hintmap_adjustHints( CF2_HintMap hintmap );   // 0x000000014324B7D0
void cf2_hintmap_insertHint( CF2_HintMap hintmap, CF2_Hint bottomHintEdge, CF2_Hint topHintEdge );   // 0x000000014324BEE0
// iblis: differs this is the library's own prototype
void cf2_hintmask_init( CF2_HintMask hintmask, FT_Error* error );   // 0x0000000143246030
// iblis: differs this is the library's own prototype
FT_Bool cf2_hintmask_isValid( const CF2_HintMask hintmask );   // 0x0000000143246070
void cf2_hintmask_setNew( CF2_HintMask hintmask, FT_Bool val );   // 0x00000001432460B0
// iblis: differs this is the library's own prototype
FT_Byte* cf2_hintmask_getMaskPtr( CF2_HintMask hintmask );   // 0x00000001432460D0
void cf2_hintmask_setAll( CF2_HintMask hintmask, size_t bitCount );   // 0x00000001432460F0

// 0x0000000143244CB0
void cf2_hintmap_build( CF2_HintMap hintmap, CF2_ArrStack hStemHintArray, CF2_ArrStack vStemHintArray, CF2_HintMask hintMask, CF2_F16Dot16 hintOrigin, FT_Bool initialMap ) {
    FT_Byte* maskPtr;
    CF2_Font font = hintmap->font;
    CF2_HintMaskRec tempHintMask;
    size_t bitCount, i;
    FT_Byte maskByte;
    if ( !initialMap && !cf2_hintmap_isValid( hintmap->initialHintMap ) )
    {
      cf2_hintmask_init( &tempHintMask, hintMask->error );
      cf2_hintmap_build( hintmap->initialHintMap,
                         hStemHintArray,
                         vStemHintArray,
                         &tempHintMask,
                         hintOrigin,
                         1 );
    }
    if ( !cf2_hintmask_isValid( hintMask ) )
    {
      cf2_hintmask_setAll( hintMask,
                           cf2_arrstack_size( hStemHintArray ) +
                             cf2_arrstack_size( vStemHintArray ) );
      if ( !cf2_hintmask_isValid( hintMask ) )
      {
        if ( font->isT1 )
        {
          *hintMask->error = FT_Err_Ok;
          hintmap->hinted = 0;
        }
        return;
      }
    }
    hintmap->count = 0;
    hintmap->lastIndex = 0;
    tempHintMask = *hintMask;
    maskPtr = cf2_hintmask_getMaskPtr( &tempHintMask );
    bitCount = cf2_arrstack_size( hStemHintArray );
    if ( bitCount > hintMask->bitCount )
      return;
    if ( font->blues.doEmBoxHints )
    {
      CF2_HintRec dummy;
      cf2_hint_initZero( &dummy );
      cf2_hintmap_insertHint( hintmap,
                              &font->blues.emBoxBottomEdge,
                              &dummy );
      cf2_hintmap_insertHint( hintmap,
                              &dummy,
                              &font->blues.emBoxTopEdge );
    }
    for ( i = 0, maskByte = 0x80; i < bitCount; i++ )
    {
      if ( maskByte & *maskPtr )
      {
        CF2_HintRec bottomHintEdge, topHintEdge;
        cf2_hint_init( &bottomHintEdge,
                       hStemHintArray,
                       i,
                       font,
                       hintOrigin,
                       hintmap->scale,
                       1 );
        cf2_hint_init( &topHintEdge,
                       hStemHintArray,
                       i,
                       font,
                       hintOrigin,
                       hintmap->scale,
                       0 );
        if ( cf2_hint_isLocked( &bottomHintEdge ) ||
             cf2_hint_isLocked( &topHintEdge ) ||
             cf2_blues_capture( &font->blues,
                                &bottomHintEdge,
                                &topHintEdge ) )
        {
          cf2_hintmap_insertHint( hintmap, &bottomHintEdge, &topHintEdge );
          *maskPtr &= ~maskByte;
        }
      }
      if ( ( i & 7 ) == 7 )
      {
        maskPtr++;
        maskByte = 0x80;
      }
      else
        maskByte >>= 1;
    }
    if ( initialMap )
    {
      if ( hintmap->count == 0 ||
           hintmap->edge[0].csCoord > 0 ||
           hintmap->edge[hintmap->count - 1].csCoord < 0 )
      {
        CF2_HintRec edge, invalid;
        cf2_hint_initZero( &edge );
        edge.flags = CF2_GhostBottom |
                     CF2_Locked |
                     CF2_Synthetic;
        edge.scale = hintmap->scale;
        cf2_hint_initZero( &invalid );
        cf2_hintmap_insertHint( hintmap, &edge, &invalid );
      }
    }
    else
    {
      maskPtr = cf2_hintmask_getMaskPtr( &tempHintMask );
      for ( i = 0, maskByte = 0x80; i < bitCount; i++ )
      {
        if ( maskByte & *maskPtr )
        {
          CF2_HintRec bottomHintEdge, topHintEdge;
          cf2_hint_init( &bottomHintEdge,
                         hStemHintArray,
                         i,
                         font,
                         hintOrigin,
                         hintmap->scale,
                         1 );
          cf2_hint_init( &topHintEdge,
                         hStemHintArray,
                         i,
                         font,
                         hintOrigin,
                         hintmap->scale,
                         0 );
          cf2_hintmap_insertHint( hintmap, &bottomHintEdge, &topHintEdge );
        }
        if ( ( i & 7 ) == 7 )
        {
          maskPtr++;
          maskByte = 0x80;
        }
        else
          maskByte >>= 1;
      }
    }
    do { } while ( 0 );
    cf2_hintmap_dump( hintmap );
    cf2_hintmap_adjustHints( hintmap );
    do { } while ( 0 );
    cf2_hintmap_dump( hintmap );
    if ( !initialMap )
    {
      for ( i = 0; i < hintmap->count; i++ )
      {
        if ( !cf2_hint_isSynthetic( &hintmap->edge[i] ) )
        {
          CF2_StemHint stemhint = (CF2_StemHint)
                          cf2_arrstack_getPointer( hStemHintArray,
                                                   hintmap->edge[i].index );
          if ( cf2_hint_isTop( &hintmap->edge[i] ) )
            stemhint->maxDS = hintmap->edge[i].dsCoord;
          else
            stemhint->minDS = hintmap->edge[i].dsCoord;
          stemhint->used = 1;
        }
      }
    }
    hintmap->isValid = 1;
    cf2_hintmask_setNew( hintMask, 0 );
  }
