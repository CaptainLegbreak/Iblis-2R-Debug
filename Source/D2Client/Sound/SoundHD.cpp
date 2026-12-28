// Source/D2Client/Sound/SoundHD.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 127 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>
#include <new>
#include "D2Assert.h"
#include "intrin.h"
#include "D2Client/SoundPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA500(&site, message); }() && (__debugbreak(), 0))))
#define WIDEN2(x) L##x
#define WIDEN(x) WIDEN2(x)
#define STL_REPORT(message, function) \
    do { (void)((1 != _CrtDbgReport(2, __FILE__, __LINE__, nullptr, "%s", message)) || (__debugbreak(), 0)); \
        _invalid_parameter(WIDEN(#message), WIDEN(function), WIDEN(__FILE__), __LINE__, 0); } while (false)

struct Array_1406E9A00;
struct Buffer;
struct D2AssertSite;
struct D2Record141374A40Strc;
struct Element_1406E9A00;
struct Frame_1406EAD80_1;
struct Group_1406CAF70_1;
struct Held_140079380;
struct IAllocator_415AEB00;
struct Object_140079380;
struct Object_140571D30;
struct Object_140680A10;
struct Object_1406C9CB0;
struct Object_1406C9CB0_1;
struct Object_1406C9CB0_2;
struct Object_1406C9CB0_3;
struct Object_1406C9CB0_4;
struct Object_1406C9CB0_5;
struct Object_1406C9CB0_6;
struct Object_1406C9CB0_7;
struct Object_1406C9CB0_8;
struct Object_1406C9CB0_9;
struct Object_1406CA090;
struct Object_1406CA090_1;
struct Object_1406CA090_2;
struct Object_1406CA2E0;
struct Object_1406CA2E0_1;
struct Object_1406CA2E0_2;
struct Object_1406CA2E0_3;
struct Object_1406CA2E0_4;
struct Object_1406CA2E0_5;
struct Object_1406CA3D0;
struct Object_1406CA3D0_1;
struct Object_1406CA3D0_2;
struct Object_1406CA3D0_3;
struct Object_1406CA4D0;
struct Object_1406CA4D0_1;
struct Object_1406CA5C0;
struct Object_1406CA5C0_1;
struct Object_1406CA5C0_2;
struct Object_1406CA680;
struct Object_1406CA680_1;
struct Object_1406CA680_2;
struct Object_1406CA680_3;
struct Object_1406CA680_Arg2;
struct Object_1406CA680_Arg4;
struct Object_1406CA8C0;
struct Object_1406CA8C0_1;
struct Object_1406CA8C0_2;
struct Object_1406CA8C0_3;
struct Object_1406CA8C0_4;
struct Object_1406CA8C0_5;
struct Object_1406CA8C0_6;
struct Object_1406CA8C0_7;
struct Object_1406CAC60;
struct Object_1406CACA0;
struct Object_1406CACA0_1;
struct Object_1406CACA0_2;
struct Object_1406CACA0_3;
struct Object_1406CACA0_4;
struct Object_1406CACA0_5;
struct Object_1406CACA0_6;
struct Object_1406CAD80;
struct Object_1406CAE20;
struct Object_1406CAF70;
struct Object_1406CAF70_1;
struct Object_1406CAF70_2;
struct Object_1406CAF70_3;
struct Object_1406CAF70_4;
struct Object_1406CAF70_5;
struct Object_1406CB070;
struct Object_1406CB070_10;
struct Object_1406CB070_11;
struct Object_1406CB070_1;
struct Object_1406CB070_2;
struct Object_1406CB070_3;
struct Object_1406CB070_4;
struct Object_1406CB070_5;
struct Object_1406CB070_6;
struct Object_1406CB070_7;
struct Object_1406CB070_8;
struct Object_1406CB070_9;
struct Object_1406CB8F0;
struct Object_1406CB8F0_1;
struct Object_1406CB8F0_2;
struct Object_1406CB8F0_3;
struct Object_1406CB8F0_4;
struct Object_1406CB8F0_7;
struct Object_1406CB8F0_8;
struct Object_1406CBB60;
struct Object_1406CBC70;
struct Object_1406CBD00;
struct Object_1406CBD00_1;
struct Object_1406CBD00_2;
struct Object_1406CBE10;
struct Object_1406CBE10_1;
struct Object_1406CBE10_2;
struct Object_1406CBEB0;
struct Object_1406CBEB0_1;
struct Object_1406CBEB0_2;
struct Object_1406CBEB0_3;
struct Object_1406CBEB0_4;
struct Object_1406CBEB0_5;
struct Object_1406CBEB0_6;
struct Object_1406CBEB0_7;
struct Object_1406CC080;
struct Object_1406CC080_1;
struct Object_1406D0E70;
struct Object_1406D0E70_1;
struct Object_1406D0E70_2;
struct Object_1406D0E70_3;
struct Object_1406D0E70_4;
struct Object_1406D0EF0;
struct Object_1406D0EF0_1;
struct Object_1406D0EF0_2;
struct Object_1406D0EF0_3;
struct Object_1406D0EF0_4;
struct Object_1406D0EF0_5;
struct Object_1406D0EF0_6;
struct Object_1406D0EF0_7;
struct Object_1406D1130;
struct Object_1406D1130_1;
struct Object_1406D1130_2;
struct Object_1406D1130_3;
struct Object_1406D1130_4;
struct Object_1406D1130_6;
struct Object_1406D1130_7;
struct Object_1406D1130_8;
struct Object_1406D17C0;
struct Object_1406D17C0_1;
struct Object_1406D17C0_2;
struct Object_1406D17C0_3;
struct Object_1406D17C0_4;
struct Object_1406D17C0_5;
struct Object_1406D17C0_6;
struct Object_1406D17C0_8;
struct Object_1406D1CC0;
struct Object_1406D2010;
struct Object_1406D2010_1;
struct Object_1406D2010_2;
struct Object_1406D2010_3;
struct Object_1406D2010_4;
struct Object_1406D2010_6;
struct Object_1406D2010_7;
struct Object_1406D2010_8;
struct Object_1406D4620;
struct Object_1406D5D00;
struct Object_1406D5D00_1;
struct Object_1406D5E20;
struct Object_1406D5F90;
struct Object_1406D78E0;
struct Object_1406D78E0_1;
struct Object_1406D78E0_2;
struct Object_1406D78E0_3;
struct Object_1406D7AD0;
struct Object_1406D7AD0_1;
struct Object_1406D7AD0_2;
struct Object_1406D7AD0_3;
struct Object_1406D7CC0;
struct Object_1406D7CC0_1;
struct Object_1406D7CC0_2;
struct Object_1406D7CC0_3;
struct Object_1406D7EB0;
struct Object_1406D7EB0_1;
struct Object_1406D7EB0_2;
struct Object_1406D7EB0_3;
struct Object_1406D80A0;
struct Object_1406D80A0_1;
struct Object_1406D80A0_2;
struct Object_1406D80A0_3;
struct Object_1406D8290;
struct Object_1406D8290_1;
struct Object_1406D8290_2;
struct Object_1406D8290_3;
struct Object_1406D8480;
struct Object_1406D8480_1;
struct Object_1406D8480_2;
struct Object_1406D8480_3;
struct Object_1406D8670;
struct Object_1406D8670_1;
struct Object_1406D8670_2;
struct Object_1406D8670_3;
struct Object_1406D8860;
struct Object_1406D8860_1;
struct Object_1406D8860_2;
struct Object_1406D8860_3;
struct Object_1406D8A50;
struct Object_1406D8A50_1;
struct Object_1406D8A50_2;
struct Object_1406D8A50_3;
struct Object_1406DAD30;
struct Object_1406DB050;
struct Object_1406DB050_1;
struct Object_1406DB050_2;
struct Object_1406DB180;
struct Object_1406DB180_1;
struct Object_1406DB180_2;
struct Object_1406DB180_3;
struct Object_1406DB180_4;
struct Object_1406DB180_5;
struct Object_1406DB6E0;
struct Object_1406DD070;
struct Object_1406DE200;
struct Object_1406DE5D0;
struct Object_1406DE5D0_1;
struct Object_1406DE5D0_2;
struct Object_1406E2270;
struct Object_1406E2270_1;
struct Object_1406E2390;
struct Object_1406E2390_1;
struct Object_1406E2990;
struct Object_1406E3240;
struct Object_1406E3240_1;
struct Object_1406E3240_2;
struct Object_1406E3240_3;
struct Object_1406E3240_4;
struct Object_1406E4270;
struct Object_1406E4270_1;
struct Object_1406E43D0;
struct Object_1406E4440;
struct Object_1406E4440_1;
struct Object_1406E4530;
struct Object_1406E4530_1;
struct Object_1406E4530_2;
struct Object_1406E4580;
struct Object_1406E4860;
struct Object_1406E5140;
struct Object_1406E5140_inED330;
struct Object_1406E5250;
struct Object_1406E5250_1;
struct Object_1406E5250_2;
struct Object_1406E5320;
struct Object_1406E5320_1;
struct Object_1406E5320_2;
struct Object_1406E5500;
struct Object_1406E5500_1;
struct Object_1406E5590;
struct Object_1406E5590_1;
struct Object_1406E56A0;
struct Object_1406E56A0_1;
struct Object_1406E5CE0;
struct Object_1406E5CE0_1;
struct Object_1406E5DE0;
struct Object_1406E5DE0_1;
struct Object_1406E6A00;
struct Object_1406E6BF0;
struct Object_1406E6BF0_1;
struct Object_1406E7060;
struct Object_1406E7060_1;
struct Object_1406E7060_2;
struct Object_1406E7060_3;
struct Object_1406E7060_5;
struct Object_1406E7380;
struct Object_1406E7380_1;
struct Object_1406E7880;
struct Object_1406E7880_1;
struct Object_1406E7880_2;
struct Object_1406E7880_3;
struct Object_1406E7880_5;
struct Object_1406E7E40;
struct Object_1406E7E40_1;
struct Object_1406E8560;
struct Object_1406E85A0;
struct Object_1406E8600;
struct Object_1406E8700;
struct Object_1406E8700_1;
struct Object_1406E8700_2;
struct Object_1406E8700_3;
struct Object_1406E8700_4;
struct Object_1406E8FC0;
struct Object_1406E8FF0;
struct Object_1406E8FF0_1;
struct Object_1406E8FF0_2;
struct Object_1406E8FF0_3;
struct Object_1406E95B0;
struct Object_1406E95E0;
struct Object_1406E95E0_1;
struct Object_1406E9850;
struct Object_1406E9850_1;
struct Object_1406E9CF0;
struct Object_1406E9CF0_1;
struct Object_1406E9EB0;
struct Object_1406EA3D0;
struct Object_1406EA3D0_1;
struct Object_1406EA430;
struct Object_1406EA430_1;
struct Object_1406EA510;
struct Object_1406EA510_1;
struct Object_1406EA5F0;
struct Object_1406EA5F0_1;
struct Object_1406EA6D0;
struct Object_1406EA6D0_1;
struct Object_1406EA8B0;
struct Object_1406EA8E0;
struct Object_1406EA920;
struct Object_1406EA990;
struct Object_1406EAA40;
struct Object_1406EAAA0;
struct Object_1406EAD80;
struct Object_1406EAD80_1;
struct Object_1406EAD80_2;
struct Object_1406EAD80_3;
struct Object_1406EAD80_4;
struct Object_1406EAD80_5;
struct Object_1406EAD80_6;
struct Object_1406EB230;
struct Object_1406EB990;
struct Object_1406EB9D0;
struct Object_1406EBB50;
struct Object_1406EBB50_1;
struct Object_1406EBB50_2;
struct Object_1406EBC00;
struct Object_1406EBC00_1;
struct Object_1406EBC00_2;
struct Object_1406EBC00_3;
struct Object_1406EBEB0;
struct Object_1406EBFC0;
struct Object_1406EC3B0;
struct Object_1406EC440;
struct Object_1406EC440_1;
struct Object_1406EC440_2;
struct Object_1406EC960;
struct Object_1406EC9E0;
struct Object_1406EC9E0_1;
struct Object_1406ECB50;
struct Object_1406ECB50_1;
struct Object_1406ECE30;
struct Object_1406ECE30_1;
struct Object_1406ED0F0;
struct Object_1406ED130;
struct Object_1406ED130_1;
struct Object_1406ED330;
struct Object_1406ED430;
struct Object_1406ED430_1;
struct Object_1406ED430_2;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_142D09F60_Arg1;
struct Object_142E6ECD0_6;
struct Object_142E6ECD0_7;
struct Object_1439BA750;
struct Optional_140173600;
struct Pair_1406CBC70;
struct Registry_1409A3300;
struct Repeated_140079380;
struct Static_1404268D0;
struct Static_140571D30;
struct Vec_1406ED430;
struct sub_00000001406DDC50_Exception;
struct sub_00000001406DDC50_Exception_inE38C0;

typedef __declspec(align(1)) __m128 Vector4;     // four floats at any address

typedef void (*Fn_1406DD360)(void*);
struct Array_1406E9A00
{
    Element_1406E9A00* pData;                   // 0x00
    unsigned long long nSize;                   // 0x08
    unsigned long long nCapacity : 63;          // 0x10
    unsigned long long bFixed : 1;
};
struct Buffer
{
    char _unk0x00[0xC0];
};
struct D2Record141374A40Strc
{
    unsigned char pad0x00[0x40];        // 0x00
    void* nField;                       // 0x40
};
struct Element_1406E9A00
{
    char aData[0x270];
};
struct Object_1406EAD80
{
    unsigned char n00;                  // 0x00
};
struct Object_1406EAD80_1
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[1];
    void* p38;                          // 0x38
    void* p40;                          // 0x40
};
struct Frame_1406EAD80_1
{
    Object_1406EAD80 tLocal2;
    unsigned char nLocal1;
    unsigned char nLocal3;
    Object_1406EAD80_1 tLocal4;
};
struct Object_1406CAF70
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    int n20;                            // 0x20
    int n24;                            // 0x24
    float f28;                          // 0x28
    int _unk0x2C;
};
struct Group_1406CAF70_1
{
    Object_1406CAF70 tLocal1;
    void* pLocal2;
};
struct Held_140079380
{
    virtual void Destroy(unsigned int nFlags);
};
struct IAllocator_415AEB00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Free(void* pMemory);
};
struct Repeated_140079380
{
    void* pData;                            // 0x00
    long long nSize;                        // 0x08
    long long nCapacity;                    // 0x10
};
union Tagged14005F1C0
{
    unsigned char bHeap : 1;
    unsigned long long nValue;
};
struct Object_140079380
{
    Repeated_140079380 tRepeated00;         // 0x00
    char aPad18[16];                        // 0x18
    Repeated_140079380 tRepeated28;         // 0x28
    char aPad40[48];                        // 0x40
    Tagged14005F1C0 t70;                    // 0x70
    char tTagged78[64];                     // 0x78
    Tagged14005F1C0 tB8;                    // 0xB8
};
struct Object_1406C9CB0
{
    long long _unk0x00[2];
};
struct Object_1406C9CB0_1
{
    void* _unk0x00[4];
};
struct Object_1406C9CB0_2
{
    void* _unk0x00[3];
};
struct Object_1406C9CB0_3
{
    void* _unk0x00[4];
};
struct Object_1406C9CB0_4
{
    void* _unk0x00[3];
};
struct Object_1406C9CB0_5
{
    long long _unk0x00[4];
};
struct Object_1406C9CB0_6
{
    void* _unk0x00[4];
};
struct Object_1406C9CB0_7
{
    void* _unk0x00[4];
};
struct Object_1406C9CB0_8
{
    void* _unk0x00[4];
};
struct Object_1406C9CB0_9
{
    void* _unk0x00[4];
};
struct Object_1406CA090
{
    void* _unk0x00[2];
};
struct Object_1406CA090_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1406CA090_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA2E0
{
    void* _unk0x00[2];
};
struct Object_1406CA2E0_1
{
    void* _unk0x00[3];
};
struct Object_1406CA2E0_2
{
    void* _unk0x00[2];
};
struct Object_1406CA2E0_3
{
    void* _unk0x00[4];
};
struct Object_1406CA2E0_4
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
};
struct Object_1406CA2E0_5
{
    void* _unk0x00[2];
};
struct Object_1406CA3D0
{
    void* _unk0x00[2];
};
struct Object_1406CA3D0_1
{
    void* _unk0x00[3];
};
struct Object_1406CA3D0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
};
struct Object_1406CA3D0_3
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int n1C;                                // 0x1C
};
struct Object_1406CA4D0
{
    char _unk0x00[0x38];
    float f38;                              // 0x38
};
struct Object_1406CA4D0_1
{
    char _unk0x00[0x3C];
    float f3C;                              // 0x3C
};
struct Object_1406CA5C0
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA5C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA5C0_2
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA680
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};
struct Object_1406CA680_1
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};
#pragma pack(push, 1)
struct Object_1406CA680_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406CA680_3
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_1406CA680_Arg2
{
    char _unk0x00[0xC];
};
struct Object_1406CA680_Arg4
{
    char _unk0x00[0xC];
};
struct Object_1406CA8C0
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    int n1C;                                // 0x1C
};
struct Object_1406CA8C0_1
{
    void* _unk0x00[2];
};
struct Object_1406CA8C0_2
{
    char _unk0x00[0xC];
};
struct Object_1406CA8C0_3
{
    void* _unk0x00[2];
};
struct Object_1406CA8C0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA8C0_5
{
    void* _unk0x00[1];
};
struct Object_1406CA8C0_6
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CA8C0_7
{
    void* _unk0x00[1];
};
struct Object_1406CAC60
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1406CACA0
{
    void* _unk0x00[2];
};
struct Object_1406CACA0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1406CACA0_2
{
    char _unk0x00[0xC];
};
struct Object_1406CACA0_3
{
    void* _unk0x00[2];
};
struct Object_1406CACA0_4
{
    char _unk0x00[0x10];
};
struct Object_1406CACA0_5
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
};
struct Object_1406CACA0_6
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};
struct Object_1406CAD80
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x47];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x47];
    unsigned char nB8;                  // 0xB8
};
#pragma pack(push, 1)
struct Object_1406CAE20
{
    char _unk0x00[0xB5];
    unsigned char nB5;                      // 0xB5
    unsigned char nB6;                      // 0xB6
    unsigned short nB7;                     // 0xB7
    unsigned short nB9;                     // 0xB9
    char _unk0xBB[0x8];
    unsigned short nC3;                     // 0xC3
    unsigned short nC5;                     // 0xC5
};
#pragma pack(pop)
struct Object_1406CAF70_1
{
    Object_1406CAF70_2* p00;            // 0x00
};
struct Object_1406CAF70_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1406CAF70_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1406CAF70_4
{
    void* p00;                          // 0x00
};
struct Object_1406CAF70_5
{
    long long _unk0x00[1];
};
struct Object_1406CB070
{
    void* _unk0x00[1];
    Object_1406CB070_10* p08;           // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    void* _unk0x58[1];
    int n60;                            // 0x60
    int n64;                            // 0x64
    void* _unk0x68[1];
    unsigned char n70;                  // 0x70
    unsigned char _unk0x71;
    unsigned short _unk0x72;
    int _unk0x74;
    void* _unk0x78[1];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[1];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[1];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[1];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[1];
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[1];
    unsigned char nD0;                  // 0xD0
    unsigned char _unk0xD1;
    unsigned short _unk0xD2;
    int _unk0xD4;
    void* _unk0xD8[1];
    unsigned char nE0;                  // 0xE0
    unsigned char _unk0xE1;
    unsigned short _unk0xE2;
    int _unk0xE4;
    void* _unk0xE8[1];
    float fF0;                          // 0xF0
    float fF4;                          // 0xF4
    float fF8;                          // 0xF8
};
struct Object_1406CB070_1
{
    long long _unk0x00[2];
};
struct Object_1406CB070_10
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xF];
    float f14;                          // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x2F];
    unsigned char n68;                  // 0x68
};
struct Object_1406CB070_11
{
};
struct Object_1406CB070_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1406CB070_3
{
    void* _unk0x00[8];
};
struct Object_1406CB070_4
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_1406CB070_5
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x2F];
    unsigned char n32;                  // 0x32
    char _unk0x33[0x64];
    unsigned char n97;                  // 0x97
    char _unk0x98[0xA];
    unsigned char nA2;                  // 0xA2
    char _unk0xA3[0xC];
    unsigned char aAF[7];
    unsigned char nB6;                  // 0xB6
    char _unk0xB7[0x8];
    int nBF;                            // 0xBF
    char _unk0xC3[0x11];
    unsigned char nD4;                  // 0xD4
};
#pragma pack(pop)
struct Object_1406CB070_6
{
    long long _unk0x00[20];
};
struct Object_1406CB070_7
{
    int _unk0x00[3];
};
struct Object_1406CB070_8
{
    void* _unk0x00[2];
};
struct Object_1406CB070_9
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1406CB8F0
{
    long long _unk0x00[36];
};
struct Object_1406CB8F0_1
{
    void* _unk0x00[6];
};
struct Object_1406CB8F0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1406CB8F0_3
{
    void* _unk0x00[4];
};
struct Object_1406CB8F0_4
{
    void* _unk0x00[6];
};
struct Object_1406CB8F0_7
{
    unsigned char n00;                  // 0x00
};
struct Object_1406CB8F0_8
{
    void* _unk0x00[4];
};
struct Object_1406CBB60
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};
struct Object_1406CBC70 { char _unk0x00[0x30]; __m128 n30; };
struct Object_1406CBD00
{
    char _unk0x00[0x10];
};
struct Object_1406CBD00_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CBD00_2
{
    void* _unk0x00[4];
};
struct Object_1406CBE10
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1406CBE10_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1406CBE10_2
{
    int _unk0x00[3];
};
struct Object_1406CBEB0
{
    long long _unk0x00[2];
};
struct Object_1406CBEB0_1
{
    long long _unk0x00[3];
};
struct Object_1406CBEB0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1406CBEB0_3
{
    void* _unk0x00[4];
};
struct Object_1406CBEB0_4
{
    void* _unk0x00[3];
};
struct Object_1406CBEB0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1406CBEB0_6
{
    void* _unk0x00[4];
};
struct Object_1406CBEB0_7
{
    void* _unk0x00[3];
};
struct Object_1406CC080
{
    unsigned char n00;                      // 0x00
};
struct Object_1406CC080_1
{
    void* _unk0x00[3];
};
struct Object_1406D0E70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};
struct Object_1406D0E70_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1406D0E70_2
{
    Object_1406D0E70_1* p00;            // 0x00
};
struct Object_1406D0E70_3
{
    Object_1406D0E70_2* p00;            // 0x00
};
struct Object_1406D0E70_4
{
    void* _unk0x00[2];
};
struct Object_1406D0EF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};
struct Object_1406D0EF0_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1406D0EF0_2
{
    void* p00;                          // 0x00
    Object_1406D0EF0_3* p08;            // 0x08
    Object_1406D0EF0_5* p10;            // 0x10
    void* p18;                          // 0x18
    Object_1406D0EF0_6* p20;            // 0x20
    Object_1406D0EF0_7* p28;            // 0x28
};
struct Object_1406D0EF0_3
{
    float f00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_1406D0EF0_4
{
    char _unk0x00[0xC7];
    int nC7;                            // 0xC7
};
#pragma pack(pop)
struct Object_1406D0EF0_5
{
    int n00;                            // 0x00
};
struct Object_1406D0EF0_6
{
    float f00;                          // 0x00
};
struct Object_1406D0EF0_7
{
    int n00;                            // 0x00
};
struct Object_1406D1130
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    char _unk0x24[0x4C];
    float f70;                          // 0x70
    float f74;                          // 0x74
    unsigned char n78;                  // 0x78
};
struct Object_1406D1130_1
{
    void* _unk0x00[2];
};
struct Object_1406D1130_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1406D1130_3
{
    void* p00;                          // 0x00
};
struct Object_1406D1130_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1406D1130_6
{
    long long _unk0x00[24];
};
struct Object_1406D1130_7
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1406D1130_8
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};
struct Object_1406D17C0
{
    long long _unk0x00[24];
};
struct Object_1406D17C0_1
{
    float f00;                          // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    char _unk0x3C[0x4];
    float f40;                          // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0xB];
};
struct Object_1406D17C0_2
{
    int _unk0x00[3];
};
struct Object_1406D17C0_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    void* p18;                          // 0x18
};
struct Object_1406D17C0_4
{
    void* p00;                          // 0x00
};
struct Object_1406D17C0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1406D17C0_6
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1406D17C0_8
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1406D1CC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};
struct Object_1406D2010
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned long long n18;             // 0x18
    int n20;                            // 0x20
    char _unk0x24[0xDC];
    float f100;                         // 0x100
    float f104;                         // 0x104
    unsigned char n108;                 // 0x108
};
struct Object_1406D2010_1
{
    void* _unk0x00[2];
};
struct Object_1406D2010_2
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1406D2010_3
{
    void* p00;                          // 0x00
};
struct Object_1406D2010_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_1406D2010_6
{
    long long _unk0x00[24];
};
struct Object_1406D2010_7
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1406D2010_8
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};
struct Object_1406D4620
{
    char _unk0x00[0x10];
};
struct Object_1406D5D00
{
    char _unk0x00[0x28];
};
struct Object_1406D5D00_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1406D5E20
{
    char _unk0x00[0x270];
};
struct Object_1406D5F90
{
    char _unk0x00[0x4];
};
struct Object_1406D78E0
{
    void* _unk0x00[4];
};
struct Object_1406D78E0_1
{
    void* _unk0x00[3];
};
struct Object_1406D78E0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D78E0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D7AD0
{
    void* _unk0x00[4];
};
struct Object_1406D7AD0_1
{
    void* _unk0x00[3];
};
struct Object_1406D7AD0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D7AD0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D7CC0
{
    void* _unk0x00[4];
};
struct Object_1406D7CC0_1
{
    void* _unk0x00[3];
};
struct Object_1406D7CC0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D7CC0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D7EB0
{
    void* _unk0x00[4];
};
struct Object_1406D7EB0_1
{
    void* _unk0x00[3];
};
struct Object_1406D7EB0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D7EB0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D80A0
{
    void* _unk0x00[4];
};
struct Object_1406D80A0_1
{
    void* _unk0x00[3];
};
struct Object_1406D80A0_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D80A0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D8290
{
    void* _unk0x00[4];
};
struct Object_1406D8290_1
{
    void* _unk0x00[3];
};
struct Object_1406D8290_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D8290_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D8480
{
    void* _unk0x00[4];
};
struct Object_1406D8480_1
{
    void* _unk0x00[3];
};
struct Object_1406D8480_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D8480_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D8670
{
    void* _unk0x00[4];
};
struct Object_1406D8670_1
{
    void* _unk0x00[3];
};
struct Object_1406D8670_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D8670_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D8860
{
    void* _unk0x00[4];
};
struct Object_1406D8860_1
{
    void* _unk0x00[3];
};
struct Object_1406D8860_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D8860_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D8A50
{
    void* _unk0x00[4];
};
struct Object_1406D8A50_1
{
    void* _unk0x00[3];
};
struct Object_1406D8A50_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406D8A50_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1406DAD30
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1406DB050
{
    char _unk0x00[0x28];
};
struct Object_1406DB050_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1406DB050_2
{
    void* _unk0x00[6];
};
struct Object_1406DB180
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1406DB180_1
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    Object_1406DB180_3* p10;            // 0x10
    void* p18;                          // 0x18
};
struct Object_1406DB180_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1406DB180_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1406DB180_4
{
    long long _unk0x00[2];
};
struct Object_1406DB180_5
{
    void* _unk0x00[2];
};
struct Object_1406DB6E0
{
    char _unk0x00[0x20];
};
struct Object_1406DD070
{
    int n00;                            // 0x00
};
struct Object_1406DE200
{
    char _unk0x00[0x10];
};
struct Object_1406DE5D0
{
    char _unk0x00[0xD0];
};
struct Object_1406DE5D0_1
{
    char _unk0x00[0xD0];
};
struct Object_1406DE5D0_2
{
    char _unk0x00[0xD0];
};
struct Object_1406E2270
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1406E2270_1
{
    void* p00;                          // 0x00
};
struct Object_1406E2390
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};
struct Object_1406E2390_1
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    void* p18;                              // 0x18
};
struct Object_1406E2990
{
    unsigned char n00;                      // 0x00
};
struct Object_1406E3240
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};
struct Object_1406E3240_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1406E3240_2
{
    void* p00;                          // 0x00
};
struct Object_1406E3240_3
{
    void* p00;                          // 0x00
};
struct Object_1406E3240_4
{
    void* _unk0x00[1];
};
struct Object_1406E4270
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1406E4270_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1406E43D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};
struct Object_1406E4440
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};
struct Object_1406E4440_1
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};
struct Object_1406E4530_1
{
    char _unk0x00[0x10];
};
struct Object_1406E4530
{
    Object_1406E4530_1 t00;                 // 0x00
    void* p10;                              // 0x10
};
struct Object_1406E4530_2
{
    Object_1406E4530_1 t00;                 // 0x00
};
struct Object_1406E4580
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1406E4860
{
    unsigned char n00;                      // 0x00
};
struct Object_1406E5140
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};
struct Object_1406E5140_inED330
{
    char _unk0x00[0xC50];
};
struct Object_1406E5250
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1406E5250_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_1406E5250_2
{
    void* _unk0x00[3];
};
struct Object_1406E5320_2
{
    char _unk0x00[0x8];
};
struct Object_1406E5320
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    Object_1406E5320_2 t70;                 // 0x70
    unsigned char n78;                      // 0x78
};
struct Object_1406E5320_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    Object_1406E5320_2 t70;                 // 0x70
    unsigned char n78;                      // 0x78
};
struct Object_1406E5500
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};
struct Object_1406E5500_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    float f14;                              // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
};
struct Object_1406E5590
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};
struct Object_1406E5590_1
{
    float f00;                              // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x26F];
    unsigned char n278;                     // 0x278
};
struct Object_1406E56A0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406E56A0_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1406E5CE0
{
    char _unk0x00[0x8];
    Object_1406E5CE0_1* p08;                // 0x08
    Object_1406E5CE0_1* p10;                // 0x10
};
struct Object_1406E5CE0_1
{
    char _unk0x00[0xC50];
};
struct Object_1406E5DE0
{
    char _unk0x00[0x8];
    Object_1406E5DE0_1* p08;                // 0x08
    Object_1406E5DE0_1* p10;                // 0x10
};
struct Object_1406E5DE0_1
{
    char _unk0x00[0xC50];
};
struct Object_1406E6A00
{
    char _unk0x00[0x270];
};
struct Object_1406E6BF0
{
    char _unk0x00[0xC];
};
struct Object_1406E6BF0_1
{
    void* _unk0x00[2];
};
struct Object_1406E7060
{
    long long _unk0x00[24];
};
struct Object_1406E7060_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x4];
};
struct Object_1406E7060_2
{
    void* p00;                          // 0x00
};
struct Object_1406E7060_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1406E7060_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1406E7380
{
    void* p00;                          // 0x00
};
struct Object_1406E7380_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1406E7880
{
    long long _unk0x00[24];
};
struct Object_1406E7880_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x4];
};
struct Object_1406E7880_2
{
    void* p00;                          // 0x00
};
struct Object_1406E7880_3
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1406E7880_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1406E7E40
{
    char _unk0x00[0x10];
    Object_1406E7E40_1* p10;                // 0x10
};
struct Object_1406E7E40_1
{
    char _unk0x00[0x10];
};
struct Object_1406E8560
{
    char _unk0x00[0x1D0];
    unsigned char n1D0;                     // 0x1D0
};
struct Object_1406E85A0
{
    char _unk0x00[0x13C];
    unsigned char n13C;                     // 0x13C
};
struct Object_1406E8600
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1406E8700
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_1406E8700_1
{
    void* p00;                          // 0x00
};
struct Object_1406E8700_2
{
    void* p00;                          // 0x00
};
struct Object_1406E8700_3
{
    void* p00;                          // 0x00
};
struct Object_1406E8700_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_1406E8FC0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1406E8FF0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_1406E8FF0_1
{
    void* p00;                          // 0x00
};
struct Object_1406E8FF0_2
{
    void* p00;                          // 0x00
};
struct Object_1406E8FF0_3
{
    void* p00;                          // 0x00
};
struct Object_1406E95B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1406E95E0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1406E95E0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1406E9850
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_1406E9850_1
{
    char _unk0x00[0x10];
    unsigned long long n10;             // 0x10
};
struct Object_1406E9CF0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1406E9CF0_1
{
    void* _unk0x00[0x4E];
};
struct Object_1406E9EB0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1406EA3D0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1406EA3D0_1
{
    Object_1406EA3D0* p00;              // 0x00
};
struct Object_1406EA430
{
    char _unk0x00[0x8];
    Object_1406EA430_1* p08;                // 0x08
    Object_1406EA430_1* p10;                // 0x10
};
struct Object_1406EA430_1
{
    char _unk0x00[0x80];
};
struct Object_1406EA510
{
    char _unk0x00[0x8];
    Object_1406EA510_1* p08;                // 0x08
    Object_1406EA510_1* p10;                // 0x10
};
struct Object_1406EA510_1
{
    char _unk0x00[0x110];
};
struct Object_1406EA5F0
{
    char _unk0x00[0x8];
    Object_1406EA5F0_1* p08;                // 0x08
    Object_1406EA5F0_1* p10;                // 0x10
};
struct Object_1406EA5F0_1
{
    char _unk0x00[0xC50];
};
struct Object_1406EA6D0
{
    char _unk0x00[0x8];
    Object_1406EA6D0_1* p08;                // 0x08
    Object_1406EA6D0_1* p10;                // 0x10
};
struct Object_1406EA6D0_1
{
    char _unk0x00[0xD0];
};
struct Object_1406EA8B0
{
    __m128 n00;                         // 0x00
};
struct Object_1406EA8E0
{
    __m128 n00;                         // 0x00
};
struct Object_1406EA920
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_1406EA990
{
    __m128 n00;                         // 0x00
};
struct Object_1406EAA40
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1406EAAA0
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1406EAD80_2
{
    void* p00;                          // 0x00
};
struct Object_1406EAD80_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1406EAD80_4
{
    void* p00;                          // 0x00
};
struct Object_1406EAD80_5
{
    long long _unk0x00[2];
};
struct Object_1406EAD80_6
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
};
struct Object_1406EB230
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    long long n18;                          // 0x18
};
struct Object_1406EB990
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1406EB9D0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1406EBB50
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_1406EBB50_1
{
    char _unk0x00[0x28];
};
struct Object_1406EBB50_2
{
    Object_1406EBB50_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1406EBC00
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1406EBC00_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1406EBC00_2
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1406EBC00_3
{
    void* p00;                          // 0x00
};
struct Object_1406EBEB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_1406EBFC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_1406EC3B0
{
    void* _unk0x00[3];
};
struct Object_1406EC440
{
    char _unk0x00[0x28];
};
struct Object_1406EC440_1
{
    Object_1406EC440* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Object_1406EC440_2
{
    Object_1406EC440* p00;                  // 0x00
    Object_1406EC440* p08;                  // 0x08
    Object_1406EC440* p10;                  // 0x10
};
struct Object_1406EC960
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1406EC9E0
{
    char _unk0x00[0x8];
    Object_1406EC9E0_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1406EC9E0_1
{
    char _unk0x00[0x80];
};
struct Object_1406ECB50
{
    char _unk0x00[0x8];
    Object_1406ECB50_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1406ECB50_1
{
    char _unk0x00[0x110];
};
struct Object_1406ECE30
{
    char _unk0x00[0x8];
    Object_1406ECE30_1* p08;                // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1406ECE30_1
{
    char _unk0x00[0xD0];
};
struct Object_1406ED0F0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_1406ED130
{
    char _unk0x00[0x80];
};
struct Object_1406ED130_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1406ED330
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1406ED430
{
    long long _unk0x00[26];
};
struct Object_1406ED430_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_1406ED430_2
{
    char _unk0x00[0xD8];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[191];
};
struct Object_142D09F60_Arg1
{
    char _unk0x00[0xC];
};
struct Optional_140173600
{
    ~Optional_140173600();   // 0x00000001406E4A50
    void* _unk0x00[1];
};
struct Pair_1406CBC70 { int a, b; };
struct Static_1404268D0
{
    Static_1404268D0(int);   // 0x00000001404268D0
    void* _unk0x00[1];
};
struct Static_140571D30
{
    Static_140571D30();   // 0x0000000140571D30
    ~Static_140571D30();   // 0x00000001405723A0
    void* _unk0x00[1];
};
struct Vec_1406ED430
{
    Object_1406ED430& operator[](void*);   // 0x00000001406E5EE0
};
struct sub_00000001406DDC50_Exception
{
    void* pData[2];                         // 0x00
};
struct sub_00000001406DDC50_Exception_inE38C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern unsigned char g_0000000149976C01;   // 0x0000000149976C01
extern char g_0000000149E8B3D0[];   // 0x0000000149E8B3D0
extern char g_0000000149E8B240[];   // 0x0000000149E8B240
extern float g_0000000149976A1C;   // 0x0000000149976A1C
extern char g_0000000149E8B218[];   // 0x0000000149E8B218
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern unsigned char g_0000000145C75F2F;   // 0x0000000145C75F2F
extern int g_000000014996FB18;   // 0x000000014996FB18
extern char g_0000000149E8B430[];   // 0x0000000149E8B430
extern float g_0000000149E8B3C4;   // 0x0000000149E8B3C4
extern char g_0000000149E8BFF0[];   // 0x0000000149E8BFF0
extern char g_0000000149976470[];   // 0x0000000149976470

namespace By_D1130
{
Object_1406D1130_2 sub_00000001406CBE10(void*, void*);   // 0x00000001406CBE10
// iblis: differs it returns the record by value
}
namespace By_D17C0
{
Object_1406D17C0_2 sub_00000001406CBE10(void*, void*);   // 0x00000001406CBE10
// iblis: differs it returns the record by value
}
namespace By_D17C0
{
Object_1406D17C0_2 sub_00000001406E6BF0(void*, float);   // 0x00000001406E6BF0
// iblis: differs it returns the record by value
}
namespace By_D17C0
{
Object_1406D17C0_2 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it returns the record by value
}
namespace By_D2010
{
Object_1406D2010_2 sub_00000001406CBE10(void*, void*);   // 0x00000001406CBE10
// iblis: differs it returns the record by value
}
namespace By_E7060
{
Object_1406E7060_1 sub_00000001406CBE10(void*, void*);   // 0x00000001406CBE10
// iblis: differs it returns the record by value
}
namespace By_E7880
{
Object_1406E7880_1 sub_00000001406CBE10(void*, void*);   // 0x00000001406CBE10
// iblis: differs it returns the record by value
}
namespace View_140173600 { 
void Each(void*, void*);   // 0x00000001406DA710
// iblis: differs the object is seen here through a placeholder type of this unit
}
namespace std { namespace _Iterator_base12 { 
void* _Getcont(void*);   // 0x00000001406818A0
}}
namespace std { namespace _Container_base12 { 
void _Orphan_all(void*);   // 0x00000001405921D0
}}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001406DD360(Fn_1406DD360* pArg1, void** pArg2);   // 0x00000001406DD360
// iblis: differs the caller's types

static bool sub_00000001406CA680(Object_1406CA680* pArg1, Object_1406CA680_2* pArg2, Object_1406CA680_1* pArg3, Object_1406CA680_3* pArg4, unsigned char nArg5);
static void* sub_00000001406CA8C0(void* pArg1, Object_1406CA8C0_2* pArg2, int nArg3, unsigned char nArg4, int nArg5, int nArg6);
static void* sub_00000001406CAC60(void* pArg1, void* pArg2, Object_1406CAC60* pArg3);
static int sub_00000001406CACA0(D2Record141374A40Strc* pArg1);
static void* sub_00000001406CAD80(void* pArg1, void* pArg2, Object_1406CAD80* pArg3);
static void sub_00000001406CAE20(void* pArg1, Object_1406CAE20* pArg2, int nArg3, int* pArg4, int* pArg5);
static void sub_00000001406CAF70(void* pArg1, float fArg2, int nArg3, int nArg4);
static void* sub_00000001406CB070(Object_1406CB070_2* pArg1, void* pArg2, void* pArg3, Object_1406CB070_9* pArg4, unsigned char nArg5, unsigned char nArg6);
static void sub_00000001406CB8F0(void* pArg1, int nArg2, void* pArg3, void* pArg4);
static int sub_00000001406CBB60(void* pArg1, int nArg2);
static void* sub_00000001406CBD00(void* pArg1);
void* sub_00000001406CBE10(void* pArg1, void* pArg2, Object_1406CBE10_1 tArg3);
static void sub_00000001406CBEB0();
void sub_00000001406CC080(void* pArg1, int nArg2);
static unsigned char sub_00000001406CC180(void* pArg1, int nArg2, Object_1406CAC60* pArg3, void* pArg4, void* pArg5);
void sub_00000001406D0E70(Object_1406D0E70_3* pArg1, Object_1406D0E70* pArg2);
void sub_00000001406D0EF0(Object_1406D0EF0_2* pArg1, int nArg2, void* pArg3, Object_1406D0EF0* pArg4);
void sub_00000001406D1130(Object_1406D1130_4* pArg1, int nArg2, void* pArg3, Object_1406D1130* pArg4);
void sub_00000001406D17C0(Object_1406D17C0_3* pArg1, int nArg2, Object_1406D17C0_5* pArg3, void* pArg4);
void sub_00000001406D1CC0(void* pArg1, Object_1406D1CC0* pArg2);
void sub_00000001406D2010(Object_1406D2010_4* pArg1, int nArg2, void* pArg3, Object_1406D2010* pArg4);
bool sub_00000001406D2F40(void* pArg1, void* pArg2);
void sub_00000001406DDC50(void* pArg);
static void* sub_00000001406E2270(Object_1406E2270* pArg1, void* pArg2, Object_1406E2270_1* pArg3);
void* sub_00000001406E2390(Object_1406E2390* pArg1, Object_1406E2390_1* pArg2);
void sub_00000001406E6FF0(void* pArg1, void* pArg2, void* pArg3, int nArg4);
void sub_00000001406E7060(Object_1406E7060_3* pArg1, int nArg2, Object_1406E7060_5* pArg3, void* pArg4);
void sub_00000001406E7380(Object_1406E7380* pArg1, void* pArg2);
void sub_00000001406E7510(void* pArg1, void* pArg2, void* pArg3);
void sub_00000001406E7880(Object_1406E7880_3* pArg1, int nArg2, Object_1406E7880_5* pArg3, void* pArg4);

extern "C" void _invalid_parameter(const wchar_t*, const wchar_t*, const wchar_t*, unsigned int, unsigned long long);
void sub_000000014005EF70(Tagged14005F1C0* pTagged);
extern "C" void __stosb(unsigned char*, unsigned char, unsigned long long);

// 0x00000001406C9CB0
void sub_00000001406C9CB0()
{
    if (!D2HDGetHDRendererOn())
    {
        return;
    }
    if (!*(unsigned char*)g_0000000149E8B3D0)
    {
        return;
    }
    Object_1406C9CB0 tLocal1;
    sub_00000001406CBD00(&tLocal1);
    if (!sub_00000001406EC390(&tLocal1))
    {
        ((Optional_140173600*)(&tLocal1))->Optional_140173600::~Optional_140173600();
        return;
    }
    void* pLocal2 = sub_00000001416F73F0(sub_00000001416F7130());
    static Static_140571D30 s_t149E8BFF0;
    if (sub_0000000142991060((void*)"HD Audio Emitter List", g_0000000149E8B3D0, 0))
    {
        sub_00000001439BA440(&s_t149E8BFF0, 1);
        sub_000000014294E2A0((void*)"Audio Emitters", 0);
        sub_000000014295CBA0(3, 0, 1);
        sub_000000014294E2A0((void*)"Sound ID", 0);
        sub_000000014295CC70();
        sub_000000014294E2A0((void*)"Position", 0);
        sub_000000014295CC70();
        sub_000000014294E2A0((void*)"State", 0);
        sub_000000014295CC70();
        Object_1406C9CB0_1 tLocal4;
        void* pLocal3 = sub_00000001406E1C20(pLocal2, &tLocal4);
        Object_1406C9CB0_2 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = sub_00000001406E2090(pLocal5, &pLocal2, &tLocal1);
        sub_00000001406DA390(pLocal3, pLocal7);
        sub_000000014295CBA0(1, 0, 1);
        sub_000000014294E2A0((void*)"Audio Wind Emitters", 0);
        sub_000000014295CBA0(4, 0, 1);
        sub_000000014294E2A0((void*)"Sound ID", 0);
        sub_000000014295CC70();
        sub_000000014294E2A0((void*)"Wind Intensity", 0);
        sub_000000014295CC70();
        sub_000000014294E2A0((void*)"Position", 0);
        sub_000000014295CC70();
        sub_000000014294E2A0((void*)"State", 0);
        sub_000000014295CC70();
        Object_1406C9CB0_3 tLocal9;
        void* pLocal8 = sub_00000001406E1D00(pLocal2, &tLocal9);
        Object_1406C9CB0_4 tLocal11;
        void* pLocal10 = &tLocal11;
        void* pLocal12 = sub_00000001406E2330(pLocal10, &pLocal2, &tLocal1);
        sub_00000001406DA8D0(pLocal8, pLocal12);
    }
    sub_0000000142994530();
    void* pLocal13 = sub_0000000142B837F0(sub_0000000142B78350());
    if (g_0000000149976C01)
    {
        Object_1406C9CB0_5 tLocal14;
        sub_00000001406E2410(&tLocal14, &pLocal2, &tLocal1, &pLocal13);
        Object_1406C9CB0_6 tLocal16;
        void* pLocal15 = sub_00000001406E1C20(pLocal2, &tLocal16);
        Object_1406C9CB0_7 tLocal18;
        void* pLocal17 = &tLocal18;
        void* pLocal19 = sub_00000001406E2490(pLocal17, &tLocal14);
        sub_00000001406DA9B0(pLocal15, pLocal19);
        Object_1406C9CB0_8 tLocal21;
        void* pLocal20 = sub_00000001406E1D00(pLocal2, &tLocal21);
        Object_1406C9CB0_9 tLocal23;
        void* pLocal22 = &tLocal23;
        void* pLocal24 = sub_00000001406E2490(pLocal22, &tLocal14);
        sub_00000001406DAAB0(pLocal20, pLocal24);
        sub_00000001406E4760(&tLocal14);
    }
    ((Optional_140173600*)(&tLocal1))->Optional_140173600::~Optional_140173600();
}

// 0x00000001406CA090
bool sub_00000001406CA090(void* pArg1)
{
    if (!pArg1)
        return false;
    void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    if (!pLocal1)
        return false;
    Object_1406CA090 tLocal2;
    sub_000000014113DD30(pLocal1, &tLocal2, pArg1, 1, 0);
    if (!sub_000000014067AF70(&tLocal2))
    {
        bool bLocal3 = false;
        sub_0000000140679190(&tLocal2);
        return bLocal3;
    }
    void* pLocal4 = sub_00000001406E85E0(sub_000000014067B010(&tLocal2));
    Object_1406CA090_1* pLocal5 = (Object_1406CA090_1*)sub_00000001406E0F70(pLocal4, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal2)));
    if (!pLocal5)
    {
        bool bLocal6 = false;
        sub_0000000140679190(&tLocal2);
        return bLocal6;
    }
    Object_1406E8560* pLocal7 = (Object_1406E8560*)(&pLocal5->n08);
    void* pLocal8;
    sub_00000001406E8560(pLocal7, &pLocal8);
    if (!sub_00000001406E65F0(&pLocal8))
    {
        bool bLocal9 = false;
        sub_00000001406E4A20(&pLocal8);
        sub_0000000140679190(&tLocal2);
        return bLocal9;
    }
    void* pLocal10 = sub_00000001406E66B0(&pLocal8);
    void* pLocal11 = sub_00000001406E85A0((Object_1406E85A0*)pLocal7);
    void* pLocal12 = sub_0000000142EAE980(pLocal10, pLocal11);
    void* pLocal13 = sub_0000000142EB3600(pLocal12);
    Object_1406CA090_2 tLocal14 = {};
    unsigned char nLocal15 = tLocal14.n00;
    unsigned char nLocal16 = nLocal15;
    void* pLocal17 = sub_00000001406EBB00(pLocal13);
    void* pLocal18 = sub_00000001406EAD00(pLocal13);
    bool bLocal19 = sub_00000001406D6580(pLocal18, pLocal17, nLocal16);
    sub_00000001406E4A20(&pLocal8);
    sub_0000000140679190(&tLocal2);
    return bLocal19;
}

// 0x00000001406CA2E0
void sub_00000001406CA2E0()
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1406CA2E0 tLocal2;
    void* pLocal3 = sub_00000001406DDAC0(pLocal1, &tLocal2);
    Object_1406CA2E0_1 tLocal4;
    sub_00000001406D9200(pLocal3, &tLocal4);
    Object_1406CA2E0_2 tLocal5;
    void* pLocal6 = sub_00000001406DDB10(pLocal1, &tLocal5);
    Object_1406CA2E0_3 tLocal7;
    sub_00000001406D9450(pLocal6, &tLocal7);
    void* pLocal8 = g_0000000149E8B240;
    Object_1406CA2E0_4* pLocal9 = (Object_1406CA2E0_4*)sub_00000001406EAA30(pLocal8);
    for (Object_1406CA2E0_4* pLocal10 = (Object_1406CA2E0_4*)sub_00000001406EB970(pLocal8); pLocal9 != pLocal10; ++pLocal9)
    {
        Object_1406CA2E0_4* pLocal11 = pLocal9;
        Object_1406CA2E0_5 tLocal12;
        sub_000000014060C2C0(&pLocal11->n00, sub_00000001415662E0(&tLocal12, 2, 0));
        sub_000000014060C040(&tLocal12);
    }
}

// 0x00000001406CA3D0
void sub_00000001406CA3D0()
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1406CA3D0 tLocal2;
    sub_00000001406D9800(sub_00000001406DDAC0(pLocal1, &tLocal2));
    Object_1406CA3D0_1 tLocal3;
    sub_00000001406D9990(sub_00000001406DDB10(pLocal1, &tLocal3));
    void* pLocal4 = g_0000000149E8B240;
    Object_1406CA3D0_2* pLocal5 = (Object_1406CA3D0_2*)sub_00000001406EAA30(pLocal4);
    for (Object_1406CA3D0_2* pLocal6 = (Object_1406CA3D0_2*)sub_00000001406EB970(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_1406CA3D0_2* pLocal7 = pLocal5;
        D2SoundSampleDestroy(&pLocal7->n00);
    }
    Object_1406CA3D0_3 tLocal8;
    sub_000000014060BB40(&tLocal8, nullptr);
    tLocal8.n10 = 0;
    tLocal8.f14 = 0.0f;
    tLocal8.n18 = 0;
    tLocal8.n1C = 0;
    sub_00000001406EBF80(g_0000000149E8B240, &tLocal8);
    sub_00000001406E5110(&tLocal8);
}

// 0x00000001406CA4D0
void sub_00000001406CA4D0()
{
    if (!sub_000000014155CF10())
        return;
    float fLocal1 = sub_00000001419EA920();
    float fLocal2 = sub_0000000140421D10() && !sub_00000001406EE9E0() ? ((Object_1406CA4D0*)sub_000000014155CF70())->f38 : -1.0f * ((Object_1406CA4D0_1*)sub_000000014155CF70())->f3C;
    float fLocal3 = 1.0f / fLocal2 * fLocal1;
    float fLocal4 = 1.0f;
    float fLocal5 = 0.0f;
    float fLocal6 = g_0000000149976A1C + fLocal3;
    g_0000000149976A1C = *(float*)sub_00000001404ED230((float*)(&fLocal6), (float*)(&fLocal5), (float*)(&fLocal4));
    sub_00000001406CBEB0();
}

// 0x00000001406CA5C0
void sub_00000001406CA5C0()
{
    Object_1406CA5C0 tLocal1 = {};
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1406CA5C0_1 tLocal3 = {};
    void* pLocal4;
    void* pLocal5 = sub_00000001406E1D60(pLocal2, &pLocal4, tLocal3.n00);
    unsigned char nLocal6 = tLocal1.n00;
    sub_00000001406DABB0(pLocal5, nLocal6);
    Object_1406CA5C0_2 tLocal7 = {};
    void* pLocal8;
    void* pLocal9 = sub_00000001406E1DB0(pLocal2, &pLocal8, tLocal7.n00);
    unsigned char nLocal10 = tLocal1.n00;
    sub_00000001406DAC70(pLocal9, nLocal10);
}

// 0x00000001406CA680
static bool sub_00000001406CA680(Object_1406CA680* pArg1, Object_1406CA680_2* pArg2, Object_1406CA680_1* pArg3, Object_1406CA680_3* pArg4, unsigned char nArg5)
{
    bool bLocal1 = false;
    float fLocal2 = sub_0000000141580310(pArg1->n1C);
    float fLocal3 = sub_0000000141580310(pArg3->n1C);
    Object_1406CA680_2 tLocal4;
    tLocal4 = *pArg2;
    float fLocal5 = fLocal2 * (sub_000000014155CF80(&tLocal4, pArg1->f14) * (float)pArg1->n18) / 255.0f;
    Object_1406CA680_3 tLocal6;
    tLocal6 = *pArg4;
    float fLocal7 = fLocal3 * (sub_000000014155CF80(&tLocal6, pArg3->f14) * (float)pArg3->n18) / 255.0f;
    float fLocal8 = fLocal5 - fLocal7;
    float fLocal9 = 0.2f;
    bool bLocal10 = bcAbs(fLocal8) >= 0.2f;
    float fLocal11 = 0.5f;
    float fLocal12 = 0.1f;
    if (0.5f > fLocal7 && (bLocal10 || nArg5 || 0.1f > fLocal7))
    {
        if (bLocal10 || pArg1->n10 == pArg3->n10)
            bLocal1 = fLocal5 > fLocal7;
        else
            bLocal1 = pArg1->n10 > pArg3->n10;
    }
    return bLocal1;
}

// 0x00000001406CA8C0
static void* sub_00000001406CA8C0(void* pArg1, Object_1406CA8C0_2* pArg2, int nArg3, unsigned char nArg4, int nArg5, int nArg6)
{
    float fLocal1 = sub_0000000140422080(nArg6);
    Object_1406CA8C0 tLocal2;
    sub_00000001406E43D0((Object_1406E43D0*)(&tLocal2));
    Object_1406CA8C0_1 tLocal3;
    sub_000000014060BB40(&tLocal3, nullptr);
    sub_000000014060C2C0(&tLocal2, &tLocal3);
    sub_000000014060C040(&tLocal3);
    tLocal2.n10 = nArg3;
    tLocal2.f14 = fLocal1;
    tLocal2.n18 = nArg4;
    tLocal2.n1C = nArg5;
    Object_1406CA8C0* pLocal4 = &tLocal2;
    Object_1406CA8C0_2 tLocal5;
    tLocal5 = *pArg2;
    unsigned char nLocal6 = 1;
    for (Object_1406CA8C0* pLocal7 = (Object_1406CA8C0*)sub_00000001406EAA30(g_0000000149E8B240); (void*)pLocal7 != (void*)sub_00000001406EB970(g_0000000149E8B240); ++pLocal7)
    {
        if (!sub_0000000141566E10(&pLocal7->n00))
        {
            pLocal4 = pLocal7;
            nLocal6 = 0;
            break;
        }
        Object_1406CA8C0_2 tLocal8;
        Object_1406CA8C0_3 tLocal9;
        tLocal8 = *(Object_1406CA8C0_2*)sub_00000001415678C0(&tLocal9, &pLocal7->n00);
        unsigned char nLocal10;
        if (pLocal4 != &tLocal2)
            nLocal10 = 1;
        else
            nLocal10 = 0;
        if (((bool(*)(void*, Object_1406CA680_Arg2, void*, Object_1406CA680_Arg4, unsigned char))sub_00000001406CA680)(pLocal4, *(Object_1406CA680_Arg2*)(&tLocal5), pLocal7, *(Object_1406CA680_Arg4*)(&tLocal8), nLocal10))
        {
            pLocal4 = pLocal7;
            tLocal5 = tLocal8;
        }
    }
    if (pLocal4 != &tLocal2)
    {
        sub_00000001415663A0(&pLocal4->n00);
        if (nLocal6)
        {
            void* pLocal11;
            sub_00000001406E1F90(&pLocal11, &pLocal4);
            void* pLocal12 = sub_00000001416F7360(sub_00000001416F7130());
            Object_1406CA8C0_4 tLocal13 = {};
            Object_1406CA8C0_5 tLocal14;
            void* pLocal15 = sub_00000001406E1D60(pLocal12, &tLocal14, tLocal13.n00);
            void* pLocal16 = pLocal11;
            sub_00000001406DA210(pLocal15, pLocal16);
            Object_1406CA8C0_6 tLocal17 = {};
            Object_1406CA8C0_7 tLocal18;
            void* pLocal19 = sub_00000001406E1DB0(pLocal12, &tLocal18, tLocal17.n00);
            void* pLocal20 = pLocal11;
            sub_00000001406DA2D0(pLocal19, pLocal20);
            sub_00000001406EBEB0((Object_1406EBEB0*)g_0000000149E8B218, &pLocal4->n00);
        }
        pLocal4->n10 = nArg3;
        pLocal4->f14 = fLocal1;
        pLocal4->n18 = nArg4;
        pLocal4->n1C = nArg5;
    }
    sub_00000001406C7760(pArg1, &pLocal4->n00);
    sub_00000001406E5110(&tLocal2);
    return pArg1;
}

// 0x00000001406CAC60
static void* sub_00000001406CAC60(void* pArg1, void* pArg2, Object_1406CAC60* pArg3)
{
    sub_0000000140426320(pArg1, &pArg3->n28);
    return pArg1;
}

// 0x00000001406CACA0
static int sub_00000001406CACA0(D2Record141374A40Strc* pArg1)
{
    Object_1406CACA0 tLocal1;
    *(Vector4*)(&tLocal1) = *(Vector4*)(&((Object_1406CACA0_1*)sub_00000001406E8540(pArg1))->n30);
    Object_1406CACA0_2 tLocal2;
    Object_1406CACA0_3 tLocal3;
    tLocal2 = *(Object_1406CACA0_2*)sub_000000014046D230(&tLocal3, &tLocal1);
    Object_1406CACA0_4 tLocal4;
    float fLocal5;
    sub_0000000142D09F60(*(Object_142D09F60_Arg1*)(&tLocal2), &tLocal4, &fLocal5);
    if (fLocal5 >= ((Object_1406CACA0_5*)sub_00000001406E8600())->f10)
        return 2;
    else if (fLocal5 >= ((Object_1406CACA0_6*)sub_00000001406E8600())->f14)
        return 1;
    return 0;
}

// 0x00000001406CAD80
static void* sub_00000001406CAD80(void* pArg1, void* pArg2, Object_1406CAD80* pArg3)
{
    switch (sub_00000001406CACA0((D2Record141374A40Strc*)pArg2))
    {
    case 2:
        sub_0000000140426320(pArg1, &pArg3->nB8);
        return pArg1;
    case 1:
        sub_0000000140426320(pArg1, &pArg3->n70);
        return pArg1;
    case 0:
    default:
        sub_0000000140426320(pArg1, &pArg3->n28);
        return pArg1;
    }
}

// 0x00000001406CAE20
static void sub_00000001406CAE20(void* pArg1, Object_1406CAE20* pArg2, int nArg3, int* pArg4, int* pArg5)
{
    int nLocal1 = 0;
    if (!pArg4)
        pArg4 = &nLocal1;
    int nLocal2 = 0;
    if (!pArg5)
        pArg5 = &nLocal2;
    sub_0000000141567C70(pArg1, (float)pArg2->nC3 / 1e+02f);
    sub_0000000141567D50(pArg1, (float)pArg2->nC5);
    D2SoundSampleSetMinDistance(pArg1, sub_0000000140422080(nArg3));
    *pArg4 = sub_00000001406C0130(pArg2->nB5, pArg2->nB6);
    sub_0000000141567330(pArg1, *pArg4);
    *pArg5 = 100;
    if (pArg2->nB7 && pArg2->nB9)
        *pArg5 = sub_00000001406C0130(pArg2->nB7, pArg2->nB9);
    sub_00000001415675E0(pArg1, *pArg5);
}

// 0x00000001406CAF70
static void sub_00000001406CAF70(void* pArg1, float fArg2, int nArg3, int nArg4)
{
    Group_1406CAF70_1 tGroup1;

    tGroup1.tLocal1.n20 = 0;
    tGroup1.tLocal1.n24 = 0;
    tGroup1.tLocal1.f28 = 0.0f;
    sub_00000001404EDCB0(&tGroup1.pLocal2);
    sub_00000001406DADA0(g_0000000149E8B218, &tGroup1.tLocal1.n10, pArg1, &tGroup1.tLocal1.n20);
    void* pLocal3 = &tGroup1.tLocal1.n10;
    Object_1406CAF70_1* pLocal4 = (Object_1406CAF70_1*)sub_00000001406DC7D0(sub_00000001406CDB10(pLocal3));
    tGroup1.tLocal1.p00 = sub_00000001406DC4C0(sub_00000001406CDB10(pLocal3));
    Object_1406CAF70_3* pLocal5 = (Object_1406CAF70_3*)(&pLocal4->p00->n10);
    pLocal5->f08 = fArg2;
    pLocal5->n00 = nArg3;
    pLocal5->n04 = nArg4;
    *(Object_1406CAF70_5*)&pLocal5->p10 = *(Object_1406CAF70_5*)&((Object_1406CAF70_4*)sub_00000001419EA9C0(&tGroup1.tLocal1.n08))->p00;
}

// 0x00000001406CB070
static void* sub_00000001406CB070(Object_1406CB070_2* pArg1, void* pArg2, void* pArg3, Object_1406CB070_9* pArg4, unsigned char nArg5, unsigned char nArg6)
{
#line 334 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundHD.cpp"
    D2_ASSERT_TEXT_MESSAGE(D2SoundGetAttenuationMode() == 1, "D2SoundGetAttenuationMode() == AttenuationMode::Resurrected", "Cannot use HD sound in non-resurrected mode!");
    Object_1406CB070 tLocal1;
    sub_00000001406C3D80(&tLocal1, pArg2);
    int nLocal2 = sub_0000000140421A40(pArg2);
    if (!nLocal2)
    {
        *(Object_1406CB070_1*)(&tLocal1.nA0) = *(Object_1406CB070_1*)(&tLocal1);
        sub_00000001406CA2A0(&tLocal1.nA0, 2, 1);
        tLocal1.p40 = pArg1;
        sub_000000014060BB40(tLocal1.p40, 0);
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        return pArg1;
    }
    Object_1406CB070_5* pLocal3 = (Object_1406CB070_5*)sub_0000000140421DC0(nLocal2, 0, 0);
    if (!nArg5)
    {
        Object_1406CB070_3 tLocal4;
        sub_00000001406E3120(&tLocal4);
        int nLocal5 = 0;
        sub_00000001406CB8F0(pArg3, nLocal2, ((Object_1406CB070_4*)sub_00000001406D78B0(&tLocal1.n90, &tLocal4))->p00, &nLocal5);
        nLocal2 = sub_00000001404221E0(nLocal2, &tLocal4, nLocal5);
        pLocal3 = (Object_1406CB070_5*)sub_0000000140421DC0(nLocal2, 0, 0);
        sub_00000001406E49E0(&tLocal4);
    }
    if (!pLocal3->nB6)
    {
        *(Object_1406CB070_1*)(&tLocal1.nB0) = *(Object_1406CB070_1*)(&tLocal1);
        sub_00000001406CA2A0(&tLocal1.nB0, 2, 5);
        tLocal1.p48 = pArg1;
        sub_000000014060BB40(tLocal1.p48, 0);
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        return pArg1;
    }
#line 364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundHD.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_00000001403EA500(!(pLocal3->aAF[1] & ((int*)gdwBitMasks)[0]), "!TESTBIT(header->pdwFlags, SOUNDFLAG_IS2D)", "Placing 2D sounds on 3D Audio Emitters is not supported!");
    tLocal1.n18 = 6;
    bool nLocal6 = (pLocal3->aAF[0] & ((int*)gdwBitMasks)[5]) != 0;
    bool nLocal7 = nArg6 || pLocal3->aAF[1] & ((int*)gdwBitMasks)[4];
    Object_1406CB070_6 tLocal8;
    sub_0000000140421F20(nLocal2, &tLocal8, (unsigned long long)(unsigned int)sub_000000014060A3B0(&tLocal8));
    tLocal1.p20 = sub_000000014378F020(&tLocal8);
    tLocal1.n10 = pLocal3->nBF;
    unsigned char nLocal9 = pLocal3->nB6;
    tLocal1.n14 = pLocal3->nA2;
    *(Object_1406CB070_7*)(&tLocal1.n80) = *(Object_1406CB070_7*)pArg4;
    *(Object_1406CB070_7*)(&tLocal1.n70) = *(Object_1406CB070_7*)(&tLocal1.n80);
    Object_1406CB070_8 tLocal10;
    ((void*(*)(void*, Object_1406CA8C0_2*, int, unsigned char, int, int, void*))sub_00000001406CA8C0)(&tLocal10, (Object_1406CA8C0_2*)(&tLocal1.n70), tLocal1.n14, nLocal9, tLocal1.n10, nLocal2, tLocal1.p20);
    if (sub_0000000140608580(&tLocal10, 0))
    {
        *(Object_1406CB070_1*)(&tLocal1.nC0) = *(Object_1406CB070_1*)(&tLocal1);
        sub_00000001406CA2A0(&tLocal1.nC0, 2, 2);
        tLocal1.p28 = pArg1;
        sub_000000014060BB40(tLocal1.p28, 0);
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        sub_000000014060C040(&tLocal10);
        return pArg1;
    }
    unsigned char nLocal11 = pLocal3->nA2;
    tLocal1.n1C = pLocal3->nBF;
    if (!D2SoundSampleInit(&tLocal10, &tLocal8, tLocal1.n18 & 2 ? true : false, ((unsigned char)nLocal6), tLocal1.n1C, nLocal11))
    {
        *(Object_1406CB070_1*)(&tLocal1.nD0) = *(Object_1406CB070_1*)(&tLocal1);
        sub_00000001406CA2A0(&tLocal1.nD0, 2, 4);
        tLocal1.p30 = pArg1;
        sub_000000014060BB40(tLocal1.p30, 0);
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        sub_000000014060C040(&tLocal10);
        return pArg1;
    }
    int nLocal13 = 0;
    sub_00000001406CAE20(&tLocal10, (Object_1406CAE20*)pLocal3, nLocal2, &nLocal13, 0);
    sub_00000001415679B0(&tLocal10, (unsigned char)nLocal7);
    sub_0000000141567780(&tLocal10, pArg4->f00, pArg4->f04, pArg4->f08);
    if (!D2SoundSampleStart(&tLocal10))
    {
        *(Object_1406CB070_1*)(&tLocal1.nE0) = *(Object_1406CB070_1*)(&tLocal1);
        sub_00000001406CA2A0(&tLocal1.nE0, 2, 6);
        sub_00000001415663A0(&tLocal10);
        tLocal1.p38 = pArg1;
        sub_000000014060BB40(tLocal1.p38, 0);
        pArg1->n10 = 0;
        pArg1->n14 = 0;
        sub_000000014060C040(&tLocal10);
        return pArg1;
    }
    Object_1406CB070_11 tLocal14 = {};
    tLocal1.fF0 = pArg4->f00;
    tLocal1.fF4 = pArg4->f04;
    tLocal1.fF8 = pArg4->f08;
    *(Object_1406CB070_7*)(&tLocal1.p08->n04) = *(Object_1406CB070_7*)(&tLocal1.fF0);
    tLocal1.p08->f14 = sub_00000001406E6EE0(&tLocal14, *(unsigned char*)((char*)&nLocal13 + 0));
    tLocal1.p08->n00 = 1;
    sub_000000014060AA00((Registry_1409A3300*)(&tLocal1.p08->n18), &pLocal3->n02);
    sub_00000001406C7030((Registry_1409A3300*)(&tLocal1.p08->n38), &pLocal3->n32);
    sub_000000014060AA00((Registry_1409A3300*)(&tLocal1.p08->n68), &pLocal3->nD4);
    sub_00000001406E4370(&tLocal1.n50);
    sub_00000001406C7BE0(&tLocal1.n50, &tLocal10);
    tLocal1.n60 = nLocal2;
    tLocal1.n64 = nLocal13;
    sub_00000001406CAF70(&tLocal10, (float)pLocal3->n97 / 25.0f, 1, nLocal13);
    sub_00000001406E4300(pArg1, &tLocal1.n50);
    sub_00000001406E50E0(&tLocal1.n50);
    sub_000000014060C040(&tLocal10);
    return pArg1;
}

// 0x00000001406CB8F0
static void sub_00000001406CB8F0(void* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    float fLocal1 = 2.5f;
    float fLocal2 = sub_0000000140422080(nArg2) * 2.5f;
    float fLocal3 = fLocal2 * fLocal2;
    Object_1406CB8F0 tLocal4;
    sub_00000001406E3150(&tLocal4);
    int nLocal6;
    Object_1406CB8F0_1 tLocal5;
    sub_00000001406E2120(&tLocal5, pArg1, &fLocal3, &nArg2, &tLocal4, &nLocal6, pArg4);
    void* pLocal7 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1406CB8F0_2 tLocal9 = {};
    Object_1406CB8F0_3 tLocal10;
    void* pLocal8 = sub_00000001406E1E70(pLocal7, &tLocal10, tLocal9.n00);
    Object_1406CB8F0_4 tLocal11;
    tLocal11 = *(Object_1406CB8F0_4*)(&tLocal5);
    sub_00000001406DA510(pLocal8, tLocal11);
    Object_1406CB8F0_7 tLocal14 = {};
    Object_1406CB8F0_8 tLocal15;
    void* pLocal13 = sub_00000001406E1EE0(pLocal7, &tLocal15, tLocal14.n00);
    Object_1406CB8F0_4 tLocal16;
    tLocal16 = *(Object_1406CB8F0_4*)(&tLocal5);
    sub_00000001406DA610(pLocal13, tLocal16);
    void* pLocal18 = sub_000000014042A3B0(&tLocal4);
    void* pLocal19 = sub_0000000140429C20(&tLocal4);
    sub_00000001406DE350(pLocal19, pLocal18);
    void* pLocal20 = sub_00000001406DB6C0(&tLocal4);
    void* pLocal21 = sub_00000001406D9050(&tLocal4);
    void* pLocal22;
    sub_00000001406E1B40(&pLocal22, pLocal21, pLocal20, pArg3);
    sub_00000001406E4A00(&tLocal4);
}

// 0x00000001406CBB60
static int sub_00000001406CBB60(void* pArg1, int nArg2)
{
    void* pLocal2;
    sub_00000001419EA9C0(&pLocal2);
    Object_1406CBB60* pLocal3 = (Object_1406CBB60*)sub_00000001406EBFC0((Object_1406EBFC0*)g_0000000149E8B218, pArg1);
    if (pLocal3 != sub_00000001406EBB20(g_0000000149E8B218))
    {
        void* pLocal6;
        int nLocal5;
        float fLocal4 = sub_00000001405352B0(sub_000000014052DBB0(&nLocal5, sub_00000001404ED0E0(&pLocal6, &pLocal2, &pLocal3->n20)));
        float fLocal7 = fLocal4 / pLocal3->f18;
        if (fLocal7 >= 1.0f)
        {
            int nLocal1 = pLocal3->n14;
            sub_00000001406EBE70(g_0000000149E8B218, pLocal3);
            return nLocal1;
        }
        return (int)sub_000000014057FE60((float)pLocal3->n10, (float)pLocal3->n14, fLocal7);
    }
    return nArg2;
}

// 0x00000001406CBC70
Pair_1406CBC70 sub_00000001406CBC70(void* pArg1)
{
    Pair_1406CBC70 tLocal2;
    __m128 nLocal1 = ((Object_1406CBC70*)sub_00000001406E8540((D2Record141374A40Strc*)pArg1))->n30;
    Pair_1406CBC70 t;
    t.a = (int)(bcGetX((Object_1406EA8B0*)(&nLocal1)) / 2.0f);
    __m128 nLocal3 = ((Object_1406CBC70*)sub_00000001406E8540((D2Record141374A40Strc*)pArg1))->n30;
    t.b = (int)(bcGetZ((Object_1406EA8E0*)(&nLocal3)) / 2.0f);
    tLocal2 = t;
    sub_00000001409D1500(&tLocal2.a, &tLocal2.b);
    return tLocal2;
}

// 0x00000001406CBD00
static void* sub_00000001406CBD00(void* pArg1)
{
    Object_1406CBD00 tLocal1;
    sub_00000001406E3350(&tLocal1, g_0000000145C75F2F);
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (pLocal2)
    {
        Object_1409F7770_1* pLocal3 = (Object_1409F7770_1*)sub_00000001406DAD30((Object_1406DAD30*)(&tLocal1));
        UNITS_GetClientCoords((Object_1409F7770*)pLocal2, pLocal3);
    }
    else
    {
        void* pLocal4 = sub_00000001416F7360(sub_00000001416F7130());
        Object_1406CBD00_1 tLocal5 = {};
        Object_1406CBD00_2 tLocal6;
        void* pLocal7 = sub_00000001406E1E00(pLocal4, &tLocal6, tLocal5.n00);
        void* pLocal8;
        void* pLocal9 = *(void**)sub_00000001406E20F0(&pLocal8, &tLocal1);
        sub_00000001406DA470(pLocal7, pLocal9);
    }
    sub_00000001406E3240((Object_1406E3240*)pArg1, (Object_1406E3240_1*)(&tLocal1));
    sub_00000001406E4A50(&tLocal1);
    return pArg1;
}

// 0x00000001406CBE10
void* sub_00000001406CBE10(void* pArg1, void* pArg2, Object_1406CBE10_1 tArg3)
{
    void* pLocal1 = ((void*(*)(void*))sub_00000001406CBC70)(pArg2);
    Object_1406CBE10 tLocal2;
    tLocal2.f00 = (float)(*(int*)((char*)&pLocal1 + 0) - tArg3.n00);
    tLocal2.f04 = (float)(*(int*)((char*)&pLocal1 + 4) - tArg3.n04);
    tLocal2.f08 = 0.0f;
    *(Object_1406CBE10_2*)pArg1 = *(Object_1406CBE10_2*)(&tLocal2);
    return pArg1;
}

// 0x00000001406CBEB0
static void sub_00000001406CBEB0()
{
    Object_1406CBEB0 tLocal1;
    sub_00000001406CBD00(&tLocal1);
    if (!sub_00000001406EC390(&tLocal1))
    {
        ((Optional_140173600*)(&tLocal1))->Optional_140173600::~Optional_140173600();
        return;
    }
    static Static_1404268D0 s_t149E8B430(sub_00000001406C9C90(0));
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1406CBEB0_1 tLocal3;
    sub_00000001406E2270((Object_1406E2270*)(&tLocal3), &tLocal1, (Object_1406E2270_1*)(&pLocal2));
    Object_1406CBEB0_2 tLocal5 = {};
    Object_1406CBEB0_3 tLocal6;
    void* pLocal4 = sub_00000001406E1E70(pLocal2, &tLocal6, tLocal5.n00);
    Object_1406CBEB0_4 tLocal8;
    void* pLocal7 = &tLocal8;
    void* pLocal9 = sub_00000001406E2210(pLocal7, &tLocal3);
    View_140173600::Each(pLocal4, pLocal9);
    Object_1406CBEB0_5 tLocal11 = {};
    Object_1406CBEB0_6 tLocal12;
    void* pLocal10 = sub_00000001406E1EE0(pLocal2, &tLocal12, tLocal11.n00);
    Object_1406CBEB0_7 tLocal14;
    void* pLocal13 = &tLocal14;
    void* pLocal15 = sub_00000001406E2210(pLocal13, &tLocal3);
    sub_00000001406DA7F0(pLocal10, pLocal15);
    sub_00000001406E4700(&tLocal3);
    ((Optional_140173600*)(&tLocal1))->Optional_140173600::~Optional_140173600();
}

// 0x00000001406CC080
void sub_00000001406CC080(void* pArg1, int nArg2)
{
    Object_1406CC080* pLocal1 = (Object_1406CC080*)sub_00000001406DC980(pArg1, nArg2);
    if (sub_00000001406D0AB0(&pLocal1->n00, nullptr))
    {
        sub_00000001415663A0(&pLocal1->n00);
        Object_1406CC080_1 tLocal2;
        sub_000000014060BB40(&tLocal2, nullptr);
        sub_000000014060C2C0(&pLocal1->n00, &tLocal2);
        sub_000000014060C040(&tLocal2);
    }
}

// 0x00000001406CC180
static unsigned char sub_00000001406CC180(void* pArg1, int nArg2, Object_1406CAC60* pArg3, void* pArg4, void* pArg5)
{
    if (sub_00000001406DCD10(pArg1, nArg2) || sub_00000001406DCC70(pArg1, nArg2))
        return 1;
    Buffer tLocal1;
    sub_00000001406CAC60(&tLocal1, pArg4, pArg3);
    float fLocal2 = sub_00000001406EA920((Object_1406EA920*)pArg5);
    float fLocal3 = sub_0000000140422080(sub_0000000140421A40(c_str(&tLocal1)));
    if (fLocal2 > fLocal3 * 3.5f)
    {
        unsigned char nLocal4 = 1;
        FreeBuffer_140366EE0(tLocal1);
        return nLocal4;
    }
    unsigned char nLocal5 = 0;
    FreeBuffer_140366EE0(tLocal1);
    return nLocal5;
}

// 0x00000001406D0AF0
long long sub_00000001406D0AF0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406EA7B0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001406EA7B0(pArg2)) / 0x270;
}

// 0x00000001406D0E70
void sub_00000001406D0E70(Object_1406D0E70_3* pArg1, Object_1406D0E70* pArg2)
{
    if (sub_00000001406D09F0(&pArg2->n00, &pArg1->p00->p00->n00))
    {
        Object_1406D0E70_4 tLocal1;
        sub_000000014060BB40(&tLocal1, 0);
        sub_000000014060C2C0(&pArg2->n00, &tLocal1);
        sub_000000014060C040(&tLocal1);
        pArg2->n10 = 0;
    }
}

// 0x00000001406D0EF0
void sub_00000001406D0EF0(Object_1406D0EF0_2* pArg1, int nArg2, void* pArg3, Object_1406D0EF0* pArg4)
{
    if (sub_0000000140608580(&pArg4->n00, 0))
    {
        return;
    }
    __m128 nLocal1 = ((Object_1406D0EF0_1*)sub_00000001406E8540((D2Record141374A40Strc*)pArg3))->n30;
    __m128 nLocal2 = ((Object_1406D0EF0_1*)sub_00000001406E8540((D2Record141374A40Strc*)pArg1->p00))->n30;
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = sub_00000001406EA9F0(&nLocal4, &nLocal3);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = bcLenSquared3((Object_1406EA990*)(&nLocal6));
    __m128 nLocal8 = nLocal7;
    float fLocal9 = bcGetX((Object_1406EA8B0*)(&nLocal8));
    if (fLocal9 > pArg1->p08->f00)
    {
        return;
    }
    Object_1406D0EF0_4* pLocal10 = (Object_1406D0EF0_4*)sub_0000000140421DC0(pArg4->n10, 0, 1);
    if (pLocal10->nC7 != pArg1->p10->n00)
    {
        return;
    }
    if (sub_000000014042A200(pArg1->p18) || fLocal9 > pArg1->p20->f00)
    {
        pArg1->p20->f00 = fLocal9;
        pArg1->p28->n00 = pArg4->n10;
    }
    void* pLocal11 = pArg1->p18;
    int nLocal12 = pArg4->n10;
    sub_00000001406DB5D0(pLocal11, &nLocal12);
}

// 0x00000001406D1130
void sub_00000001406D1130(Object_1406D1130_4* pArg1, int nArg2, void* pArg3, Object_1406D1130* pArg4)
{
    if (sub_000000014060C5D0(&pArg4->n00))
    {
        unsigned char nLocal1 = 0;
        if (!pArg4->n20)
        {
            sub_00000001415663A0(&pArg4->n00);
            nLocal1 = 1;
        }
        if (nLocal1 || !sub_0000000141566E10(&pArg4->n00))
        {
            Object_1406D1130_1 tLocal2;
            sub_000000014060BB40(&tLocal2, 0);
            sub_000000014060C2C0(&pArg4->n00, &tLocal2);
            sub_000000014060C040(&tLocal2);
        }
    }
    Object_1406D1130_2 tLocal3 = By_D1130::sub_00000001406CBE10(pArg3, ((Object_1406D1130_3*)sub_00000001406E68B0(&pArg1->n00))->p00);
    Object_1406D1130_6 tLocal4;
    sub_00000001406CAC60(&tLocal4, pArg3, (Object_1406CAC60*)pArg4);
    if (!sub_00000001403975D0(&tLocal4) && sub_0000000140608580(&pArg4->n00, 0))
    {
        if (sub_00000001406CC3C0(pArg1->p10, nArg2, pArg4, pArg3, tLocal3))
        {
            pArg4->n18 = 0;
            FreeBuffer_140366EE0(*(Buffer*)(&tLocal4));
            return;
        }
        void* pLocal5 = sub_00000001419EA940();
        if (!pArg4->n18)
        {
            void* pLocal6;
            sub_00000001406E3D00(&pLocal6, pArg4->f70, pArg4->f74);
            pArg4->n18 = (unsigned long long)(sub_00000001406D2E70(&pLocal6, g_0000000149E8B430) * 1000.0f) + (long long)pLocal5;
        }
        else
        {
            if (pLocal5 >= (void*)pArg4->n18)
            {
                pArg4->n18 = 0;
                if (sub_0000000140421D10())
                {
                    bool nLocal7 = !sub_00000001405349A0(&pArg4->f70);
                    unsigned char nLocal8 = pArg4->n78;
                    void* pLocal9 = c_str(&tLocal4);
                    Object_1406D1130_7 tLocal10;
                    ((void*(*)(Object_1406CB070_2*, void*, void*, Object_1406D1130_2, unsigned char, unsigned char))sub_00000001406CB070)((Object_1406CB070_2*)(&tLocal10), pLocal9, pArg3, tLocal3, nLocal8, (unsigned char)nLocal7);
                    sub_00000001406C7BE0(&pArg4->n00, &tLocal10);
                    pArg4->n10 = tLocal10.n10;
                    pArg4->n20 = tLocal10.n14;
                    if (sub_000000014060C5D0(&pArg4->n00) && sub_0000000140421D20())
                    {
                        sub_0000000141567330(&pArg4->n00, 1);
                        sub_00000001406CAF70(&pArg4->n00, ((Object_1406D1130_8*)sub_000000014155CF70())->f38, 1, tLocal10.n14);
                    }
                    sub_00000001406E50E0(&tLocal10);
                }
            }
        }
    }
    if (sub_00000001406D0AB0(&pArg4->n00, 0))
    {
        pArg4->n20 = sub_00000001406CBB60(&pArg4->n00, pArg4->n20);
        float fLocal11 = (float)g_000000014996FB18 / 100.0f;
        float fLocal12 = g_0000000149976A1C;
        sub_0000000141567330(&pArg4->n00, (int)((float)pArg4->n20 * fLocal11 * fLocal12));
        if (sub_00000001406CC3C0(pArg1->p10, nArg2, pArg4, pArg3, tLocal3))
        {
            sub_00000001406CAF70(&pArg4->n00, 0.5f, pArg4->n20, 0);
        }
        sub_0000000141567780(&pArg4->n00, tLocal3.f00, tLocal3.f04, tLocal3.f08);
    }
    FreeBuffer_140366EE0(*(Buffer*)(&tLocal4));
}

// 0x00000001406D17C0
void sub_00000001406D17C0(Object_1406D17C0_3* pArg1, int nArg2, Object_1406D17C0_5* pArg3, void* pArg4)
{
    Object_1406D17C0 tLocal1;
    sub_00000001406CAC60(&tLocal1, pArg4, (Object_1406CAC60*)pArg3);
    if (!sub_00000001439BA750((Object_1439BA750*)g_0000000149E8BFF0, c_str(&tLocal1)))
    {
        FreeBuffer_140366EE0(*(Buffer*)(&tLocal1));
        return;
    }
    Object_1406D17C0_1 tLocal2;
    tLocal2.f00 = 2.0f;
    if (((unsigned char(*)(void*, int, Object_1406CAC60*, void*, Object_1406D17C0_2))sub_00000001406CC180)(pArg1->p00, nArg2, (Object_1406CAC60*)pArg3, pArg4, By_D17C0::sub_00000001406CBE10(pArg4, ((Object_1406D17C0_4*)sub_00000001406E68B0(&pArg1->n08))->p00)))
    {
        tLocal2.f10 = 1.0f;
        tLocal2.f14 = 0.0f;
        tLocal2.f18 = 0.0f;
        *(Object_1406D17C0_2*)(&tLocal2.n04) = *(Object_1406D17C0_2*)(&tLocal2.f10);
    }
    else
    {
        if (sub_0000000140608580(&pArg3->n00, 0) || !sub_0000000141566E10(&pArg3->n00))
        {
            tLocal2.f20 = 1.0f;
            tLocal2.f24 = 0.5f;
            tLocal2.f28 = 0.0f;
            *(Object_1406D17C0_2*)(&tLocal2.n04) = *(Object_1406D17C0_2*)(&tLocal2.f20);
        }
        else
        {
            tLocal2.f30 = 0.0f;
            tLocal2.f34 = 0.5f;
            tLocal2.f38 = 1.0f;
            *(Object_1406D17C0_2*)(&tLocal2.n04) = *(Object_1406D17C0_2*)(&tLocal2.f30);
        }
    }
    void* pLocal3 = sub_0000000142B78350();
    void* pLocal4 = sub_00000001406E8540((D2Record141374A40Strc*)pArg4);
    sub_00000001406D30F0(pLocal3, pLocal4, &tLocal2, 0);
    if (sub_000000014060C5D0(&pArg3->n00))
    {
        tLocal2.f40 = sub_0000000141567F30(&pArg3->n00) / g_0000000149E8B3C4;
        *(Object_1406D17C0_2*)(&tLocal2.n44) = By_D17C0::sub_00000001406E6BF0(&tLocal2.n04, 2.0f);
        void* pLocal5 = sub_0000000142B78350();
        void* pLocal6 = sub_00000001406E8540((D2Record141374A40Strc*)pArg4);
        sub_00000001406D30F0(pLocal5, pLocal6, &tLocal2.f40, 0);
    }
    __m128 nLocal7 = ((Object_1406D17C0_6*)sub_00000001406E8540((D2Record141374A40Strc*)pArg4))->n30;
    Object_1406D17C0_2 tLocal8 = By_D17C0::sub_000000014046D230(&nLocal7);
    void* pLocal9 = pArg1->p18;
    Object_1406D17C0_8 tLocal10;
    sub_0000000142E6ECD0((Object_142E6ECD0_7*)pLocal9, &tLocal8, (Object_142E6ECD0_6*)(&tLocal10));
    sub_00000001416D4E60((int)tLocal10.f00, (int)tLocal10.f04, (void*)"%s", c_str(&tLocal1));
    FreeBuffer_140366EE0(*(Buffer*)(&tLocal1));
}

// 0x00000001406D1CC0
void sub_00000001406D1CC0(void* pArg1, Object_1406D1CC0* pArg2)
{
    if (!sub_000000014060C5D0(&pArg2->n00))
        return;
    void* pLocal1 = sub_0000000140421DC0(pArg2->n10, nullptr, 0);
    if (pLocal1)
        sub_00000001406CAE20(&pArg2->n00, (Object_1406CAE20*)pLocal1, pArg2->n10, nullptr, nullptr);
}

// 0x00000001406D2010
void sub_00000001406D2010(Object_1406D2010_4* pArg1, int nArg2, void* pArg3, Object_1406D2010* pArg4)
{
    if (sub_000000014060C5D0(&pArg4->n00))
    {
        unsigned char nLocal1 = 0;
        if (!pArg4->n20)
        {
            sub_00000001415663A0(&pArg4->n00);
            nLocal1 = 1;
        }
        if (nLocal1 || !sub_0000000141566E10(&pArg4->n00))
        {
            Object_1406D2010_1 tLocal2;
            sub_000000014060BB40(&tLocal2, 0);
            sub_000000014060C2C0(&pArg4->n00, &tLocal2);
            sub_000000014060C040(&tLocal2);
        }
    }
    Object_1406D2010_2 tLocal3 = By_D2010::sub_00000001406CBE10(pArg3, ((Object_1406D2010_3*)sub_00000001406E68B0(&pArg1->n00))->p00);
    Object_1406D2010_6 tLocal4;
    sub_00000001406CAD80(&tLocal4, pArg3, (Object_1406CAD80*)pArg4);
    if (!sub_00000001403975D0(&tLocal4) && sub_0000000140608580(&pArg4->n00, 0))
    {
        if (sub_00000001406CC4E0(pArg1->p10, nArg2, pArg4, pArg3, tLocal3))
        {
            pArg4->n18 = 0;
            FreeBuffer_140366EE0(*(Buffer*)(&tLocal4));
            return;
        }
        void* pLocal5 = sub_00000001419EA940();
        if (!pArg4->n18)
        {
            void* pLocal6;
            sub_00000001406E3D00(&pLocal6, pArg4->f100, pArg4->f104);
            pArg4->n18 = (unsigned long long)(sub_00000001406D2E70(&pLocal6, g_0000000149E8B430) * 1000.0f) + (long long)pLocal5;
        }
        else
        {
            if (pLocal5 >= (void*)pArg4->n18)
            {
                pArg4->n18 = 0;
                if (sub_0000000140421D10())
                {
                    bool nLocal7 = !sub_00000001405349A0(&pArg4->f100);
                    unsigned char nLocal8 = pArg4->n108;
                    void* pLocal9 = c_str(&tLocal4);
                    Object_1406D2010_7 tLocal10;
                    ((void*(*)(Object_1406CB070_2*, void*, void*, Object_1406D2010_2, unsigned char, unsigned char))sub_00000001406CB070)((Object_1406CB070_2*)(&tLocal10), pLocal9, pArg3, tLocal3, nLocal8, (unsigned char)nLocal7);
                    sub_00000001406C7BE0(&pArg4->n00, &tLocal10);
                    pArg4->n10 = tLocal10.n10;
                    pArg4->n20 = tLocal10.n14;
                    if (sub_000000014060C5D0(&pArg4->n00) && sub_0000000140421D20())
                    {
                        sub_0000000141567330(&pArg4->n00, 1);
                        sub_00000001406CAF70(&pArg4->n00, ((Object_1406D2010_8*)sub_000000014155CF70())->f38, 1, tLocal10.n14);
                    }
                    sub_00000001406E50E0(&tLocal10);
                }
            }
        }
    }
    if (sub_00000001406D0AB0(&pArg4->n00, 0))
    {
        pArg4->n20 = sub_00000001406CBB60(&pArg4->n00, pArg4->n20);
        float fLocal11 = (float)g_000000014996FB18 / 100.0f;
        float fLocal12 = g_0000000149976A1C;
        sub_0000000141567330(&pArg4->n00, (int)((float)pArg4->n20 * fLocal11 * fLocal12));
        if (sub_00000001406CC4E0(pArg1->p10, nArg2, pArg4, pArg3, tLocal3))
        {
            sub_00000001406CAF70(&pArg4->n00, 0.5f, pArg4->n20, 0);
        }
        sub_0000000141567780(&pArg4->n00, tLocal3.f00, tLocal3.f04, tLocal3.f08);
    }
    FreeBuffer_140366EE0(*(Buffer*)(&tLocal4));
}

// 0x00000001406D2F40
bool sub_00000001406D2F40(void* pArg1, void* pArg2)
{
    int nLocal1 = 0xCD8C59F;
    if (sub_00000001406E85C0(sub_00000001406E6670(pArg2)) != 0xCD8C59F)
    {
        return false;
    }
    int nLocal2 = 0;
    void* pLocal3 = sub_00000001406E6670(pArg2);
    if (!sub_00000001406D3180(pLocal3, 0, &nLocal2))
    {
        return false;
    }
    return nLocal2 == 1;
}

// 0x00000001406D4620
void* sub_00000001406D4620(Object_1406D4620* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_00000001406E56A0((Object_1406E56A0*)pArg1, (Object_1406E56A0_1*)pArg3))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001406D5D00
void* sub_00000001406D5D00(Object_1406D5D00_1* pArg1, void* pArg2)
{
    Object_1406D5D00* pLocal1 = (Object_1406D5D00*)sub_00000001406EAD20(pArg1);
    Object_1406D5D00* pLocal2 = (Object_1406D5D00*)sub_00000001406EBB20(pArg1);
    while (pLocal1 != pLocal2)
    {
        Object_1406D5D00* pLocal3 = pLocal1;
        sub_00000001406D6180(&pLocal3, (void*)((long long)sub_00000001406DA190(pLocal1, pLocal2) / 2));
        void* pLocal4 = sub_00000001406EC890(&pArg1->n18);
        void* pLocal5 = sub_00000001406EC380(pLocal3);
        if (sub_00000001406E7DA0(pLocal4, pLocal5, pArg2))
        {
            pLocal1 = pLocal3;
            ++pLocal1;
        }
        else
            pLocal2 = pLocal3;
    }
    return pLocal1;
}

// 0x00000001406D5E20
void* sub_00000001406D5E20(void* pArg1, void* pArg2, Object_1406D5E20* pArg3, unsigned char nArg4)
{
    for (; sub_00000001406D0A50(&pArg1, &pArg2); ++pArg3, sub_00000001406E6A00((Object_1406E6A00**)(&pArg1)))
    {
        void* pLocal1 = operator new(624, sub_00000001406D6170(pArg3));
        void* pLocal2 = sub_00000001406E6820(&pArg1);
        sub_0000000142EB4720(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x00000001406D5F90
void* sub_00000001406D5F90(void** pArg1, Object_1406D5F90* pArg2, Object_1406D5F90* pArg3, void* pArg4, void* pArg5)
{
    if (pArg2 == pArg3)
    {
        *pArg1 = pArg4;
        return pArg1;
    }
    Object_1406D5F90* pLocal1 = pArg2;
    Object_1406D5F90* pLocal2 = pArg2;
    ++pArg2;
    void* pLocal3;
    sub_00000001406E5180(sub_00000001406E6810(sub_00000001406E69D0(&pArg4, &pLocal3, 0)), pLocal2);
    for (; pArg2 != pArg3; ++pArg2)
    {
        if (!sub_00000001406D0DD0(&pArg5, pLocal1, pArg2))
        {
            pLocal1 = pArg2;
            void* pLocal4;
            sub_00000001406E5180(sub_00000001406E6810(sub_00000001406E69D0(&pArg4, &pLocal4, 0)), pArg2);
        }
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001406D78E0
void* sub_00000001406D78E0(int nArg1, Object_1406D78E0_2* pArg2, void* pArg3)
{
    Object_1406D78E0 tLocal1;
    Object_1406D78E0_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001406D78E0 : (void*)((void*(*)(int, void*, void*))sub_00000001406D8290);
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1406D78E0_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_00000001406D9070(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1406D78E0_1*)sub_00000001406E1480(&tLocal1);
        *(Object_1406D78E0_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x00000001406D7AD0
void* sub_00000001406D7AD0(int nArg1, Object_1406D7AD0_2* pArg2, void* pArg3)
{
    Object_1406D7AD0 tLocal1;
    Object_1406D7AD0_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001406D7AD0 : (void*)((void*(*)(int, void*, void*))sub_00000001406D8480);
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1406D7AD0_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_00000001406D90B0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1406D7AD0_1*)sub_00000001406E1540(&tLocal1);
        *(Object_1406D7AD0_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x00000001406D7CC0
void* sub_00000001406D7CC0(int nArg1, Object_1406D7CC0_2* pArg2, void* pArg3)
{
    Object_1406D7CC0 tLocal1;
    Object_1406D7CC0_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001406D7CC0 : (void*)((void*(*)(int, void*, void*))sub_00000001406D8670);
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1406D7CC0_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_00000001406D90F0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1406D7CC0_1*)sub_00000001406E1600(&tLocal1);
        *(Object_1406D7CC0_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x00000001406D7EB0
void* sub_00000001406D7EB0(int nArg1, Object_1406D7EB0_2* pArg2, void* pArg3)
{
    Object_1406D7EB0 tLocal1;
    Object_1406D7EB0_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001406D7EB0 : (void*)((void*(*)(int, void*, void*))sub_00000001406D8860);
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1406D7EB0_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_00000001406D9130(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1406D7EB0_1*)sub_00000001406E16C0(&tLocal1);
        *(Object_1406D7EB0_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x00000001406D80A0
void* sub_00000001406D80A0(int nArg1, Object_1406D80A0_2* pArg2, void* pArg3)
{
    Object_1406D80A0 tLocal1;
    Object_1406D80A0_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001406D80A0 : (void*)((void*(*)(int, void*, void*))sub_00000001406D8A50);
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1406D80A0_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_00000001406D9170(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1406D80A0_1*)sub_00000001406E1780(&tLocal1);
        *(Object_1406D80A0_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x00000001406D8290
void* sub_00000001406D8290(int nArg1, Object_1406D8290_2* pArg2, void* pArg3)
{
    Object_1406D8290 tLocal1;
    Object_1406D8290_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001406D8290 : (void*)sub_00000001406D8290;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1406D8290_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_00000001406D9070(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 != 1 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1406D8290_1*)sub_00000001406E1480(&tLocal1);
        *(Object_1406D8290_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x00000001406D8480
void* sub_00000001406D8480(int nArg1, Object_1406D8480_2* pArg2, void* pArg3)
{
    Object_1406D8480 tLocal1;
    Object_1406D8480_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001406D8480 : (void*)sub_00000001406D8480;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1406D8480_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_00000001406D90B0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 != 1 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1406D8480_1*)sub_00000001406E1540(&tLocal1);
        *(Object_1406D8480_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x00000001406D8670
void* sub_00000001406D8670(int nArg1, Object_1406D8670_2* pArg2, void* pArg3)
{
    Object_1406D8670 tLocal1;
    Object_1406D8670_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001406D8670 : (void*)sub_00000001406D8670;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1406D8670_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_00000001406D90F0(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 != 1 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1406D8670_1*)sub_00000001406E1600(&tLocal1);
        *(Object_1406D8670_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x00000001406D8860
void* sub_00000001406D8860(int nArg1, Object_1406D8860_2* pArg2, void* pArg3)
{
    Object_1406D8860 tLocal1;
    Object_1406D8860_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001406D8860 : (void*)sub_00000001406D8860;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1406D8860_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_00000001406D9130(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 != 1 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1406D8860_1*)sub_00000001406E16C0(&tLocal1);
        *(Object_1406D8860_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x00000001406D8A50
void* sub_00000001406D8A50(int nArg1, Object_1406D8A50_2* pArg2, void* pArg3)
{
    Object_1406D8A50 tLocal1;
    Object_1406D8A50_1 tLocal2;
    void* pLocal3;
    switch (nArg1)
    {
    case 6:
    case 7:
        *(void**)sub_0000000140689410(pArg3) = nArg1 == 6 ? (void*)sub_00000001406D8A50 : (void*)sub_00000001406D8A50;
    case 0:
    case 1:
        pLocal3 = pArg2->p08;
        ((Object_1406D8A50_3*)sub_0000000140689410(pArg3))->p08 = pLocal3;
        break;
    case 3:
        return sub_00000001406D9170(pArg2->p08, pArg3) ? pArg3 : nullptr;
    case 4:
        return 0 != 1 ? nullptr : pArg2->p08;
    case 5:
        return pArg2->p08;
    case 8:
        tLocal2 = *(Object_1406D8A50_1*)sub_00000001406E1780(&tLocal1);
        *(Object_1406D8A50_1*)sub_0000000140689420(pArg3) = tLocal2;
    }
    return nullptr;
}

// 0x00000001406DAD30
void* sub_00000001406DAD30(Object_1406DAD30* pArg1)
{
    sub_00000001406ED060(pArg1);
    void* pLocal1 = operator new(8, &pArg1->n00);
    __stosb((unsigned char*)pLocal1, 0, 8);
    pArg1->n08 = 1;
    return sub_00000001406E6840(pArg1);
}

// 0x00000001406DB050
void* sub_00000001406DB050(Object_1406DB050** pArg1, Object_1406DB050* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1406DB050_1 tLocal2;
    ((void*(*)(void*, void*, void*, void*))sub_00000001406EC440)(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        void* pLocal3 = operator new(40, tLocal2.p08);
        void* pLocal4 = sub_00000001406DBDA0(pArg3);
        sub_00000001406E3370(pLocal3, pLocal4);
    }
    else
    {
        Object_1406DB050_2 tLocal5;
        sub_00000001406E5250((Object_1406E5250*)(tLocal2.p00), (Object_1406E5250_1*)(sub_00000001406E3370(&tLocal5, sub_00000001406DBDA0(pArg3))));
        sub_00000001406E4A70(&tLocal5);
    }
    return &(*pArg1)[nLocal1];
}

// 0x00000001406DB180
void* sub_00000001406DB180(void* pArg1, void* pArg2, Object_1406DB180* pArg3, void* pArg4)
{
    void* pLocal1 = pArg3->p10;
    Object_1406DB180_1* pLocal2 = (Object_1406DB180_1*)pArg1;
    void* pLocal3 = pLocal2->p10;
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg3) == sub_00000001406D6140(pLocal2) && pLocal1 >= (void*)pLocal2->n08 && pLocal3 >= pLocal1)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 784, 0, "%s", (void*)"vector emplace iterator outside range") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector emplace iterator outside range\"", L"std::vector<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)>,struct EnttAllocator<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)> > >::emplace", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 784, 0);
        } while (false);
    } while (false);
    if (pLocal3 != pLocal2->p18)
    {
        if (pLocal1 == pLocal3)
        {
            sub_00000001406D4240(pArg1, sub_00000001406DBDC0(pArg4));
        }
        else
        {
            void* pLocal4 = sub_0000000140681810(pArg1);
            void* pLocal5;
            sub_00000001406D00E0(&pLocal5, pLocal4, sub_00000001406DBDC0(pArg4));
            sub_00000001406E8EB0(pArg1, pLocal1, pLocal3);
            void* pLocal6 = sub_00000001406DD980(&((Object_1406DB180_2*)pLocal3)[-1].n00);
            void* pLocal7 = sub_00000001406D5040(pLocal3);
            sub_00000001406D96F0(pLocal4, pLocal7, pLocal6);
            pLocal2->p10 = (Object_1406DB180_3*)(&pLocal2->p10->n10);
            sub_00000001406D4A70(pLocal1, (char*)pLocal3 - 16, pLocal3);
            Object_1406DB180_5 tLocal8;
            *(Object_1406DB180_4*)pLocal1 = *(Object_1406DB180_4*)sub_00000001406DD980(&tLocal8);
            sub_00000001406E4790(&pLocal5);
        }
        sub_00000001406E8AE0(pArg1, pArg2, pLocal1);
        sub_00000001406E4820(pArg3);
        return pArg2;
    }
    sub_00000001406E8AE0(pArg1, pArg2, sub_00000001406D4320(pArg1, pLocal1, sub_00000001406DBDC0(pArg4)));
    sub_00000001406E4820(pArg3);
    return pArg2;
}

// 0x00000001406DB6E0
void* sub_00000001406DB6E0(Object_1406DB6E0* pArg1, unsigned long long nArg2, void* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        sub_00000001406E5500((Object_1406E5500*)pArg1, (Object_1406E5500_1*)pArg3);
    }
    return pArg1;
}

// 0x00000001406DD070
void sub_00000001406DD070(void* pArg1, void* pArg2, Object_1406DD070* pArg3)
{
    ((void (*)(void*, int))pArg1)(pArg2, pArg3->n00);
}

// 0x00000001406DD360
void sub_00000001406DD360(Fn_1406DD360* pArg1, void** pArg2)
{
    (*pArg1)(*pArg2);
}

// 0x00000001406DDC50
void sub_00000001406DDC50(void* pArg)
{
    sub_00000001406DDC50_Exception tException;
    sub_00000001406D9800(sub_00000001406E38C0(&tException, pArg));
}

// 0x00000001406DE200
void* sub_00000001406DE200(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001406D32D0(pArg2, pArg3);
    Object_1406DE200* pLocal1 = (Object_1406DE200*)sub_00000001406D46F0(pArg2);
    Object_1406DE200* pLocal2 = (Object_1406DE200*)sub_00000001406D4730(pArg3);
    pLocal1 = (Object_1406DE200*)sub_00000001406D4690(pLocal1, pLocal2, pArg4);
    Object_1406DE200* pLocal3 = pLocal1;
    if (pLocal1 != pLocal2)
    {
        while ((++pLocal1) != pLocal2)
        {
            if (!sub_00000001406E56A0((Object_1406E56A0*)pLocal1, (Object_1406E56A0_1*)pArg4))
            {
                *pLocal3 = *(Object_1406DE200*)sub_00000001406DD980(pLocal1);
                ++pLocal3;
            }
        }
    }
    sub_00000001406D4C60(pArg2, &pLocal3);
    sub_00000001406E26F0(pArg1, pArg2);
    sub_00000001406E4840(pArg2);
    sub_00000001406E4840(pArg3);
    return pArg1;
}

// 0x00000001406DE5D0
void sub_00000001406DE5D0(Object_1406DE5D0_1* pArg1, Object_1406DE5D0_2* pArg2)
{
    Object_1406DE5D0 tLocal1;
    tLocal1 = *(Object_1406DE5D0*)sub_00000001406DD900(pArg1);
    *pArg1 = *(Object_1406DE5D0_1*)sub_00000001406DD900(pArg2);
    *pArg2 = *(Object_1406DE5D0_2*)sub_00000001406DD900(&tLocal1);
}

// 0x00000001406E1B40
void* sub_00000001406E1B40(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    ((void*(*)(void**, Object_1406D5F90*, Object_1406D5F90*, void*, unsigned char, unsigned char))sub_00000001406D5F90)((void**)pArg1, (Object_1406D5F90*)pArg2, (Object_1406D5F90*)pArg3, pArg4, nLocal2, nLocal1);
    return pArg1;
}

// 0x00000001406E2270
static void* sub_00000001406E2270(Object_1406E2270* pArg1, void* pArg2, Object_1406E2270_1* pArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001406E32D0(pLocal1, pArg2);
    pArg1->p10 = pArg3->p00;
    return pArg1;
}

// 0x00000001406E2390
void* sub_00000001406E2390(Object_1406E2390* pArg1, Object_1406E2390_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    void* pLocal1 = &pArg1->n08;
    sub_00000001406E3240((Object_1406E3240*)pLocal1, (Object_1406E3240_1*)(&pArg2->n08));
    pArg1->p18 = pArg2->p18;
    return pArg1;
}

// 0x00000001406E2990
void* sub_00000001406E2990(Object_1406E2990* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 32, 12, (void(*)(void*))sub_00000001406E43D0);
    return pArg1;
}

// 0x00000001406E3240
void* sub_00000001406E3240(Object_1406E3240* pArg1, Object_1406E3240_1* pArg2)
{
    pArg1->n08 = pArg2->n08;
    if (pArg1->n08)
    {
        void* pLocal1 = pArg2;
        Object_1406E3240_2* pLocal2 = (Object_1406E3240_2*)operator new(8, &pArg1->n00);
        *(Object_1406E3240_4*)&pLocal2->p00 = *(Object_1406E3240_4*)&((Object_1406E3240_3*)sub_00000001406DD8E0(pLocal1))->p00;
    }
    return pArg1;
}

// 0x00000001406E38C0
sub_00000001406DDC50_Exception* sub_00000001406E38C0(sub_00000001406DDC50_Exception* pArg1, void* pArg2)
{
    ((sub_00000001406DDC50_Exception_inE38C0*)pArg1)->p00 = nullptr;
    ((sub_00000001406DDC50_Exception_inE38C0*)pArg1)->p08 = pArg2;
    return (sub_00000001406DDC50_Exception*)(((sub_00000001406DDC50_Exception_inE38C0*)pArg1));
}

// 0x00000001406E3D00
void* sub_00000001406E3D00(void* pArg1, float fArg2, float fArg3)
{
    void* pLocal1 = pArg1;
    sub_00000001406E4580((Object_1406E4580*)pLocal1, fArg2, fArg3);
    return pArg1;
}

// 0x00000001406E4270
void* sub_00000001406E4270(Object_1406E4270* pArg1, Object_1406E4270_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->f08 = pArg2->f08;
    void* pLocal1 = &pArg1->n10;
    sub_00000001406E3BC0(pLocal1, &pArg2->n10);
    return pArg1;
}

// 0x00000001406E43D0
void* sub_00000001406E43D0(Object_1406E43D0* pArg1)
{
    Object_1406E43D0* pLocal1 = pArg1;
    sub_000000014060BB40(pLocal1, nullptr);
    pArg1->n10 = 0;
    pArg1->f14 = 0.0f;
    pArg1->n18 = 0;
    pArg1->n1C = 0;
    return pArg1;
}

// 0x00000001406E4440
void* sub_00000001406E4440(Object_1406E4440* pArg1, Object_1406E4440_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    void* pLocal1 = &pArg1->n08;
    sub_0000000142EB4720(pLocal1, &pArg2->n08);
    void* pLocal2 = &pArg1->n278;
    sub_00000001406E30C0(pLocal2, &pArg2->n278);
    return pArg1;
}

// 0x00000001406E4530
void* sub_00000001406E4530(Object_1406E4530* pArg1, Object_1406E4530_2* pArg2, void* pArg3)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p10 = pArg3;
    return pArg1;
}

// 0x00000001406E4580
void* sub_00000001406E4580(Object_1406E4580* pArg1, float fArg2, float fArg3)
{
    pArg1->f00 = fArg2;
    pArg1->f04 = fArg3;
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT_TEXT(fArg3 >= fArg2, "a <= b");
#line 540 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\random.h"
    D2_ASSERT_TEXT(fArg3 - fArg2 <= sub_00000001406EC8A0(), "b - a <= (numeric_limits<RealType>::max)()");
    return pArg1;
}

// 0x00000001406E4860
void sub_00000001406E4860(Object_1406E4860* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 32, 12, (void(*)(void*))sub_00000001406E5110);
}

// 0x00000001406E5070
void sub_00000001406E5070(Object_140079380* pThis)
{
    sub_0000000140426DF0(&pThis->tB8);
    sub_0000000140426DF0(&pThis->t70);
    sub_0000000140426DF0(&pThis->tRepeated28);
    sub_000000014060C040(&pThis->tRepeated00);
}

// 0x00000001406E5140
void sub_00000001406E5140(Object_1406E5140* pArg1)
{
    sub_00000001406E49C0(&pArg1->n278);
    sub_0000000142EB4D30(&pArg1->n08);
}

// 0x00000001406E5250
void* sub_00000001406E5250(Object_1406E5250* pArg1, Object_1406E5250_1* pArg2)
{
    sub_000000014060C2C0(&pArg1->n00, sub_000000014060B180(&pArg2->n00));
    *(Object_1406E5250_2*)(&pArg1->n10) = *(Object_1406E5250_2*)sub_00000001406DD8D0(&pArg2->n10);
    return pArg1;
}

// 0x00000001406E5320
void* sub_00000001406E5320(Object_1406E5320* pArg1, Object_1406E5320_1* pArg2)
{
    sub_000000014060C2C0(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->p18 = pArg2->p18;
    pArg1->n20 = pArg2->n20;
    sub_00000001406E51D0(&pArg1->n28, &pArg2->n28);
    pArg1->t70 = pArg2->t70;
    pArg1->n78 = pArg2->n78;
    return pArg1;
}

// 0x00000001406E5500
void* sub_00000001406E5500(Object_1406E5500* pArg1, Object_1406E5500_1* pArg2)
{
    sub_00000001406C7BE0(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->f14 = pArg2->f14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    return pArg1;
}

// 0x00000001406E5590
void* sub_00000001406E5590(Object_1406E5590* pArg1, Object_1406E5590_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    sub_0000000142EB4AB0(&pArg1->n08, &pArg2->n08);
    sub_00000001406E5210(&pArg1->n278, &pArg2->n278);
    return pArg1;
}

// 0x00000001406E56A0
bool sub_00000001406E56A0(Object_1406E56A0* pArg1, Object_1406E56A0_1* pArg2)
{
    return pArg1->p00 == pArg2->p00 && pArg1->p08 == pArg2->p08;
}

// 0x00000001406E5CE0
void* sub_00000001406E5CE0(Object_1406E5CE0* pArg1, long long nArg2)
{
    Object_1406E5CE0* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1508 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<struct SkeletalAnimationComponent,struct EnttAllocator<struct SkeletalAnimationComponent> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x00000001406E5DE0
void* sub_00000001406E5DE0(Object_1406E5DE0* pArg1, long long nArg2)
{
    Object_1406E5DE0* pLocal1 = pArg1;
    do
    {
        if ((unsigned long long)nArg2 < pLocal1->p10 - pLocal1->p08)
        {
        }
        else
        {
#line 1518 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector subscript out of range", "std::vector<struct SkeletalAnimationComponent,struct EnttAllocator<struct SkeletalAnimationComponent> >::operator []");
        }
    } while (0);
    return &pLocal1->p08[nArg2];
}

// 0x00000001406E6A00
void* sub_00000001406E6A00(Object_1406E6A00** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x00000001406E6BF0
void* sub_00000001406E6BF0(Object_1406E6BF0* pArg1, void* pArg2, float fArg3)
{
    Object_1406E6BF0 tLocal1;
    Object_1406E6BF0_1 tLocal2;
    tLocal1 = *(Object_1406E6BF0*)sub_000000014046CED0(&tLocal2, pArg2, 1.0f / fArg3);
    *pArg1 = tLocal1;
    return pArg1;
}

// 0x00000001406E6FF0
void sub_00000001406E6FF0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140671BE0(&nArg4);
    void* pLocal2 = sub_0000000140671AA0(pArg3);
    sub_00000001406DD070((void*)sub_00000001406CC100, pLocal2, (Object_1406DD070*)pLocal1);
}

// 0x00000001406E7060
void sub_00000001406E7060(Object_1406E7060_3* pArg1, int nArg2, Object_1406E7060_5* pArg3, void* pArg4)
{
    Object_1406E7060 tLocal1;
    sub_00000001406CAC60(&tLocal1, pArg4, (Object_1406CAC60*)pArg3);
    if (!sub_00000001439BA750((Object_1439BA750*)g_0000000149E8BFF0, c_str(&tLocal1)))
    {
        FreeBuffer_140366EE0(*(Buffer*)(&tLocal1));
        return;
    }
    Object_1406E7060_1 tLocal2 = By_E7060::sub_00000001406CBE10(pArg4, ((Object_1406E7060_2*)sub_00000001406E68B0(&pArg1->n08))->p00);
    void* pLocal3 = ((unsigned char(*)(void*, int, Object_1406CAC60*, void*, Object_1406E7060_1))sub_00000001406CC180)(pArg1->p00, nArg2, (Object_1406CAC60*)pArg3, pArg4, tLocal2) ? (void*)"culled" : (void*)(sub_00000001406D0AB0(&pArg3->n00, 0) ? (void*)"playing" : (void*)"waiting");
    sub_000000014294E2A0(c_str(&tLocal1), 0);
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"%.1f, %.1f", (double)tLocal2.f00, (double)tLocal2.f04);
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"%s", pLocal3);
    sub_000000014295CC70();
    FreeBuffer_140366EE0(*(Buffer*)(&tLocal1));
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014046CA40(&site, message); }() && (__debugbreak(), 0))))
// 0x00000001406E7380
void sub_00000001406E7380(Object_1406E7380* pArg1, void* pArg2)
{
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundHD.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001406EC390(pArg1->p00), "!result.has_value()", "More than one unit had a control tag!");
    Object_1406E7380_1* pLocal1 = (Object_1406E7380_1*)sub_00000001406DAD30((Object_1406DAD30*)(pArg1->p00));
    void* pLocal2 = ((void*(*)(void*))sub_00000001406CBC70)(pArg2);
    pLocal1->n00 = *(int*)((char*)&pLocal2 + 0);
    pLocal1->n04 = *(int*)((char*)&pLocal2 + 4);
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

// 0x00000001406E7510
void sub_00000001406E7510(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001406DBD60(&pArg3);
    void* pLocal2 = (void*)sub_00000001406DDC80;
    sub_00000001406DD360((Fn_1406DD360*)(&pLocal2), (void**)pLocal1);
}

// 0x00000001406E7880
void sub_00000001406E7880(Object_1406E7880_3* pArg1, int nArg2, Object_1406E7880_5* pArg3, void* pArg4)
{
    Object_1406E7880 tLocal1;
    sub_00000001406CAD80(&tLocal1, pArg4, (Object_1406CAD80*)pArg3);
    if (!sub_00000001439BA750((Object_1439BA750*)g_0000000149E8BFF0, c_str(&tLocal1)))
    {
        FreeBuffer_140366EE0(*(Buffer*)(&tLocal1));
        return;
    }
    int nLocal2 = sub_00000001406CACA0((D2Record141374A40Strc*)pArg4);
    Object_1406E7880_1 tLocal3 = By_E7880::sub_00000001406CBE10(pArg4, ((Object_1406E7880_2*)sub_00000001406E68B0(&pArg1->n08))->p00);
    void* pLocal4 = sub_00000001406CC2A0(pArg1->p00, nArg2, pArg3, pArg4, tLocal3) ? (void*)"culled" : (void*)(sub_00000001406D0AB0(&pArg3->n00, 0) ? (void*)"playing" : (void*)"waiting");
    sub_000000014294E2A0(c_str(&tLocal1), 0);
    sub_000000014295CC70();
    sub_000000014294E2A0((void*)((long long*)g_0000000149976470)[nLocal2], 0);
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"%.1f, %.1f", (double)tLocal3.f00, (double)tLocal3.f04);
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"%s", pLocal4);
    sub_000000014295CC70();
    FreeBuffer_140366EE0(*(Buffer*)(&tLocal1));
}

// 0x00000001406E7E40
void* sub_00000001406E7E40(Object_1406E7E40* pArg1, void* pArg2)
{
    ((void(*)(void*, void*))sub_00000001406E95E0)(pArg1, pArg2);
    pArg1->p10 = &pArg1->p10[(long long)pArg2];
    return pArg1;
}

// 0x00000001406E7E90
void* sub_00000001406E7E90(void* pArg1, long long nArg2)
{
    return sub_00000001406E7E40((Object_1406E7E40*)pArg1, (void*)(-nArg2));
}

// 0x00000001406E8540
void** sub_00000001406E8540(D2Record141374A40Strc* pRecord)
{
    return &pRecord->nField;
}

// 0x00000001406E8560
void* sub_00000001406E8560(Object_1406E8560* pArg1, void* pArg2)
{
    sub_00000001406E31C0(pArg2, &pArg1->n1D0);
    return pArg2;
}

// 0x00000001406E85A0
void* sub_00000001406E85A0(Object_1406E85A0* pArg1)
{
    return &pArg1->n13C;
}

// 0x00000001406E8600
void* sub_00000001406E8600()
{
    return &((Object_1406E8600*)sub_000000014107FCD0())->n38;
}

// 0x00000001406E8700
void sub_00000001406E8700(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned long long nArg4)
{
    Object_1406E8700* pLocal1 = (Object_1406E8700*)pArg1;
    Object_1406E8700_1* pLocal2 = (Object_1406E8700_1*)(&pLocal1->n08);
    Object_1406E8700_2* pLocal3 = (Object_1406E8700_2*)(&pLocal1->n10);
    Object_1406E8700_3* pLocal4 = (Object_1406E8700_3*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_0000000140681590(pArg1, pLocal2->p00, pLocal3->p00);
        void* pLocal5 = sub_0000000140681810(pArg1);
        void* pLocal6 = (void*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) >> 4);
        void* pLocal7 = pLocal2->p00;
        sub_000000014068A610(pLocal5, pLocal7, pLocal6);
    }
    pLocal2->p00 = pArg2;
    pLocal3->p00 = &((Object_1406E8700_4*)pArg2)[nArg3].n00;
    pLocal4->p00 = &((Object_1406E8700_4*)pArg2)[nArg4].n00;
}

// 0x00000001406E8FC0
void sub_00000001406E8FC0(Object_1406E8FC0* pArg1, void* pArg2)
{
    pArg1->p10 = sub_00000001406D4C50(pArg2);
}

// 0x00000001406E8FF0
void sub_00000001406E8FF0(void* pArg1)
{
    Object_1406E8FF0* pLocal1 = (Object_1406E8FF0*)pArg1;
    Object_1406E8FF0_1* pLocal2 = (Object_1406E8FF0_1*)(&pLocal1->n08);
    Object_1406E8FF0_2* pLocal3 = (Object_1406E8FF0_2*)(&pLocal1->n10);
    Object_1406E8FF0_3* pLocal4 = (Object_1406E8FF0_3*)(&pLocal1->n18);
    std::_Container_base12::_Orphan_all(pLocal1);
    if (pLocal2->p00)
    {
        sub_00000001406E8860(pArg1, pLocal2->p00, pLocal3->p00);
        void* pLocal5 = sub_00000001406E89F0(pArg1);
        void* pLocal6 = (void*)((long long)((char*)pLocal4->p00 - (char*)pLocal2->p00) >> 7);
        void* pLocal7 = pLocal2->p00;
        sub_00000001406EB6F0(pLocal5, pLocal7, pLocal6);
        pLocal2->p00 = 0;
        pLocal3->p00 = 0;
        pLocal4->p00 = 0;
    }
}

// 0x00000001406E95B0
void* sub_00000001406E95B0(Object_1406E95B0* pArg1)
{
    return sub_00000001406D5040(pArg1->p10);
}

// 0x00000001406E95E0
void sub_00000001406E95E0(Object_1406E95E0* pArg1, long long nArg2)
{
    Object_1406E95E0_1* pLocal1 = (Object_1406E95E0_1*)std::_Iterator_base12::_Getcont(pArg1);
    do
    {
        if (!nArg2 || pArg1->p10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 107, 0, "%s", (void*)"cannot seek value-initialized vector iterator") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"cannot seek value-initialized vector iterator\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)> > > >::_Verify_offset", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 107, 0);
        } while (false);
    } while (false);
    if (nArg2 < 0)
    {
        do
        {
            if (nArg2 >= (long long)((char*)pLocal1->p08 - (char*)pArg1->p10) >> 4)
            {
                continue;
            }
            do
            {
                _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 109, 0, "%s", (void*)"cannot seek vector iterator before begin") != 1 || (__debugbreak(), 0);
                _invalid_parameter(L"\"cannot seek vector iterator before begin\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)> > > >::_Verify_offset", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 109, 0);
            } while (false);
        } while (false);
    }
    if (nArg2 > 0)
    {
        do
        {
            if (nArg2 <= (long long)((char*)pLocal1->p10 - (char*)pArg1->p10) >> 4)
            {
                continue;
            }
            do
            {
                _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 113, 0, "%s", (void*)"cannot seek vector iterator after end") != 1 || (__debugbreak(), 0);
                _invalid_parameter(L"\"cannot seek vector iterator after end\"", L"std::_Vector_const_iterator<class std::_Vector_val<struct std::_Simple_types<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)> > > >::_Verify_offset", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 113, 0);
            } while (false);
        } while (false);
    }
}

// 0x00000001406E9850
void sub_00000001406E9850(Object_1406E9850* pArg1, Object_1406E9850_1* pArg2)
{
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg1) == std::_Iterator_base12::_Getcont(pArg2))
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 183, 0, "%s", (void*)"vector iterators in range are from different containers") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector iterators in range are from different containers\"", L"std::_Verify_range", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 183, 0);
        } while (false);
    } while (false);
    do
    {
        if (pArg1->n10 <= pArg2->n10)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 184, 0, "%s", (void*)"vector iterator range transposed") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector iterator range transposed\"", L"std::_Verify_range", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 184, 0);
        } while (false);
    } while (false);
}

// 0x00000001406E9A00
void sub_00000001406E9A00(Array_1406E9A00* pThis, Array_1406E9A00* pOther)
{
    if (sub_00000001406D0AE0(pThis, pOther) || pOther->bFixed)
    {
        pThis->nSize = 0;
        unsigned char uTag;
        unsigned char uTag0 = uTag;
        unsigned char uTag1 = uTag0;
        void* pLastMade;
        void* pLast = *sub_00000001406E3210(&pLastMade, &pOther->pData[pOther->nSize]);
        void* pLast1 = pLast;
        void* pFirstMade;
        void* pFirst = *sub_00000001406E3210(&pFirstMade, pOther->pData);
        void* pFirst1 = pFirst;
        sub_00000001406D5AA0(pThis, pFirst1, pLast1, uTag1);
    }
    else
    {
        sub_00000001406EA1F0(pThis, pOther->pData);
        pThis->nSize = pOther->nSize;
        pThis->nCapacity = pOther->nCapacity;
        pOther->pData = nullptr;
        pOther->nSize = 0;
        pOther->nCapacity = 0;
    }
}

// 0x00000001406E9CF0
void sub_00000001406E9CF0(Object_1406E9CF0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001406D5C30(pArg1->p00, (Object_1406E9CF0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001406E9C40(pArg1);
}

// 0x00000001406E9EB0
void sub_00000001406E9EB0(Object_1406E9EB0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 10);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x00000001406EA3D0
void sub_00000001406EA3D0(void* pArg1, void* pArg2)
{
    Object_1406EA3D0_1* pLocal1 = (Object_1406EA3D0_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x270), 16);
}

// 0x00000001406EA430
void* sub_00000001406EA430(Object_1406EA430* pArg1)
{
    Object_1406EA430* pLocal1 = pArg1;
    do
    {
        if (pLocal1->p08 != pLocal1->p10)
        {
        }
        else
        {
#line 1563 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("back() called on empty vector", "std::vector<struct AudioEmitterComponent,struct EnttAllocator<struct AudioEmitterComponent> >::back");
        }
    } while (0);
    return &pLocal1->p10[-1];
}

// 0x00000001406EA510
void* sub_00000001406EA510(Object_1406EA510* pArg1)
{
    Object_1406EA510* pLocal1 = pArg1;
    do
    {
        if (pLocal1->p08 != pLocal1->p10)
        {
        }
        else
        {
#line 1563 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("back() called on empty vector", "std::vector<struct AudioEmitterWindComponent,struct EnttAllocator<struct AudioEmitterWindComponent> >::back");
        }
    } while (0);
    return &pLocal1->p10[-1];
}

// 0x00000001406EA5F0
void* sub_00000001406EA5F0(Object_1406EA5F0* pArg1)
{
    Object_1406EA5F0* pLocal1 = pArg1;
    do
    {
        if (pLocal1->p08 != pLocal1->p10)
        {
        }
        else
        {
#line 1563 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("back() called on empty vector", "std::vector<struct SkeletalAnimationComponent,struct EnttAllocator<struct SkeletalAnimationComponent> >::back");
        }
    } while (0);
    return &pLocal1->p10[-1];
}

// 0x00000001406EA6D0
void* sub_00000001406EA6D0(Object_1406EA6D0* pArg1)
{
    Object_1406EA6D0* pLocal1 = pArg1;
    do
    {
        if (pLocal1->p08 != pLocal1->p10)
        {
        }
        else
        {
#line 1563 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("back() called on empty vector", "std::vector<struct TransformComponent,struct EnttAllocator<struct TransformComponent> >::back");
        }
    } while (0);
    return &pLocal1->p10[-1];
}

// 0x00000001406EA7D0
__m128 bcDot3(__m128 v1, __m128 v2)
{
    __m128 vDot = _mm_mul_ps(v1, v2);
    __m128 vTemp = _mm_shuffle_ps(vDot, vDot, _MM_SHUFFLE(2, 1, 2, 1));
    vDot = _mm_add_ss(vDot, vTemp);
    vTemp = _mm_shuffle_ps(vTemp, vTemp, _MM_SHUFFLE(1, 1, 1, 1));
    vDot = _mm_add_ss(vDot, vTemp);
    return _mm_shuffle_ps(vDot, vDot, _MM_SHUFFLE(0, 0, 0, 0));
}

// 0x00000001406EA8B0
float bcGetX(Object_1406EA8B0* pArg1)
{
    float fLocal1;
    _mm_store_ss(&fLocal1, pArg1->n00);
    return fLocal1;
}

// 0x00000001406EA8E0
float bcGetZ(Object_1406EA8E0* pArg1)
{
    float fLocal1;
    _mm_store_ss(&fLocal1, _mm_shuffle_ps(pArg1->n00, pArg1->n00, 170));
    return fLocal1;
}

// 0x00000001406EA920
float sub_00000001406EA920(Object_1406EA920* pArg1)
{
    return sub_00000001403961C0(pArg1->f00 * pArg1->f00 + pArg1->f04 * pArg1->f04 + pArg1->f08 * pArg1->f08);
}

// 0x00000001406EA990
__m128 bcLenSquared3(Object_1406EA990* pArg1)
{
    __m128 nLocal1 = pArg1->n00;
    __m128 nLocal2 = pArg1->n00;
    __m128 nLocal3 = ((__m128(*)(void*, void*))bcDot3)(&nLocal2, &nLocal1);
    return nLocal3;
}

// 0x00000001406EAA40
void* sub_00000001406EAA40(Object_1406EAA40* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406ED0F0((Object_1406ED0F0*)(&pArg1->n28));
    sub_00000001406E4670(pArg2, &pArg1->n28, pLocal1);
    return pArg2;
}

// 0x00000001406EAAA0
void* sub_00000001406EAAA0(Object_1406EAAA0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406ED0A0(pArg1);
    sub_00000001406E3B00(pArg2, &pArg1->n48, pLocal1);
    return pArg2;
}

// 0x00000001406EAD80
void sub_00000001406EAD80(Object_1406EAD80_3* pArg1)
{
    Frame_1406EAD80_1 tFrame1;
    __stosb((unsigned char*)(&tFrame1.tLocal2), 0, 1);
    tFrame1.nLocal1 = tFrame1.tLocal2.n00;
    tFrame1.nLocal3 = tFrame1.nLocal1;
    tFrame1.tLocal4.p38 = ((Object_1406EAD80_2*)sub_00000001406DC920(&pArg1->n00))->p00;
    tFrame1.tLocal4.p40 = ((Object_1406EAD80_4*)sub_00000001406DC960(&pArg1->n00))->p00;
    *(Object_1406EAD80_5*)(&tFrame1.tLocal4) = *(Object_1406EAD80_5*)sub_00000001406E3180(&tFrame1.tLocal4.n28, &tFrame1.tLocal4.p38, (void*)(&tFrame1 + 1));
    *(Object_1406EAD80_5*)(&tFrame1.tLocal4.n18) = *(Object_1406EAD80_5*)(&tFrame1.tLocal4);
    sub_00000001406DD660(&tFrame1.tLocal4.n18, tFrame1.nLocal3);
}

// 0x00000001406EB230
void* sub_00000001406EB230(Object_1406EB230* pArg1)
{
    Object_1406EB230* pLocal1 = pArg1;
    return (void*)(pLocal1->n18 - pLocal1->n08 >> 4);
}

// 0x00000001406EB990
void* sub_00000001406EB990(Object_1406EB990* pArg1, void* pArg2)
{
    sub_00000001406E4670(pArg2, &pArg1->n28, nullptr);
    return pArg2;
}

// 0x00000001406EB9D0
void* sub_00000001406EB9D0(Object_1406EB9D0* pArg1, void* pArg2)
{
    sub_00000001406E3B00(pArg2, &pArg1->n48, nullptr);
    return pArg2;
}

// 0x00000001406EBB50
void* sub_00000001406EBB50(Object_1406EBB50_2* pArg1, Object_1406EBB50* pArg2)
{
    Object_1406EBB50* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001406DD9C0(&pLocal1->n28, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001406D5BD0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}

// 0x00000001406EBC00
void* sub_00000001406EBC00(void* pArg1, void* pArg2, Object_1406EBC00* pArg3, Object_1406EBC00_1* pArg4)
{
    void* pLocal1 = pArg3->p10;
    void* pLocal2 = pArg4->p10;
    Object_1406EBC00_2* pLocal3 = (Object_1406EBC00_2*)pArg1;
    Object_1406EBC00_3* pLocal4 = (Object_1406EBC00_3*)(&pLocal3->n10);
    do
    {
        if (std::_Iterator_base12::_Getcont(pArg3) == sub_00000001406D6140(pLocal3) && std::_Iterator_base12::_Getcont(pArg4) == sub_00000001406D6140(pLocal3) && pLocal1 >= (void*)pLocal3->n08 && pLocal2 >= pLocal1 && pLocal4->p00 >= pLocal2)
        {
            continue;
        }
        do
        {
            _CrtDbgReport(2, "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 0x560, 0, "%s", (void*)"vector erase iterator outside range") != 1 || (__debugbreak(), 0);
            _invalid_parameter(L"\"vector erase iterator outside range\"", L"std::vector<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)>,struct EnttAllocator<class entt::delegate<void __cdecl(class entt::basic_registry<enum entt::entity> &,enum entt::entity)> > >::erase", L"C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector", 0x560, 0);
        } while (false);
    } while (false);
    if (pLocal1 != pLocal2)
    {
        sub_00000001406E8EB0(pArg1, pLocal1, pLocal4->p00);
        void* pLocal5 = sub_00000001406D4B10(pLocal2, pLocal4->p00, pLocal1);
        sub_0000000140681590(pArg1, pLocal5, pLocal4->p00);
        pLocal4->p00 = pLocal5;
    }
    sub_00000001406E2750(pArg2, pLocal1, sub_00000001406D6140(pLocal3));
    sub_00000001406E4820(pArg3);
    sub_00000001406E4820(pArg4);
    return pArg2;
}

// 0x00000001406EBEB0
int sub_00000001406EBEB0(Object_1406EBEB0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406EBA70(&pArg1->n00);
    void* pLocal2 = sub_00000001406D5D00((Object_1406D5D00_1*)pArg1, pArg2);
    if (pLocal2 == pLocal1)
        return 0;
    void* pLocal3 = &pArg1->n18;
    if (!sub_00000001406E7DA0(pLocal3, pArg2, sub_00000001406EC380(pLocal2)))
    {
        Object_1406EBEB0* pLocal4 = pArg1;
        sub_00000001406EBB50((Object_1406EBB50_2*)pLocal4, (Object_1406EBB50*)pLocal2);
        return 1;
    }
    return 0;
}

// 0x00000001406EBFC0
void* sub_00000001406EBFC0(Object_1406EBFC0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406EBA70(&pArg1->n00);
    void* pLocal2 = sub_00000001406D5D00((Object_1406D5D00_1*)pArg1, pArg2);
    if (pLocal2 == pLocal1)
        return pLocal2;
    void* pLocal3 = &pArg1->n18;
    if (!sub_00000001406E7DA0(pLocal3, pArg2, sub_00000001406EC380(pLocal2)))
        return pLocal2;
    return pLocal1;
}

// 0x00000001406EC3B0
void* sub_00000001406EC3B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_00000001406DD980(pArg4);
    Object_1406EC3B0 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_00000001406E2640(pLocal2, pArg3);
    sub_00000001406DB180(pArg1, pArg2, (Object_1406DB180*)pLocal4, pLocal1);
    sub_00000001406E4820(pArg3);
    return pArg2;
}

// 0x00000001406EC440
void* sub_00000001406EC440(Object_1406EC440_1* pArg1, Object_1406EC440_2* pArg2, Object_1406EC440* pArg3, long long nArg4)
{
    Object_1406EC440* pLocal1 = pArg3;
    long long nLocal2 = pLocal1 - pArg1->p00;
    unsigned long long nLocal3 = pArg1->n08;
    pArg1->n08 += nArg4;
    Object_1406EC440_2 tLocal4;
    if (nLocal3 + nArg4 <= (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal5;
            sub_00000001406D5EE0((void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 40), &pArg1->p00[nLocal3], &pArg1->p00[nLocal3], nLocal5);
            sub_00000001406DDA40(pLocal1, (void*)((long long)(&pArg1->p00[nLocal3]) - nArg4 * 40), &pArg1->p00[nLocal3]);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pLocal1[nArg4];
            tLocal4.p10 = &pLocal1[nArg4];
        }
        else
        {
            unsigned char nLocal6;
            sub_00000001406D5EE0(pLocal1, &pArg1->p00[nLocal3], &(&pArg1->p00[nLocal2])[nArg4], nLocal6);
            tLocal4.p00 = pLocal1;
            tLocal4.p08 = &pArg1->p00[nLocal3];
            tLocal4.p10 = &(&pArg1->p00[nLocal2])[nArg4];
        }
    }
    else
    {
        void* pLocal7 = sub_00000001406E9D50(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal8;
        Object_1406EC440* pLocal9 = (Object_1406EC440*)sub_00000001406D5EE0(pArg1->p00, pLocal1, pLocal7, nLocal8);
        unsigned char nLocal10;
        sub_00000001406D5EE0(pLocal1, &pArg1->p00[nLocal3], &pLocal9[nArg4], nLocal10);
        unsigned char nLocal11;
        sub_00000001406D5BD0(pArg1->p00, &pArg1->p00[nLocal3], nLocal11);
        sub_00000001406E9BE0(pArg1);
        sub_00000001406EA1A0(pArg1, pLocal7);
        tLocal4.p00 = pLocal9;
        tLocal4.p08 = pLocal9;
        tLocal4.p10 = &pLocal9[nArg4];
    }
    *pArg2 = tLocal4;
    return pArg2;
}

// 0x00000001406EC960
void* sub_00000001406EC960(Object_1406EC960* pArg1, sub_00000001406DDC50_Exception* pArg2)
{
    sub_00000001406E38C0(pArg2, &pArg1->n88);
    return pArg2;
}

// 0x00000001406EC9E0
void sub_00000001406EC9E0(Object_1406EC9E0* pArg1)
{
    Object_1406EC9E0* pLocal1 = pArg1;
    Object_1406EC9E0_1** pLocal2 = (Object_1406EC9E0_1**)(&pLocal1->n10);
    do
    {
        if (pLocal1->p08 != *pLocal2)
        {
        }
        else
        {
#line 1340 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector empty before pop", "std::vector<struct AudioEmitterComponent,struct EnttAllocator<struct AudioEmitterComponent> >::pop_back");
        }
    } while (0);
    sub_00000001406E8B30(pArg1, (char*)*pLocal2 - 128, *pLocal2);
    void* pLocal3 = sub_00000001406D5000((char*)*pLocal2 - 128);
    void* pLocal4 = sub_00000001406E89F0(pArg1);
    sub_00000001406D9750(pLocal4, pLocal3);
    --*pLocal2;
}

// 0x00000001406ECB50
void sub_00000001406ECB50(Object_1406ECB50* pArg1)
{
    Object_1406ECB50* pLocal1 = pArg1;
    Object_1406ECB50_1** pLocal2 = (Object_1406ECB50_1**)(&pLocal1->n10);
    do
    {
        if (pLocal1->p08 != *pLocal2)
        {
        }
        else
        {
#line 1340 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector empty before pop", "std::vector<struct AudioEmitterWindComponent,struct EnttAllocator<struct AudioEmitterWindComponent> >::pop_back");
        }
    } while (0);
    sub_00000001406E8C10(pArg1, (char*)*pLocal2 - 272, *pLocal2);
    void* pLocal3 = sub_00000001406D5010((char*)*pLocal2 - 272);
    void* pLocal4 = sub_00000001406E8A20(pArg1);
    sub_00000001406D9780(pLocal4, pLocal3);
    --*pLocal2;
}

// 0x00000001406ECE30
void sub_00000001406ECE30(Object_1406ECE30* pArg1)
{
    Object_1406ECE30* pLocal1 = pArg1;
    Object_1406ECE30_1** pLocal2 = (Object_1406ECE30_1**)(&pLocal1->n10);
    do
    {
        if (pLocal1->p08 != *pLocal2)
        {
        }
        else
        {
#line 1340 "C:\\Program Files (x86)\\Microsoft Visual Studio\\2019\\Professional\\VC\\Tools\\MSVC\\14.28.29910\\include\\vector"
            STL_REPORT("vector empty before pop", "std::vector<struct TransformComponent,struct EnttAllocator<struct TransformComponent> >::pop_back");
        }
    } while (0);
    sub_00000001406E8DD0(pArg1, (char*)*pLocal2 - 208, *pLocal2);
    void* pLocal3 = sub_00000001406D5030((char*)*pLocal2 - 208);
    void* pLocal4 = sub_00000001406E8A80(pArg1);
    sub_00000001406D97E0(pLocal4, pLocal3);
    --*pLocal2;
}

// 0x00000001406ED0F0
void* sub_00000001406ED0F0(Object_1406ED0F0* pArg1)
{
    Object_1406ED0F0* pLocal1 = pArg1;
    return (void*)(pLocal1->n10 - pLocal1->n08 >> 2);
}

// 0x00000001406ED130
void sub_00000001406ED130(Object_1406ED130_1* pArg1, void* pArg2)
{
    Object_1406ED130 tLocal1;
    sub_00000001406E4040(&tLocal1, sub_00000001406DD8B0(sub_00000001406EA430((Object_1406EA430*)(&pArg1->n48))));
    void* pLocal2 = sub_00000001406DD8B0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001406E5320((Object_1406E5320*)(sub_00000001406E58E0(pLocal3, pArg2)), (Object_1406E5320_1*)pLocal2);
    sub_00000001406EC9E0((Object_1406EC9E0*)(&pArg1->n48));
    sub_00000001406E5030(&tLocal1);
}

// 0x00000001406ED330
void sub_00000001406ED330(Object_1406ED330* pArg1, void* pArg2)
{
    Object_1406E5140_inED330 tLocal1;
    sub_00000001406E4440((Object_1406E4440*)(&tLocal1), (Object_1406E4440_1*)(sub_00000001406DD8F0(sub_00000001406EA5F0((Object_1406EA5F0*)(&pArg1->n48)))));
    void* pLocal2 = sub_00000001406DD8F0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001406E5590((Object_1406E5590*)(((void*(*)(void*, void*))sub_00000001406E5CE0)(pLocal3, pArg2)), (Object_1406E5590_1*)pLocal2);
    sub_00000001406ECCC0(&pArg1->n48);
    sub_00000001406E5140((Object_1406E5140*)(&tLocal1));
}

// 0x00000001406ED430
void sub_00000001406ED430(Object_1406ED430_1* pArg1, void* pArg2)
{
    Object_1406ED430 tLocal1 = *(Object_1406ED430*)sub_00000001406DD900(sub_00000001406EA6D0((Object_1406EA6D0*)(&pArg1->n48)));
    (*(Vec_1406ED430*)&pArg1->n48)[pArg2] = *(Object_1406ED430*)sub_00000001406DD900(&tLocal1);
    sub_00000001406ECE30((Object_1406ECE30*)(&pArg1->n48));
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001406D40B0, 0x00000001406D4120, 0x00000001406D4A70, 0x00000001406D4B10, 0x00000001406DA510, 0x00000001406DA710, 0x00000001406DE510, 0x00000001406E0610, 0x00000001406E53E0, 0x00000001406E8400, 0x00000001406E84F0, 0x00000001406E8AE0, 0x00000001406E9110, 0x00000001406E9240, 0x00000001406E9370, 0x00000001406ECCC0, 0x00000001406ED230
