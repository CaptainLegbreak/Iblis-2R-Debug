// Source/D2Common/Drlg/Preset.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 80 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <cstring>
#include <intrin.h>
#include <new>
#include "D2HaltAssert.h"
#include "D2Assert.h"
#include "D2Common/DrlgPrivate.h"

#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define LEVEL_VIS_MAX 8
#define MAX_POINT_LIST 256
#define FALSE 0
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Array_140B491D0;
struct BinField;
struct Buffer;
struct D2AssertSite;
struct D2DataTablesStrc;
struct D2DataTablesStrc_in3F690;
struct D2DataTablesStrc_in3F760;
struct D2ItemStrc;
struct D2ItemStrc_in46F30;
struct D2ObjectsTxt;
struct D2PresetFileStrc;
struct D2PresetFileStrc_in41770;
struct D2PresetFileStrc_in42600;
struct D2PresetRegionStrc;
struct D2PresetRegionStrc_in416E0;
struct D2PresetRegionStrc_in41770;
struct D2PresetRegionStrc_in41820;
struct D2PresetRegionStrc_in41A60;
struct D2PresetRegionStrc_in41C70;
struct D2PresetRegionStrc_in42410;
struct D2PresetRegionStrc_in42600;
struct D2PresetUnitStrc;
struct D2PresetUnitStrc_in3FCE0;
struct D2PresetUnitStrc_in416E0;
struct D2PresetUnitStrc_in41C70;
struct Element_140B491D0;
struct Element_140B492A0;
struct Group_140B41FD0_3;
struct IAllocator;
struct IAllocator_415AEB00;
struct IAllocator_415AEB00_in3F930;
struct IAllocator_in46F30;
struct Interface_140B3EEC0;
struct Interface_140B3EEC0_1;
struct Interface_140B3FCE0;
struct Interface_140B3FCE0_1;
struct Interface_140B40F20;
struct Interface_140B40F20_1;
struct Interface_140B40F20_2;
struct Interface_140B40F20_3;
struct Interface_140B40F20_4;
struct Interface_140B40F20_5;
struct Interface_140B40F20_6;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_140384120;
struct Object_140384120_1;
struct Object_1405338E0;
struct Object_140549BF0;
struct Object_14054AFB0;
struct Object_14095E090_1;
struct Object_1409C3C80;
struct Object_140A2A9E0_1;
struct Object_140A2B880;
struct Object_140A8D6D0_1;
struct Object_140B3B9F0;
struct Object_140B3B9F0_1;
struct Object_140B3BC30;
struct Object_140B3BEA0;
struct Object_140B3BEA0_1;
struct Object_140B3BEA0_2;
struct Object_140B3BEA0_3;
struct Object_140B3C040;
struct Object_140B3C0C0;
struct Object_140B3C0C0_10;
struct Object_140B3C0C0_11;
struct Object_140B3C0C0_13;
struct Object_140B3C0C0_14;
struct Object_140B3C0C0_15;
struct Object_140B3C0C0_16;
struct Object_140B3C0C0_17;
struct Object_140B3C0C0_18;
struct Object_140B3C0C0_1;
struct Object_140B3C0C0_2;
struct Object_140B3C0C0_3;
struct Object_140B3C0C0_4;
struct Object_140B3C0C0_5;
struct Object_140B3C0C0_6;
struct Object_140B3C0C0_7;
struct Object_140B3C0C0_8;
struct Object_140B3C0C0_9;
struct Object_140B3C760_1;
struct Object_140B3C870_1;
struct Object_140B3C930_1;
struct Object_140B3C930_2;
struct Object_140B3C930_3;
struct Object_140B3C930_4;
struct Object_140B3C930_5;
struct Object_140B3CC70;
struct Object_140B3CC70_10;
struct Object_140B3CC70_11;
struct Object_140B3CC70_12;
struct Object_140B3CC70_1;
struct Object_140B3CC70_2;
struct Object_140B3CC70_3;
struct Object_140B3CC70_4;
struct Object_140B3CC70_5;
struct Object_140B3CC70_6;
struct Object_140B3CC70_7;
struct Object_140B3CC70_8;
struct Object_140B3CC70_9;
struct Object_140B3D6A0;
struct Object_140B3D6A0_1;
struct Object_140B3D720_1;
struct Object_140B3D720_2;
struct Object_140B3D720_3;
struct Object_140B3DA00;
struct Object_140B3DA00_1;
struct Object_140B3DA00_2;
struct Object_140B3DA00_3;
struct Object_140B3DA00_4;
struct Object_140B3DA00_5;
struct Object_140B3DA00_6;
struct Object_140B3DA00_7;
struct Object_140B3DE80_1;
struct Object_140B3DE80_2;
struct Object_140B3DE80_3;
struct Object_140B3DE80_4;
struct Object_140B3DE80_5;
struct Object_140B3E1D0;
struct Object_140B3E1D0_1;
struct Object_140B3E390;
struct Object_140B3E410;
struct Object_140B3E480;
struct Object_140B3E520;
struct Object_140B3E5C0;
struct Object_140B3E690_1;
struct Object_140B3E690_2;
struct Object_140B3E690_3;
struct Object_140B3E690_4;
struct Object_140B3E780_1;
struct Object_140B3E780_2;
struct Object_140B3E890;
struct Object_140B3E890_1;
struct Object_140B3E890_2;
struct Object_140B3E9D0_1;
struct Object_140B3E9D0_2;
struct Object_140B3E9D0_4;
struct Object_140B3E9D0_5;
struct Object_140B3EE20;
struct Object_140B3EE20_1;
struct Object_140B3EEC0;
struct Object_140B3EEC0_1;
struct Object_140B3F080;
struct Object_140B3F080_1;
struct Object_140B3F080_2;
struct Object_140B3F1B0;
struct Object_140B3F1B0_1;
struct Object_140B3F1B0_2;
struct Object_140B3F1B0_3;
struct Object_140B3F1B0_4;
struct Object_140B3F1B0_5;
struct Object_140B3F1B0_6;
struct Object_140B3F3D0_1;
struct Object_140B3F3D0_2;
struct Object_140B3F3D0_3;
struct Object_140B3F3D0_4;
struct Object_140B3F7A0;
struct Object_140B3F820;
struct Object_140B3F930;
struct Object_140B3F9D0;
struct Object_140B3F9D0_1;
struct Object_140B3F9D0_2;
struct Object_140B3F9D0_3;
struct Object_140B3F9D0_4;
struct Object_140B3F9D0_5;
struct Object_140B3F9D0_6;
struct Object_140B3F9D0_7;
struct Object_140B3FCE0;
struct Object_140B3FCE0_11;
struct Object_140B3FCE0_12;
struct Object_140B3FCE0_13;
struct Object_140B3FCE0_14;
struct Object_140B3FCE0_1;
struct Object_140B3FCE0_2;
struct Object_140B3FCE0_3;
struct Object_140B3FCE0_4;
struct Object_140B3FCE0_5;
struct Object_140B3FCE0_6;
struct Object_140B3FCE0_7;
struct Object_140B3FCE0_8;
struct Object_140B3FCE0_9;
struct Object_140B40F20;
struct Object_140B40F20_1;
struct Object_140B40F20_2;
struct Object_140B40F20_3;
struct Object_140B40F20_4;
struct Object_140B40F20_5;
struct Object_140B40F20_6;
struct Object_140B40F20_7;
struct Object_140B412B0;
struct Object_140B412B0_1;
struct Object_140B412B0_2;
struct Object_140B412B0_3;
struct Object_140B41770;
struct Object_140B41820_1;
struct Object_140B41A60;
struct Object_140B41A60_1;
struct Object_140B41A60_2;
struct Object_140B41C70;
struct Object_140B41D30;
struct Object_140B41D30_2;
struct Object_140B41D30_3;
struct Object_140B41D30_4;
struct Object_140B41D30_5;
struct Object_140B41D30_6;
struct Object_140B41E70_1;
struct Object_140B41E70_2;
struct Object_140B41E70_3;
struct Object_140B41E70_4;
struct Object_140B41FD0_1;
struct Object_140B41FD0_2;
struct Object_140B41FD0_3;
struct Object_140B41FD0_4;
struct Object_140B41FD0_5;
struct Object_140B42220_1;
struct Object_140B42220_2;
struct Object_140B42410_1;
struct Object_140B42600_10;
struct Object_140B42600_11;
struct Object_140B42600_12;
struct Object_140B42600_13;
struct Object_140B42600_1;
struct Object_140B42600_3;
struct Object_140B42600_5;
struct Object_140B42600_6;
struct Object_140B42600_7;
struct Object_140B42600_9;
struct Object_140B432A0;
struct Object_140B432A0_1;
struct Object_140B432A0_2;
struct Object_140B432A0_3;
struct Object_140B432A0_4;
struct Object_140B46CB0;
struct Object_140B46D40;
struct Object_140B46DD0;
struct Object_140B46DD0_1;
struct Object_140B46EE0;
struct Object_140B46EE0_1;
struct Object_140B47240;
struct Object_140B47900;
struct Object_140B47900_1;
struct Object_140B48790;
struct Object_140B488F0;
struct Object_140B48DD0;
struct Object_140B48E00;
struct Object_140B48F00;
struct Object_140B49230;
struct Object_140B4A0A0;
struct Object_140B4B440;
struct Object_140B4B750;
struct Object_140B4C0E0;
struct Object_140B4C4C0;
struct Object_140B4C4C0_1;
struct Object_140B4CBB0_1;
struct Object_140B807F0;
struct Object_140B81D10;
struct Object_140B830A0;
struct Object_140B83330;
struct Object_140B83330_1;
struct Object_140B83740;
struct Object_141321170_1404270D0;
struct Object_14379ECC0;
struct Streamer;
struct Temp;
struct TempA;
struct Vector_140B492A0;
struct VerifySite;
struct sub_000000014033A950_Object;


typedef void (*Fn_140B3F080)(void*, void*);
typedef void* (*Fn_140B3F930)(void*, void*, int);
struct Array_140B491D0
{
    Element_140B491D0& operator[](unsigned long long);   // 0x0000000140B491D0
    void* _unk0x00[1];
};
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct D2DataTablesStrc
{
    char _unk0x00[0x288];
    unsigned char n288;                 // 0x288
    char _unk0x289[0x17E7];
    unsigned char n1A70;                // 0x1A70
};
struct D2DataTablesStrc_in3F690
{
    char _unk0x00[0x1A70];
    unsigned char n1A70;                    // 0x1A70
};
struct D2DataTablesStrc_in3F760
{
    char _unk0x00[0x1A70];
    unsigned char n1A70;                    // 0x1A70
};
struct D2ItemStrc
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct D2ItemStrc_in46F30
{
    int an00[3];                            // 0x00
};
struct D2ObjectsTxt
{
    char _unk0x00[0x127];
    unsigned char nOperateFlags;        // 0x127
};
struct D2PresetFileStrc
{
    char ab00[0x98];                        // 0x00
    D2PresetUnitStrc* ptUnits;              // 0x98
};
struct D2PresetFileStrc_in41770
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct D2PresetFileStrc_in42600
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    long long a28[4];                   // 0x28
    long long a48[10];                  // 0x48
    void* ptUnits;                      // 0x98
};
struct D2PresetRegionStrc
{
    char ab00[0x10];                        // 0x00
    D2PresetFileStrc* ptFile;               // 0x10
    int nX;                                 // 0x18
    int nY;                                 // 0x1C
    char ab20[0x38];                        // 0x20
    D2PresetUnitStrc* ptUnits;              // 0x58
};
struct D2PresetRegionStrc_in416E0
{
    char _unk0x00[0x58];
    D2PresetUnitStrc_in416E0* ptUnits;          // 0x58
};
struct D2PresetRegionStrc_in41770
{
    char _unk0x00[0x10];
    D2PresetFileStrc_in41770* ptFile;           // 0x10
};
struct D2PresetRegionStrc_in41820
{
    char _unk0x00[0x18];
    int nX;                             // 0x18
    int nY;                             // 0x1C
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct D2PresetRegionStrc_in41A60
{
    char _unk0x00[0x8];
    int* p08;                               // 0x08
    Object_140B41A60_2* ptFile;         // 0x10
    int nX;                             // 0x18
    int nY;                             // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct D2PresetRegionStrc_in41C70
{
    char _unk0x00[0x18];
    int nX;                             // 0x18
    int nY;                             // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x30];
    D2PresetUnitStrc_in41C70* ptUnits;          // 0x58
};
struct D2PresetRegionStrc_in42410
{
    char _unk0x00[0x18];
    int nX;                             // 0x18
    int nY;                             // 0x1C
    char _unk0x20[0x44];
    int n64;                                // 0x64
    int* p68;                               // 0x68
    char _unk0x70[0x10];
    Object_140B42410_1* p80;                // 0x80
};
struct D2PresetRegionStrc_in42600
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_140B42600_1* p08;            // 0x08
    D2PresetFileStrc_in42600* ptFile;           // 0x10
    int nX;                             // 0x18
    int nY;                             // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x40];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
};
struct D2PresetUnitStrc
{
    int n00;                                // 0x00
    int nIndex;                             // 0x04
    char ab08[0x8];                         // 0x08
    D2PresetUnitStrc* ptNext;               // 0x10
    char ab18[0x8];                         // 0x18
    int nUnitType;                          // 0x20
};
struct D2PresetUnitStrc_in3FCE0
{
    char _unk0x00[0x10];
    void* ptNext;                       // 0x10
    char _unk0x18[0x10];
    int n28;                            // 0x28
};
struct D2PresetUnitStrc_in416E0
{
    char _unk0x00[0x10];
    D2PresetUnitStrc_in416E0* ptNext;           // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
};
struct D2PresetUnitStrc_in41C70
{
    char _unk0x00[0x10];
    D2PresetUnitStrc_in41C70* ptNext;           // 0x10
};
struct Object_140B41FD0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Group_140B41FD0_3
{
    Object_140B41FD0_2 tLocal3;
    int nLocal4;
    int nLocal5;
};
struct IAllocator
{
    void* sub_0000000140B46DD0(unsigned long long nCount);   // 0x0000000140B46DD0
};
struct IAllocator_415AEB00
{
    Object_140B3F080_2* pVtbl;              // 0x00
};
struct IAllocator_415AEB00_in3F930
{
    Object_140B3F930* pVtbl;                // 0x00
};
struct IAllocator_in46F30
{
    void* sub_0000000140B46EE0(unsigned long long nCount);   // 0x0000000140B46EE0
};
struct Interface_140B3EEC0
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_140B3EEC0_1
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_140B3FCE0
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_140B3FCE0_1
{
    virtual void vf0();
    virtual void* vf1(TempA, int);
};
struct Interface_140B40F20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_140B40F20_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_140B40F20_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_140B40F20_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_140B40F20_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_140B40F20_5
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_140B40F20_6
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Object_1409C3C80
{
    char _unk0x00[0x28];
};
struct Object_140B3B9F0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140B3B9F0_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};
struct Object_140B3BC30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140B3BEA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_140B3B9F0* p18;                  // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140B3BEA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    Object_140B3BEA0_2* p18;                // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140B3BEA0_2
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    Object_140B3BEA0_3* p08;                // 0x08
};
struct Object_140B3BEA0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140B3C040
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};
struct Object_140B3C0C0
{
    char _unk0x00[0x1F4];
    unsigned char n1F4;                 // 0x1F4
};
struct Object_140B3C0C0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x37];
    Object_140B3C0C0_2* p48;            // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_140B3C0C0_10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B3C0C0_11
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
    void* p68;                          // 0x68
    int* p70;           // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    char _unk0x88[0x8];
    void* p90;                          // 0x90
};
struct Object_140B3C0C0_13
{
    long long _unk0x00[2];
};
struct Object_140B3C0C0_14
{
    int n00;                            // 0x00
    long long n08;                         // 0x08
    bool b10;                           // 0x10
    long long n18;                         // 0x18
};
struct Object_140B3C0C0_15
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B3C0C0_16
{
    char _unk0x00[0x48];
    Object_140B3C0C0_17* p48;           // 0x48
    char _unk0x50[0x2C];
    int n7C;                            // 0x7C
};
struct Object_140B3C0C0_17
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B3C0C0_18
{
    char _unk0x00[0x64];
    int n64;                            // 0x64
    void* p68;                          // 0x68
    char _unk0x70[0x8];
    void* p78;                          // 0x78
};
struct Object_140B3C0C0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B3C0C0_3
{
    char _unk0x00[0x8];
    Object_140B3C0C0_6* p08;            // 0x08
    char _unk0x10[0x54];
    int n64;                            // 0x64
    void* p68;                          // 0x68
    char _unk0x70[0x10];
    void* p80;                          // 0x80
};
struct Object_140B3C0C0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B3C0C0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B3C0C0_6
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
};
struct Object_140B3C0C0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B3C0C0_8
{
    char _unk0x00[0x48];
    Object_140B3C0C0_10* p48;           // 0x48
    char _unk0x50[0x10];
    void* p60;                          // 0x60
    char _unk0x68[0x14];
    int n7C;                            // 0x7C
};
struct Object_140B3C0C0_9
{
    Object_140B3C0C0_8* p00;            // 0x00
};
struct Object_140B3C760_1
{
    char _unk0x00[0x1D8];
    void* p1D8;                             // 0x1D8
    int n1E0;                               // 0x1E0
};
struct Object_140B3C870_1
{
    char _unk0x00[0x1D8];
    void* p1D8;                             // 0x1D8
};
struct Object_140B81D10
{
    char _unk0x00[0x28];
};
struct Object_140B3C930_5
{
    char _unk0x00[0x28];
};
struct Object_140B3C930_1
{
    char _unk0x00[0x8];
    Object_140B3C930_2* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140B81D10 at18[1];               // 0x18
    char _unk0x40[0x78];
    Object_140B3C930_5 atB8[1];             // 0xB8
    char _unk0xE0[0x78];
    Object_140B81D10 at158[1];              // 0x158
    char _unk0x180[0x28];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_140B3C930_2
{
    char _unk0x00[0x10];
    Object_140B3C930_3* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140B3C930_3
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* ap28[1];                          // 0x28
    char _unk0x30[0x18];
    void* ap48[1];                          // 0x48
    char _unk0x50[0x18];
    void* ap68[1];                          // 0x68
    char _unk0x70[0x8];
    void* p78;                              // 0x78
};
struct Object_140B3C930_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B3CC70_9
{
    char _unk0x00[0x28];
};
struct Object_140B3CC70_10
{
    char _unk0x00[0x28];
};
struct Object_140B3CC70_8
{
    char _unk0x00[0x28];
};
struct Object_140B3CC70
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B3CC70_1* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140B3CC70_9 at18[1];             // 0x18
    char _unk0x40[0x78];
    Object_140B3CC70_10 atB8[1];            // 0xB8
    char _unk0xE0[0x78];
    Object_140B3CC70_8 at158[1];            // 0x158
    char _unk0x180[0x28];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_140B3CC70_1
{
    char _unk0x00[0x8];
    Object_140B3CC70_2* p08;                // 0x08
    Object_140B3CC70_7* p10;                // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140B3CC70_11
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};
struct Object_140B3CC70_12
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
};
struct Object_140B3CC70_2
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140B3CC70_3
{
    char _unk0x00[0x2000];
};
struct Object_140B3CC70_4
{
    char _unk0x00[0x400];
};
struct Object_140B3CC70_5
{
    char _unk0x00[0x2000];
};
struct Object_140B3CC70_6
{
    char _unk0x00[0x400];
};
struct Object_140B3CC70_7
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140B3D6A0
{
    char _unk0x00[0x1D0];
    void* p1D0;                             // 0x1D0
};
struct Object_140B3D6A0_1
{
    char _unk0x00[0x48];
    Object_140B3D6A0* p48;                  // 0x48
};
struct Object_140B3D720_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    Object_140B3D720_2* p08;                // 0x08
    char _unk0x10[0x8];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    char _unk0x28[0x38];
    int n60;                                // 0x60
    char _unk0x64[0x24];
    Object_140B3D720_1* p88;                // 0x88
    void* p90;                              // 0x90
};
struct Object_140B3D720_2
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    int n28;                                // 0x28
    char _unk0x2C[0x10];
    int n3C;                                // 0x3C
};
struct Object_140B3D720_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B3DA00
{
    char _unk0x00[0x8];
    Object_140B3DA00_2* p08;            // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    int n20;                            // 0x20
    int n24;                            // 0x24
    void* p28;                          // 0x28
    unsigned char n30;                  // 0x30
};
struct Object_140B3DA00_1
{
    long long _unk0x00[6];
};
struct Object_140B3DA00_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x194];
    int n1A8;                           // 0x1A8
};
struct Object_140B3DA00_3
{
    long long _unk0x00[1024];
};
struct Object_140B3DA00_4
{
    long long _unk0x00[128];
};
struct Object_140B3DA00_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B3DA00_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B3DA00_7
{
    int n00;                            // 0x00
};
struct Object_140B3DE80_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B3DE80_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_140B3DE80_3* p08;            // 0x08
    Object_140B3DE80_5* p10;            // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x38];
    int n60;                            // 0x60
};
struct Object_140B3DE80_4
{
    int _unk0x00[15];
};
struct Object_140B3DE80_3
{
    char _unk0x00[0x40];
    Object_140B3DE80_4 a40[1];
};
struct Object_140B3DE80_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_140B3E1D0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    Object_140B3E1D0_1* p58;                // 0x58
    char _unk0x60[0x8];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    Object_140B3E1D0* p88;                  // 0x88
};
struct Object_140B3E1D0_1
{
    char _unk0x00[0x10];
    Object_140B3E1D0_1* p10;                // 0x10
};
struct Object_140B3E390
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140B3E410
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140B3E480
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_140B3E520
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_140B3E5C0
{
    char _unk0x00[0x48];
    int* p48;                               // 0x48
    char _unk0x50[0x2C];
    int n7C;                                // 0x7C
};
struct Object_140B3E690_1
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_140B3E690_3* p08;            // 0x08
};
struct Object_140B3E690_2
{
    char _unk0x00[0x8];
    Object_140B3E690_1* p08;            // 0x08
};
struct Object_140B3E690_4
{
    int _unk0x00[15];
};
struct Object_140B3E690_3
{
    char _unk0x00[0x40];
    Object_140B3E690_4 a40[1];
};
struct Object_140B3E780_1
{
    char _unk0x00[0x8];
    Object_140B3E780_2* p08;                // 0x08
};
struct Object_140B3E780_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B3E890
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_140B3E890_1* p18;                // 0x18
    char _unk0x20[0x1A8];
    void* p1C8;                             // 0x1C8
    char _unk0x1D0[0x14];
    unsigned char n1E4;                     // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                               // 0x1F8
};
struct Object_140B3E890_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140B3E890_2
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_140B3E9D0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};
struct Object_140B3E9D0_2
{
    int n00;                            // 0x00
};
struct Object_140B3E9D0_4
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
};
struct Object_140B3E9D0_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_140B3E9D0_4* p08;            // 0x08
};
struct Object_140B3EE20
{
    int n00;                                // 0x00
    char _unk0x04[0x14];
    Object_140B3EE20_1** p18;               // 0x18
};
struct Object_140B3EE20_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_140B3EEC0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x103];
    unsigned char n104;                 // 0x104
    char _unk0x105[0x3];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
};
struct Object_140B3EEC0_1
{
    void* p00;                          // 0x00
};
struct Object_140B3F080
{
    char _unk0x00[0x104];
    unsigned char n104;                     // 0x104
    char _unk0x105[0xB];
    void* p110;                             // 0x110
};
struct Object_140B3F080_1
{
    char _unk0x00[0x110];
    void* p110;                             // 0x110
};
struct Object_140B3F080_2
{
    char _unk0x00[0x20];
    Fn_140B3F080 p20;                       // 0x20
};
struct Object_140B3F1B0
{
    void* _unk0x00[2];
};
struct Object_140B3F1B0_1
{
    void* _unk0x00[2];
};
struct Object_140B3F1B0_2
{
    long long _unk0x00[2];
};
struct Object_140B3F1B0_3
{
    void* _unk0x00[24];
};
struct Object_140B3F1B0_4
{
    void* _unk0x00[24];
};
struct Object_140B3F1B0_5
{
    long long _unk0x00[14];
};
struct Object_140B3F1B0_6
{
    void* _unk0x00[2];
};
struct Object_140B3F3D0_1
{
    void* _unk0x00[2];
    unsigned short _unk0x10;
};
struct Object_140B3F3D0_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140B3F3D0_3
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
};
struct Object_140B3F3D0_4
{
    int n00;                            // 0x00
};
struct Object_140B3F7A0
{
    char _unk0x00[0x1A70];
    unsigned char n1A70;                // 0x1A70
};
struct Object_140B3F820
{
    void* _unk0x00[6];
};
struct Object_140B3F930
{
    char _unk0x00[0x8];
    Fn_140B3F930 p08;                       // 0x08
};
struct Object_140B3F9D0
{
    void* _unk0x00[2];
};
struct Object_140B3F9D0_1
{
    long long _unk0x00[2];
};
struct Object_140B3F9D0_2
{
    void* _unk0x00[2];
};
struct Object_140B3F9D0_3
{
    long long _unk0x00[6];
};
struct Object_140B3F9D0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B3F9D0_5
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};
struct Object_140B3F9D0_6
{
    long long _unk0x00[2];
};
struct Object_140B3F9D0_7
{
    void* _unk0x00[3];
};
struct Object_140B3FCE0
{
    void* _unk0x00[2];
};
struct Object_140B3FCE0_1
{
    void* _unk0x00[2];
};
struct Object_140B3FCE0_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_140B3FCE0_12
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    Object_140B3FCE0_13* p18;           // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct Object_140B3FCE0_13
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_140B3FCE0_14
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140B3FCE0_2
{
    void* _unk0x00[2];
};
struct Object_140B3FCE0_3
{
    long long _unk0x00[38];
};
struct Object_140B3FCE0_4
{
    void* _unk0x00[2];
};
struct Object_140B3FCE0_5
{
    Object_140B3FCE0_5() = default;
    Object_140B3FCE0_5(int, int, int);
    long long _unk0x00[2];
};
struct Object_140B3FCE0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    long long a28[4];
    long long a48[4];
    long long a68[2];
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
};
struct Object_140B3FCE0_7
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140B3FCE0_8
{
    int _unk0x00;
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_140B3FCE0_9
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    unsigned short n02;                 // 0x02
};
struct Object_140B40F20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    void* p78;                          // 0x78
    char _unk0x80[0x10];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
};
struct Object_140B40F20_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B40F20_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B40F20_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B40F20_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B40F20_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140B40F20_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B40F20_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140B412B0
{
    void* p00;                          // 0x00
};
struct Object_140B412B0_1
{
    Object_140B412B0_2* p00;            // 0x00
};
struct Object_140B412B0_2
{
    char _unk0x00[0x108];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
};
struct Object_140B412B0_3
{
    void* p00;                          // 0x00
};
struct Object_140B41820_1
{
    int n00;                            // 0x00
};
struct Object_140B41A60
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B41A60_1
{
    char _unk0x00[0x400];
};
struct Object_140B41A60_2
{
    char _unk0x00[0x68];
    void* ap68[1];                          // 0x68
};
struct Object_140B41D30_5
{
    char _unk0x00[0x28];
};
struct Object_140B41D30_4
{
    char _unk0x00[0x28];
};
struct Object_140B41D30_6
{
    char _unk0x00[0x28];
};
struct Object_140B41D30
{
    char _unk0x00[0x8];
    Object_140B41D30_2* p08;                // 0x08
    char _unk0x10[0x8];
    Object_140B41D30_5 at18[1];             // 0x18
    char _unk0x40[0x78];
    Object_140B41D30_4 atB8[1];             // 0xB8
    char _unk0xE0[0x78];
    Object_140B41D30_6 at158[1];            // 0x158
    char _unk0x180[0x28];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_140B41D30_2
{
    char _unk0x00[0x10];
    Object_140B41D30_3* p10;                // 0x10
};
struct Object_140B41D30_3
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140B41E70_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140B41E70_2* p08;                // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x1B8];
    Object_140B41E70_4* p1D0;               // 0x1D0
};
struct Object_140B41E70_2
{
    char _unk0x00[0x8];
    Object_140B41E70_3* p08;                // 0x08
};
struct Object_140B41E70_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
};
struct Object_140B41E70_4
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_140B41FD0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B41FD0_3
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_140B41FD0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0xC];
    int n24;                            // 0x24
};
struct Object_140B41FD0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140B42220_2
{
    long long _unk0x00[5];
};
struct Object_140B42220_1
{
    char _unk0x00[0x18];
    Object_140B42220_2 a18[11];
    char _unk0x1D0[0x8];
    void* p1D8;                         // 0x1D8
    int n1E0;                           // 0x1E0
};
struct Object_140B42410_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B42600_3
{
    int _unk0x00[15];
};
struct Object_140B42600_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x8];
    Object_140B42600_3 a40[1];
};
struct Object_140B42600_10
{
    long long _unk0x00[128];
};
struct Object_140B42600_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B42600_12
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_140B42600_13
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_140B42600_5
{
    long long _unk0x00[5];
};
struct Object_140B42600_6
{
    long long _unk0x00[5];
};
struct Object_140B42600_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140B42600_9
{
    long long _unk0x00[128];
};
struct Object_140B432A0
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    char _unk0x70[0x20];
    Object_140B432A0_1* p90;                // 0x90
};
struct Object_140B432A0_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140B432A0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B432A0_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B432A0_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    void* p20;                              // 0x20
    char _unk0x28[0x10];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
    char _unk0x3F[0x1];
    long long n40;                          // 0x40
};
struct Object_140B46CB0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_140B46D40
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_140B46DD0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B46DD0_1
{
    Object_140B46DD0* p00;              // 0x00
};
struct Object_140B46EE0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B46EE0_1
{
    Object_140B46EE0* p00;              // 0x00
};
struct Object_140B47240
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
};
struct Object_140B47900
{
    char _unk0x00[0x270];
};
struct Object_140B47900_1
{
    char _unk0x00[0x270];
};
struct Object_140B48790
{
    unsigned char n00;                      // 0x00
};
struct Object_140B488F0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140B48DD0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_140B48E00
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x9F];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x9F];
    unsigned char n158;                     // 0x158
    char _unk0x159[0x4F];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_140B48F00
{
    unsigned char n00;                      // 0x00
};
struct Object_140B49230
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
};
struct Object_140B4A0A0
{
    unsigned char n00;                      // 0x00
};
struct Object_140B4B440
{
    unsigned char n00;                      // 0x00
};
struct Object_140B4B750
{
    char _unk0x00[0x5A8];
    unsigned char n5A8;                     // 0x5A8
};
struct Object_140B4C0E0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    long long n10;                          // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_140B4C4C0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140B4C4C0_1
{
    void* _unk0x00[0x4E];
};
struct Object_140B4CBB0_1
{
    void sub_0000000140B4D910(void*);   // 0x0000000140B4D910
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct Temp { void* p; };   // eight bytes passed as an object
struct alignas(8) TempA { void* p; };   // the same with an alignment of its own: copied once less
struct Vector_140B492A0
{
    Element_140B492A0& operator[](unsigned long long);   // 0x0000000140B492A0
    void* _unk0x00[1];
};
struct VerifySite { const char* szFile; int nLine; const char* szMessage; const char* szTitle; const char* szExpression; unsigned char nKind; };

extern char g_0000000149E92BB8[];   // 0x0000000149E92BB8
extern char g_0000000149E92BB0[];   // 0x0000000149E92BB0
extern void* g_0000000149E92C88;   // 0x0000000149E92C88
extern char g_0000000145CF6DC0[];   // 0x0000000145CF6DC0
extern char g_0000000149E92BC0[];   // 0x0000000149E92BC0
extern char g_0000000149E92C10[];   // 0x0000000149E92C10
extern char g_0000000149E92C90[];   // 0x0000000149E92C90
extern char g_0000000145CF6DE8[];   // 0x0000000145CF6DE8
extern char g_00000001499B9270[];   // 0x00000001499B9270
extern unsigned char g_0000000145CF65E7;   // 0x0000000145CF65E7

extern "C" void* memset(void*, int, unsigned long long);
extern "C" int strcmp(const char*, const char*);
class bc
{
public:
    static IAllocator_415AEB00_in3F930* AllocatorInstance();   // 0x00000001436E8960
};
extern "C" void* memcpy(void*, const void*, unsigned long long);

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

static void sub_0000000140B3F8C0(void** pArg1, int nArg2);
static void* sub_0000000140B3F9D0(void* pArg1, void* pArg2);
static void sub_0000000140B412B0(Object_140B412B0_3* pArg1, Object_140B412B0_1* pArg2, Object_140B412B0* pArg3);
static void sub_0000000140B41330(unsigned char nVersion, D2PresetRegionStrc* ptRegion, D2SeedStrc* hRand);
static void DRLGPRESET_AddSpawnedObjectPresetUnit(unsigned char nArg1, D2PresetRegionStrc* pArg2, int nArg3, int nArg4, int nArg5);
static void DRLGPRESET_SpawnRiver(unsigned char nArg1, D2PresetRegionStrc* pArg2, int nArg3, int nArg4);
static void DRLGPRESET_AddPresetRiverObjects(unsigned char nArg1, D2PresetRegionStrc* pArg2, int nArg3, void* pArg4);
static void DRLGPRESET_SpawnMapRivers(unsigned char nArg1, D2PresetRegionStrc* pArg2);
static void DRLGPRESET_AddNaviPresetUnit(unsigned char nArg1, D2PresetRegionStrc* pArg2);
static void sub_0000000140B41D30(DRLG_ROOM* pArg1);
static void DRLGPRESET_MovePresetUnitsToRoom(DRLG_ROOM* pArg1);
static void DRLGPRESET_FindTombStoneTiles(DRLG_ROOM* pArg1);
static void sub_0000000140B42410(D2PresetRegionStrc* pArg1, int nArg2);
static void sub_0000000140B42600(unsigned char nArg1, DRLG_LEVEL* pArg2, void* pArg3, void* pArg4, D2PresetRegionStrc* pArg5, unsigned char nArg6);
static void sub_0000000140B432A0(Object_140B432A0* pArg1, int nArg2, Object_140B432A0_3* pArg3, long long nArg4, int nArg5);
void* sub_0000000140B4A0A0(unsigned char* pArg1, void* pArg2, int nArg3);

// 0x0000000140B3B9F0
void* sub_0000000140B3B9F0(Object_140B3B9F0* ptPresetPath)
{
#line 1104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetPath);
    Object_140B3B9F0_1* pLocal1 = (Object_140B3B9F0_1*)sub_0000000140B46C20(sub_0000000141A00380());
    pLocal1->n00 = ptPresetPath->n00;
    void* pLocal2 = sub_0000000141A00380();
    void* pLocal3 = (void*)(unsigned long long)pLocal1->n00;
    pLocal1->p08 = sub_0000000140B46F30((const char*)pLocal2, (unsigned long long)pLocal3);
    memcpy(pLocal1->p08, ptPresetPath->p08, (unsigned long long)pLocal1->n00 * 12);
    return pLocal1;
}

// 0x0000000140B3BAC0
void* sub_0000000140B3BAC0(void** pptPresetSrce, void** pptPresetDest)
{
#line 1120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(pptPresetSrce);
#line 1121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(pptPresetDest);
#line 1123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(*pptPresetSrce, "*pptPresetSrce");
#line 1124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(!*pptPresetDest, "*pptPresetDest == nullptr");
    *pptPresetDest = *pptPresetSrce;
    *pptPresetSrce = nullptr;
    return *pptPresetDest;
}

// 0x0000000140B3BC30
void sub_0000000140B3BC30(Object_140B3BC30* ptPresetPath)
{
#line 1137 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetPath);
#line 1138 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(ptPresetPath->p08, "ptPresetPath->ptNode");
    void* pLocal1 = sub_0000000141A00380();
    void* pLocal2 = ptPresetPath->p08;
    sub_0000000140B468A0(pLocal1, pLocal2);
    void* pLocal3 = sub_0000000141A00380();
    sub_0000000140B46660(pLocal3, ptPresetPath);
}

// 0x0000000140B3BEA0
D2PresetUnitStrc* sub_0000000140B3BEA0(Object_140B3BEA0* ptUnit, int nArg2, int nArg3)
{
#line 1060 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptUnit);
    Object_140B3BEA0_1* pLocal1 = (Object_140B3BEA0_1*)sub_0000000140B3F820();
    pLocal1->n20 = ptUnit->n20;
    pLocal1->n04 = ptUnit->n04;
    pLocal1->n00 = ptUnit->n00;
    pLocal1->n08 = ptUnit->n08 + nArg2;
    pLocal1->n24 = ptUnit->n24 + nArg3;
    pLocal1->n28 = ptUnit->n28;
    if (ptUnit->p18)
    {
        pLocal1->p18 = (Object_140B3BEA0_2*)sub_0000000140B3B9F0(ptUnit->p18);
        for (unsigned int nLocal2 = 0; nLocal2 < pLocal1->p18->n00; ++nLocal2)
        {
            pLocal1->p18->p08[(unsigned long long)nLocal2].n04 += nArg2;
            pLocal1->p18->p08[(unsigned long long)nLocal2].n08 += nArg3;
        }
    }
    return (D2PresetUnitStrc*)(pLocal1);
}

// 0x0000000140B3C040
void sub_0000000140B3C040(Object_140B3C040* ptUnit)
{
#line 1089 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptUnit);
    if (ptUnit->p18)
        sub_0000000140B3BC30((Object_140B3BC30*)(ptUnit->p18));
    sub_0000000140B3F870(ptUnit);
}

// 0x0000000140B3C0C0
void sub_0000000140B3C0C0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140B3C0C0_1* pLocal1 = (Object_140B3C0C0_1*)pArg1;
    Object_140B3C0C0_3* pLocal2 = 0;
    int nLocal3 = 0;
    void* pLocal4 = &((Object_140B3C0C0*)sub_0000000143701610())->n1F4;
    int nLocal5 = 0;
    if (pLocal1->n7C == 2)
    {
        pLocal2 = (Object_140B3C0C0_3*)pLocal1->p48->p08;
        int nLocal6 = 0;
        for (; nLocal6 < pLocal2->n64; ++nLocal6)
        {
            Object_140B3C0C0_4 tLocal7 = {};
            tLocal7.n00 = ((Object_140B3C0C0_5*)pLocal2->p80)[nLocal6].n00 * 5;
            tLocal7.n04 = ((Object_140B3C0C0_5*)pLocal2->p80)[nLocal6].n04 * 5;
            tLocal7.n08 = ((Object_140B3C0C0_5*)pLocal2->p80)[nLocal6].n08 * 5 + pLocal2->p08->n38;
            tLocal7.n0C = ((Object_140B3C0C0_5*)pLocal2->p80)[nLocal6].n0C * 5 + pLocal2->p08->n38;
            if (sub_0000000140A2B880((Object_140A2B880*)(&tLocal7), nArg2, nArg3))
            {
                nLocal5 = ((int*)pLocal2->p68)[nLocal6];
                break;
            }
        }
    }
    void* pLocal8 = &pLocal1->n10;
    Object_140B3C0C0_7* pLocal9 = (Object_140B3C0C0_7*)sub_0000000140B4C740(pLocal8);
    void* pLocal10 = sub_0000000140B4C960(pLocal8);
    for (; pLocal9 != pLocal10; pLocal9 = (Object_140B3C0C0_7*)(&pLocal9->n08))
    {
        Object_140B3C0C0_9* pLocal11 = (Object_140B3C0C0_9*)pLocal9;
        if (pLocal11->p00->n7C == 2 && pLocal11->p00->p60)
        {
            Object_140B3C0C0_11* pLocal12 = (Object_140B3C0C0_11*)pLocal11->p00->p48->p08;
            int nLocal13 = 0;
            for (; nLocal13 < pLocal12->n64; ++nLocal13)
            {
                long long nLocal14 = ((long long*)pLocal12->p78)[nLocal13];
                if (((void*)pLocal12 != pLocal2 || ((int*)pLocal12->p68)[nLocal13] != nLocal5) && nLocal14)
                {
                    sub_0000000140B432A0((Object_140B432A0*)pLocal11->p00, pLocal12->p70[nLocal13], (Object_140B432A0_3*)((Object_140B3C0C0_13*)pLocal12->p80 + nLocal13), (long long)pLocal4, 1);
                    void* pLocal15 = sub_0000000140B4B750((Object_140B4B750*)sub_0000000140A2E750());
                    sub_0000000140B4B530(pLocal15, Object_140B3C0C0_14{ ((int*)pLocal12->p68)[nLocal13], (long long)pLocal12->p90, false, (long long)pLocal4 });
                    nLocal3 = 1;
                }
                if ((void*)pLocal12 == pLocal2 && ((int*)pLocal12->p68)[nLocal13] == nLocal5)
                {
                    if (!nLocal14)
                    {
                        sub_0000000140B432A0((Object_140B432A0*)pLocal11->p00, pLocal12->p70[nLocal13], (Object_140B432A0_3*)((Object_140B3C0C0_13*)pLocal12->p80 + nLocal13), (long long)pLocal4, 0);
                        void* pLocal17 = sub_0000000140B4B750((Object_140B4B750*)sub_0000000140A2E750());
                        sub_0000000140B4B530(pLocal17, Object_140B3C0C0_14{ ((int*)pLocal12->p68)[nLocal13], (long long)pLocal12->p90, true, (long long)pLocal4 });
                        nLocal3 = 1;
                    }
                    else
                    {
                        if (nArg4)
                        {
                            sub_0000000140B432A0((Object_140B432A0*)pLocal11->p00, pLocal12->p70[nLocal13], (Object_140B432A0_3*)((Object_140B3C0C0_13*)pLocal12->p80 + nLocal13), nLocal14, 0);
                            void* pLocal18 = sub_0000000140B4B750((Object_140B4B750*)sub_0000000140A2E750());
                            sub_0000000140B4B530(pLocal18, Object_140B3C0C0_14{ ((int*)pLocal12->p68)[nLocal13], (long long)pLocal12->p90, true, (long long)pLocal4 });
                            nLocal3 = 1;
                        }
                    }
                }
            }
        }
    }
    if (!nLocal3)
    {
        return;
    }
    void* pLocal19 = &pLocal1->n10;
    Object_140B3C0C0_15* pLocal20 = (Object_140B3C0C0_15*)sub_0000000140B4C740(pLocal19);
    void* pLocal21 = sub_0000000140B4C960(pLocal19);
    for (; pLocal20 != pLocal21; pLocal20 = (Object_140B3C0C0_15*)(&pLocal20->n08))
    {
        Object_140B3C0C0_16* pLocal22 = (Object_140B3C0C0_16*)pLocal20->p00;
        if (pLocal22->n7C == 2)
        {
            Object_140B3C0C0_18* pLocal23 = (Object_140B3C0C0_18*)pLocal22->p48->p08;
            int nLocal24 = 0;
            for (; nLocal24 < pLocal23->n64; ++nLocal24)
            {
                if ((void*)pLocal23 != pLocal2 || ((int*)pLocal23->p68)[nLocal24] != nLocal5)
                {
                    ((long long*)pLocal23->p78)[nLocal24] = 0;
                }
                if ((void*)pLocal23 == pLocal2 && ((int*)pLocal23->p68)[nLocal24] == nLocal5)
                {
                    ((long long*)pLocal23->p78)[nLocal24] = (long long)pLocal4;
                }
            }
        }
    }
}

// 0x0000000140B3C760
void sub_0000000140B3C760(DRLG_ROOM* pArg1, void** pArg2, int* pArg3)
{
    DRLG_ROOM* ptRoom = pArg1;
#line 1771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptRoom);
    if (ptRoom->eRoomType != 2)
    {
        *pArg2 = nullptr;
        *pArg3 = 0;
        return;
    }
    Object_140B3C760_1* pLocal2 = (*(Object_140B3C760_1 **)&ptRoom->p48);
    *pArg2 = pLocal2->p1D8;
    *pArg3 = pLocal2->n1E0;
}

// 0x0000000140B3C830
void sub_0000000140B3C830(DRLG_ROOM* pArg1)
{
    void* pLocal1 = sub_0000000140B46D40(sub_0000000141A00380());
    pArg1->p48 = pLocal1;
}

// 0x0000000140B3C870
void sub_0000000140B3C870(DRLG_ROOM* pArg1)
{
    void* pLocal1 = sub_0000000140B4B790(sub_0000000140A2E750());
    DRLG_ROOM* pLocal2 = pArg1;
    sub_0000000140B4B610(pLocal1, &pLocal2);
    Object_140B3C870_1* pLocal3 = (*(Object_140B3C870_1 **)&pArg1->p48);
    if (pLocal3)
    {
        sub_0000000140B41D30(pArg1);
        if (pLocal3->p1D8)
        {
            void* pLocal4 = sub_0000000141A00380();
            void* pLocal5 = pLocal3->p1D8;
            sub_00000001409A9BA0(pLocal4, pLocal5);
        }
        void* pLocal6 = sub_0000000141A00380();
        sub_0000000140B46780(pLocal6, pLocal3);
        (*(Object_140B3C870_1 **)&pArg1->p48) = nullptr;
    }
}

// 0x0000000140B3C930
void sub_0000000140B3C930(DRLG_ROOM* ptRoom)
{
#line 1665 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptRoom);
    Object_140B3C930_1* pLocal1 = (*(Object_140B3C930_1 **)&ptRoom->p48);
    Object_140B3C930_2* pLocal2 = pLocal1->p08;
    Object_140B3C930_3* pLocal3 = pLocal2->p10;
    int nLocal4 = ptRoom->tCoords.nSizeTileX + 1;
    int nLocal5 = ptRoom->tCoords.nSizeTileY + 1;
    Object_140B3C930_4 tLocal6;
    tLocal6.n00 = ptRoom->tCoords.nBackCornerTileX - pLocal2->n18;
    tLocal6.n04 = ptRoom->tCoords.nBackCornerTileY - pLocal2->n1C;
    tLocal6.n08 = nLocal4;
    tLocal6.n0C = nLocal5;
    int nLocal7 = pLocal2->n20 + 1;
    int nLocal8 = 0;
    nLocal8 = 0;
    for (; nLocal8 < pLocal3->n1C; ++nLocal8)
    {
        sub_0000000140B82D20((Object_140B82D20_1*)(&pLocal1->at18[nLocal8]), pLocal3->ap48[nLocal8], (Object_140B82D20*)(&tLocal6), nLocal7);
        sub_0000000140B82D20((Object_140B82D20_1*)(&pLocal1->atB8[nLocal8]), pLocal3->ap28[nLocal8], (Object_140B82D20*)(&tLocal6), nLocal7);
    }
    if (pLocal3->n1C != 0)
        sub_0000000140B81950((Object_140B81950*)(&pLocal1->at18[0]), (void*)132, 0);
    nLocal8 = 1;
    for (; nLocal8 < pLocal3->n1C; ++nLocal8)
    {
        sub_0000000140B81D10(&pLocal1->at18[nLocal8], (void*)(long long)(nLocal8 << 18), 0);
    }
    nLocal8 = 0;
    for (; nLocal8 < pLocal3->n20; ++nLocal8)
    {
        sub_0000000140B82D20((Object_140B82D20_1*)(&pLocal1->at158[nLocal8]), pLocal3->ap68[nLocal8], (Object_140B82D20*)(&tLocal6), nLocal7);
        sub_0000000140B81D10(&pLocal1->at158[nLocal8], (void*)(long long)(nLocal8 << 18), 0);
    }
    sub_0000000140B82D20((Object_140B82D20_1*)(&pLocal1->n1A8), pLocal3->p78, (Object_140B82D20*)(&tLocal6), nLocal7);
    nLocal8 = 0;
    for (; nLocal8 < pLocal3->n20; ++nLocal8)
    {
        sub_0000000140B81950((Object_140B81950*)(&pLocal1->at158[nLocal8]), (void*)132, 0);
    }
    sub_0000000140B81950((Object_140B81950*)(&pLocal1->n1A8), (void*)132, 0);
    DRLGPRESET_MovePresetUnitsToRoom(ptRoom);
}

// 0x0000000140B3CC70
void sub_0000000140B3CC70(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 1790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptRoom);
    sub_0000000140B6F4B0(ptRoom);
    Object_140B3CC70* ptPresetInfo = (*(Object_140B3CC70 **)&ptRoom->p48);
    Object_140B3CC70_1* pLocal2 = ptPresetInfo->p08;
    int nLocal3 = pLocal2->p08->n14;
    int nLocal4 = pLocal2->p08->n18;
    int nLocal5 = pLocal2->p08->n1C;
    int nLocal6 = 0;
    int nLocal7 = 0;
    if (nLocal4 != 0)
    {
        int nLocal8 = ptRoom->tCoords.nBackCornerTileX + ptRoom->tCoords.nSizeTileX;
        int nLocal9 = ptRoom->tCoords.nBackCornerTileY + ptRoom->tCoords.nSizeTileY;
        int nLocal10 = pLocal2->n18 + pLocal2->n20;
        int nLocal11 = pLocal2->n1C + pLocal2->n24;
        nLocal6 = nLocal8 == nLocal10 ? 1 : 0;
        nLocal7 = nLocal9 == nLocal11 ? 1 : 0;
    }
    int nLocal12 = 0;
    int nLocal13 = 0;
#line 1818 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetInfo);
    switch (ptPresetInfo->n00)
    {
    case 1:
    case 108:
        nLocal12 = 1;
    }
    Object_1409C3C80 tLocal14;
    sub_00000001409C3C80(&tLocal14);
    Object_1409C3C80 tLocal15;
    sub_00000001409C3C80(&tLocal15);
    if (nLocal12 != 0)
    {
        Object_140B3CC70_3 tLocal16;
        Object_140B3CC70_4 tLocal17;
        sub_0000000140B830A0((Object_140B830A0*)(&tLocal14), ptRoom->tCoords.nSizeTileX + 1, ptRoom->tCoords.nSizeTileY + 1, &tLocal16, (int*)(&tLocal17));
        Object_140B3CC70_5 tLocal18;
        Object_140B3CC70_6 tLocal19;
        sub_0000000140B830A0((Object_140B830A0*)(&tLocal15), ptRoom->tCoords.nSizeTileX + 1, ptRoom->tCoords.nSizeTileY + 1, &tLocal18, (int*)(&tLocal19));
    }
    int nLocal20 = ptPresetInfo->p08->p10->n1C;
    int nLocal21 = ptPresetInfo->p08->p10->n20;
    nLocal13 = 0;
    for (; nLocal13 < nLocal21; ++nLocal13)
    {
        sub_0000000140B6EE30(ptRoom, &ptPresetInfo->at158[nLocal13], nLocal13 == 0 && nLocal5 != 0 ? 1 : 0, nLocal6, nLocal7);
        if (nLocal3 != 0)
            sub_0000000140B50BC0(ptRoom, &ptPresetInfo->at158[nLocal13], nullptr, 0, nLocal6, nLocal7);
    }
    nLocal13 = 0;
    for (; nLocal13 < nLocal20; ++nLocal13)
    {
        sub_0000000140B6F0C0(ptRoom, &ptPresetInfo->at18[nLocal13], &ptPresetInfo->atB8[nLocal13], nLocal6, nLocal7);
        sub_0000000140B6EE30(ptRoom, &ptPresetInfo->at18[nLocal13], 0, nLocal6, nLocal7);
        if (nLocal3 != 0)
            sub_0000000140B50BC0(ptRoom, &ptPresetInfo->at18[nLocal13], &ptPresetInfo->atB8[nLocal13], 0, nLocal6, nLocal7);
    }
    sub_0000000140B6EE30(ptRoom, &ptPresetInfo->n1A8, 0, nLocal6, nLocal7);
    if (nLocal3 != 0)
        sub_0000000140B50BC0(ptRoom, &ptPresetInfo->n1A8, nullptr, 13, nLocal6, nLocal7);
    if (nLocal12 != 0)
        sub_0000000140B6EE30(ptRoom, &tLocal15, 0, nLocal6, nLocal7);
    sub_0000000140B6F540(ptRoom);
#line 1883 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(ptPresetInfo->p08, "ptPresetInfo->ptRegion");
#line 1884 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(ptPresetInfo->p08->p08, "ptPresetInfo->ptRegion->ptDef");
    nLocal13 = 0;
    for (; nLocal13 < nLocal21; ++nLocal13)
    {
        sub_0000000140B6F300(nArg1, ptRoom, &ptPresetInfo->at158[nLocal13], nullptr, nLocal13 == 0 && nLocal5 != 0 ? 1 : 0, nLocal6, nLocal7);
    }
    nLocal13 = 0;
    for (; nLocal13 < nLocal20; ++nLocal13)
    {
        sub_0000000140B6F300(nArg1, ptRoom, &ptPresetInfo->at18[nLocal13], &ptPresetInfo->atB8[nLocal13], 0, nLocal6, nLocal7);
    }
    sub_0000000140B6F300(nArg1, ptRoom, &ptPresetInfo->n1A8, nullptr, 0, nLocal6, nLocal7);
    if (nLocal12 != 0)
        sub_0000000140B6F300(nArg1, ptRoom, &tLocal15, &tLocal14, 0, nLocal6, nLocal7);
    if (nLocal3 != 0)
        sub_0000000140B50F60(nArg1, ptRoom, ptPresetInfo->p08->p08->n20, ptPresetInfo->at18, nLocal20, ptPresetInfo->at158, nLocal21, &ptPresetInfo->n1A8);
#line 1915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(*(Object_140B3CC70_11 **)&ptRoom->ptDrlgTiles, "ptRoom->ptDrlgTiles");
    Object_140B3CC70_11* pLocal24 = (*(Object_140B3CC70_11 **)&ptRoom->ptDrlgTiles);
    Object_140B3CC70_12* pLocal25 = (Object_140B3CC70_12*)(&pLocal24->n20);
    Object_140B3CC70_12* pLocal26 = pLocal25;
    sub_0000000140B4D7F0(pLocal26, (void*)(long long)pLocal24->n10);
    void* pLocal27 = &pLocal25->n20;
    sub_0000000140B4D7F0(pLocal27, (void*)(long long)pLocal24->n14);
    void* pLocal28 = &pLocal25->n40;
    sub_0000000140B4D7F0(pLocal28, (void*)(long long)pLocal24->n18);
    if (ptPresetInfo->p08->p08->n0C != 0)
        sub_0000000140B4DD00(ptRoom, &ptPresetInfo->atB8[0], &ptPresetInfo->at158[0], &ptPresetInfo->at18[0]);
    else
        sub_0000000140B4DF60(ptRoom);
    if (nLocal12 != 0)
    {
        sub_0000000140B83740((Object_140B83740*)(&tLocal14));
        sub_0000000140B83740((Object_140B83740*)(&tLocal15));
    }
    if (ptRoom->ptDrlgLevel->eLevelId == 17)
        DRLGPRESET_FindTombStoneTiles(ptRoom);
}

// 0x0000000140B3D660
void sub_0000000140B3D660(DRLG_ROOM* pArg1)
{
    void* pLocal1 = pArg1->p48;
    if (pLocal1)
        sub_0000000140B41D30(pArg1);
}

// 0x0000000140B3D6A0
void* sub_0000000140B3D6A0(Object_140B3D6A0_1* pArg1)
{
    Object_140B3D6A0* ptPresetInfo = pArg1->p48;
#line 2408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetInfo);
    return ptPresetInfo->p1D0;
}

// 0x0000000140B3D720
void* sub_0000000140B3D720(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel, int nArg3, Object_140B3D720_3* pArg4, void* pArg5)
{
#line 2291 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 2292 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 < DataTablesGetDrlgPresets(nArg1), "ePresetDef < DataTablesGetDrlgPresets(ver)");
    Object_140B3D720_1* pLocal1 = (Object_140B3D720_1*)sub_0000000140B46CB0(sub_0000000141A00380());
    pLocal1->p08 = (Object_140B3D720_2*)DATATBLS_GetLvlPrestTxtRecord(nArg1, nArg3);
    pLocal1->n00 = nArg3;
    pLocal1->n04 = sub_0000000140491100((D2SeedStrc*)pArg5, pLocal1->p08->n3C);
    pLocal1->n18 = pArg4->n00;
    pLocal1->n1C = pArg4->n04;
    pLocal1->p90 = sub_00000001403A6350(g_0000000149E92BB8, 5);
#line 2306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->p90 < (void*)-2, "ptRegion->uniqueId < UINT64_MAX - 1");
    if (pLocal1->p08->n24 != 0 && pLocal1->p08->n28 != 0)
    {
        pLocal1->n20 = pLocal1->p08->n24;
        pLocal1->n24 = pLocal1->p08->n28;
    }
    else
    {
        pLocal1->n20 = pArg4->n08;
        pLocal1->n24 = pArg4->n0C;
    }
#line 2320 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n20, "ptRegion->tCoords.nSizeTileX");
#line 2321 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pLocal1->n24, "ptRegion->tCoords.nSizeTileY");
    pLocal1->n60 = 1;
    pLocal1->p88 = (*(Object_140B3D720_1 **)&ptDrlgLevel->p1C0);
    (*(Object_140B3D720_1 **)&ptDrlgLevel->p1C0) = pLocal1;
    return pLocal1;
}

// 0x0000000140B3DA00
void* sub_0000000140B3DA00(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5)
{
    Object_140B3DA00* ptRegion = (Object_140B3DA00*)pArg3;
#line 2193 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptRegion);
    int nLocal2 = ptRegion->n20 / 8 + 1;
    int nLocal3 = ptRegion->n24 / 8 + 1;
    Object_140B3DA00_1 tLocal4;
    sub_00000001409C3C80((Object_1409C3C80*)(&tLocal4));
    if (ptRegion->p08->n10)
    {
        pArg4 = (void*)((long long)pArg4 | 0x80000);
    }
    Object_140B3DA00_4 tLocal6;
    Object_140B3DA00_3 tLocal5;
    sub_0000000140B830A0((Object_140B830A0*)(&tLocal4), nLocal2, nLocal3, &tLocal5, (int*)(&tLocal6));
    sub_0000000140B42600(nArg1, (DRLG_LEVEL*)pArg2, &tLocal4, pArg4, (D2PresetRegionStrc*)ptRegion, nArg5);
    Object_140B3DA00_5* pLocal7 = (Object_140B3DA00_5*)(&ptRegion->n18);
    int nLocal8 = ptRegion->p08->n1A8;
    void* pLocal9 = 0;
    if (nArg5)
    {
        void* pLocal10 = GridGetVal((D2DrlgGridStrc*)(&tLocal4), 0, 0);
        pArg4 = pLocal10;
        pLocal9 = sub_0000000140B41E70(pArg2, (Object_140B41E70_2*)pArg3, pLocal7, nLocal8, (long long)pArg4, (void*)1, 0);
    }
    else
    {
        int nLocal11 = pLocal7->n00 + pLocal7->n08;
        int nLocal12 = pLocal7->n04 + pLocal7->n0C;
        Object_140B3DA00_6 tLocal13;
        tLocal13.n00 = 0;
        tLocal13.n04 = 0;
        tLocal13.n08 = 0;
        tLocal13.n0C = 0;
        void* pLocal14 = 0;
        int nLocal15 = pLocal7->n04;
        int nLocal16 = 0;
        for (; nLocal15 < nLocal12; nLocal15 += 8, ++nLocal16)
        {
            int nLocal17 = pLocal7->n00;
            int nLocal18 = 0;
            for (; nLocal17 < nLocal11; nLocal17 += 8, ++nLocal18)
            {
                tLocal13.n00 = nLocal17;
                tLocal13.n04 = nLocal15;
                int nLocal19 = 8;
                int nLocal20 = nLocal11 - nLocal17;
                tLocal13.n08 = ((Object_140B3DA00_7*)sub_0000000140618580(&nLocal20, &nLocal19))->n00;
                int nLocal21 = 8;
                int nLocal22 = nLocal12 - nLocal15;
                tLocal13.n0C = ((Object_140B3DA00_7*)sub_0000000140618580(&nLocal22, &nLocal21))->n00;
                void* pLocal23 = GridGetVal((D2DrlgGridStrc*)(&tLocal4), nLocal18, nLocal16);
                pArg4 = pLocal23;
                void* pLocal25;
                if (ptRegion->p28)
                {
                    void* pLocal24 = GridGetVal((D2DrlgGridStrc*)(&ptRegion->n30), nLocal18, nLocal16);
                    pLocal25 = pLocal24;
                }
                else
                {
                    pLocal25 = 0;
                }
                pLocal14 = pLocal25;
                if (tLocal13.n08 && tLocal13.n0C)
                {
                    pLocal9 = sub_0000000140B41E70(pArg2, (Object_140B41E70_2*)pArg3, &tLocal13, nLocal8, (long long)pArg4, 0, (Object_140B41E70_4*)pLocal14);
                }
            }
        }
    }
    sub_0000000140B83740((Object_140B83740*)(&tLocal4));
    return pLocal9;
}

// 0x0000000140B3DE80
void sub_0000000140B3DE80(unsigned char nArg1, DRLG_ROOM* ptRoom)
{
#line 1400 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptRoom);
    Object_140B3DE80_1* pLocal1 = (Object_140B3DE80_1*)ptRoom->p48;
    Object_140B3DE80_2* pLocal2 = (Object_140B3DE80_2*)pLocal1->p08;
    if (!pLocal2->p10)
    {
        void* pLocal3 = &pLocal2->p08->a40[pLocal2->n04];
        sub_0000000140B3EEC0(nArg1, (Object_140B3EEC0_1*)(&pLocal2->p10), pLocal3);
        if (pLocal2->p10->n14 != pLocal2->n20)
        {
            char aLocal4[256] = "";
            sub_0000000140367BA0(aLocal4, (void*)"File's X (%d) != Region's X (%d): %s", pLocal2->p10->n14, pLocal2->n20, pLocal3);
#line 1418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
            BC_ASSERT_WITH(false, "false", "szTemp", sub_0000000140546570, aLocal4);
        }
        if (pLocal2->p10->n18 != pLocal2->n24)
        {
            char aLocal5[256] = "";
            sub_0000000140367BA0(aLocal5, (void*)"File's Y (%d) != Region's Y (%d): %s", pLocal2->p10->n18, pLocal2->n24, pLocal3);
#line 1427 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
            BC_ASSERT_WITH(false, "false", "szTemp", sub_0000000140546570, aLocal5);
        }
        sub_0000000140B41330(nArg1, (D2PresetRegionStrc*)pLocal2, (D2SeedStrc*)(&ptRoom->tSeed));
    }
    if (pLocal2->n60 == 1)
    {
        pLocal2->n60 = 0;
        switch (pLocal2->n00)
        {
        case 1:
        case 3:
        case 26:
        case 27:
        case 28:
        case 300:
            if (ptRoom->dwFlags & 0x40000)
            {
                DRLGPRESET_SpawnMapRivers(nArg1, (D2PresetRegionStrc*)((Object_140B41770*)pLocal2));
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            if (ptRoom->ptDrlgLevel->eLevelId == 2 && pLocal2->n04 == 3)
            {
                DRLGPRESET_AddNaviPresetUnit(nArg1, (D2PresetRegionStrc*)((Object_140B41C70*)pLocal2));
            }
        }
    }
    ptRoom->dwFlags |= 0x2000000;
}

// 0x0000000140B3E1D0
void sub_0000000140B3E1D0(Object_140B3E1D0* pArg1)
{
    Object_140B3E1D0* pLocal1 = pArg1;
    while (pLocal1)
    {
        Object_140B3E1D0* pLocal2 = pLocal1->p88;
        sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->n30));
        sub_0000000140B807F0((Object_140B807F0**)(&pLocal1->n28));
        sub_0000000140B3F080((void**)(&pLocal1->n10));
        Object_140B3E1D0_1* pLocal3 = pLocal1->p58;
        Object_140B3E1D0_1* pLocal4 = nullptr;
        while (pLocal3)
        {
            pLocal4 = pLocal3;
            pLocal3 = pLocal3->p10;
            sub_0000000140B3C040((Object_140B3C040*)pLocal4);
        }
        if (pLocal1->p68)
        {
            void* pLocal5 = sub_0000000141A00380();
            void* pLocal6 = pLocal1->p68;
            sub_00000001409A9BA0(pLocal5, pLocal6);
        }
        if (pLocal1->p70)
        {
            void* pLocal7 = sub_0000000141A00380();
            void* pLocal8 = pLocal1->p70;
            sub_00000001409A9BA0(pLocal7, pLocal8);
        }
        if (pLocal1->p78)
        {
            void* pLocal9 = sub_0000000141A00380();
            void* pLocal10 = pLocal1->p78;
            sub_0000000140B46930(pLocal9, pLocal10);
        }
        if (pLocal1->p80)
        {
            void* pLocal11 = sub_0000000141A00380();
            void* pLocal12 = pLocal1->p80;
            sub_0000000140B46810(pLocal11, pLocal12);
        }
        void* pLocal13 = sub_0000000141A00380();
        sub_0000000140B466F0(pLocal13, pLocal1);
        pLocal1 = pLocal2;
    }
}

// 0x0000000140B3E390
int sub_0000000140B3E390(Object_140B3E390* hRegion, int nArg2)
{
#line 2277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(hRegion);
    Object_140B3E390* pLocal1 = hRegion;
    pLocal1->n04 = nArg2;
    return pLocal1->n04;
}

// 0x0000000140B3E410
int sub_0000000140B3E410(Object_140B3E410* hRegion)
{
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(hRegion);
    Object_140B3E410* pLocal1 = hRegion;
    return pLocal1->n04;
}

// 0x0000000140B3E480
int sub_0000000140B3E480(unsigned char nArg1, int nArg2)
{
#line 2335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 < DataTablesGetDrlgPresets(nArg1), "ePresetDef < DataTablesGetDrlgPresets(ver)");
    Object_140B3E480* pLocal1 = (Object_140B3E480*)DATATBLS_GetLvlPrestTxtRecord(nArg1, nArg2);
    return pLocal1->n24;
}

// 0x0000000140B3E520
int sub_0000000140B3E520(unsigned char nArg1, int nArg2)
{
#line 2345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 < DataTablesGetDrlgPresets(nArg1), "ePresetDef < DataTablesGetDrlgPresets(ver)");
    Object_140B3E520* pLocal1 = (Object_140B3E520*)DATATBLS_GetLvlPrestTxtRecord(nArg1, nArg2);
    return pLocal1->n28;
}

// 0x0000000140B3E5C0
int sub_0000000140B3E5C0(Object_140B3E5C0* pArg1)
{
#line 2418 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n7C == 2, "ptRoom->eRoomType == DRLG_ROOM_TYPE_PRESET");
    int* ptPresetInfo = pArg1->p48;
#line 2422 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetInfo);
    return *ptPresetInfo;
}

// 0x0000000140B3E690
void* sub_0000000140B3E690(DRLG_ROOM* pArg1)
{
#line 2432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eRoomType == 2, "ptRoom->eRoomType == DRLG_ROOM_TYPE_PRESET");
    Object_140B3E690_2* ptPresetInfo = (Object_140B3E690_2*)pArg1->p48;
#line 2436 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetInfo);
    return &ptPresetInfo->p08->p08->a40[ptPresetInfo->p08->n04];
}

// 0x0000000140B3E780
void sub_0000000140B3E780(DRLG_ROOM* pArg1, int* pArg2, int* pArg3)
{
#line 2445 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eRoomType == 2, "ptRoom->eRoomType == DRLG_ROOM_TYPE_PRESET");
    Object_140B3E780_1* ptPresetInfo = (*(Object_140B3E780_1 **)&pArg1->p48);
#line 2449 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetInfo);
    if (pArg2)
        *pArg2 = ptPresetInfo->p08->n00;
    if (pArg3)
        *pArg3 = ptPresetInfo->p08->n04;
}

// 0x0000000140B3E890
void sub_0000000140B3E890(unsigned char nArg1, Object_140B3E890* pArg2)
{
#line 2679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->n00 == 2, "ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
    Object_140B3E890_1* pLocal1 = (Object_140B3E890_1*)sub_0000000140B46B90(sub_0000000141A00380());
    Object_140B3E890_2* ptPresetDef = (Object_140B3E890_2*)sub_00000001409AFA00(nArg1, pArg2->n1F8);
#line 2683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_ASSERT_MESSAGE(ptPresetDef, "Level labeled as Preset, but no preset claims the level");
    pArg2->p18 = pLocal1;
    if (ptPresetDef->n3C != 0)
        pLocal1->n08 = sub_0000000140491100((D2SeedStrc*)(&pArg2->n1E4), ptPresetDef->n3C);
    else
        pLocal1->n08 = -1;
    DRLG_SetLevelPositionAndSize(nArg1, (DRLG*)(pArg2->p1C8), (Object_1409A8770*)pArg2);
}

// 0x0000000140B3E9D0
void sub_0000000140B3E9D0(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
#line 2704 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg2->eDrlgType == 2, "ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
    Object_140B3E9D0_1* pLocal1 = (Object_140B3E9D0_1*)pArg2->p18;
    Object_140B3E9D0_2* pLocal2 = (Object_140B3E9D0_2*)sub_00000001409AFA00(nArg1, pArg2->eLevelId);
    pLocal1->p00 = sub_0000000140B3D720(nArg1, pArg2, pLocal2->n00, (Object_140B3D720_3*)(&pArg2->tCoords.nBackCornerTileX), &pArg2->tSeed);
    Object_140B3E9D0_5* pLocal3 = (Object_140B3E9D0_5*)pLocal1->p00;
    if (pLocal1->n08 == -1)
    {
        pLocal1->n08 = sub_0000000140B3E410((Object_140B3E410*)(pLocal1->p00));
    }
    else
    {
        sub_0000000140B3E390((Object_140B3E390*)(pLocal1->p00), pLocal1->n08);
    }
    sub_0000000140B3DA00(nArg1, pArg2, pLocal1->p00, 0, 0);
    switch (pArg2->eLevelId)
    {
    case 40:
    case 103:
    case 109:
        if (pArg2->ptDrlg->p898 && pLocal3->p08->n2C)
        {
            ((void (*)(int, int, int, int))pArg2->ptDrlg->p898)(pArg2->eLevelId, pLocal3->n04, pArg2->tCoords.nSizeTileX / 2 + pArg2->tCoords.nBackCornerTileX, pArg2->tCoords.nSizeTileY / 2 + pArg2->tCoords.nBackCornerTileY);
        }
        break;
    default:
    {
        if (pArg2->ptDrlg->p858 && pLocal3->p08->n2C)
        {
            void* pLocal4 = sub_0000000140A2A820(nArg1, (DRLG*)pArg2->ptDrlg, pArg2->eLevelId);
            int nLocal5 = 0;
            for (; nLocal5 < 8; ++nLocal5)
            {
                if (((int*)pLocal4)[nLocal5])
                {
                    DRLG_LEVEL* pLocal6 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)pArg2->ptDrlg, ((int*)pLocal4)[nLocal5]);
                    if (!pLocal6->ptRoomFirst)
                    {
                        sub_00000001409A6E50(nArg1, pLocal6);
                    }
                }
            }
            DRLG_ROOM* pLocal7 = (DRLG_ROOM*)pArg2->ptRoomFirst;
            while (pLocal7)
            {
                sub_00000001409AD400(nArg1, pLocal7);
                ((void (*)(void*))pArg2->ptDrlg->p858)(pLocal7->hRoom);
                pLocal7 = (DRLG_ROOM*)pLocal7->ptNext;
            }
        }
    }
    }
}

// 0x0000000140B3ED50
void sub_0000000140B3ED50(DRLG_LEVEL* pArg1, int nArg2)
{
#line 2782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eDrlgType == 2, "ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
    void** pLocal1 = (*(void ***)&pArg1->p18);
    *pLocal1 = nullptr;
    if (nArg2 == 0)
    {
        void* pLocal2 = sub_0000000141A00380();
        void** pLocal3 = (*(void ***)&pArg1->p18);
        sub_0000000140B465D0(pLocal2, pLocal3);
        (*(void ***)&pArg1->p18) = nullptr;
    }
}

// 0x0000000140B3EE20
void* sub_0000000140B3EE20(Object_140B3EE20* pArg1)
{
#line 2666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->n00 == 2, "ptDrlgLevel->eDrlgType == DRLG_TYPE_PRESET");
    Object_140B3EE20_1** pLocal1 = pArg1->p18;
    Object_140B3EE20_1* pLocal2 = *pLocal1;
    return pLocal2->p28;
}

// 0x0000000140B3EEC0
void sub_0000000140B3EEC0(unsigned char nArg1, Object_140B3EEC0_1* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, g_0000000149E92BB0);
    Object_140B3EEC0* pLocal2 = (Object_140B3EEC0*)g_0000000149E92C88;
    while (pLocal2)
    {
        if (!strcmp((const char*)(&pLocal2->n00), (const char*)pArg3))
        {
            sub_0000000140343BF0(&pLocal2->n104, 5);
            pArg2->p00 = pLocal2->p108;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
            return;
        }
        pLocal2 = (Object_140B3EEC0*)pLocal2->p110;
    }
    void* pLocal3 = FOG_GetAllocator();
    pLocal2 = (Object_140B3EEC0*)((Interface_140B3EEC0*)pLocal3)->vf1(280, 16);
    void* pLocal4 = FOG_GetAllocator();
    pArg2->p00 = ((Interface_140B3EEC0_1*)pLocal4)->vf1(168, 16);
    memset(pArg2->p00, 0, 168);
    sub_0000000140490970(&pLocal2->n00, pArg3);
    int nLocal5 = 1;
    sub_0000000140B47A90((int*)(&pLocal2->n104), &nLocal5);
    pLocal2->p108 = pArg2->p00;
    pLocal2->p110 = g_0000000149E92C88;
    g_0000000149E92C88 = pLocal2;
    sPresetFileLoadGuts(nArg1, (Object_140B3FCE0_6*)(pArg2->p00), pArg3);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
}

// 0x0000000140B3F080
void sub_0000000140B3F080(void** pArg1)
{
    if (!*pArg1)
        return;
    Object_140B3F080* pLocal1 = nullptr;
    void* pLocal2;
    sub_0000000140339D20(&pLocal2, g_0000000149E92BB0);
    Object_140B3F080_1* pLocal3 = nullptr;
    sub_0000000140B412B0((Object_140B412B0_3*)pArg1, (Object_140B412B0_1*)(&pLocal1), (Object_140B412B0*)(&pLocal3));
    if (!pLocal1)
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return;
    }
    if (sub_0000000140343AD0(&pLocal1->n104, 5))
    {
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        return;
    }
    if (pLocal3)
        pLocal3->p110 = pLocal1->p110;
    else
        g_0000000149E92C88 = pLocal1->p110;
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_0000000140B40F20((Object_140B40F20*)(*pArg1));
    IAllocator_415AEB00* pLocal4 = FOG_GetAllocator();
    Object_140B3F080* pLocal6;
    pLocal4->pVtbl->p20(pLocal4, pLocal6 = pLocal1);
    *pArg1 = nullptr;
}

// 0x0000000140B3F1B0
void PresetPreloadCombinedDs1(unsigned char nArg1)
{
    Object_140B3F1B0 tLocal1;
    ZoneScoped(&tLocal1, g_0000000145CF6DC0, 1);
    if ((void*)(unsigned long long)(unsigned int)nArg1 > sub_0000000140B4DB60(g_0000000149E92C10))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (!sub_000000014054AB00(&((Array_140B491D0*)g_0000000149E92C10)->operator[]((unsigned long long)(unsigned int)nArg1)))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    unsigned char nLocal3;
    void* pLocal2 = Allocator_143E5C680(&nLocal3);
    Object_140B3F1B0_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = Handle_141293D00((Object_140384120*)pLocal4, (Object_140384120_1*)((Object_140B3F1B0_2*)g_0000000149E92BC0 + ((unsigned int)nArg1)));
    Object_140B3F1B0_3 tLocal7;
    sub_0000000140B48810(&tLocal7, pLocal6, pLocal2);
    sub_000000014033D8E0(&tLocal7, (void*)"combined_ds1.bin");
    Object_140B3F1B0_4 tLocal8;
    sub_0000000140B45650(&tLocal8, &tLocal7);
    bool nLocal10;
    Object_140B3F1B0_5 tLocal9;
    sub_0000000140B459F0(&tLocal9, sub_0000000140B483E0(&nLocal10, &nArg1));
    void* pLocal11 = sub_00000001419855E0();
    Object_140B3F1B0_6 tLocal12;
    sub_0000000141985900((Streamer*)pLocal11, &tLocal12, &tLocal8, 0);
    ReleaseBuffer(*(Buffer*)(&tLocal12));
    ((Object_141321170_1404270D0*)(&tLocal8))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    FreeBuffer(*(Buffer*)(&tLocal7));
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140B3F360
void sub_0000000140B3F360(unsigned char nArg1)
{
    if ((unsigned long long)(unsigned int)nArg1 > (unsigned long long)sub_0000000140B4DB60(g_0000000149E92C10))
        return;
    sub_0000000140549BF0(sub_0000000140B491D0(g_0000000149E92C10, (void*)(unsigned long long)(unsigned int)nArg1));
    sub_000000014054AF80(sub_0000000140B491D0(g_0000000149E92C10, (void*)(unsigned long long)(unsigned int)nArg1));
}

// 0x0000000140B3F3D0
void sub_0000000140B3F3D0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Index", 8, 0, 0, nullptr},
        {"Act", 8, 0, 4, nullptr},
        {"ObjectClass", 21, 0, 8, &pLocal1->n288},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140B3F3D0_1 tLocal2;
    sub_0000000140B462E0(&tLocal2, nArg1, (void*)"objpreset", aLocal3);
    void* pLocal4 = &tLocal2;
    Object_140B3F3D0_2* pLocal5 = (Object_140B3F3D0_2*)sub_0000000140B4C760(pLocal4);
    void* pLocal6 = sub_0000000140B4C990(pLocal4);
    for (; pLocal5 != pLocal6; pLocal5 = (Object_140B3F3D0_2*)(&pLocal5->n0C))
    {
        Object_140B3F3D0_3* pLocal7 = (Object_140B3F3D0_3*)pLocal5;
        --pLocal7->n04;
        if ((void*)(unsigned long long)pLocal7->n04 >= sub_0000000140B4DB90(&pLocal1->n1A70))
        {
            void* pLocal8 = &pLocal1->n1A70;
            ((Object_140B4CBB0_1*)pLocal8)->sub_0000000140B4D910((void*)(unsigned long long)(pLocal7->n04 + 1));
        }
        void* pLocal9 = &pLocal1->n1A70;
        void* pLocal10 = &((Vector_140B492A0*)pLocal9)->operator[]((unsigned long long)pLocal7->n04);
        if ((void*)(unsigned long long)pLocal7->n00 >= sub_0000000140B4DBB0(pLocal10))
        {
            int nLocal11 = 0;
            sub_0000000140B4DA40(pLocal10, (void*)(unsigned long long)(pLocal7->n00 + 1), &nLocal11);
        }
        int nLocal12 = pLocal7->n08;
        ((Object_140B3F3D0_4*)sub_0000000140B49310(pLocal10, (void*)(unsigned long long)pLocal7->n00))->n00 = nLocal12;
    }
    sub_0000000140B49080(&tLocal2);
}

// 0x0000000140B3F690
int sub_0000000140B3F690(unsigned char nArg1, int nArg2, int nArg3)
{
    D2DataTablesStrc_in3F690* pLocal1 = (D2DataTablesStrc_in3F690*)((const D2DataTablesStrc_in3F690*)DataTablesGetInstance(nArg1));
    if (nArg2 < 0 || (unsigned long long)(long long)nArg2 >= (unsigned long long)sub_0000000140B4DB90(&pLocal1->n1A70))
        return -1;
    void* pLocal2 = &pLocal1->n1A70;
    void* pLocal3 = sub_0000000140B492A0(pLocal2, (void*)(long long)nArg2);
    if (nArg3 < 0 || (unsigned long long)(long long)nArg3 >= (unsigned long long)sub_0000000140B4DBB0(pLocal3))
        return -1;
    return *(int*)sub_0000000140B49310(pLocal3, (void*)(long long)nArg3);
}

// 0x0000000140B3F760
void sub_0000000140B3F760(unsigned char nArg1)
{
    D2DataTablesStrc_in3F760* pLocal1 = (D2DataTablesStrc_in3F760*)((const D2DataTablesStrc_in3F760*)DataTablesGetInstance(nArg1));
    sub_0000000140B4C820(&pLocal1->n1A70);
}

// 0x0000000140B3F7A0
int sub_0000000140B3F7A0(unsigned char nArg1, int nArg2)
{
    Object_140B3F7A0* pLocal1 = (Object_140B3F7A0*)DataTablesGetInstance(nArg1);
    if (nArg2 < 0 || (void*)(long long)nArg2 >= sub_0000000140B4DB90(&pLocal1->n1A70))
    {
        return 0;
    }
    void* pLocal2 = &pLocal1->n1A70;
    return (int)(long long)sub_0000000140B492A0(pLocal2, (void*)(long long)nArg2);
}

// 0x0000000140B3F820
void* sub_0000000140B3F820()
{
    Object_140B3F820* pLocal1 = (Object_140B3F820*)sub_0000000140B46B60(g_0000000149E92C90);
    Object_140B3F820 tLocal2 = {};
    *pLocal1 = tLocal2;
    return pLocal1;
}

// 0x0000000140B3F8C0
static void sub_0000000140B3F8C0(void** pArg1, int nArg2)
{
    void** pLocal1 = pArg1;
    for (int nLocal2 = 0; nLocal2 < nArg2; ++nLocal2)
    {
        *pLocal1 = (void*)(long long)sub_0000000140B6EC40((int)*pLocal1);
        ++pLocal1;
    }
}

// 0x0000000140B3F930
void* sub_0000000140B3F930(unsigned int* pArg1, int nArg2)
{
    IAllocator_415AEB00_in3F930* pLocal1 = bc::AllocatorInstance();
    void** pLocal2 = (void**)pLocal1->pVtbl->p08(pLocal1, (void*)((unsigned long long)(unsigned int)nArg2 << 3), 16);
    unsigned int* pLocal3 = pArg1;
    for (unsigned int nLocal4 = 0; nLocal4 < nArg2; ++nLocal4)
    {
        pLocal2[(unsigned long long)nLocal4] = (void*)(unsigned long long)pLocal3[(unsigned long long)nLocal4];
    }
    return pLocal2;
}

// 0x0000000140B3F9D0
static void* sub_0000000140B3F9D0(void* pArg1, void* pArg2)
{
    Object_140B3F9D0 tLocal1;
    sub_0000000140548540(&tLocal1, 0, 0);
    char aLocal2[160];
    sub_0000000140B47CA0(aLocal2, pArg2);
    sub_000000014054BA60((char*)aLocal2);
    unsigned char nLocal3 = 5;
    unsigned char nLocal4 = 0;
    for (; (unsigned int)nLocal4 < (unsigned int)sub_0000000140B47AB0(g_0000000149E92BC0); ++nLocal4)
    {
        void* pLocal5 = sub_00000001403E5730((Object_140B3F9D0_1*)g_0000000149E92BC0 + ((unsigned int)nLocal4));
        void* pLocal6 = sub_0000000140396840((Object_140B3F9D0_1*)g_0000000149E92BC0 + ((unsigned int)nLocal4));
        if (!bcStrNCmp((unsigned char*)aLocal2, (unsigned char*)pLocal6, (long long)pLocal5))
        {
            nLocal3 = nLocal4;
            break;
        }
    }
    if ((void*)(unsigned long long)(unsigned int)nLocal3 < sub_0000000140B4DB60(g_0000000149E92C10) && !sub_000000014054AB00(&((Array_140B491D0*)g_0000000149E92C10)->operator[]((unsigned long long)(unsigned int)nLocal3)))
    {
        void* pLocal7 = &((Array_140B491D0*)g_0000000149E92C10)->operator[]((unsigned long long)(unsigned int)nLocal3);
        void* pLocal8 = &aLocal2[(long long)sub_00000001403E5730((Object_140B3F9D0_1*)g_0000000149E92BC0 + ((unsigned int)nLocal3))];
        Object_140B3F9D0_2 tLocal9;
        sub_0000000140B4B440((Object_140B4B440*)pLocal7, &tLocal9);
        Object_140B3F9D0_5* pLocal10 = (Object_140B3F9D0_5*)sub_0000000140B4C720(&tLocal9);
        void* pLocal11 = sub_0000000140B4C940(&tLocal9);
        while (pLocal10 != pLocal11)
        {
            Object_140B3F9D0_4* pLocal12 = (Object_140B3F9D0_4*)(&((Object_140B3F9D0_3*)pLocal10)[(long long)((char*)pLocal11 - (char*)pLocal10) / 48 / 2]);
            if (bcStrCmp(&pLocal12->n08, (unsigned char*)pLocal8) < 0)
            {
                pLocal10 = (Object_140B3F9D0_5*)pLocal12;
                pLocal10 = (Object_140B3F9D0_5*)(&pLocal10->n30);
            }
            else
            {
                pLocal11 = pLocal12;
            }
        }
        if (!bcStrCmp(&pLocal10->n08, (unsigned char*)pLocal8))
        {
            void* pLocal13 = (void*)(unsigned long long)pLocal10->n04;
            void* pLocal14 = pLocal7;
            void* pLocal15 = sub_0000000140B49230((Object_140B49230*)pLocal14, pLocal10->n00);
            Object_140B3F9D0_7 tLocal16;
            *(Object_140B3F9D0_6*)(&tLocal1) = *(Object_140B3F9D0_6*)sub_0000000140548540(&tLocal16, pLocal15, pLocal13);
        }
    }
    *(Object_140B3F9D0_6*)pArg1 = *(Object_140B3F9D0_6*)(&tLocal1);
    return pArg1;
}

// 0x0000000140B3FCE0
void sPresetFileLoadGuts(unsigned char nArg1, Object_140B3FCE0_6* ptFile, void* pArg3)
{
    Object_140B3FCE0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145CF6DE8, 1);
#line 385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptFile);
    Object_140B3FCE0_1 tLocal2;
    sub_000000014052F480(&tLocal2);
    Object_140B3FCE0_2 tLocal3;
    sub_0000000140B3F9D0(&tLocal3, pArg3);
    if (sub_000000014054AA80(&tLocal3))
    {
        void* pLocal4 = sub_00000001419855E0();
        Object_140B3FCE0_3 tLocal5;
        sub_00000001403558F0((Object_1403558F0*)(&tLocal5), pArg3);
        Object_140B3FCE0_4 tLocal6;
        sub_0000000140531230(&tLocal2, sub_0000000141985900((Streamer*)pLocal4, &tLocal6, &tLocal5, 0));
        ReleaseBuffer(*(Buffer*)(&tLocal6));
        ((Object_141321170_1404270D0*)(&tLocal5))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
#line 395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_TEXT(sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&tLocal2)), "hnd->IsValid()");
        void* pLocal7 = sub_000000014054A7C0(sub_000000014049A420(&tLocal2));
        void* pLocal8 = sub_000000014049AB90(sub_000000014049A420(&tLocal2));
        *(Object_140B3FCE0_5*)(&tLocal3) = ((Object_140B3FCE0_5(*)(void*, void*))sub_0000000140548540)(pLocal8, pLocal7);
    }
    void* pLocal9 = (void*)(unsigned long long)(unsigned int)sub_000000014054AFB0((Object_14054AFB0*)(&tLocal3));
    void* pLocal10 = FOG_GetAllocator();
    ptFile->p08 = ((Interface_140B3FCE0*)pLocal10)->vf1(pLocal9, 16);
    void* pLocal11 = sub_0000000140549D10(&tLocal3);
    void* pLocal12 = ptFile->p08;
    memcpy(pLocal12, pLocal11, (unsigned long long)pLocal9);
    int nLocal13 = 0;
    int nLocal14 = 0;
    Object_140B3FCE0_7* pLocal15 = (Object_140B3FCE0_7*)ptFile->p08;
    nLocal13 = pLocal15->n00;
    pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    ptFile->n14 = pLocal15->n00;
    pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    ptFile->n18 = pLocal15->n00;
    pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    if (nLocal13 >= 8)
    {
        nLocal14 = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    }
    ptFile->n00 = 0;
    if (nLocal13 >= 10)
    {
        ptFile->n00 = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    }
    if (nLocal13 >= 3)
    {
        int nLocal16 = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
        int nLocal17 = 0;
        for (; nLocal17 < nLocal16; ++nLocal17)
        {
            pLocal15 = (Object_140B3FCE0_7*)((char*)pLocal15 + SStrLen((char const*)pLocal15) + 1);
        }
    }
    int nLocal18 = (ptFile->n14 + 1) * (ptFile->n18 + 1);
    if (nLocal13 >= 9 && nLocal13 < 14)
    {
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    }
    if (nLocal13 >= 4)
    {
        ptFile->n1C = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
        if (nLocal13 >= 16)
        {
            ptFile->n20 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
        }
        else
        {
            ptFile->n20 = 1;
        }
        int nLocal19 = 0;
        for (; nLocal19 < ptFile->n1C; ++nLocal19)
        {
            ptFile->a48[nLocal19] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
            pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
            ptFile->a28[nLocal19] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
            pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
        }
        nLocal19 = 0;
        for (; nLocal19 < ptFile->n20; ++nLocal19)
        {
            ptFile->a68[nLocal19] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
            pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
        }
    }
    else
    {
        ptFile->n1C = 1;
        ptFile->a48[0] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
        ptFile->a68[0] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
        ptFile->a28[0] = (long long)sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
        ptFile->p80 = pLocal15;
        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
    }
    if (nLocal13 < 7)
    {
        int nLocal20 = 0;
        for (; nLocal20 < ptFile->n1C; ++nLocal20)
        {
            sub_0000000140B3F8C0((void**)ptFile->a28[nLocal20], nLocal18);
        }
    }
    ptFile->p78 = sub_0000000140B3F930((unsigned int*)pLocal15, nLocal18);
    pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
    switch (ptFile->n00)
    {
    case 1:
    case 2:
    {
        ptFile->p80 = pLocal15;
        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal18);
    }
    }
    int nLocal21 = 0;
    if (nLocal13 > 1)
    {
        nLocal21 = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
    }
    if (nLocal21)
    {
        int nLocal22 = 0;
        for (; nLocal22 < nLocal21; ++nLocal22)
        {
            int nLocal23 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal24 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal25 = 0;
            switch (nLocal23)
            {
            case 4:
            {
                if (nLocal13 > 4)
                {
                        int nLocal26;
                    sub_0000000140B47CD0(&nLocal26, (void*)((long long*)g_00000001499B9270)[nLocal24], (void*)4);
                    sub_000000014054BA60((char*)(&nLocal26));
                    unsigned int nLocal27 = 0;
                    sub_0000000140B3BD10(&nLocal26, &nLocal27);
                    DataTablesGetItemStatsByCode(nArg1, nLocal27, (Object_14095E090_1*)(&nLocal24));
                }
                nLocal25 = 3;
                break;
            }
            case 1:
            {
                nLocal25 = 1;
                if (nLocal13 > 4)
                {
                    int nLocal28 = 0;
                    int nLocal29 = 0;
                    void* pLocal30 = sub_0000000140A8D6D0(nArg1, nLocal14, (Object_140A8D6D0_1*)(&nLocal29));
                    if (pLocal30 && nLocal24 < nLocal29)
                    {
                        unsigned char nLocal31 = ((Object_140B3FCE0_9*)pLocal30)[nLocal24].n01;
                        nLocal24 = ((Object_140B3FCE0_9*)pLocal30)[nLocal24].n02;
                        switch (nLocal31)
                        {
                        case 0:
                        {
                            int nLocal32 = sub_0000000140A8ED40(nArg1);
                            int nLocal33 = nLocal24;
                            nLocal24 = nLocal33 + nLocal32;
                            int nLocal34 = DataTablesGetMonsterCount(nArg1);
                            int nLocal35 = nLocal24;
                            nLocal24 = nLocal35 + nLocal34;
                            break;
                        }
                        case 2:
                        {
                            int nLocal36 = DataTablesGetMonsterCount(nArg1);
                            int nLocal37 = nLocal24;
                            nLocal24 = nLocal37 + nLocal36;
                            nLocal28 = 1;
                            break;
                        }
                        case 1:
                            break;
                        default:
                        {
                            nLocal24 = -1;
                        }
                        }
                    }
                    if (nLocal14 == 2 && nLocal24 < DataTablesGetMonsterCount(nArg1))
                    {
                        if (nLocal24 == sub_0000000140ADECE0(nArg1, 297))
                        {
                            nLocal24 = 382;
                            nLocal23 = 2;
                            nLocal25 = 0;
                            break;
                        }
                        else
                        {
                            if (nLocal24 == sub_0000000140ADECE0(nArg1, 366))
                            {
                                nLocal24 = 404;
                                nLocal23 = 2;
                                nLocal25 = 0;
                                break;
                            }
                        }
                    }
                    else
                    {
                        if (nLocal14 == 4 && nLocal24 < DataTablesGetMonsterCount(nArg1))
                        {
                            switch ((int)sub_00000001403A8E10(nArg1, nLocal24))
                            {
                            case 537:
                            case 538:
                            case 539:
                            {
                                nLocal24 = 539 - sub_00000001403A8E10(nArg1, nLocal24) + 474;
                                nLocal23 = 2;
                                nLocal25 = 0;
                                break;
                            }
                            case 514:
                            {
                                nLocal24 = 461;
                                nLocal23 = 2;
                                nLocal25 = 0;
                            }
                            }
                        }
                    }
                }
                break;
            }
            case 2:
            {
                if (nLocal13 > 5)
                {
                    nLocal24 = sub_0000000140B3F690(nArg1, nLocal14, nLocal24);
#line 735 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                    D2_HALT_ASSERT_TEXT(nLocal24 && nLocal24 > 0, "nClass != OBJECTCLASS_NULL && nClass > 0");
                    break;
                }
                if (nLocal24 == 573)
                {
                    nLocal24 = -1;
                }
            }
            }
            int nLocal38 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal39 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal40 = 0;
            if (nLocal13 > 5)
            {
                nLocal40 = pLocal15->n00;
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            }
            if (nLocal24 >= 0 && (nLocal23 != 1 || nLocal13 > 4))
            {
                D2PresetUnitStrc_in3FCE0* pLocal41 = (D2PresetUnitStrc_in3FCE0*)sub_0000000140A2A9E0(nArg1, 0, nLocal23, nLocal24, nLocal25, nLocal38, nLocal39);
                pLocal41->ptNext = ptFile->p98;
                ptFile->p98 = pLocal41;
                pLocal41->n28 |= nLocal40;
            }
        }
    }
    if (nLocal13 >= 12)
    {
        switch (ptFile->n00)
        {
        case 1:
        case 2:
        {
            if (nLocal13 >= 18)
            {
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            }
            ptFile->n88 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            void* pLocal42 = (void*)((long long)(nLocal13 >= 13 ? 5 : 4) << 2);
            unsigned long long nLocal43 = (unsigned long long)((char*)pLocal9 - (char*)(void*)((char*)pLocal15 - (char*)ptFile->p08)) / (unsigned long long)pLocal42;
            if (nLocal43 < (unsigned long long)(long long)ptFile->n88)
            {
                ptFile->n88 = *(int*)((char*)&nLocal43 + 0);
            }
            void* pLocal44 = FOG_GetAllocator();
            ptFile->p90 = ((Interface_140B3FCE0_1*)pLocal44)->vf1(TempA{ (void*)((long long)ptFile->n88 * 24) }, 16);
            int nLocal45 = 0;
            for (; nLocal45 < ptFile->n88; ++nLocal45)
            {
                ((Object_140B3FCE0_11*)ptFile->p90)[nLocal45].n00 = pLocal15->n00;
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                ((Object_140B3FCE0_11*)ptFile->p90)[nLocal45].n04 = pLocal15->n00;
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                ((Object_140B3FCE0_11*)ptFile->p90)[nLocal45].n08 = pLocal15->n00;
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                ((Object_140B3FCE0_11*)ptFile->p90)[nLocal45].n0C = pLocal15->n00;
                pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                if (nLocal13 >= 13)
                {
                    ((Object_140B3FCE0_11*)ptFile->p90)[nLocal45].n14 = pLocal15->n00;
                    pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                }
            }
        }
        }
    }
    if (nLocal13 >= 14)
    {
        int nLocal46 = pLocal15->n00;
        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
        int nLocal47 = 0;
        for (; nLocal47 < nLocal46; ++nLocal47)
        {
            int nLocal48 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal49 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            int nLocal50 = pLocal15->n00;
            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
            if (nLocal48)
            {
                Object_140B3FCE0_12* pLocal51 = (Object_140B3FCE0_12*)ptFile->p98;
                while (pLocal51)
                {
                    if (pLocal51->n08 == nLocal49 && pLocal51->n24 == nLocal50)
                    {
                        break;
                    }
                    pLocal51 = (Object_140B3FCE0_12*)pLocal51->p10;
                }
                if (pLocal51)
                {
                    pLocal51->p18 = (Object_140B3FCE0_13*)sub_0000000140B46C20(sub_0000000141A00380());
                    void* pLocal52 = sub_0000000141A00380();
                    void* pLocal53 = sub_0000000140B46F30((char const*)pLocal52, (long long)nLocal48);
                    pLocal51->p18->p08 = pLocal53;
                    pLocal51->p18->n00 = nLocal48;
                    int nLocal54 = 0;
                    for (; nLocal54 < nLocal48; ++nLocal54)
                    {
                        ((Object_140B3FCE0_14*)pLocal51->p18->p08)[nLocal54].n04 = pLocal15->n00;
                        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                        ((Object_140B3FCE0_14*)pLocal51->p18->p08)[nLocal54].n08 = pLocal15->n00;
                        pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                        if (nLocal13 >= 15)
                        {
                            ((Object_140B3FCE0_14*)pLocal51->p18->p08)[nLocal54].n00 = pLocal15->n00;
                            pLocal15 = (Object_140B3FCE0_7*)(&pLocal15->n04);
                        }
                        else
                        {
                            ((Object_140B3FCE0_14*)pLocal51->p18->p08)[nLocal54].n00 = 1;
                        }
                    }
                }
                else
                {
                    pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + (nLocal48 << 1));
                    if (nLocal13 >= 15)
                    {
                        pLocal15 = (Object_140B3FCE0_7*)((int*)pLocal15 + nLocal48);
                    }
                }
            }
        }
    }
    ReleaseBuffer(*(Buffer*)(&tLocal2));
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140B40F20
void sub_0000000140B40F20(Object_140B40F20* pArg1)
{
    Object_140B40F20_1* pLocal1 = (Object_140B40F20_1*)(&pArg1->n28);
    Object_140B40F20_2* pLocal2 = (Object_140B40F20_2*)pLocal1;
    void* pLocal3 = &pLocal1->n20;
    for (; pLocal2 != pLocal3; pLocal2 = (Object_140B40F20_2*)(&pLocal2->n08))
    {
        void* pLocal4 = pLocal2->p00;
        if (pLocal4)
        {
            void* pLocal5 = FOG_GetAllocator();
            ((Interface_140B40F20*)pLocal5)->vf4(pLocal4);
        }
    }
    Object_140B40F20_3* pLocal6 = (Object_140B40F20_3*)(&pArg1->n48);
    Object_140B40F20_4* pLocal7 = (Object_140B40F20_4*)pLocal6;
    void* pLocal8 = &pLocal6->n20;
    for (; pLocal7 != pLocal8; pLocal7 = (Object_140B40F20_4*)(&pLocal7->n08))
    {
        void* pLocal9 = pLocal7->p00;
        if (pLocal9)
        {
            void* pLocal10 = FOG_GetAllocator();
            ((Interface_140B40F20_1*)pLocal10)->vf4(pLocal9);
        }
    }
    Object_140B40F20_5* pLocal11 = (Object_140B40F20_5*)(&pArg1->n68);
    Object_140B40F20_6* pLocal12 = (Object_140B40F20_6*)pLocal11;
    void* pLocal13 = &pLocal11->n10;
    for (; pLocal12 != pLocal13; pLocal12 = (Object_140B40F20_6*)(&pLocal12->n08))
    {
        void* pLocal14 = pLocal12->p00;
        if (pLocal14)
        {
            void* pLocal15 = FOG_GetAllocator();
            ((Interface_140B40F20_2*)pLocal15)->vf4(pLocal14);
        }
    }
    if (pArg1->p78)
    {
        void* pLocal16 = FOG_GetAllocator();
        ((Interface_140B40F20_3*)pLocal16)->vf4(Temp{ pArg1->p78 });
    }
    if (pArg1->p08)
    {
        void* pLocal17 = FOG_GetAllocator();
        ((Interface_140B40F20_4*)pLocal17)->vf4(Temp{ pArg1->p08 });
    }
    if (pArg1->p90)
    {
        void* pLocal18 = FOG_GetAllocator();
        ((Interface_140B40F20_5*)pLocal18)->vf4(Temp{ pArg1->p90 });
    }
    Object_140B40F20_7* pLocal19 = (Object_140B40F20_7*)pArg1->p98;
    void* pLocal20 = 0;
    while (pLocal19)
    {
        pLocal20 = pLocal19;
        pLocal19 = (Object_140B40F20_7*)pLocal19->p10;
        sub_0000000140B3C040((Object_140B3C040*)pLocal20);
    }
    void* pLocal21 = FOG_GetAllocator();
    ((Interface_140B40F20_6*)pLocal21)->vf4(pArg1);
}

// 0x0000000140B412B0
static void sub_0000000140B412B0(Object_140B412B0_3* pArg1, Object_140B412B0_1* pArg2, Object_140B412B0* pArg3)
{
    pArg3->p00 = 0;
    pArg2->p00 = (Object_140B412B0_2*)g_0000000149E92C88;
    while (pArg2->p00)
    {
        if (pArg2->p00->p108 == pArg1->p00)
        {
            break;
        }
        pArg3->p00 = pArg2->p00;
        pArg2->p00 = (Object_140B412B0_2*)pArg2->p00->p110;
    }
}

// 0x0000000140B41330
static void sub_0000000140B41330(unsigned char nVersion, D2PresetRegionStrc* ptRegion, D2SeedStrc* hRand)
{
#line 1154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptRegion)
#line 1155 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptRegion->ptFile)
#line 1156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(hRand)
    D2PresetUnitStrc* ptUnit = ptRegion->ptFile->ptUnits;
    D2PresetUnitStrc* ptNew = nullptr;
    int nX = ptRegion->nX;
    int nY = ptRegion->nY;
    SKILLS_GameTileToSubtileCoords(&nX, &nY);
    while (ptUnit)
    {
        switch (ptUnit->nUnitType)
        {
        case 1:
            if (ptUnit->nIndex < DataTablesGetMonsterCount(nVersion))
            {
                switch (sub_00000001403A8E10(nVersion, ptUnit->nIndex))
                {
                case 204:
                case 205:
                case 371:
                case 372:
                    if (sub_0000000140491090(hRand, 3))
                        goto NextUnit;
                    break;
                }
            }
            else
            {
                if (ptUnit->nIndex - DataTablesGetMonsterCount(nVersion) >= sub_0000000140A8ED40(nVersion))
                {
                    switch (ptUnit->nIndex - DataTablesGetMonsterCount(nVersion) - sub_0000000140A8ED40(nVersion))
                    {
                    case 33:
#line 1192 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                        if (((int(*)(D2SeedStrc*, int, const char*, int))sub_0000000140490FC0)(hRand, 4, __FILE__, __LINE__) == 0)
                            goto NextUnit;
                        break;
                    case 34:
#line 1198 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                        if (((int(*)(D2SeedStrc*, int, const char*, int))sub_0000000140490FC0)(hRand, 2, __FILE__, __LINE__) == 0)
                            goto NextUnit;
                        break;
                    case 35:
#line 1204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                        if (((int(*)(D2SeedStrc*, int, const char*, int))sub_0000000140490FC0)(hRand, 4, __FILE__, __LINE__))
                            goto NextUnit;
                        break;
                    }
                }
            }
            break;
        case 2:
            switch (ptUnit->nIndex)
            {
            case 196:
            case 261:
#line 1218 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                if (((int(*)(D2SeedStrc*, int, const char*, int))sub_0000000140490FC0)(hRand, 2, __FILE__, __LINE__))
                    goto NextUnit;
                break;
            case 581:
#line 1224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                if (((int(*)(D2SeedStrc*, int, const char*, int))sub_0000000140490FC0)(hRand, 4, __FILE__, __LINE__) == 0)
                    goto NextUnit;
                break;
            }
            break;
        }
        ptNew = sub_0000000140B3BEA0((Object_140B3BEA0*)ptUnit, nX, nY);
        ptNew->ptNext = ptRegion->ptUnits;
        ptRegion->ptUnits = ptNew;
    NextUnit:
        ptUnit = ptUnit->ptNext;
    }
}

// 0x0000000140B416E0
static void DRLGPRESET_AddSpawnedObjectPresetUnit(unsigned char nArg1, D2PresetRegionStrc* pArg2, int nArg3, int nArg4, int nArg5)
{
    D2PresetUnitStrc_in416E0* pLocal1 = (D2PresetUnitStrc_in416E0*)sub_0000000140A2A9E0(nArg1, nullptr, 2, nArg5, 0, nArg3, nArg4);
    pLocal1->n28 |= 1;
    pLocal1->ptNext = ((D2PresetRegionStrc_in416E0*)pArg2)->ptUnits;
    ((D2PresetRegionStrc_in416E0*)pArg2)->ptUnits = pLocal1;
}

// 0x0000000140B41770
static void DRLGPRESET_SpawnRiver(unsigned char nArg1, D2PresetRegionStrc* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = nArg3;
    int nLocal2 = nArg4;
    int nLocal3 = 0;
    int nLocal4 = nArg4 + ((D2PresetRegionStrc_in41770*)pArg2)->ptFile->n18;
    SKILLS_GameTileToSubtileCoords(&nLocal1, &nLocal2);
    SKILLS_GameTileToSubtileCoords(&nLocal3, &nLocal4);
    while (nLocal2 < nLocal4)
    {
        DRLGPRESET_AddSpawnedObjectPresetUnit(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in41770*)pArg2), nLocal1, nLocal2, 65);
        nLocal2 += 40;
    }
}

// 0x0000000140B41820
static void DRLGPRESET_AddPresetRiverObjects(unsigned char nArg1, D2PresetRegionStrc* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < ((D2PresetRegionStrc_in41820*)pArg2)->n24; ++nLocal1)
    {
        int nLocal2 = nArg3 + ((D2PresetRegionStrc_in41820*)pArg2)->nX;
        int nLocal3 = nLocal1 + ((D2PresetRegionStrc_in41820*)pArg2)->nY;
        SKILLS_GameTileToSubtileCoords(&nLocal2, &nLocal3);
        nLocal2 -= 5;
        DRLGPRESET_AddSpawnedObjectPresetUnit(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in41820*)((D2PresetRegionStrc_in41820*)pArg2)), nLocal2, nLocal3, 40);
        DRLGPRESET_AddSpawnedObjectPresetUnit(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in41820*)((D2PresetRegionStrc_in41820*)pArg2)), nLocal2 + 5, nLocal3, 41);
        DRLGPRESET_AddSpawnedObjectPresetUnit(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in41820*)((D2PresetRegionStrc_in41820*)pArg2)), nLocal2 + 10, nLocal3, 41);
        DRLGPRESET_AddSpawnedObjectPresetUnit(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in41820*)((D2PresetRegionStrc_in41820*)pArg2)), nLocal2 + 15, nLocal3, 41);
        DRLGPRESET_AddSpawnedObjectPresetUnit(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in41820*)((D2PresetRegionStrc_in41820*)pArg2)), nLocal2 + 20, nLocal3, 42);
        int nLocal4 = 0;
        void* pLocal5 = GridGetVal((D2DrlgGridStrc*)pArg4, ((Object_140B41820_1*)bcMax(&nArg3, &nLocal4))->n00, nLocal1);
        void* pLocal6 = pLocal5;
        unsigned char nLocal7 = (unsigned char)((unsigned long long)((long long)pLocal6 & 0x3F00000) >> 20);
        unsigned char nLocal8 = (unsigned char)((unsigned long long)((long long)pLocal6 & 0xFF00) >> 8);
        if (nLocal7 == 4)
        {
            switch ((int)nLocal8)
            {
            case 0:
            case 4:
            case 8:
            case 16:
            case 29:
            case 39:
                nLocal1 += 3;
            }
        }
    }
}

// 0x0000000140B41A60
static void DRLGPRESET_SpawnMapRivers(unsigned char nArg1, D2PresetRegionStrc* pArg2)
{
    Object_1409C3C80 tLocal1;
    sub_00000001409C3C80(&tLocal1);
    Object_140B41A60 tLocal2;
    tLocal2.n00 = 0;
    tLocal2.n04 = 0;
    tLocal2.n08 = ((D2PresetRegionStrc_in41A60*)pArg2)->n20;
    tLocal2.n0C = ((D2PresetRegionStrc_in41A60*)pArg2)->n24;
    Object_140B41A60_1 tLocal3;
    sub_0000000140B83330((Object_140B83330_1*)(&tLocal1), ((D2PresetRegionStrc_in41A60*)pArg2)->ptFile->ap68[0], (Object_140B83330*)(&tLocal2), tLocal2.n08 + 1, &tLocal3);
    tLocal2.n00 = ((D2PresetRegionStrc_in41A60*)pArg2)->nX;
    tLocal2.n04 = ((D2PresetRegionStrc_in41A60*)pArg2)->nY;
    if (*((D2PresetRegionStrc_in41A60*)pArg2)->p08 == 27)
    {
        DRLGPRESET_SpawnRiver(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in41A60*)pArg2), tLocal2.n00, tLocal2.n04);
        DRLGPRESET_AddPresetRiverObjects(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in41A60*)pArg2), -1, &tLocal1);
    }
    else
    {
        for (int nLocal4 = 0; nLocal4 < tLocal2.n08; ++nLocal4)
        {
            long long nLocal5 = (long long)GridGetVal((D2DrlgGridStrc*)(&tLocal1), nLocal4, 0);
            long long nLocal6 = nLocal5;
            unsigned char nLocal7 = (unsigned char)((unsigned long long)(nLocal6 & 0x3F00000) >> 20);
            unsigned char nLocal8 = (unsigned char)((unsigned long long)(nLocal6 & 0xFF00) >> 8);
            if (nLocal7 == 2 && nLocal8 == 24)
            {
                DRLGPRESET_SpawnRiver(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in41A60*)pArg2), nLocal4 + tLocal2.n00 + 1, tLocal2.n04);
                DRLGPRESET_AddPresetRiverObjects(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in41A60*)pArg2), nLocal4, &tLocal1);
                nLocal4 += 4;
            }
        }
    }
    sub_0000000140B83740((Object_140B83740*)(&tLocal1));
}

// 0x0000000140B41C70
static void DRLGPRESET_AddNaviPresetUnit(unsigned char nArg1, D2PresetRegionStrc* pArg2)
{
    int nLocal1 = ((D2PresetRegionStrc_in41C70*)pArg2)->n20 / 2 + ((D2PresetRegionStrc_in41C70*)pArg2)->nX;
    int nLocal2 = ((D2PresetRegionStrc_in41C70*)pArg2)->n24 / 2 + ((D2PresetRegionStrc_in41C70*)pArg2)->nY;
    SKILLS_GameTileToSubtileCoords(&nLocal1, &nLocal2);
    int nLocal3 = sub_0000000140ADECE0(nArg1, 266);
    D2PresetUnitStrc_in41C70* pLocal4 = (D2PresetUnitStrc_in41C70*)sub_0000000140A2A9E0(nArg1, nullptr, 1, nLocal3, 1, nLocal1, nLocal2);
    pLocal4->ptNext = ((D2PresetRegionStrc_in41C70*)pArg2)->ptUnits;
    ((D2PresetRegionStrc_in41C70*)pArg2)->ptUnits = pLocal4;
}

// 0x0000000140B41D30
static void sub_0000000140B41D30(DRLG_ROOM* pArg1)
{
    Object_140B41D30* pLocal1 = (*(Object_140B41D30 **)&pArg1->p48);
    if (!pLocal1)
        return;
    Object_140B41D30_2* pLocal2 = pLocal1->p08;
    if (!pLocal2)
        return;
    Object_140B41D30_3* pLocal3 = pLocal2->p10;
    if (!pLocal3)
        return;
    int nLocal4 = 0;
    int nLocal5 = 0;
    nLocal4 = pLocal3->n1C;
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->atB8[nLocal5]));
        sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->at18[nLocal5]));
    }
    nLocal4 = pLocal3->n20;
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->at158[nLocal5]));
    }
    sub_0000000140B836D0((Object_140B836D0*)(&pLocal1->n1A8));
}

// 0x0000000140B41E70
void* sub_0000000140B41E70(void* pArg1, Object_140B41E70_2* pArg2, void* pArg3, int nArg4, long long nArg5, void* pArg6, Object_140B41E70_4* pArg7)
{
    DRLG_ROOM* pLocal1 = (DRLG_ROOM*)sub_0000000140A2AAD0((DRLG_LEVEL*)pArg1, 2);
    pLocal1->n88 = nArg4;
    (*(unsigned int*)&pLocal1->dwFlags) |= nArg5;
    memcpy((unsigned char*)&pLocal1->tCoords, pArg3, 16);
    Object_140B41E70_1* pLocal2 = (*(Object_140B41E70_1 **)&pLocal1->p48);
    pLocal2->p08 = pArg2;
    pLocal2->n00 = pLocal2->p08->p08->n00;
    pLocal2->p10 = pArg6;
    pLocal2->p1D0 = pArg7;
    if (pArg7)
        pArg7->n0C |= 1;
    if (pLocal2->p08->p08->n08 == 0)
        (*(unsigned int*)&pLocal1->dwFlags) |= 0x800000;
    sub_0000000140A2B7F0((DRLG_LEVEL*)pArg1, pLocal1);
    void* pLocal3 = sub_0000000140B4B770(sub_0000000140A2E750());
    DRLG_ROOM* pLocal4 = pLocal1;
    sub_0000000140B4B610(pLocal3, &pLocal4);
    return pLocal1;
}

// 0x0000000140B41FD0
static void DRLGPRESET_MovePresetUnitsToRoom(DRLG_ROOM* pArg1)
{
    Object_140B41FD0_1* ptPresetInfo = (Object_140B41FD0_1*)pArg1->p48;
    Object_140B41FD0_3* ptRegion = (Object_140B41FD0_3*)ptPresetInfo->p08;
#line 1610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptPresetInfo);
#line 1611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(ptRegion);
    Group_140B41FD0_3 tGroup3;

    memcpy(&tGroup3.tLocal3, &pArg1->tCoords.nBackCornerTileX, 16);
    SKILLS_GameTileToSubtileCoords((int*)(&tGroup3.tLocal3), (int*)(&tGroup3.tLocal3.n04));
    SKILLS_GameTileToSubtileCoords(&tGroup3.nLocal4, &tGroup3.nLocal5);
    Object_140B41FD0_4* pLocal6 = (Object_140B41FD0_4*)ptRegion->p58;
    Object_140B41FD0_5* pLocal7 = 0;
    int nLocal8 = pArg1->tCoords.nBackCornerTileX * 5;
    int nLocal9 = pArg1->tCoords.nBackCornerTileY * 5;
    while (pLocal6)
    {
        if (sub_0000000140A2B880((Object_140A2B880*)(&tGroup3.tLocal3), pLocal6->n08, pLocal6->n24))
        {
            pLocal6->n08 -= nLocal8;
            pLocal6->n24 -= nLocal9;
            if (pLocal7)
            {
                pLocal7->p10 = pLocal6->p10;
            }
            else
            {
                ptRegion->p58 = pLocal6->p10;
            }
            pLocal6->p10 = pArg1->pA0;
            pArg1->pA0 = pLocal6;
            if (pLocal7)
            {
                pLocal6 = (Object_140B41FD0_4*)pLocal7->p10;
            }
            else
            {
                pLocal6 = (Object_140B41FD0_4*)ptRegion->p58;
            }
        }
        else
        {
            pLocal7 = (Object_140B41FD0_5*)pLocal6;
            pLocal6 = (Object_140B41FD0_4*)pLocal6->p10;
        }
    }
}

// 0x0000000140B42220
static void DRLGPRESET_FindTombStoneTiles(DRLG_ROOM* pArg1)
{
    Object_140B42220_1* pLocal1 = (Object_140B42220_1*)pArg1->p48;
    int nLocal2 = 0;
    if (pLocal1->p1D8)
    {
        return;
    }
    void* pLocal3 = sub_0000000141A00380();
    pLocal1->p1D8 = sub_00000001409A9CD0((const char*)pLocal3, (unsigned long long)((void*)12));
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->tCoords.nSizeTileY; ++nLocal4)
    {
        int nLocal5 = 0;
        for (; nLocal5 < pArg1->tCoords.nSizeTileX; ++nLocal5)
        {
            void* pLocal6 = GridGetVal((D2DrlgGridStrc*)(&pLocal1->a18[0]), nLocal5, nLocal4);
            void* pLocal7 = pLocal6;
            unsigned char nLocal8 = (unsigned char)((unsigned long long)((long long)pLocal7 & 0x3F00000) >> 20);
            unsigned char nLocal9 = (unsigned char)((unsigned long long)((long long)pLocal7 & 0xFF00) >> 8);
            if (nLocal8 == 10 && nLocal9 >= 23 && nLocal9 <= 27 && nLocal2 < 6)
            {
                int nLocal10 = nLocal5 + pArg1->tCoords.nBackCornerTileX;
                int nLocal11 = nLocal4 + pArg1->tCoords.nBackCornerTileY;
                SKILLS_GameTileToSubtileCoords(&nLocal10, &nLocal11);
                nLocal10 += 2;
                nLocal11 += 2;
                ((int*)pLocal1->p1D8)[nLocal2 * 2] = nLocal10;
                ((int*)pLocal1->p1D8)[nLocal2 * 2 + 1] = nLocal11;
                ++nLocal2;
            }
        }
    }
    pLocal1->n1E0 = nLocal2;
}

// 0x0000000140B42410
static void sub_0000000140B42410(D2PresetRegionStrc* pArg1, int nArg2)
{
    ((D2PresetRegionStrc_in42410*)pArg1)->n64 = nArg2;
    for (int nLocal1 = 0; nLocal1 < nArg2; ++nLocal1)
    {
        Object_140B42410_1* pLocal2 = &((D2PresetRegionStrc_in42410*)pArg1)->p80[nLocal1];
        int nLocal3 = *(int*)sub_0000000140618580(&pLocal2->n00, &pLocal2->n08);
        int nLocal4 = *(int*)sub_0000000140618580(&pLocal2->n04, &pLocal2->n0C);
        int nLocal5 = *(int*)bcMax(&pLocal2->n00, &pLocal2->n08);
        int nLocal6 = *(int*)bcMax(&pLocal2->n04, &pLocal2->n0C);
        pLocal2->n00 = nLocal3 + ((D2PresetRegionStrc_in42410*)pArg1)->nX;
        pLocal2->n04 = nLocal4 + ((D2PresetRegionStrc_in42410*)pArg1)->nY;
        pLocal2->n08 = nLocal5 - nLocal3 + 1;
        pLocal2->n0C = nLocal6 - nLocal4 + 1;
        ((D2PresetRegionStrc_in42410*)pArg1)->p68[nLocal1] = ((D2PresetRegionStrc_in42410*)pArg1)->p68[nLocal1] / 4 - 1;
#line 1971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_HALT_ASSERT_TEXT(((D2PresetRegionStrc_in42410*)pArg1)->p68[nLocal1] >= 1 && ((D2PresetRegionStrc_in42410*)pArg1)->p68[nLocal1] <= 6, "ptRegion->pnPopGroup[ii] >= 1 && ptRegion->pnPopGroup[ii] <= 6");
    }
}

// 0x0000000140B42600
static void sub_0000000140B42600(unsigned char nArg1, DRLG_LEVEL* pArg2, void* pArg3, void* pArg4, D2PresetRegionStrc* pArg5, unsigned char nArg6)
{
    void* pLocal1 = pArg2->ptDrlg;
    void* pLocal2 = sub_0000000140A2A820(nArg1, (DRLG*)pLocal1, pArg2->eLevelId);
    unsigned int nLocal3 = 16;
    int nLocal4 = 0;
    nLocal4 = 0;
    for (; nLocal4 < 8; ++nLocal4)
    {
        if (((int*)pLocal2)[nLocal4] && sub_0000000140B39FB0(nArg1, pArg2, *(unsigned char*)((char*)&nLocal4 + 0)) == -1)
        {
            pArg4 = (void*)((long long)pArg4 | (unsigned long long)nLocal3);
        }
        nLocal3 <<= 1;
    }
    sub_0000000140B81D10((Object_140B81D10*)pArg3, pArg4, 0);
    int nLocal5 = ((D2PresetRegionStrc_in42600*)pArg5)->p08->n30;
    int nLocal6 = ((D2PresetRegionStrc_in42600*)pArg5)->p08->n34;
    int nLocal7 = 0;
    if (!nLocal5 && !nLocal6)
    {
        return;
    }
#line 2024 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT_TEXT(!((D2PresetRegionStrc_in42600*)pArg5)->ptFile, "ptRegion->ptFile == nullptr");
    void* pLocal8 = &((D2PresetRegionStrc_in42600*)pArg5)->p08->a40[((D2PresetRegionStrc_in42600*)pArg5)->n04];
    sub_0000000140B3EEC0(nArg1, (Object_140B3EEC0_1*)(&((D2PresetRegionStrc_in42600*)pArg5)->ptFile), pLocal8);
    sub_0000000140B41330(nArg1, (D2PresetRegionStrc*)((D2PresetRegionStrc_in42600*)pArg5), (D2SeedStrc*)(&pArg2->tSeed));
#line 2032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    BC_VERIFY_TEXT(((D2PresetRegionStrc_in42600*)pArg5)->ptFile->n14 == ((D2PresetRegionStrc_in42600*)pArg5)->n20, "ptRegion->ptFile->nSizeX == ptRegion->tCoords.nSizeTileX");
#line 2033 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    BC_VERIFY_TEXT(((D2PresetRegionStrc_in42600*)pArg5)->ptFile->n18 == ((D2PresetRegionStrc_in42600*)pArg5)->n24, "ptRegion->ptFile->nSizeY == ptRegion->tCoords.nSizeTileY");
    if (nLocal6)
    {
        void* pLocal9 = sub_0000000141A00380();
        ((D2PresetRegionStrc_in42600*)pArg5)->p68 = sub_00000001409A9CD0((const char*)pLocal9, (unsigned long long)((void*)(long long)nLocal6));
        void* pLocal10 = sub_0000000141A00380();
        ((D2PresetRegionStrc_in42600*)pArg5)->p70 = sub_00000001409A9CD0((const char*)pLocal10, (unsigned long long)((void*)(long long)nLocal6));
        void* pLocal11 = sub_0000000141A00380();
        ((D2PresetRegionStrc_in42600*)pArg5)->p78 = sub_0000000140B47040(pLocal11, (void*)(long long)nLocal6);
        void* pLocal12 = sub_0000000141A00380();
        ((D2PresetRegionStrc_in42600*)pArg5)->p80 = sub_0000000140B46E20((const char*)pLocal12, (unsigned long long)((void*)(long long)nLocal6));
    }
    D2PresetFileStrc_in42600* pLocal13 = (D2PresetFileStrc_in42600*)((D2PresetRegionStrc_in42600*)pArg5)->ptFile;
    Object_140B42600_5 tLocal14;
    sub_00000001409C3C80((Object_1409C3C80*)(&tLocal14));
    Object_140B42600_6 tLocal15;
    sub_00000001409C3C80((Object_1409C3C80*)(&tLocal15));
    Object_140B42600_7 tLocal16;
    memset(&tLocal16, 0, 16);
    tLocal16.n08 = pLocal13->n14 + 1;
    tLocal16.n0C = pLocal13->n18 + 1;
    nLocal4 = 0;
    for (; nLocal4 < pLocal13->n1C; ++nLocal4)
    {
        Object_140B42600_9 tLocal17;
        sub_0000000140B83330((Object_140B83330_1*)(&tLocal14), (void*)pLocal13->a28[nLocal4], (Object_140B83330*)(&tLocal16), pLocal13->n14 + 1, &tLocal17);
        Object_140B42600_10 tLocal18;
        sub_0000000140B83330((Object_140B83330_1*)(&tLocal15), (void*)pLocal13->a48[nLocal4], (Object_140B83330*)(&tLocal16), pLocal13->n14 + 1, &tLocal18);
        int nLocal19 = 0;
        for (; nLocal19 < pLocal13->n18; ++nLocal19)
        {
            int nLocal20 = 0;
            for (; nLocal20 < pLocal13->n14; ++nLocal20)
            {
                void* pLocal21 = GridGetVal((D2DrlgGridStrc*)(&tLocal14), nLocal20, nLocal19);
                void* pLocal22 = pLocal21;
                void* pLocal23 = GridGetVal((D2DrlgGridStrc*)(&tLocal15), nLocal20, nLocal19);
                void* pLocal24 = pLocal23;
                int nLocal25 = (int)((unsigned long long)((long long)pLocal24 & 0x3F00000) >> 20);
                int nLocal26 = (int)((unsigned long long)((long long)pLocal24 & 0xFF00) >> 8);
                int nLocal27 = (int)((long long)pLocal24 & 0xFFFFFFFF80000000ULL);
                if (pLocal22 == (void*)11 || pLocal22 == (void*)10)
                {
                    if (nLocal5 && nLocal25 >= 0 && nLocal25 <= 7 && (!nLocal26 || nLocal26 == 4 || nLocal27))
                    {
                        int nLocal28 = nArg6 ? 0 : nLocal20 / 8;
                        int nLocal29 = nArg6 ? 0 : nLocal19 / 8;
                        sub_0000000140B815D0((D2DrlgGridStrc*)pArg3, nLocal28, nLocal29, (void*)(1ULL << nLocal25 + 4), 0);
                    }
                    if (nLocal6 && nLocal25 >= 8 && nLocal25 <= 29)
                    {
                        int nLocal30 = 0;
                        for (; nLocal30 < nLocal7; ++nLocal30)
                        {
                            if (((int*)((D2PresetRegionStrc_in42600*)pArg5)->p68)[nLocal30] == nLocal25)
                            {
#line 2102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                                D2_HALT_ASSERT_TEXT(((int*)((D2PresetRegionStrc_in42600*)pArg5)->p70)[nLocal30] == nLocal26, "ptRegion->pnPopStyle[jj] == nSequence");
                                ((Object_140B42600_11*)((D2PresetRegionStrc_in42600*)pArg5)->p80)[nLocal30].n08 = nLocal20;
                                ((Object_140B42600_11*)((D2PresetRegionStrc_in42600*)pArg5)->p80)[nLocal30].n0C = nLocal19;
                                break;
                            }
                        }
                        if (nLocal30 == nLocal7)
                        {
#line 2113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                            D2_HALT_ASSERT_TEXT(nLocal7 < nLocal6, "nPopsFound < nPops");
                            ((int*)((D2PresetRegionStrc_in42600*)pArg5)->p68)[nLocal7] = nLocal25;
                            ((int*)((D2PresetRegionStrc_in42600*)pArg5)->p70)[nLocal7] = nLocal26;
                            ((Object_140B42600_11*)((D2PresetRegionStrc_in42600*)pArg5)->p80)[nLocal7].n00 = nLocal20;
                            ((Object_140B42600_11*)((D2PresetRegionStrc_in42600*)pArg5)->p80)[nLocal7].n04 = nLocal19;
                            ++nLocal7;
                        }
                    }
                    if (nLocal5 && nLocal25 >= 30 && nLocal25 <= 33)
                    {
#line 2128 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
                        D2_HALT_ASSERT_TEXT(pArg2->nPositions < 32, "ptDrlgLevel->nPositions < MAX_DRLG_POSITIONS");
                        pArg2->at34[pArg2->nPositions].n00 = nLocal20 + ((D2PresetRegionStrc_in42600*)pArg5)->nX;
                        pArg2->at34[pArg2->nPositions].n04 = nLocal19 + ((D2PresetRegionStrc_in42600*)pArg5)->nY;
                        switch (nLocal25)
                        {
                        case 30:
                            pArg2->at34[pArg2->nPositions].n08 = nLocal26;
                            break;
                        case 31:
                            pArg2->at34[pArg2->nPositions].n08 = nLocal26 + 5;
                            break;
                        case 32:
                            pArg2->at34[pArg2->nPositions].n08 = 10;
                            break;
                        case 33:
                            pArg2->at34[pArg2->nPositions].n08 = 11;
                            break;
                        case 34:
                            pArg2->at34[pArg2->nPositions].n08 = 12;
                        }
                        ++pArg2->nPositions;
                    }
                }
            }
        }
        sub_0000000140B83740((Object_140B83740*)(&tLocal15));
        sub_0000000140B83740((Object_140B83740*)(&tLocal14));
    }
    if (nLocal6)
    {
#line 2154 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_HALT_ASSERT_TEXT(nLocal7 <= nLocal6, "nPopsFound <= nPops");
        sub_0000000140B42410((D2PresetRegionStrc*)((D2PresetRegionStrc_in42600*)((D2PresetRegionStrc_in42600*)pArg5)), nLocal7);
    }
    if (nLocal5)
    {
        Object_140B42600_13* pLocal31 = (Object_140B42600_13*)pLocal13->ptUnits;
        while (pLocal31)
        {
            if (pLocal31->n20 == 2 && pLocal31->n04 < DataTablesGetNumObjects(nArg1))
            {
                D2ObjectsTxt* pLocal32 = (D2ObjectsTxt*)sub_0000000140A82780(nArg1, pLocal31->n04);
                if (pLocal32->nOperateFlags & 64)
                {
                    int nLocal33 = nArg6 ? 0 : pLocal31->n08 / 5 / 8;
                    int nLocal34 = nArg6 ? 0 : pLocal31->n24 / 5 / 8;
                    sub_0000000140B815D0((D2DrlgGridStrc*)pArg3, nLocal33, nLocal34, (void*)196608, 0);
                }
            }
            pLocal31 = (Object_140B42600_13*)pLocal31->p10;
        }
    }
}

// 0x0000000140B432A0
static void sub_0000000140B432A0(Object_140B432A0* pArg1, int nArg2, Object_140B432A0_3* pArg3, long long nArg4, int nArg5)
{
    (void)(pArg1->p90 || (_wassert((wchar_t const*)L"ptRoom->ptDrlgTiles", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp", 0x99E), 0));
    Object_140B432A0_2 tLocal1 = {};
    tLocal1.n00 = pArg3->n00 - 1;
    tLocal1.n04 = pArg3->n04 - 1;
    tLocal1.n08 = pArg3->n08 + 2;
    tLocal1.n0C = pArg3->n0C + 2;
    void* pLocal2 = &pArg1->p90->n20;
    Object_140B432A0_4* pLocal3 = (Object_140B432A0_4*)begin(pLocal2);
    for (Object_140B432A0_4* pLocal4 = (Object_140B432A0_4*)end(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140B432A0_4* pLocal5 = pLocal3;
        int nLocal6;
        int nLocal7;
        if (pLocal5->n18 & 0x200 && (nLocal6 = pLocal5->n08 + pArg1->n68, (nLocal7 = pLocal5->n0C + pArg1->n6C, sub_0000000140A2B880((Object_140A2B880*)(&tLocal1), nLocal6, nLocal7))))
        {
            if (nArg5 != 0)
            {
                pLocal5->n38 |= 4;
                pLocal5->n40 = nArg4;
            }
            else
            {
                pLocal5->n38 &= -5;
                pLocal5->n18 &= -9;
            }
            continue;
        }
        int nLocal8;
        int nLocal9;
        if (!(pLocal5->n18 & 0x100) && sub_0000000143EAE420(pLocal5->p20) == nArg2 && (nLocal8 = pLocal5->n08 + pArg1->n68, (nLocal9 = pLocal5->n0C + pArg1->n6C, sub_0000000140A2B880((Object_140A2B880*)(&tLocal1), nLocal8, nLocal9))))
        {
            pLocal5->n38 |= 2;
            if (nArg5 != 0)
            {
                pLocal5->n3D = 0;
                pLocal5->n3E = 255;
                if (pLocal5->n3C == pLocal5->n3D)
                    pLocal5->n40 = nArg4;
                else
                    pLocal5->n40 = nArg4 - (long long)((pLocal5->n3C - pLocal5->n3D) * 500 / (pLocal5->n3E - pLocal5->n3D));
            }
            else
            {
                pLocal5->n3D = 255;
                pLocal5->n3E = 0;
                if (pLocal5->n3C == pLocal5->n3D)
                    pLocal5->n40 = nArg4;
                else
                    pLocal5->n40 = nArg4 - (long long)((pLocal5->n3D - pLocal5->n3C) * 500 / (pLocal5->n3D - pLocal5->n3E));
            }
        }
    }
}

// 0x0000000140B46CB0
void* sub_0000000140B46CB0(void* pArg1)
{
    Object_140B46CB0* pLocal1 = (Object_140B46CB0*)sub_0000000141A00430();
    Object_140B48DD0* pLocal2 = (Object_140B48DD0*)sub_0000000140335550((void*)152, pLocal1->Slot1(152, 16));
    __stosb((unsigned char*)pLocal2, 0, 152);
    void* pLocal3 = sub_0000000140B48DD0(pLocal2);
    return pLocal3;
}

// 0x0000000140B46D40
void* sub_0000000140B46D40(void* pArg1)
{
    Object_140B46D40* pLocal1 = (Object_140B46D40*)sub_0000000141A00430();
    void* pLocal2 = sub_0000000140335550((void*)488, pLocal1->Slot1(488, 16));
    __stosb((unsigned char*)pLocal2, 0, 488);
    void* pLocal3 = sub_0000000140B48E00((Object_140B48E00*)pLocal2);
    return pLocal3;
}

// 0x0000000140B46DD0
void sub_0000000140B46DD0(Object_140B46DD0_1* pArg1, void* pArg2)
{
    ((void (*)(void*, void*, int))(pArg1->p00->p08))(pArg1, (void*)((long long)pArg2 * 16), 4);
}

// 0x0000000140B46E20
D2ItemStrc* sub_0000000140B46E20(const char* szName, unsigned long long nCount)
{
    D2ItemStrc* pItems = new (((IAllocator*)sub_0000000141A00430())->sub_0000000140B46DD0(nCount)) D2ItemStrc[nCount]();
    return pItems;
}

// 0x0000000140B46EE0
void sub_0000000140B46EE0(Object_140B46EE0_1* pArg1, void* pArg2)
{
    ((void (*)(void*, void*, int))(pArg1->p00->p08))(pArg1, (void*)((long long)pArg2 * 12), 4);
}

// 0x0000000140B46F30
D2ItemStrc* sub_0000000140B46F30(const char* szName, unsigned long long nCount)
{
    D2ItemStrc_in46F30* pItems = new (((IAllocator_in46F30*)sub_0000000141A00430())->sub_0000000140B46EE0(nCount)) D2ItemStrc_in46F30[nCount]();
    return (D2ItemStrc*)(pItems);
}

// 0x0000000140B47240
void sub_0000000140B47240(Object_140B47240* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140B47240*)(&pArg1->n270))
    {
        void* pLocal1 = sub_0000000140335550((void*)624, pArg1);
        sub_0000000140B48B60(pLocal1);
    }
}

// 0x0000000140B47900
void* sub_0000000140B47900(Object_140B47900_1* pArg1, Object_140B47900_1* pArg2, Object_140B47900* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)624, sub_0000000140B47A30(pArg3));
        void* pLocal2 = sub_0000000140B47EB0(pArg1);
        sub_0000000140B48B00(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x0000000140B47A90
void sub_0000000140B47A90(int* pArg1, int* pArg2)
{
    *pArg1 = *pArg2;
}

// 0x0000000140B47AB0
int sub_0000000140B47AB0(void* pArg1)
{
    return 5;
}

// 0x0000000140B47CD0
void* sub_0000000140B47CD0(void* pArg1, void* pArg2, void* pArg3)
{
    return bcStrNCopy(pArg1, (unsigned long long)((void*)4), pArg2, pArg3);
}

// 0x0000000140B48790
void* sub_0000000140B48790(Object_140B48790* pArg1)
{
    VectorConstructorIterator((long long)(&pArg1->n00), (long long)24, (long long)5, (void(*)(void*))sub_0000000140B48D90);
    return pArg1;
}

// 0x0000000140B48810
void* sub_0000000140B48810(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403397F0(pArg1, pArg3);
    void* pLocal1 = sub_00000001403E5730(pArg2);
    void* pLocal2 = sub_0000000140396840(pArg2);
    sub_00000001403612A0(pArg1, pLocal2, pLocal1);
    return pArg1;
}

// 0x0000000140B488F0
void* sub_0000000140B488F0(Object_140B488F0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)48, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x0000000140B48D90
void* sub_0000000140B48D90(void* pArg1)
{
    void* pLocal1 = pArg1;
    sub_0000000140548620(pLocal1, FOG_GetAllocator());
    return pArg1;
}

// 0x0000000140B48DD0
void* sub_0000000140B48DD0(Object_140B48DD0* pArg1)
{
    sub_00000001409C3C80(&pArg1->n30);
    return pArg1;
}

// 0x0000000140B48E00
void* sub_0000000140B48E00(Object_140B48E00* pArg1)
{
    VectorConstructorIterator((long long)(&pArg1->n18), (long long)40, (long long)4, (void(*)(void*))sub_00000001409C3C80);
    VectorConstructorIterator((long long)(&pArg1->nB8), (long long)40, (long long)4, (void(*)(void*))sub_00000001409C3C80);
    VectorConstructorIterator((long long)(&pArg1->n158), (long long)40, (long long)2, (void(*)(void*))sub_00000001409C3C80);
    sub_00000001409C3C80(&pArg1->n1A8);
    return pArg1;
}

// 0x0000000140B48F00
void sub_0000000140B48F00(Object_140B48F00* pArg1)
{
    VectorDestructorIterator((long long)(&pArg1->n00), (long long)24, (long long)5, (void(*)(void*))sub_0000000140B490A0);
}

// 0x0000000140B49230
void* sub_0000000140B49230(Object_140B49230* pArg1, unsigned int nArg2)
{
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\internal\\vector.inl"
    D2_ASSERT_TEXT(nArg2 < pArg1->n10, "index < m_size");
    return &((char*)pArg1->p08)[nArg2];
}

// 0x0000000140B4A0A0
void* sub_0000000140B4A0A0(unsigned char* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 3)
    {
        Object_140B4A0A0* pLocal1 = (Object_140B4A0A0*)sub_0000000140B491D0(g_0000000149E92C10, (void*)(unsigned long long)(unsigned int)*pArg1);
        sub_0000000140549BF0((Object_140549BF0*)(&pLocal1->n00));
        Object_140B4A0A0* pLocal2 = pLocal1;
        unsigned char nLocal3 = g_0000000145CF65E7;
        int nLocal4 = (int)sub_000000014054A7C0(sub_000000014049A420(pArg2));
        sub_000000014054AD00(pLocal2, nLocal4, nLocal3);
        long long nLocal5 = (unsigned long long)(unsigned int)sub_000000014054B000(&pLocal1->n00);
        void* pLocal6 = sub_000000014049AB90(sub_000000014049A420(pArg2));
        void* pLocal7 = sub_0000000140549D30(&pLocal1->n00);
        return memcpy(pLocal7, pLocal6, nLocal5);
    }
}

// 0x0000000140B4B440
void* sub_0000000140B4B440(Object_140B4B440* pArg1, void* pArg2)
{
    unsigned int* pLocal1 = (unsigned int*)sub_0000000140549D50(&pArg1->n00);
    unsigned int nLocal2 = *pLocal1;
    ++pLocal1;
    unsigned int nLocal3 = nLocal2;
    unsigned int* pLocal4 = pLocal1;
    sub_0000000140B48AC0(pArg2, pLocal4, (void*)(unsigned long long)nLocal3);
    return pArg2;
}

// 0x0000000140B4B750
void* sub_0000000140B4B750(Object_140B4B750* pArg1)
{
    return &pArg1->n5A8;
}

// 0x0000000140B4C0E0
void sub_0000000140B4C0E0(Object_140B4C0E0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->n10 = pArg1->n10 & 0x8000000000000000 | 0x96;
    pArg1->n10 |= (long long)0x8000000000000000;
}

// 0x0000000140B4C4C0
void sub_0000000140B4C4C0(Object_140B4C4C0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140B47900((Object_140B47900_1*)(pArg1->p00), (Object_140B47900_1*)((Object_140B4C4C0_1*)pArg1->p00 + (pArg1->n08)), (Object_140B47900*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F5D0(pArg1->p00, (Object_140B4C4C0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001409509D0(pArg1);
}

// Also in this file's object, from templates: 0x0000000140B47EF0, 0x0000000140B491D0, 0x0000000140B492A0
