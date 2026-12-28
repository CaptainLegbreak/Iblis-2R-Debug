// Source/D2Client/UI/automap.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 133 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include <intrin.h>
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2R/Records.h"
#include "intrin.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/UIPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_ASSERT_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT_MESSAGE_sub_0000000140419ED0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419ED0(&site, message); }() && (__debugbreak(), 0))))
#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "\"" message "\"", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, message, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define D2_ASSERT_ARGS(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))

struct ArrayRecord;
struct Array_14041FD60;
struct AutoMapCentersSetting_140097F30;
struct AutoMapCentersSetting_140098060;
struct AutoMapCentersSetting_140098190;
struct Bits64_0_63;
struct Buffer;
struct D2AssertArgsStrc;
struct D2AssertSite;
struct D2DetailedAssertSite;
struct D2DrlgActStrc;
struct D2ElementVector_14041C860;
struct DynArray;
struct Element_1403C02D0;
struct Element_14041CC50;
struct Element_14041FD60;
struct Frame_140413190_1;
struct Frame_140414AF0_1;
struct Frame_140415F50_1;
struct Frame_1415B6880;
struct Group_1404136B0_6;
struct IAllocator_415AEB00;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140357670_1;
struct Object_140357670_2;
struct Object_1403576C0_1;
struct Object_1403576C0_2;
struct Object_140357790_1;
struct Object_1403916E0_1;
struct Object_1403BE340;
struct Object_1403BE340_1;
struct Object_1403C32F0;
struct Object_14040D610;
struct Object_14040D670;
struct Object_14040DD50;
struct Object_140411250;
struct Object_140411250_1;
struct Object_140411250_2;
struct Object_140411250_3;
struct Object_140411360;
struct Object_140411360_1;
struct Object_140411360_2;
struct Object_140411360_3;
struct Object_140411660;
struct Object_140411660_1;
struct Object_140411660_2;
struct Object_140411660_3;
struct Object_140411890;
struct Object_140411890_10;
struct Object_140411890_11;
struct Object_140411890_12;
struct Object_140411890_13;
struct Object_140411890_14;
struct Object_140411890_2;
struct Object_140411890_3;
struct Object_140411890_4;
struct Object_140411890_5;
struct Object_140411890_6;
struct Object_140411890_7;
struct Object_140411890_8;
struct Object_140411890_9;
struct Object_140412150;
struct Object_140412310;
struct Object_140412310_1;
struct Object_140412310_2;
struct Object_140412580;
struct Object_140412660;
struct Object_140412660_1;
struct Object_140412660_2;
struct Object_140412660_3;
struct Object_140412660_4;
struct Object_140412BB0;
struct Object_140412BB0_1;
struct Object_140412BB0_2;
struct Object_140412F60;
struct Object_140412FC0;
struct Object_140413090;
struct Object_140413090_1;
struct Object_140413190;
struct Object_140413190_1;
struct Object_140413190_2;
struct Object_140413190_3;
struct Object_140413190_4;
struct Object_1404134B0;
struct Object_140413640;
struct Object_1404136B0;
struct Object_1404136B0_10;
struct Object_1404136B0_1;
struct Object_1404136B0_2;
struct Object_1404136B0_3;
struct Object_1404136B0_4;
struct Object_1404136B0_5;
struct Object_1404136B0_6;
struct Object_1404136B0_7;
struct Object_1404136B0_8;
struct Object_1404136B0_9;
struct Object_140413880;
struct Object_140413880_1;
struct Object_140413880_2;
struct Object_140413880_3;
struct Object_140413880_4;
struct Object_140413BB0;
struct Object_140413BF0;
struct Object_140413BF0_1;
struct Object_140413BF0_2;
struct Object_140413BF0_3;
struct Object_140413E40;
struct Object_140413E40_1;
struct Object_140413EE0_Cell;
struct Object_140413EE0_Local;
struct Object_140413EE0_Out;
struct Object_140413EE0_Point;
struct Object_140414030;
struct Object_140414030_1;
struct Object_140414030_2;
struct Object_140414030_3;
struct Object_140414030_4;
struct Object_140414030_5;
struct Object_140414030_6;
struct Object_140414440;
struct Object_140414440_1;
struct Object_1404148C0;
struct Object_1404148C0_1;
struct Object_1404148C0_2;
struct Object_1404148C0_3;
struct Object_1404148C0_6;
struct Object_140414A70;
struct Object_140414AF0;
struct Object_140414AF0_1;
struct Object_140414AF0_2;
struct Object_140414AF0_3;
struct Object_140414AF0_4;
struct Object_140415660;
struct Object_140415910;
struct Object_140415990;
struct Object_140415990_1;
struct Object_140415BE0;
struct Object_140415BE0_1;
struct Object_140415BE0_2;
struct Object_140415DA0;
struct Object_140415DA0_1;
struct Object_140415DA0_2;
struct Object_140415F50;
struct Object_140415F50_10;
struct Object_140415F50_1;
struct Object_140415F50_2;
struct Object_140415F50_3;
struct Object_140415F50_4;
struct Object_140415F50_5;
struct Object_140415F50_6;
struct Object_140415F50_7;
struct Object_140415F50_8;
struct Object_140415F50_9;
struct Object_140416A20;
struct Object_140416A20_1;
struct Object_140416A20_2;
struct Object_140416A20_3;
struct Object_140416A20_4;
struct Object_140416A20_5;
struct Object_140416A20_6;
struct Object_140416A20_7;
struct Object_140416A20_8;
struct Object_140416D70;
struct Object_140416E80;
struct Object_140416E80_1;
struct Object_140417200;
struct Object_140417200_1;
struct Object_140417200_2;
struct Object_140417200_3;
struct Object_140418E30;
struct Object_140418E30_1;
struct Object_140418F90;
struct Object_140418F90_1;
struct Object_140418F90_2;
struct Object_140419580;
struct Object_140419630;
struct Object_140419630_1;
struct Object_1404198A0;
struct Object_140419960;
struct Object_140419960_1;
struct Object_140419960_2;
struct Object_140419F90;
struct Object_140419F90_1;
struct Object_14041A330;
struct Object_14041A9C0;
struct Object_14041AA70;
struct Object_14041AB60;
struct Object_14041AD50;
struct Object_14041AE00;
struct Object_14041AE00_1;
struct Object_14041AFA0;
struct Object_14041AFA0_1;
struct Object_14041AFA0_2;
struct Object_14041B020;
struct Object_14041B020_1;
struct Object_14041B350;
struct Object_14041B520;
struct Object_14041B520_1;
struct Object_14041B670;
struct Object_14041B940;
struct Object_14041BE50;
struct Object_14041C380;
struct Object_14041C6A0;
struct Object_14041C710;
struct Object_14041CB00;
struct Object_14041CB00_1;
struct Object_14041CD50;
struct Object_14041CDA0;
struct Object_14041CDC0;
struct Object_14041CDC0_1;
struct Object_14041CDC0_2;
struct Object_14041CE20;
struct Object_14041CE20_1;
struct Object_14041CE90;
struct Object_14041CEC0;
struct Object_14041CEC0_1;
struct Object_14041CF60;
struct Object_14041CF60_1;
struct Object_14041CF60_2;
struct Object_14041D220;
struct Object_14041D220_1;
struct Object_14041D470;
struct Object_14041D550;
struct Object_14041D8A0;
struct Object_14041D970;
struct Object_14041D970_1;
struct Object_14041D970_1_in12BB0;
struct Object_14041D970_2;
struct Object_14041DA20;
struct Object_14041DA20_1;
struct Object_14041DA20_1_in12BB0;
struct Object_14041DA20_2;
struct Object_14041DB00;
struct Object_14041DD50;
struct Object_14041DD50_1;
struct Object_14041E1D0;
struct Object_14041E320;
struct Object_14041E320_1;
struct Object_14041E4B0;
struct Object_14041E4D0;
struct Object_14041E570;
struct Object_14041E570_1;
struct Object_14041E610;
struct Object_14041E630;
struct Object_14041E630_1;
struct Object_14041E750;
struct Object_14041EA30;
struct Object_14041EA30_1;
struct Object_14041EA30_2;
struct Object_14041EA30_3;
struct Object_14041ED70;
struct Object_14041EED0;
struct Object_14041FDF0;
struct Object_14041FDF0_1;
struct Object_14041FF70;
struct Object_14041FF70_1;
struct Object_1404200C0;
struct Object_140420190;
struct Object_140420190_1;
struct Object_140420350;
struct Object_1404206B0;
struct Object_1404206B0_1;
struct Object_1404206B0_2;
struct Object_1404206B0_3;
struct Object_140420B00;
struct Object_140420E90;
struct Object_14050AF10;
struct Object_14050B300;
struct Object_14050BD80;
struct Object_14050BE60;
struct Object_14050BE60_2;
struct Object_14050BED0;
struct Object_14090B890;
struct Object_14090BA80;
struct Object_14090E3B0;
struct Object_141002300;
struct Object_1415B6880_1;
struct Object_1415B6880_3;
struct Object_1415B69A0;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B6E90;
struct Object_1415B7020;
struct Object_1415B7510;
struct Object_1416D5F80_4;
struct Object_141999910;
struct Object_141999A30_2;
struct Object_1419FA980;
struct Object_1419FAAF0;
struct Object_143EAE560;
struct Registry_1409A3300;
struct Result_14041E320;
struct SaveSystem;
struct Scale_14041CF60;
struct Setting_0000000140093760;
struct Size_1403916E0;
struct Sprite_149D3B328;
struct Tile_1403916E0;
struct Tileset_149D3B350;
struct Vector_1403C02D0;
struct Vector_14041CC50;
struct VerifySite;
struct sub_00000001419998F0_SaveContainer;


typedef void (*Fn_14041D550)(void*, void*);
typedef void (*Fn_14041E940)();
struct DynArray
{
    void* pData;                            // 0x00
    long long nCount;                       // 0x08
    long long nCapacity;                    // 0x10
};
struct ArrayRecord
{
    DynArray tFirst;                        // 0x00
    DynArray tSecond;                       // 0x18
    DynArray tThird;                        // 0x30
};
struct Array_14041FD60
{
    Element_14041FD60* pData;               // 0x00
    unsigned long long nSize;               // 0x08
};
struct Bits64_0_63 { unsigned long long b : 63; };
struct D2DetailedAssertSite
{
    const char* szFile;                     // 0x00
    int nLine;                              // 0x08
    void* p10;                              // 0x10
    const char* szTitle;                    // 0x18
    const char* szDetails;                  // 0x20
};
struct D2ElementVector_14041C860
{
    D2ElementVector_14041C860& operator=(D2ElementVector_14041C860 const&);   // 0x000000014041C860
    void* _unk0x00[1];
};
struct Element_14041FD60
{
    char aData[0x10];
};
struct Frame_140413190_1
{
    int nLocal1;
    int nLocal2;
    void* pLocal15;
};
struct Object_140414AF0
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    unsigned int n10;                   // 0x10
    unsigned int n14;                   // 0x14
    unsigned int n18;                   // 0x18
    int _unk0x1C;
    void* p20;                          // 0x20
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    void* p40;                          // 0x40
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    unsigned int n6C;                   // 0x6C
    unsigned int n70;                   // 0x70
    unsigned int n74;                   // 0x74
    unsigned int n78;                   // 0x78
    int _unk0x7C;
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[2];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[2];
    unsigned char nB0;                  // 0xB0
    unsigned char _unk0xB1;
    unsigned short _unk0xB2;
    int _unk0xB4;
    void* _unk0xB8[2];
    unsigned char nC8;                  // 0xC8
    unsigned char _unk0xC9;
    unsigned short _unk0xCA;
    int _unk0xCC;
    void* _unk0xD0[2];
};
struct Frame_140414AF0_1
{
    unsigned int nLocal20;
    unsigned int nLocal25;
    unsigned int nLocal4;
    unsigned int nLocal5;
    unsigned short nLocal12;
    unsigned short nLocal18;
    unsigned short nLocal24;
    unsigned short nLocal29;
    void* pLocal13;
    void* pLocal7;
    void* pLocal19;
    Object_140414AF0 tLocal3;
    void* pLocal10;
    void* pLocal9;
    void* pLocal11;
    void* pLocal16;
    void* pLocal15;
    void* pLocal17;
    void* pLocal22;
    void* pLocal21;
    void* pLocal23;
    void* pLocal27;
    void* pLocal26;
    void* pLocal28;
    int aLocal2[100];
};
struct Object_140415F50_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    long long n10;                      // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_140415F50_3
{
    void* _unk0x00[2];
};
struct Object_140415F50_9
{
    void* _unk0x00[2];
};
struct Object_140415F50_2
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct alignas(8) Object_140415F50_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x13];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1];
    short n3A;                          // 0x3A
    void* p3C;                          // 0x3C
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1];
    short n4A;                          // 0x4A
    void* p4C;                          // 0x4C
    char _unk0x54[0x4];
    unsigned char n58;                  // 0x58
    char _unk0x59[0xF];
    float f68;                          // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    char _unk0x74[0x94];
};
#pragma pack(pop)
struct Frame_140415F50_1
{
    unsigned int nLocal23;
    Object_140415F50_1 tLocal2;
    void* pLocal14;
    void* pLocal5;
    void* pLocal6;
    void* pLocal13;
    void* pLocal1;
    void* pLocal7;
    void* pLocal15;
    void* pLocal16;
    void* pLocal18;
    void* pLocal20;
    void* pLocal19;
    void* pLocal21;
    Object_140415F50_3 tLocal4;
    Object_140415F50_9 tLocal17;
    void* pLocal11;
    void* pLocal12;
    void* pLocal22;
    void* pLocal9;
    void* pLocal10;
    Object_140415F50_2 tLocal3;
    Object_140415F50_5 tLocal8;
};
struct Frame_1415B6880
{
    Frame_1415B6880(const Frame_1415B6880&);
    void* p00;                          // 0x00
};
struct Object_1404136B0_7
{
    void* _unk0x00[3];
};
struct Object_1404136B0_8
{
    void* _unk0x00[3];
};
struct Object_1404136B0_9
{
    void* _unk0x00[3];
};
struct Object_1404136B0_10
{
    void* _unk0x00[3];
};
struct Group_1404136B0_6
{
    Object_1404136B0_7 tLocal6;
    Object_1404136B0_8 tLocal7;
    Object_1404136B0_9 tLocal8;
    Object_1404136B0_10 tLocal9;
};
struct Object_1403576C0_1
{
    int n00;                             // 0x00
    int n04;                             // 0x04
};
struct Object_1403576C0_2
{
    int n00;                             // 0x00
    int n04;                             // 0x04
};
struct Object_140411250
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3F];
};
struct Object_140411250_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
};
struct Object_140411250_3
{
    long long _unk0x00[6];
};
struct Object_140411250_2
{
    char _unk0x00[0x18];
    Object_140411250_3 a18[1];
};
struct Object_140411360
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1B];
    int n4C;                            // 0x4C
    char _unk0x50[0x8];
};
struct Object_140411360_1
{
    Object_140411360_1() = default;
    Object_140411360_1(int, int, int);
    long long _unk0x00[17];
};
struct Object_140411360_2
{
    long long _unk0x00[36];
};
struct Object_140411360_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140411660
{
    Object_140411660() = default;
    Object_140411660(int, int, int);
    long long _unk0x00[17];
};
struct Object_140411660_1
{
    long long _unk0x00[36];
};
struct Object_140411660_2
{
    long long _unk0x00[11];
};
struct Object_140411660_3
{
    char _unk0x00[0xA8];
    void* pA8;                          // 0xA8
};
struct Object_140411890
{
    void* _unk0x00[2];
};
struct Object_140411890_10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_140411890_11
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
};
struct Object_140411890_12
{
    long long _unk0x00[6];
};
struct Object_140411890_13
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x94];
};
struct Object_140411890_14
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
};
struct Object_140411890_2
{
    void* p00;                          // 0x00
};
struct Object_140411890_3
{
    Object_140411890_3() = default; Object_140411890_3(int);
    int _unk0x00, _unk0x04, _unk0x08, _unk0x0C, _unk0x10, _unk0x14, _unk0x18, _unk0x1C, _unk0x20, _unk0x24, _unk0x28, _unk0x2C, _unk0x30, _unk0x34, _unk0x38;
};
struct Object_140411890_4
{
    float f00;                          // 0x00
};
struct Object_140411890_5
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};
struct Object_140411890_6
{
    void* _unk0x00[2];
};
struct Object_140411890_7
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140411890_8
{
    char _unk0x00[0x28];
};
struct Object_140411890_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140412150
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140412310
{
    void* _unk0x00[2];
};
struct Object_140412310_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140412310_2
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140412580
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_140412660
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140412660_1
{
    int n00;                            // 0x00
};
struct Object_140412660_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_140412660_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140412660_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x78];
    unsigned char n80;                  // 0x80
};
struct Object_140412BB0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    void* p50;                          // 0x50
};
struct Object_140412BB0_1
{
    void* p00;                          // 0x00
};
struct Object_140412BB0_2
{
    long long _unk0x00[1];
};
struct Object_140412F60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140412FC0
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140413090
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140413090_1
{
    char _unk0x00[0x2];
    short n02;                              // 0x02
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140413190
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    void* p28;                          // 0x28
    double f30;                         // 0x30
    float f38;                          // 0x38
};
struct Object_140413190_1
{
    long long _unk0x00[2];
};
struct Object_140413190_2
{
    int n00;                            // 0x00
};
struct Object_140413190_3
{
    float f00;                          // 0x00
};
struct Object_140413190_4
{
    void* _unk0x00[2];
};
struct Object_1404134B0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};
struct Object_140413640
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};
struct Object_1404136B0
{
    void* _unk0x00[3];
};
struct Object_1404136B0_1
{
    void* _unk0x00[3];
};
struct Object_1404136B0_2
{
    void* _unk0x00[3];
};
struct Object_1404136B0_3
{
    void* _unk0x00[3];
};
struct Object_1404136B0_4
{
    Object_1404136B0_4() = default; Object_1404136B0_4(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
};
struct Object_1404136B0_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};
struct Object_1404136B0_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140413880
{
    char _unk0x00[0x310];
};
struct Object_140413880_1
{
    char _unk0x00[0x310];
};
struct Object_140413880_2
{
    char _unk0x00[0x18];
};
struct Object_140413880_3
{
    char _unk0x00[0x18];
};
struct Object_140413880_4
{
    char _unk0x00[0x10];
};
struct Object_140413BB0
{
    void* _unk0x00[5];
};
struct Object_140413BF0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    int n28;                            // 0x28
};
#pragma pack(push, 1)
struct alignas(8) Object_140413BF0_1
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x1];
    unsigned short n3A;                 // 0x3A
    void* p3C;                          // 0x3C
    char _unk0x44[0x4];
};
#pragma pack(pop)
struct Object_140413BF0_2
{
    char _unk0x00[0x1F8];
    int n1F8;                           // 0x1F8
};
struct Object_140413BF0_3
{
    char _unk0x00[0x68];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    char _unk0x70[0x28];
    Object_140413BF0_2* p98;            // 0x98
};
#pragma pack(push, 1)
struct Object_140413E40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                     // 0x02
    void* p04;                              // 0x04
};
#pragma pack(pop)
struct Object_140413E40_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140413EE0_Cell
{
    unsigned char n00;                   // 0x00
    char _unk0x01[1];                    // 0x01
    unsigned short n02;                  // 0x02
    void* p04;                           // 0x04
};
#pragma pack(pop)
struct Object_140413EE0_Point
{
    int x;                               // 0x00
    int y;                               // 0x04
};
struct Object_140413EE0_Out
{
    void* _unk0x00[2];                   // 0x00
};
struct Object_140413EE0_Local
{
    void* pTile;                         // 0x00
    Object_140413EE0_Point unitPos;      // 0x08
    void* pScaled;                       // 0x10
    Object_140413EE0_Out out;            // 0x18
    Object_140413EE0_Cell cell;          // 0x28
};
struct Object_140414030
{
    long long _unk0x00[98];
};
struct Object_140414030_1
{
    long long _unk0x00[98];
};
struct Object_140414030_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int a08[4];
};
struct Object_140414030_3
{
    int n00;                            // 0x00
};
struct Object_140414030_4
{
    long long _unk0x00[98];
};
struct Object_140414030_5
{
    long long _unk0x00[98];
};
struct Object_140414030_6
{
    long long _unk0x00[4];
};
struct Object_140414440
{
    unsigned int an00[1];                   // 0x00
    char _unk0x04[0x18C];
};
struct Object_140414440_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};
struct Object_1404148C0
{
    void* _unk0x00[3];
};
struct Object_1404148C0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
    unsigned short n08;                 // 0x08
};
struct Object_1404148C0_2
{
    void* _unk0x00[2];
};
struct Object_1404148C0_3
{
    void* _unk0x00[2];
};
struct Object_1404148C0_6
{
    int n00;                            // 0x00
};
struct Object_140414A70
{
    int n00;                            // 0x00
};
struct Object_140414AF0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                  // 0x80
};
struct Object_140414AF0_2
{
    char _unk0x00[0x4C];
    int n4C;                            // 0x4C
    char _unk0x50[0x8];
};
struct Object_140414AF0_3
{
    short n00;                          // 0x00
};
struct Object_140414AF0_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140415660
{
    void* _unk0x00[2];
};
struct Object_140415910
{
    int n00;                            // 0x00
    char _unk0x04[0xA4];
    void* pA8;                          // 0xA8
};
struct Object_140415990
{
    char _unk0x00[0x164];
    int n164;                           // 0x164
};
struct Object_140415990_1
{
    char _unk0x00[0x118];
    int n118;                           // 0x118
};
struct Object_140415BE0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x2C];
};
struct Object_140415BE0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
};
struct Object_140415BE0_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x2C];
};
struct Object_140415DA0
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
};
struct Object_140415DA0_1
{
    Object_140415DA0_1() = default; Object_140415DA0_1(int);
    int n00;                            // 0x00
};
struct Object_140415DA0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140415F50
{
    long long _unk0x00[11];
};
struct Object_140415F50_10
{
    long long _unk0x00[2];
};
struct Object_140415F50_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    float f38;                          // 0x38
};
struct Object_140415F50_6
{
    void* p00;                          // 0x00
};
struct Object_140415F50_7
{
    void* p00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_140415F50_8
{
    char _unk0x00[0x2];
    short n02;                          // 0x02
    void* p04;                          // 0x04
};
#pragma pack(pop)
struct Object_140416A20
{
    char n00;                           // 0x00
};
struct Object_140416A20_1
{
    long long _unk0x00[2];
};
struct Object_140416A20_2
{
    void* _unk0x00[2];
};
struct Object_140416A20_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    int n20;                            // 0x20
    int n24;                            // 0x24
    unsigned char n28;                  // 0x28
    char _unk0x29[19];
};
struct Object_140416A20_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x47];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};
struct Object_140416A20_5
{
    void* p00;                          // 0x00
    long long a08[5];
};
struct Object_140416A20_6
{
    long long _unk0x00[5];
};
struct Object_140416A20_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140416A20_8
{
    void* _unk0x00[2];
};
struct Object_140416D70
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x94];
};
struct Object_140416E80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140416E80_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    float f38;                              // 0x38
};
struct Object_140417200
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_140417200_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140417200_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140417200_3
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    float f38;                          // 0x38
};
struct Object_140418E30
{
    int _unk0x00[3];
};
struct Object_140418E30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140418F90_1
{
    char _unk0x00[0x8];
};
struct Object_140418F90
{
    Object_140418F90_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_140418F90_2
{
    Object_140418F90_1 t00;                 // 0x00
};
struct Object_140419580
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140419630
{
    char _unk0x00[0x1000];
};
struct Object_140419630_1
{
    char _unk0x00[0x20];
};
struct Object_1404198A0
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140419960
{
    long long _unk0x00[4];
};
struct Object_140419960_1
{
    long long _unk0x00[512];
};
struct Object_140419960_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140419F90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
};
struct Object_140419F90_1
{
    void* _unk0x00[3];
};
struct Object_14041A330
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14041A9C0
{
    char _unk0x00[0x10];
};
struct Object_14041AA70
{
    char _unk0x00[0x10];
};
struct Object_14041AB60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_14041AD50
{
    char _unk0x00[0x28];
};
struct Object_14041AE00
{
    char _unk0x00[0x28];
};
struct Object_14041AE00_1
{
    char _unk0x00[0x28];
};
struct Object_14041AFA0
{
    char _unk0x00[0x28];
    unsigned char n06;                  // 0x06
};
struct Object_14041AFA0_1
{
    char _unk0x00[0x28];
    unsigned char n06;                  // 0x06
};
struct Object_14041AFA0_2
{
    char _unk0x00[0x28];
};
struct Object_14041B020
{
    char _unk0x00[0x10];
    unsigned char n70;                  // 0x10
};
struct Object_14041B020_1
{
    char _unk0x00[0x10];
    unsigned char n70;                  // 0x10
};
struct Object_14041B350
{
    char _unk0x00[0x100];
};
struct Object_14041B520
{
    char _unk0x00[0x28];
};
struct Object_14041B520_1
{
    char _unk0x00[0x28];
};
struct Object_14041B670
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14041B940
{
    char _unk0x00[0x2];
};
struct Object_14041BE50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14041C380
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
    unsigned char n50;                      // 0x50
};
struct Object_14041C6A0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x17];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};
struct Object_14041C710
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
};
struct Object_14041CB00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14041CB00_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14041CD50
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14041CDA0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_14041CDC0
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14041CDC0_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14041CDC0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14041CE20
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14041CE20_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14041CE90
{
    char _unk0x00[0x2];
};
struct Object_14041CEC0
{
    void* p00;                          // 0x00
};
struct Object_14041CEC0_1
{
    void* p00;                          // 0x00
};
struct Object_14041CF60
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14041CF60_1
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14041CF60_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
};
struct Object_14041D220
{
    void* p00;                          // 0x00
};
struct Object_14041D220_1
{
    Object_14041D220* p00;              // 0x00
};
struct Object_14041D470
{
    unsigned char n00;                      // 0x00
};
struct Object_14041D550
{
    void* p00;                              // 0x00
    Fn_14041D550* p08;                      // 0x08
};
struct Object_14041D8A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14041D970
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
};
struct Object_14041D970_1
{
    Object_14041D970* p00;                  // 0x00
    int* p08;                               // 0x08
};
struct Object_14041D970_1_in12BB0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
};
struct Object_14041D970_2
{
    int n00;                            // 0x00
};
struct Object_14041DA20
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                      // 0x50
};
struct Object_14041DA20_1
{
    Object_14041DA20* p00;                  // 0x00
    int* p08;                               // 0x08
};
struct Object_14041DA20_1_in12BB0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x1F];
    unsigned char n50;                  // 0x50
};
struct Object_14041DA20_2
{
    int n00;                            // 0x00
};
struct Object_14041DB00
{
    void* p00;                          // 0x00
};
struct Object_14041DD50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14041DD50_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14041E1D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14041E320
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14041E320_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14041E4B0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_14041E4D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_14041E570
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14041E570_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14041E610
{
    int n00;                                // 0x00
    int _unk0x04;
    int n08;                                // 0x08
};
struct Object_14041E630
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14041E630_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_14041E750
{
    virtual void Slot0();
    virtual void Slot1();
};
struct Object_14041EA30
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_14041EA30_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14041EA30_2
{
    void* p00;                          // 0x00
};
struct Object_14041EA30_3
{
    void* _unk0x00[2];
};
struct Object_14041ED70
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14041EED0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_14041FDF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14041FDF0_1
{
    Object_14041FDF0* p00;              // 0x00
};
struct Object_14041FF70
{
    char _unk0x00[0x10];
};
struct Object_14041FF70_1
{
    Object_14041FF70* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1404200C0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_140420190
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140420190_1
{
    void* _unk0x00[2];
};
struct Object_140420350
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1404206B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1404206B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1404206B0_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1404206B0_3
{
    long long _unk0x00[3];
};
struct Object_140420B00
{
    void* p00;                          // 0x00
};
struct Object_140420E90
{
    void sub_0000000140420E90(void*);   // 0x0000000140420E90
    void* _unk0x00[1];
};
struct Registry_1409A3300
{
    char _unk0x00[0x60];
};
struct Result_14041E320
{
    Result_14041E320(int, int, int, int);   // 0x000000014040D610
    // iblis: differs a constructor
    Result_14041E320(const Result_14041E320&);
    void* _unk0x00[2];
};
class SaveSystem
{
public:
    static void* Get();   // 0x00000001419D0F70
};
struct Scale_14041CF60
{
    float x;                            // 0x00
    float y;                            // 0x04
};
struct Size_1403916E0
{
    int nWidth;                         // 0x00
    int nHeight;                        // 0x04
};
struct Sprite_149D3B328
{
    void sub_00000001415B6E90(const char*, unsigned char);   // 0x00000001415B6E90
    int sub_00000001415B69A0() const;   // 0x00000001415B69A0
    void* sub_00000001415B6880(void*, int);   // 0x00000001415B6880
    void* p00;                          // 0x00
};
struct Tile_1403916E0
{
    int nWidth;                         // 0x00
    int nHeight;                        // 0x04
};
struct Tileset_149D3B350
{
    char _unk0x00[0x50];
    Tile_1403916E0 t50;                 // 0x50
};
struct Vector_1403C02D0
{
    Element_1403C02D0& operator[](unsigned long long);   // 0x00000001403C02D0
    void* _unk0x00[1];
};
struct Vector_14041CC50
{
    Element_14041CC50& operator[](unsigned long long);   // 0x000000014041CC50
    void* _unk0x00[1];
};
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};

extern bool g_0000000149D3B2D4;   // 0x0000000149D3B2D4
extern Tileset_149D3B350 g_0000000149D3B350[4];   // 0x0000000149D3B350
// iblis: differs this file reads it as another type
extern int g_0000000149951AF8;   // 0x0000000149951AF8
extern int g_0000000149951AFC;   // 0x0000000149951AFC
extern int g_0000000149D3D4F4;   // 0x0000000149D3D4F4
extern char g_0000000149951B00[];   // 0x0000000149951B00
extern unsigned char g_0000000149D3B2D6;   // 0x0000000149D3B2D6
extern int g_0000000149D3B4B0[];   // 0x0000000149D3B4B0
extern int g_0000000149D3D4DC;   // 0x0000000149D3D4DC
extern int g_0000000149D3D4E0;   // 0x0000000149D3D4E0
extern int g_0000000149D3D4E4;   // 0x0000000149D3D4E4
extern int g_0000000149D3D4E8;   // 0x0000000149D3D4E8
extern int g_0000000149D3D4EC;   // 0x0000000149D3D4EC
extern int g_0000000149D3D4F0;   // 0x0000000149D3D4F0
extern char g_0000000149D3B328[];   // 0x0000000149D3B328
// iblis: differs this file reads it as another type
extern void* g_0000000149D3D4B0;   // 0x0000000149D3D4B0
extern int* g_0000000149D3D4B8;   // 0x0000000149D3D4B8
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D3B338[];   // 0x0000000149D3B338
extern unsigned int g_0000000149D3D4F8;   // 0x0000000149D3D4F8
extern long long g_0000000149D3D4D0;   // 0x0000000149D3D4D0
extern int g_0000000149D3B2D0;   // 0x0000000149D3B2D0
extern char g_0000000145BE8618[];   // 0x0000000145BE8618
extern int g_0000000149D3D4D8;   // 0x0000000149D3D4D8
extern int g_0000000149D3DBD4;   // 0x0000000149D3DBD4
extern int g_0000000149D3DBD8;   // 0x0000000149D3DBD8
extern int g_0000000149D3DBDC;   // 0x0000000149D3DBDC
extern int g_0000000149D3DBE0;   // 0x0000000149D3DBE0
extern char g_0000000145BE69C8[];   // 0x0000000145BE69C8
// iblis: differs this file reads it as another type
extern bool g_0000000149D3B2D5;   // 0x0000000149D3B2D5
extern char g_0000000149D3D4C0[];   // 0x0000000149D3D4C0
// iblis: differs this file reads it as another type
extern float g_0000000149D3D4C4;   // 0x0000000149D3D4C4
extern char g_0000000145BE6988[];   // 0x0000000145BE6988
extern char g_0000000145BE6980[];   // 0x0000000145BE6980
extern void* g_0000000149D2BAA0;   // 0x0000000149D2BAA0
extern void* g_0000000149951AF0;   // 0x0000000149951AF0
extern void* g_0000000149D3D4C8;   // 0x0000000149D3D4C8
extern char g_0000000145BE7218[];   // 0x0000000145BE7218
extern unsigned char g_0000000149D3DBD1;   // 0x0000000149D3DBD1
extern char g_0000000149951D60[];   // 0x0000000149951D60
extern char g_0000000149951DE0[];   // 0x0000000149951DE0
extern char g_0000000149951E20[];   // 0x0000000149951E20
extern char g_0000000149951D20[];   // 0x0000000149951D20
extern int g_0000000149A403F4;   // 0x0000000149A403F4
extern Fn_14041E940 g_000000014AF733B0;   // 0x000000014AF733B0
// iblis: differs this file reads it as another type

namespace By_11360
{
Object_140411360_1 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_11660
{
Object_140411660 sub_000000014035B680_Arg(void*, void*);   // 0x000000014035B680
// iblis: differs it returns the record by value
}
namespace By_139F0
{
Scale_14041CF60 sub_000000014041CF60(const Size_1403916E0&, const Size_1403916E0&);   // 0x000000014041CF60
// iblis: differs it returns the record by value
}
namespace By_139F0
{
Size_1403916E0 sub_00000001403916E0(const Tile_1403916E0&);   // 0x00000001403916E0
// iblis: differs it returns the record by value
}
namespace bcDebugArgs {
void Truncate(void*);   // 0x0000000143777E80
// iblis: differs this caller does not show the class behind the pointer
}
namespace blz { 
unsigned long long GetSystemTime();   // 0x0000000143794CB0
}

void* sub_0000000140415800(int nArg1);   // 0x0000000140415800

static void sub_0000000140412BB0(Object_140412BB0* pArg1);
static void sub_0000000140412F60(Object_140412F60* pArg1);
static void* sub_0000000140412FC0(Object_140412FC0* pArg1, int nArg2, int* frameOut);
static bool sub_0000000140413090(Object_140413090* pArg1, Object_140413090_1* pArg2);
static void* sub_0000000140413190(Object_140413190* pArg1, void* pArg2, void* pArg3, float fArg4);
static void* sub_00000001404134B0(Object_1404134B0* pArg1, void** pArg2, void* pArg3);
static void* sub_0000000140413590(void* pArg1, void* pArg2, void* pArg3);
static void* sub_00000001404135E0(void* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140413640();
static void sub_00000001404136B0(void* pArg1, void* pArg2);
static void sub_0000000140413880(void* pArg1);
static void sub_00000001404139F0();
static void* sub_0000000140413B80(void* pArg1);
static void sub_0000000140413BB0();
static void AUTOMAP_RevealAutomapTile(unsigned char nArg1, Object_140413BF0* pArg2, Object_140413BF0_3* pArg3, void* pArg4);
static void AUTOMAP_AddAutomapCell(unsigned short nArg1, void* pArg2, void* pArg3, int nArg4);
static void AUTOMAP_AddUnitAutomapCell(const UNIT* pUnit, int nCelNum, void* pArg3);
static void* sub_0000000140414030(void* pArg1, void* pArg2);
static void sub_0000000140414440(Object_140414440_1* pArg1, void* pArg2, void* pArg3);
static void* sub_00000001404148C0(void* pArg1, void* pArg2, Object_1404148C0_6* pArg3);
static int AUTOMAP_UnlinkAutomapLayer(void* pArg1, void* pArg2, unsigned int nArg3);
static void AUTOMAP_LoadAutomapLayer(void* pArg1, void* pArg2);
static void sub_0000000140415660(void* pArg1);
static void* sub_0000000140415910(int nArg1);
static void AUTOMAP_RevealRoomObjects(void* pArg1, void* pArg2);
static void AUTOMAP_RevealRoomTiles(unsigned char nArg1, Object_14090E3B0* pArg2, int nArg3, Object_140415BE0_1* pArg4);
static float sub_0000000140415DA0(int nArg1, Object_140415DA0_2 tArg2, Object_140415DA0* pArg3);
static void sub_0000000140415F50(int nArg1, void* pArg2, Object_140415F50_4* pArg3, void* pArg4);
static bool AUTOMAP_GetAutomapUnitColor(UNIT* pArg1, int* outMarker, int* outName);
static void sub_0000000140416A20(Object_140416A20* pArg1, Object_140416A20_7 tArg2, float fArg3, int nArg4);
static void sub_0000000140416CE0(void* pArg1, void* pArg2, float fArg3, int nArg4);
static void sub_0000000140416D70(void* pArg1, int nArg2, float fArg3);
static void sub_0000000140416E80(UNIT* pArg1, Object_140416E80_1* pArg2);
static void sub_0000000140417200(void* pArg1, Object_140417200_3* pArg2);
static int sub_0000000140417400();
static void* sub_0000000140418E30(Object_140418E30_1* pArg1, void* pArg2);
static void* sub_0000000140418F90(Object_140418F90* pArg1, void* pArg2, void* pArg3);
static void sub_0000000140419F90(Object_140419F90* pArg1, void* pArg2);
static void* sub_000000014041B670(void* pArg1, void* pArg2, void* pArg3);
void* sub_000000014041C250(void* pArg1);
void* sub_000000014041C380(Object_14041C380* pArg1);
void sub_000000014041C550(void** pArg1);
static void sub_000000014041C6A0(Object_14041C6A0* pArg1);
void sub_000000014041C710(Object_14041C710* pArg1);
void sub_000000014041C780(ArrayRecord* pRecord);
static void* sub_000000014041CD50(Object_14041CD50** pArg1);
static void* sub_000000014041CDA0(Object_14041CDA0** pArg1);
static void* sub_000000014041CEC0(Object_14041CEC0* pArg1, Object_14041CEC0_1* pArg2, int nArg3);
static void* sub_000000014041CF20(void** pArg1);
static bool sub_000000014041CFC0(void* pArg1, void* pArg2);
static void sub_000000014041D220(Object_14041D220_1* pArg1, void* pArg2, void* pArg3);
void sub_000000014041D470(Object_14041D470** pArg1);
void sub_000000014041D4E0(void* pArg1, ...);
static void sub_000000014041D550(Object_14041D550* pArg1, sub_00000001419998F0_SaveContainer* pArg2);
static bool sub_000000014041D660(int* pArg1, int nArg2);
void sub_000000014041D8A0(Object_14041D8A0* pArg1, sub_00000001419998F0_SaveContainer* pArg2);
void sub_000000014041D970(Object_14041D970_1* pArg1, ...);
void sub_000000014041DA20(Object_14041DA20_1* pArg1, ...);
void sub_000000014041DB00(Object_14041DB00* pArg1, ...);
static void sub_000000014041EE70(void* pArg1, void* pArg2);
static void sub_000000014041EED0(void* pArg1, void* pArg2);
static void sub_00000001404200C0(Object_1404200C0* pArg1);
static bool sub_0000000140420350(Object_140420350* pArg1);
static void* sub_0000000140420B00(Object_140420B00* pArg1, void* pArg2, void* pArg3);

// iblis: differs the types here are placeholders, and the code is the same
namespace bcDebugArgs {
void Truncate(void*);   // 0x0000000143777E80
// iblis: differs this caller does not show the class behind the pointer
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
void* operator new[](unsigned long long);   // 0x00000001437D56A0
// iblis: differs the types here are the language's

// 0x0000000140411210
void sub_0000000140411210()
{
    sub_0000000140413BB0();
    g_0000000149D3B2D4 = !g_0000000149D3B2D4;
}

// 0x0000000140411250
void sub_0000000140411250(Object_140411250_2* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        *(D2ElementVector_14041C860*)((Object_140411250*)((char*)g_0000000149D3B350) + nLocal1) = *(D2ElementVector_14041C860 const*)sub_000000014041B8B0(&((Object_140411250_1*)pArg1)[nLocal1].n00);
        *(D2ElementVector_14041C860*)(&((Object_140411250*)((char*)g_0000000149D3B350))[nLocal1].n18) = *(D2ElementVector_14041C860 const*)sub_000000014041B8B0(&pArg1->a18[nLocal1]);
    }
    sub_00000001404139F0();
}

// 0x0000000140411300
void sub_0000000140411300(int nArg1, int nArg2)
{
    g_0000000149951AF8 = nArg1;
    g_0000000149951AFC = nArg2;
}

// 0x0000000140411330
void sub_0000000140411330(float fArg1)
{
    g_0000000149D3D4F4 = (int)(fArg1 * 255.0f);
}

// 0x0000000140411360
void sub_0000000140411360()
{
    void* pLocal1 = &((Object_140411360*)((char*)g_0000000149D3B350))[0].n30;
    sub_0000000140420DD0(pLocal1, (void*)15);
    void* pLocal2 = &((Object_140411360*)((char*)g_0000000149D3B350))[1].n30;
    sub_0000000140420DD0(pLocal2, (void*)2);
    Object_140411360_2 tLocal4;
    void* pLocal3 = ((void*(*)(Object_140355A80*, Object_140411360_1, Object_140411360_1))sub_0000000140355A80)((Object_140355A80*)(&tLocal4), By_11360::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_11360::sub_000000014035B680_Arg((void*)"LoadPanel", (void*)9));
    void* pLocal5 = sub_00000001404032D0(10);
    UISystem::Broadcast(sub_0000000140390D80(pLocal3, pLocal5));
    sub_0000000140356B90((Object_140356B90*)(&tLocal4));
#line 479 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT_MESSAGE(((Object_140411360*)((char*)g_0000000149D3B350))[0].n4C > 0, "s_tilesets[0].totalTiles > 0", "Widget did not call AutoMapSetTilesetPaths() to load the sprites!");
    int nLocal6 = 0;
    for (; nLocal6 < 0x800; ++nLocal6)
    {
        ((int*)g_0000000149D3B4B0)[nLocal6] = -1;
    }
    int nLocal7 = 0;
    for (; nLocal7 < 49; ++nLocal7)
    {
        ((int*)g_0000000149D3B4B0)[((Object_140411360_3*)g_0000000149951B00)[nLocal7].n00] = ((Object_140411360_3*)g_0000000149951B00)[nLocal7].n04;
    }
    sub_0000000140412B10(sub_000000014041E750((Object_14041E750*)sub_0000000140451200()));
    g_0000000149D3D4DC = sub_000000014041E750((Object_14041E750*)sub_00000001404512F0());
    g_0000000149D3D4E4 = sub_000000014041E750((Object_14041E750*)sub_00000001404514C0());
    g_0000000149D3D4E8 = sub_000000014041E750((Object_14041E750*)sub_0000000140451580());
    g_0000000149D3D4EC = sub_000000014041E750((Object_14041E750*)sub_0000000140451640());
    g_0000000149D3D4F0 = sub_000000014041E750((Object_14041E750*)sub_00000001404518A0());
    g_0000000149D3D4E0 = g_0000000149D3D4DC;
    g_0000000149D3B2D6 = 1;
}

// 0x0000000140411630
void sub_0000000140411630()
{
    if (g_0000000149D3D4F0 != 0)
    {
        sub_00000001404035B0(10, 0);
        sub_0000000140412150(0);
    }
}

// 0x0000000140411660
void sub_0000000140411660()
{
    Object_140411660_1 tLocal2;
    void* pLocal1 = ((void*(*)(Object_140355A80*, Object_140411660, Object_140411660))sub_0000000140355A80)((Object_140355A80*)(&tLocal2), By_11660::sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), By_11660::sub_000000014035B680_Arg((void*)"UnloadPanel", (void*)11));
    void* pLocal3 = sub_00000001404032D0(10);
    UISystem::Broadcast(sub_0000000140390D80(pLocal1, pLocal3));
    sub_0000000140356B90((Object_140356B90*)(&tLocal2));
    unsigned char nLocal4 = g_0000000149D3D4B8 ? true : false;
    if (nLocal4)
    {
        sub_0000000140413880((void*)sub_00000001404136B0);
    }
    sub_0000000140413640();
    int nLocal5 = 0;
    for (; nLocal5 < 4; ++nLocal5)
    {
        sub_0000000140412F60((Object_140412F60*)((Object_140411660_2*)((char*)g_0000000149D3B350) + nLocal5));
    }
    sub_00000001415B7020((Object_1415B7020*)g_0000000149D3B328);
    Object_140411660_3* pLocal6 = (Object_140411660_3*)g_0000000149D3D4B0;
    void* pLocal7 = 0;
    while (pLocal6)
    {
        pLocal7 = pLocal6;
        pLocal6 = (Object_140411660_3*)pLocal6->pA8;
        void* pLocal8 = pLocal7;
        void* pLocal9;
        if (pLocal8)
        {
            pLocal9 = sub_000000014041DEA0(pLocal8, 1);
        }
        else
        {
            pLocal9 = 0;
        }
    }
    g_0000000149D3D4B0 = 0;
    g_0000000149D3D4B8 = 0;
    g_0000000149D3B2D6 = 0;
}

// 0x0000000140411890
void sub_0000000140411890(void* pArg1, Object_140411890_2* pArg2, Object_140411890_4* pArg3)
{
    void* pLocal2;
    void* pLocal1;
    if (!gpGlobal_007A0634 || !g_0000000149D3D4B8 || (pLocal1 = UnitGetControl(UnitGetControlIndex()), !pLocal1) || (pLocal2 = UnitGetRoom((UNIT*)pLocal1), !pLocal2))
    {
        return;
    }
    Object_140411890 tLocal3;
    tLocal3 = *(Object_140411890*)pArg1;
    Object_140411890_3 tLocal4;
    sub_0000000140413190((Object_140413190*)(&tLocal4), &tLocal3, pArg2->p00, pArg3->f00);
    sub_00000001414186F0(pArg1);
    sub_0000000140420130(g_0000000149D3B338);
    g_0000000149D3D4F8 = 0xFFFFFFFF;
    sub_0000000140415F50(0, &((Object_140411890_5*)g_0000000149D3D4B8)->n08, (Object_140415F50_4*)(&tLocal4), pArg3);
    sub_0000000140415F50(0, &((Object_140411890_5*)g_0000000149D3D4B8)->n30, (Object_140415F50_4*)(&tLocal4), pArg3);
    sub_0000000140415F50(0, &((Object_140411890_5*)g_0000000149D3D4B8)->n58, (Object_140415F50_4*)(&tLocal4), pArg3);
    switch (((Object_140411890_5*)g_0000000149D3D4B8)->n04)
    {
    case 1:
    case 2:
    case 3:
        sub_0000000140415F50(((Object_140411890_5*)g_0000000149D3D4B8)->n04, &((Object_140411890_5*)g_0000000149D3D4B8)->n80, (Object_140415F50_4*)(&tLocal4), pArg3);
        break;
    default:
        if (!sub_0000000140420350((Object_140420350*)(&((Object_140411890_5*)g_0000000149D3D4B8)->n80)))
        {
            int nLocal5 = sub_0000000140417400();
#line 2398 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
            if (BC_VERIFY_VALUE_WITH(nLocal5, "tilesetId != AutoMapTilesetId::Default", "\"The current layer somehow has custom tiles but no custom tileset\"", sub_0000000140419BF0, "The current layer somehow has custom tiles but no custom tileset"))
            {
                sub_0000000140415F50(nLocal5, &((Object_140411890_5*)g_0000000149D3D4B8)->n80, (Object_140415F50_4*)(&tLocal4), pArg3);
            }
        }
    }
    void* pLocal6;
    int nLocal7;
    RoomGetClientRooms((ROOM*)((Object_14090BA80*)pLocal2), (ROOM***)(&pLocal6), &nLocal7);
    Object_140411890_6 tLocal8;
    sub_000000014041BDC0(&tLocal8, pLocal6, (void*)(unsigned long long)(unsigned int)nLocal7);
    void* pLocal9 = &tLocal8;
    Object_140411890_7* pLocal10 = (Object_140411890_7*)sub_000000014041FFE0(pLocal9);
    void* pLocal11 = sub_00000001404203D0(pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = (Object_140411890_7*)(&pLocal10->n08))
    {
        void* pLocal12 = pLocal10->p00;
        void* pLocal13 = sub_000000014090E170(pLocal12);
        for (; pLocal13; pLocal13 = sub_00000001409F4150((UNIT*)pLocal13))
        {
            sub_0000000140416E80((UNIT*)pLocal13, (Object_140416E80_1*)(&tLocal4));
        }
    }
    void* pLocal14;
    unsigned short nLocal15;
    if (g_0000000149D3D4E8 && (pLocal14 = sub_000000014050AED0(0), nLocal15 = ROSTER_GetEntryIndex((Object_14050B300*)pLocal14), nLocal15 != 0xFFFF))
    {
        void* pLocal16 = sub_000000014050AED0(pLocal14);
        for (; pLocal16; pLocal16 = sub_000000014050AED0(pLocal16))
        {
            if (nLocal15 == ROSTER_GetEntryIndex((Object_14050B300*)pLocal16) && !UnitGetFromId(ROSTER_GetRecordUnitId((Object_14050BD80*)pLocal16), 0))
            {
                sub_0000000140417200(pLocal16, (Object_140417200_3*)(&tLocal4));
            }
        }
    }
    sub_00000001414187F0();
    if (!sub_0000000140420390(g_0000000149D3B338))
    {
        float fLocal17 = (float)(unsigned int)PrismGetFrameCount() / 25.0f * 2.0f;
        int nLocal18 = (int)fLocal17;
        float fLocal19 = (sub_0000000140420FB0(fLocal17 * 2.0f * 3.14159274f) + 1.0f) / 2.0f;
        int nLocal20 = (int)((unsigned long long)(long long)(nLocal18 / 2) % (unsigned long long)sub_0000000140420FF0(g_0000000149D3B338));
        int nLocal21 = sub_00000001416D2C70(0);
        int nLocal22 = 0;
        void* pLocal23 = g_0000000149D3B338;
        Object_140411890_8* pLocal24 = (Object_140411890_8*)sub_0000000140420060(pLocal23);
        void* pLocal25 = sub_0000000140420490(pLocal23);
        for (; pLocal24 != pLocal25; pLocal24 = pLocal24 + 1)
        {
            Object_140411890_10* pLocal26 = (Object_140411890_10*)pLocal24;
            bool nLocal27 = nLocal22 == nLocal20;
            Object_140411890_9 tLocal28;
            tLocal28.n00 = pLocal26->n14;
            tLocal28.n04 = pLocal26->n18;
            tLocal28.n08 = sub_000000014041E610((Object_14041E610*)(&pLocal26->n14));
            tLocal28.n0C = sub_000000014041E4B0((Object_14041E4B0*)(&pLocal26->n14));
            if (nLocal27)
            {
                sub_0000000141002B60(tLocal28.n00, tLocal28.n04, tLocal28.n08, tLocal28.n0C, (unsigned char)(!(nLocal18 % 2) ? 0 : 255), sub_00000001416EAAB0(fLocal19, 0), 1);
            }
            sub_0000000141002300((Object_141002300*)(&tLocal28), (unsigned char)nLocal27);
            int nLocal29 = (int)(long long)((char*)sub_0000000140420FF0(g_0000000149D3B338) - (long long)nLocal22) * nLocal21;
            int nLocal30 = (int)((long long)((char*)pLocal26->p08 - (char*)sub_0000000140420080(&((Object_140411890_11*)((char*)g_0000000149D3B350))[pLocal26->n00].n30)) >> 4);
            void* pLocal31 = (Object_140411890_11*)((char*)g_0000000149D3B350) + pLocal26->n00;
            Object_140411890_12 tLocal32;
            D2Value1414FAA90Strc(&tLocal32, &((Vector_1403C02D0*)pLocal31)->operator[]((long long)nLocal30));
            sub_000000014033DA40(&tLocal32, UISystem::GetRenderingToHD() ? (void*)"_%02d" : (void*)", frame %d", pLocal26->n10);
            int nLocal33;
            if (nLocal27)
            {
                nLocal33 = 0;
            }
            else
            {
                nLocal33 = 5;
            }
            int nLocal34 = pLocal26->n18 - nLocal29;
            int nLocal35 = pLocal26->n14;
            void* pLocal36 = c_str(&tLocal32);
            sub_00000001416D2530(pLocal36, nLocal35, nLocal34, 0, 2, nLocal33, 5);
            ++nLocal22;
            FreeBuffer(*(Buffer*)(&tLocal32));
        }
        Object_140411890_14* pLocal37 = (Object_140411890_14*)sub_000000014041CBE0(g_0000000149D3B338, (void*)(long long)nLocal20);
        Object_140411890_13 tLocal38;
        sub_000000014040DD50((Object_14040DD50*)(&tLocal38));
        tLocal38.n18 = pLocal37->n10;
        void* pLocal39 = pLocal37->p08;
        float fLocal40 = pArg3->f00;
        void* pLocal41 = &pLocal37->n14;
        void* pLocal43;
        void* pLocal42 = sub_000000014041E570((Object_14041E570_1*)pLocal41, (Object_14041E570*)(&pLocal43));
        sub_00000001415B6B30((Object_1415B6B30*)pLocal39, (Object_1415B6B30_1*)pLocal42, (Object_1415B7510*)(&tLocal38), fLocal40);
    }
}

// 0x0000000140412150
void sub_0000000140412150(unsigned char nArg1)
{
    if (g_0000000149D3D4E4 != 0 || nArg1)
    {
        Object_140412150 tLocal1;
        tLocal1.n00 = 0;
        tLocal1.n04 = 0;
        g_0000000149D3D4D0 = *(long long*)&tLocal1;
    }
}

// 0x00000001404121A0
int sub_00000001404121A0(int nArg1)
{
    g_0000000149D3D4E4 = nArg1;
    return g_0000000149D3D4E4;
}

// 0x00000001404121C0
int sub_00000001404121C0()
{
    if (g_0000000149D3B2D0 == 1 && g_0000000149D3D4DC == 1)
    {
        if (g_0000000149D3D4E0 == 0)
            g_0000000149D3D4DC = 2;
        else
            g_0000000149D3D4DC = 0;
    }
    return g_0000000149D3D4DC;
}

// 0x0000000140412200
int sub_0000000140412200(int nArg1)
{
    if (g_0000000149D3B2D0 == 1 && nArg1 == 1)
    {
        if (g_0000000149D3D4E0 == 0)
            nArg1 = 2;
        else
            nArg1 = 0;
        g_0000000149D3D4DC = 1;
    }
    g_0000000149D3D4E0 = nArg1;
    g_0000000149D3D4DC = nArg1;
    return g_0000000149D3D4DC;
}

// 0x0000000140412310
void AutoMapUpdate()
{
    Object_140412310 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BE8618, 1);
    if (sub_0000000140404390())
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (g_0000000149D3D4D8 != 0)
    {
        --g_0000000149D3D4D8;
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    UNIT* pLocal2 = UnitGetControl(UnitGetControlIndex());
    (void)(pLocal2 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x67F), 0));
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pLocal2);
    g_0000000149D3DBDC = UNITS_GetClientCoordX((UNIT const*)pLocal2);
    g_0000000149D3DBE0 = UNITS_GetClientCoordY((UNIT const*)pLocal2);
    int nLocal4 = sub_000000014041DF40(g_0000000149D3DBD4 - g_0000000149D3DBDC);
    int nLocal5 = sub_000000014041DF40(g_0000000149D3DBD8 - g_0000000149D3DBE0);
    int nLocal6 = nLocal4 > nLocal5 ? (nLocal5 + nLocal4 * 2) / 2 : (nLocal4 + nLocal5 * 2) / 2;
    if (nLocal6 >= 80)
    {
        g_0000000149D3DBD4 = g_0000000149D3DBDC;
        g_0000000149D3DBD8 = g_0000000149D3DBE0;
        ROOM* pLocal7 = (ROOM*)UnitGetCenterRoom();
        if (pLocal7)
        {
            ROOM** pLocal8 = nullptr;
            unsigned int nLocal9 = 0;
            RoomGetClientRooms(pLocal7, &pLocal8, (int*)(&nLocal9));
            int nLocal10 = RoomGetLevelID(pLocal7);
            int nLocal11 = ((Object_140412310_1*)DATATBLS_GetLevelDefRecord(nLocal3, nLocal10))->n08;
            Object_140415BE0_1* pLocal12 = (Object_140415BE0_1*)sub_0000000140415910(nLocal11);
            for (unsigned int nLocal13 = 0; nLocal13 < nLocal9; ++nLocal13)
            {
                int nLocal14;
                int nLocal15;
                if (nLocal11 == (nLocal14 = ((Object_140412310_2*)(nLocal15 = RoomGetLevelID(pLocal8[(unsigned long long)nLocal13]), DATATBLS_GetLevelDefRecord(nLocal3, nLocal15)))->n08))
                    AUTOMAP_RevealRoomTiles(nLocal3, (Object_14090E3B0*)pLocal8[(unsigned long long)nLocal13], 0, pLocal12);
            }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}

// 0x0000000140412560
void sub_0000000140412560()
{
    g_0000000149D3D4D8 = 2;
}

// 0x0000000140412580
void* sub_0000000140412580(void* pArg1)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : GetGlobalInitParams()->n9CF;
    int nLocal2 = g_0000000149D3D4B8 ? *g_0000000149D3D4B8 : -1;
    int nLocal3 = RoomGetLevelID((ROOM*)pArg1);
    int nLocal4 = ((Object_140412580*)DATATBLS_GetLevelDefRecord(nLocal1, nLocal3))->n08;
    void* pLocal5 = sub_0000000140415910(nLocal4);
    AUTOMAP_RevealRoomTiles(nLocal1, (Object_14090E3B0*)pArg1, 1, (Object_140415BE0_1*)pLocal5);
    if (nLocal2 != -1)
        return sub_0000000140415910(nLocal2);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140419AC0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140412660
void sub_0000000140412660(int nArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_140412660*)GetGlobalInitParams())->n9CF;
    int nLocal2 = g_0000000149D3D4B8 ? ((Object_140412660_1*)g_0000000149D3D4B8)->n00 : -1;
    Object_140412660_2 tLocal3;
    tLocal3.n08 = ((Object_140412660_3*)DATATBLS_GetLevelDefRecord(nLocal1, nArg1))->n08;
    Object_140412660_4* pLocal4 = (Object_140412660_4*)sub_0000000140415910(tLocal3.n08);
    void* pLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    switch (nArg1)
    {
    case 40:
    {
        pLocal4->n04 = 1;
        pLocal5 = (void*)"";
        nLocal6 = 5;
        nLocal7 = 4;
        nLocal8 = 53;
        nLocal9 = -81;
        nLocal10 = nArg2 == 1 ? 0 : 20;
        break;
    }
    case 103:
    {
        pLocal4->n04 = 2;
        pLocal5 = 0;
        nLocal6 = 2;
        nLocal7 = 2;
        nLocal8 = -3;
        nLocal9 = -50;
        nLocal10 = 0;
        break;
    }
    case 109:
    {
        pLocal4->n04 = 3;
        pLocal5 = 0;
        nLocal6 = 3;
        nLocal7 = 2;
        nLocal8 = -20;
        nLocal9 = -155;
        nLocal10 = 0;
        break;
    }
    default:
#line 1811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
        D2_ASSERT_TEXT_MESSAGE(false, "false", "AutoMapAddTown() - Why are you calling this function here???");
        return;
    }
    tLocal3.p00 = (void*)((long long*)g_0000000145BE69C8)[pLocal4->n04];
    sub_00000001409D14A0((Object_1409D14A0*)(&nArg3), (Object_1409D14A0_1*)(&nArg4));
    nArg3 = nArg3 / 10;
    nArg4 = nArg4 / 10;
    tLocal3.n10 = nLocal6 * *(int*)((char*)&tLocal3 + 0) / 2 + nLocal8;
    tLocal3.n0C = nLocal7 * *(int*)((char*)&tLocal3 + 4) / 2 + nLocal9;
    int nLocal11 = 0;
    int nLocal12 = 0;
    int nLocal13 = 1;
    nLocal12 = nArg4 - tLocal3.n0C;
    int nLocal14 = 0;
    for (; nLocal14 < nLocal7; ++nLocal14)
    {
        nLocal11 = nArg3 - tLocal3.n10;
        int nLocal15 = 0;
        for (; nLocal15 < nLocal6; ++nLocal15)
        {
            nLocal13 = 1;
            int nLocal16 = 0;
            while (pLocal5 && ((int*)pLocal5)[nLocal16] != -1)
            {
                if (((int*)pLocal5)[nLocal16] == nLocal10)
                {
                    nLocal13 = 0;
                    break;
                }
                ++nLocal16;
            }
            if (nLocal13 == 1)
            {
                nLocal11 >= -0x8000 && nLocal11 <= 0x7FFF || (_wassert(L"nPixelX >= SHRT_MIN && nPixelX <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x740), 0);
                nLocal12 >= -0x8000 && nLocal12 <= 0x7FFF || (_wassert(L"nPixelY >= SHRT_MIN && nPixelY <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x741), 0);
                nLocal10 >= -0x8000 && nLocal10 <= 0x7FFF || (_wassert(L"nCelNum >= SHRT_MIN && nCelNum <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x742), 0);
                tLocal3.n14 = nLocal11;
                tLocal3.n18 = nLocal12;
                AUTOMAP_AddAutomapCell(*(unsigned short*)((char*)&nLocal10 + 0), (void*)(*(long long*)((char*)&tLocal3 + 20)), &pLocal4->n80, 0);
            }
            ++nLocal10;
            nLocal11 += *(int*)((char*)&tLocal3 + 0);
        }
        nLocal12 += *(int*)((char*)&tLocal3 + 4);
    }
    if (nLocal2 != -1)
    {
        sub_0000000140415910(nLocal2);
    }
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140412B10
void sub_0000000140412B10(int nArg1)
{
    g_0000000149D3B2D5 = nArg1 == 1;
    if (nArg1 != g_0000000149D3B2D0)
    {
        if (nArg1 == 0)
            g_0000000149D3B2D0 = 0;
        else
            g_0000000149D3B2D0 = 1;
        sub_00000001404139F0();
        sub_0000000140412150(1);
    }
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001404194C0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140412BB0
static void sub_0000000140412BB0(Object_140412BB0* pArg1)
{
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT_MESSAGE(!sub_00000001403C2DA0(&pArg1->n00), "!tileChunkPaths.empty()", "AutoMapTilesetsInit was never called");
    void* pLocal1 = sub_0000000140412B80() == 1 && !sub_00000001403C2DA0(&pArg1->n18) ? (void*)(&pArg1->n18) : (void*)pArg1;
    void* pLocal2 = pLocal1;
    int nLocal3 = (int)(long long)sub_00000001403B8000(pLocal2);
    void* pLocal4 = &pArg1->n30;
    ((Object_140420E90*)pLocal4)->sub_0000000140420E90((void*)(long long)nLocal3);
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        void* pLocal6 = &pArg1->n30;
        void* pLocal7 = &((Vector_14041CC50*)pLocal6)->operator[]((long long)nLocal5);
        void* pLocal8 = c_str(&((Vector_1403C02D0*)pLocal2)->operator[]((long long)nLocal5));
        sub_00000001415B6E90((Object_1415B6E90*)pLocal7, (char*)pLocal8, 0);
        if (!nLocal5)
        {
            void* pLocal9 = &pArg1->n30;
            pArg1->n48 = sub_00000001415B69A0((Object_1415B69A0*)&((Vector_14041CC50*)pLocal9)->operator[]((long long)nLocal5));
            void* pLocal10 = &pArg1->n30;
            void* pLocal11 = &((Vector_14041CC50*)pLocal10)->operator[]((long long)nLocal5);
            void* pLocal12;
            *(Object_140412BB0_2*)&pArg1->p50 = *(Object_140412BB0_2*)&((Object_140412BB0_1*)sub_00000001415B6880((Object_1415B6880_1*)pLocal11, (Object_1415B6880_3*)(&pLocal12), 0))->p00;
        }
        else
        {
            if (nLocal5 < nLocal3 - 1)
            {
                void* pLocal13 = &pArg1->n30;
#line 656 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                BC_ASSERT_SAY(sub_00000001415B69A0((Object_1415B69A0*)&((Vector_14041CC50*)pLocal13)->operator[]((long long)nLocal5)) == pArg1->n48, (&c0 = *(Object_14041D970_1_in12BB0*)pArg1, &c1 = *(Object_14041D970_2*)(&nLocal5)), "tileChunks[i].GetNumFrames() == tilesPerChunk", "\"All tile chunks except the last must have the same number of tiles.\"", void* pLocal1 = &(&c0)->n30; int nLocal2 = sub_00000001415B69A0((Object_1415B69A0*)&((Vector_14041CC50*)pLocal1)->operator[]((long long)(&c1)->n00)); return sub_0000000140419D70(&site, (void*)"All tile chunks except the last must have the same number of tiles.", &(&c0)->n48, (&c1), &nLocal2););
                void* pLocal14 = &pArg1->n30;
                void* pLocal15 = &((Vector_14041CC50*)pLocal14)->operator[]((long long)nLocal5);
                void* pLocal16;
#line 659 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                BC_ASSERT_SAY(sub_000000014041CB00((Object_14041CB00*)sub_00000001415B6880((Object_1415B6880_1*)pLocal15, (Object_1415B6880_3*)(&pLocal16), 0), (Object_14041CB00_1*)(&pArg1->p50)), (&c0 = *(Object_14041DA20_1_in12BB0*)pArg1, &c1 = *(Object_14041DA20_2*)(&nLocal5)), "tileChunks[i].GetSize() == tileSize", "\"All tile chunks must have the same dimensions.\"", void* pLocal1 = &(&c0)->n30; void* pLocal2 = &((Vector_14041CC50*)pLocal1)->operator[]((long long)(&c1)->n00); void* pLocal4; void* pLocal3 = sub_00000001415B6880((Object_1415B6880_1*)pLocal2, (Object_1415B6880_3*)(&pLocal4), 0); void* pLocal5 = (&c1); void* pLocal6 = &(&c0)->n50; return ((bool(*)(Object_140419960_2*, void*, void*, void*, void*))sub_0000000140419960)((Object_140419960_2*)&site, (void*)"All tile chunks must have the same dimensions.", pLocal6, pLocal5, pLocal3););
            }
        }
    }
    int nLocal17 = (nLocal3 - 1) * pArg1->n48 + sub_00000001415B69A0((Object_1415B69A0*)sub_000000014041FF70((Object_14041FF70_1*)(&pArg1->n30)));
    if (pArg1->n4C < 0)
    {
        pArg1->n4C = nLocal17;
        return;
    }
#line 671 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT_MESSAGE_sub_0000000140419ED0(pArg1->n4C == nLocal17, "totalTiles == foundTiles", "Number of automap tiles should not change! This could cause map saves to be deleted!");
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403EA630(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140412F60
static void sub_0000000140412F60(Object_140412F60* pArg1)
{
    sub_00000001403C2B10(&pArg1->n00);
    sub_00000001403C2B10(&pArg1->n18);
    sub_0000000140420190((Object_140420190*)(&pArg1->n30));
    pArg1->n48 = -1;
    pArg1->n4C = -1;
}

// 0x0000000140412FC0
static void* sub_0000000140412FC0(Object_140412FC0* pArg1, int nArg2, int* frameOut)
{
#line 686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n4C, "0 <= tileId && tileId < totalTiles");
#line 687 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT(frameOut);
    *frameOut = nArg2 % pArg1->n48;
    void* pLocal1 = &pArg1->n30;
    return sub_000000014041CCC0(pLocal1, (void*)(long long)(nArg2 / pArg1->n48));
}

// 0x0000000140413090
static bool sub_0000000140413090(Object_140413090* pArg1, Object_140413090_1* pArg2)
{
    if (pArg1->n08 != pArg2->n08)
        return pArg1->n08 < pArg2->n08;
    if (pArg1->n04 != pArg2->n04)
        return pArg1->n04 < pArg2->n04;
    if (pArg1->n02 >= 0 && pArg2->n02 >= 0 && g_0000000149D3B4B0[pArg1->n02] >= 0 && g_0000000149D3B4B0[pArg1->n02] < g_0000000149D3B4B0[pArg2->n02])
        return true;
    return false;
}

// 0x0000000140413190
static void* sub_0000000140413190(Object_140413190* pArg1, void* pArg2, void* pArg3, float fArg4)
{
    Frame_140413190_1 tFrame1;
    sub_000000014041BE00(&pArg1->n00);
    *(Object_140413190_1*)(&pArg1->n18) = *(Object_140413190_1*)pArg2;
    pArg1->p28 = pArg3;
    tFrame1.nLocal1 = 8;
    tFrame1.nLocal2 = 16;
    float fLocal3 = (float)((Object_140413190_2*)sub_00000001403BE3A0(&tFrame1.nLocal1, &tFrame1.nLocal2))->n00;
    float fLocal4 = 1.0f / fLocal3;
    float fLocal5 = sub_00000001404200A0(fArg4 * fLocal3) / fLocal3;
    fArg4 = ((Object_140413190_3*)sub_00000001403BE340((Object_1403BE340_1*)(&fLocal4), (Object_1403BE340*)(&fLocal5)))->f00;
    void* pLocal6 = sub_000000014040E7A0((Object_14040E7A0_1*)g_0000000149D3D4C0, fArg4);
    *(void**)&pArg1->f30 = pLocal6;
    float fLocal7 = *(float*)((char*)pArg1 + 52) / g_0000000149D3D4C4;
    float fLocal8 = *(float*)((char*)pArg1 + 48) / *(float*)g_0000000149D3D4C0;
    pArg1->f38 = ((Object_140413190_3*)sub_00000001403BE340((Object_1403BE340_1*)(&fLocal8), (Object_1403BE340*)(&fLocal7)))->f00;
    void* pLocal9 = sub_00000001403F3090();
    void* pLocal10 = sub_0000000140357790((Object_140357790_1*)(&pLocal9), 10);
    void* pLocal11 = sub_00000001403576C0((Object_1403576C0_1*)(&pLocal10), (Object_1403576C0_2*)(&g_0000000149D3D4D0));
    pArg1->p10 = pLocal11;
    void* pLocal13;
    void* pLocal12 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014041E630((Object_14041E630_1*)pArg2, (Object_14041E630*)(&pLocal13)));
    void* pLocal14 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal12), (Object_14041CF60_2*)(&pArg1->f30));
    tFrame1.pLocal15 = sub_000000014041E130(&pLocal14);
    void* pLocal17;
    void* pLocal16 = sub_00000001403916E0((Object_1403916E0_1*)sub_000000014041E630((Object_14041E630_1*)pArg2, (Object_14041E630*)(&pLocal17)));
    void* pLocal19;
    void* pLocal18 = sub_0000000140357670((Object_140357670_1*)(&pArg3), (Object_140357670_2*)sub_000000014041E570((Object_14041E570_1*)pArg2, (Object_14041E570*)(&pLocal19)));
    void* pLocal20 = sub_00000001403916E0((Object_1403916E0_1*)(&pLocal18));
    void* pLocal21 = sub_000000014041CF60((Object_14041CF60_1*)(&pLocal20), (Object_14041CF60_2*)(&pLocal16));
    void* pLocal22 = sub_00000001403916E0((Object_1403916E0_1*)(&tFrame1.pLocal15));
    void* pLocal23 = sub_000000014041CDC0((Object_14041CDC0_1*)(&pLocal22), (Object_14041CDC0_2*)(&pLocal21));
    void* pLocal24 = sub_000000014041E3D0(&pLocal23);
    void* pLocal25 = sub_0000000140357670((Object_140357670_1*)(&pArg1->p10), (Object_140357670_2*)(&pLocal24));
    Object_140413190_4 tLocal26;
    sub_000000014040D670((Object_14040D670*)(&tLocal26), pLocal25, tFrame1.pLocal15);
    *(Object_140413190_1*)pArg1 = *(Object_140413190_1*)(&tLocal26);
    return pArg1;
}

// 0x00000001404134B0
static void* sub_00000001404134B0(Object_1404134B0* pArg1, void** pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403916E0((Object_1403916E0_1*)(&pArg1->n10));
    void* pLocal2 = sub_000000014041CDC0((Object_14041CDC0_1*)(&pLocal1), (Object_14041CDC0_2*)(&pArg1->n30));
    void* pLocal3 = sub_000000014041E3D0(&pLocal2);
    void* pLocal4 = sub_00000001403916E0((Object_1403916E0_1*)(&pArg3));
    void* pLocal5 = sub_000000014041CDC0((Object_14041CDC0_1*)(&pLocal4), (Object_14041CDC0_2*)(&pArg1->n30));
    void* pLocal6 = sub_000000014041E3D0(&pLocal5);
    void* pLocal7 = sub_00000001403576C0(&pArg1->n28, &pLocal6);
    *pArg2 = sub_0000000140357670(&pLocal7, &pLocal3);
    return pArg2;
}

// 0x0000000140413590
static void* sub_0000000140413590(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001403576C0(&pArg3, g_0000000145BE6988);
    sub_00000001404134B0((Object_1404134B0*)pArg1, (void**)pArg2, pLocal1);
    return pArg2;
}

// 0x00000001404135E0
static void* sub_00000001404135E0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140413B80(pArg3);
    void* pLocal2 = sub_00000001403576C0(&pLocal1, g_0000000145BE6980);
    sub_00000001404134B0((Object_1404134B0*)pArg1, (void**)pArg2, pLocal2);
    return pArg2;
}

// 0x0000000140413640
static void sub_0000000140413640()
{
    if (g_0000000149D3D4B8)
    {
        sub_00000001404200C0((Object_1404200C0*)(&((Object_140413640*)g_0000000149D3D4B8)->n08));
        sub_00000001404200C0((Object_1404200C0*)(&((Object_140413640*)g_0000000149D3D4B8)->n30));
        sub_00000001404200C0((Object_1404200C0*)(&((Object_140413640*)g_0000000149D3D4B8)->n58));
        sub_00000001404200C0((Object_1404200C0*)(&((Object_140413640*)g_0000000149D3D4B8)->n80));
    }
}

// 0x00000001404136B0
static void sub_00000001404136B0(void* pArg1, void* pArg2)
{
    if (!g_0000000149D3D4B8)
    {
        return;
    }
    Object_1404136B0_4 tLocal5 = {};
    Object_1404136B0 tLocal1;
    sub_000000014041C2F0(&tLocal1);
    Object_1404136B0_1 tLocal2;
    sub_000000014041C2F0(&tLocal2);
    Object_1404136B0_2 tLocal3;
    sub_000000014041C2F0(&tLocal3);
    Object_1404136B0_3 tLocal4;
    sub_000000014041C2F0(&tLocal4);
    tLocal5.n00 = ((Object_1404136B0_5*)g_0000000149D3D4B8)->n00;
    tLocal5.n04 = ((Object_1404136B0_5*)g_0000000149D3D4B8)->n04;
    tLocal5.n08 = ((Object_1404136B0_6*)g_0000000149D2BAA0)->n04;
    Group_1404136B0_6 tGroup6;

    sub_000000014041C800(&tLocal1, sub_00000001404148C0(&tGroup6.tLocal6, &((Object_1404136B0_5*)g_0000000149D3D4B8)->n08, (Object_1404148C0_6*)(&tLocal5.n0C)));
    sub_000000014041C640(&tGroup6.tLocal6);
    sub_000000014041C800(&tLocal2, sub_00000001404148C0(&tGroup6.tLocal7, &((Object_1404136B0_5*)g_0000000149D3D4B8)->n30, (Object_1404148C0_6*)(&tLocal5.n10)));
    sub_000000014041C640(&tGroup6.tLocal7);
    sub_000000014041C800(&tLocal3, sub_00000001404148C0(&tGroup6.tLocal8, &((Object_1404136B0_5*)g_0000000149D3D4B8)->n58, (Object_1404148C0_6*)(&tLocal5.n14)));
    sub_000000014041C640(&tGroup6.tLocal8);
    sub_000000014041C800(&tLocal4, sub_00000001404148C0(&tGroup6.tLocal9, &((Object_1404136B0_5*)g_0000000149D3D4B8)->n80, (Object_1404148C0_6*)(&tLocal5.n18)));
    sub_000000014041C640(&tGroup6.tLocal9);
    if (tLocal5.n0C || tLocal5.n10 || tLocal5.n14 || tLocal5.n18)
    {
        sub_0000000140414440((Object_140414440_1*)(&tLocal5), pArg1, pArg2);
    }
    sub_000000014041C6A0((Object_14041C6A0*)(&tLocal5));
}

// 0x0000000140413880
static void sub_0000000140413880(void* pArg1)
{
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = sub_0000000140367FA0(nLocal1);
    void* pLocal3 = g_0000000149951AF0;
    void* pLocal4 = sub_0000000140367DC0();
    Object_140413880 tLocal5;
    void* pLocal6 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal5);
    sub_0000000140BCB050(&tLocal5, pLocal6, pLocal2, pLocal4, pLocal3);
    void* pLocal7 = sub_0000000140367DC0();
    Object_140413880_1 tLocal8;
    void* pLocal9 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal8);
    sub_0000000140BCB050(&tLocal8, pLocal9, pLocal2, pLocal7, nullptr);
    void* pLocal10 = SaveSystem::Get();
    Object_140413880_2 tLocal11;
    sub_00000001419D0A00(pLocal10, &tLocal11, (unsigned int)nLocal1, &tLocal8);
    Object_140413880_3 tLocal12;
    Object_140413880_4 tLocal13;
    tLocal13 = *(Object_140413880_4*)sub_000000014041BB40(&tLocal12, &tLocal5, &pArg1);
    sub_0000000140419F90((Object_140419F90*)(&tLocal11), &tLocal13);
    sub_000000014041C7D0(&tLocal11);
}

// 0x00000001404139F0
static void sub_00000001404139F0()
{
    for (int nTileset = 0; nTileset < 4; ++nTileset)
    {
        sub_0000000140412BB0((Object_140412BB0*)&g_0000000149D3B350[nTileset]);
        Scale_14041CF60 scale = By_139F0::sub_000000014041CF60(By_139F0::sub_00000001403916E0(g_0000000149D3B350[nTileset].t50), By_139F0::sub_00000001403916E0((*(const Tile_1403916E0(*)[4])&g_0000000145BE69C8)[nTileset]));
        if (nTileset == 0)
        {
            (*(Scale_14041CF60*)g_0000000149D3D4C0) = scale;
        }
        else
        {
#line 614 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
            BC_ASSERT_WITH(bcAbs((*(Scale_14041CF60*)g_0000000149D3D4C0).x - scale.x) < 0.00001f && bcAbs((*(Scale_14041CF60*)g_0000000149D3D4C0).y - scale.y) < 0.00001f, "bcAbs(s_tilesetsScale.x - scale.x) < 0.00001f && bcAbs(s_tilesetsScale.y - scale.y) < 0.00001f", "Automap tilesets must all have the same scale", ((bool(*)(D2AssertSite*, const char*, const Scale_14041CF60&, const Scale_14041CF60&))sub_00000001404197C0), (*(Scale_14041CF60*)g_0000000149D3D4C0), scale);
        }
    }
    (*(Sprite_149D3B328*)g_0000000149D3B328).sub_00000001415B6E90("AUTOMAP/Units", 0);
#line 620 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    BC_ASSERT_WITH((*(Sprite_149D3B328*)g_0000000149D3B328).sub_00000001415B69A0() >= 8, "s_unitMarkersSprite.GetNumFrames() >= int(AutoMapUnitMarker::Count)", "Not enough frames in unit marker sprite", ((bool(*)(D2AssertSite*, const char*, const int&, const int&))sub_0000000140419630), (*(Sprite_149D3B328*)g_0000000149D3B328).sub_00000001415B69A0(), 8);
    void* pFrame;
    g_0000000149D3D4C8 = *(void**)(*(Sprite_149D3B328*)g_0000000149D3B328).sub_00000001415B6880(&pFrame, 0);
}

// 0x0000000140413B80
static void* sub_0000000140413B80(void* pArg1)
{
    void* pLocal1 = sub_0000000140357790(&pArg1, 10);
    return pLocal1;
}

// 0x0000000140413BB0
static void sub_0000000140413BB0()
{
    Object_140413BB0 tLocal1;
    Object_140413BB0* pLocal2 = &tLocal1;
    sub_00000001406BDF30(sub_0000000140418FF0(pLocal2, (void*)sub_0000000140412580));
}

// 0x0000000140413BF0
static void AUTOMAP_RevealAutomapTile(unsigned char nArg1, Object_140413BF0* pArg2, Object_140413BF0_3* pArg3, void* pArg4)
{
    if (pArg2->n18 & 0x40000)
    {
        return;
    }
    pArg2->n18 |= 0x40000;
    Object_140413BF0_1 tLocal1;
    tLocal1.n1C = sub_00000001409A5BA0(nArg1, pArg3->p98->n1F8);
    tLocal1.n18 = sub_0000000143EAE3D0(pArg2->p20);
    tLocal1.n14 = sub_0000000143EAE420(pArg2->p20);
    tLocal1.n10 = sub_0000000143EAE560((Object_143EAE560*)pArg2->p20);
    int nLocal2 = sub_00000001409AF610(tLocal1.n1C, tLocal1.n18, tLocal1.n14, tLocal1.n10);
    if (nLocal2 == -1)
    {
        return;
    }
    tLocal1.n08 = pArg2->n08 + pArg3->n68;
    tLocal1.n0C = pArg2->n0C + pArg3->n6C;
    sub_00000001409D14A0((Object_1409D14A0*)(&tLocal1.n08), (Object_1409D14A0_1*)(&tLocal1.n0C));
    tLocal1.n20 = tLocal1.n08;
    tLocal1.n24 = tLocal1.n0C;
    tLocal1.p00 = sub_0000000140413B80((void*)(*(long long*)((char*)&tLocal1 + 32)));
    if (pArg2->n28 >= 16)
    {
        *(int*)((char*)&tLocal1 + 4) += 24;
    }
    *(int*)((char*)&tLocal1 + 0) >= -0x8000 && *(int*)((char*)&tLocal1 + 0) <= 0x7FFF || (_wassert(L"tilePos.x >= SHRT_MIN && tilePos.x <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 983), 0);
    *(int*)((char*)&tLocal1 + 4) >= -0x8000 && *(int*)((char*)&tLocal1 + 4) <= 0x7FFF || (_wassert(L"tilePos.y >= SHRT_MIN && tilePos.y <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 984), 0);
    nLocal2 >= -0x8000 && nLocal2 <= 0x7FFF || (_wassert(L"nCelNum >= SHRT_MIN && nCelNum <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 985), 0);
    __stosb((unsigned char*)(&tLocal1.n38), 0, 12);
    tLocal1.n3A = *(unsigned short*)((char*)&nLocal2 + 0);
    tLocal1.p3C = tLocal1.p00;
    sub_000000014041B670(pArg4, &tLocal1.n28, &tLocal1.n38);
}

// 0x0000000140413E40
static void AUTOMAP_AddAutomapCell(unsigned short nArg1, void* pArg2, void* pArg3, int nArg4)
{
    Object_140413E40 tLocal1 = {};
    tLocal1.n00 = nArg4 != 0 ? true : false;
    tLocal1.n02 = nArg1;
    tLocal1.p04 = pArg2;
    Object_140413E40_1 tLocal2;
    sub_000000014041B670(pArg3, &tLocal2, &tLocal1);
}

// 0x0000000140413EE0
static void AUTOMAP_AddUnitAutomapCell(const UNIT* pUnit, int nCelNum, void* pArg3)
{
    Object_140413EE0_Local tLocal;
    tLocal.unitPos.x = UNITS_GetClientCoordX(pUnit);
    tLocal.unitPos.y = UNITS_GetClientCoordY(pUnit);
    tLocal.pScaled = sub_0000000140413B80((void*)(*(long long*)((char*)&tLocal + 8)));
    tLocal.pTile = sub_00000001403576C0((Object_1403576C0_1*)&tLocal.pScaled, (Object_1403576C0_2*)&g_0000000145BE6980);
    *(int*)((char*)&tLocal + 0) >= -0x8000 && *(int*)((char*)&tLocal + 0) <= 0x7FFF || (_wassert(L"tilePos.x >= SHRT_MIN && tilePos.x <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 1021), 0);
    *(int*)((char*)&tLocal + 4) >= -0x8000 && *(int*)((char*)&tLocal + 4) <= 0x7FFF || (_wassert(L"tilePos.y >= SHRT_MIN && tilePos.y <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 1022), 0);
    nCelNum >= -0x8000 && nCelNum <= 0x7FFF || (_wassert(L"nCelNum >= SHRT_MIN && nCelNum <= SHRT_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 1023), 0);
    __stosb((unsigned char*)(&tLocal.cell), 0, 12);
    tLocal.cell.n02 = *(unsigned short*)((char*)&nCelNum + 0);
    tLocal.cell.p04 = tLocal.pTile;
    sub_000000014041B670(pArg3, &tLocal.out, &tLocal.cell);
}

// 0x0000000140414030
static void* sub_0000000140414030(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetControlIndex();
    void* pLocal2 = sub_0000000140367FA0(nLocal1);
    void* pLocal3 = sub_0000000140367DC0();
    Object_140414030 tLocal5;
    void* pLocal4 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal5);
    sub_0000000140BCB050(&tLocal5, pLocal4, pLocal2, pLocal3, 0);
#line 1046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_TEXT(sub_00000001403BD260(sub_000000014041E530(pArg1), &tLocal5), "container.GetName() == containerName");
    void* pLocal6 = g_0000000149951AF0;
    void* pLocal7 = sub_0000000140367DC0();
    Object_140414030_1 tLocal9;
    void* pLocal8 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal9);
    sub_0000000140BCB050(&tLocal9, pLocal8, pLocal2, pLocal7, pLocal6);
    void* pLocal10 = sub_0000000141999910((Object_141999910*)pArg1, &tLocal9, 0);
    Object_140414030_2 tLocal14 = {};
    int nLocal11 = 0;
    int nLocal12 = 0;
    unsigned int nLocal13 = sub_00000001419FAAF0((Object_1419FAAF0*)pArg2, &tLocal14, 24, 0);
    if ((unsigned long long)nLocal13 != 24 || tLocal14.n00 != 12)
    {
        tLocal14.n00 = 12;
        tLocal14.n04 = 1;
        tLocal14.a08[0] = ((Object_140414030_3*)g_0000000149D2BAA0)->n00;
        nLocal11 = 1;
        for (; nLocal12 < 4; ++nLocal12)
        {
            Object_140414030_4 tLocal15;
            sub_0000000140340B00(&tLocal15, (void*)"%s.ma%d", &tLocal5, nLocal12);
            void* pLocal16 = GetSaveFile((Object_141999A30_2*)pArg1, &tLocal15, 0);
            if (pLocal16)
            {
                sub_00000001419FADD0(pLocal16);
            }
            sub_00000001419FADD0(pArg2);
        }
    }
    else
    {
        for (; nLocal12 < 4; ++nLocal12)
        {
            if (tLocal14.a08[nLocal12] == ((Object_140414030_3*)g_0000000149D2BAA0)->n00)
            {
                break;
            }
        }
        if (nLocal12 == 4)
        {
            nLocal12 = tLocal14.n04;
            ++tLocal14.n04;
            tLocal14.n04 = tLocal14.n04 % 4;
            tLocal14.a08[nLocal12] = ((Object_140414030_3*)g_0000000149D2BAA0)->n00;
            nLocal11 = 1;
            sub_00000001419FADD0(pLocal10);
            Object_140414030_5 tLocal17;
            sub_0000000140340B00(&tLocal17, (void*)"%s.ma%d", &tLocal5, nLocal12);
            void* pLocal18 = GetSaveFile((Object_141999A30_2*)pArg1, &tLocal17, 0);
            if (pLocal18)
            {
                sub_00000001419FADD0(pLocal18);
            }
        }
    }
    if (nLocal11)
    {
        sub_00000001419FA980((Object_1419FA980*)pLocal10, &tLocal14, 24, 0);
    }
    Object_140414030_6 tLocal19;
    sub_00000001403440A0(&tLocal19, (void*)".ma%d", nLocal12);
    void* pLocal20 = sub_0000000140367DC0();
    void* pLocal21 = (void*)(unsigned long long)(unsigned int)sub_0000000140340A90(&tLocal9);
    sub_0000000140BCB050(&tLocal9, pLocal21, pLocal2, pLocal20, &tLocal19);
    void* pLocal22 = sub_0000000141999910((Object_141999910*)pArg1, &tLocal9, 0);
    return pLocal22;
}

// 0x0000000140414440
static void sub_0000000140414440(Object_140414440_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140414030(pArg2, pArg3);
    Object_140414440 tLocal2 = {};
    unsigned int nLocal3 = ((int(*)(void*, void*, int, void*))sub_00000001419FAAF0)(pLocal1, &tLocal2, 400, nullptr);
    if ((unsigned long long)nLocal3 != 400)
    {
        memset(&tLocal2, 0, 400);
        nLocal3 = sub_00000001419FA850(pLocal1, &tLocal2, (unsigned int)400);
    }
    unsigned int nLocal4 = 0;
    unsigned int nLocal5 = tLocal2.an00[pArg1->n00];
    unsigned int nLocal6 = (unsigned int)sub_00000001419FA7D0(pLocal1);
    if (nLocal5 != 0)
    {
        while (nLocal5 != 0)
        {
            nLocal4 = nLocal5;
            ((int(*)(void*, void*, int, void*))sub_00000001419FAAF0)(pLocal1, &nLocal5, 4, (void*)(unsigned long long)nLocal5);
        }
        ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, &nLocal6, 4, (void*)(unsigned long long)nLocal4);
    }
    else
        tLocal2.an00[pArg1->n00] = nLocal6;
    ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, &tLocal2, 400, nullptr);
    unsigned int nLocal7 = nLocal6;
    nLocal6 = 0;
    nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, &nLocal6, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, &pArg1->n00, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, &pArg1->n04, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, &pArg1->n08, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, &pArg1->n0C, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, &pArg1->n10, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, &pArg1->n14, 4, (void*)(unsigned long long)nLocal7);
    nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, &pArg1->n18, 4, (void*)(unsigned long long)nLocal7);
    if (pArg1->n0C != 0)
    {
        int nLocal8 = pArg1->n0C;
        void* pLocal9 = sub_00000001404201F0(&pArg1->n20);
        nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, pLocal9, nLocal8, (void*)(unsigned long long)nLocal7);
    }
    if (pArg1->n10 != 0)
    {
        int nLocal10 = pArg1->n10;
        void* pLocal11 = sub_00000001404201F0(&pArg1->n38);
        nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, pLocal11, nLocal10, (void*)(unsigned long long)nLocal7);
    }
    if (pArg1->n14 != 0)
    {
        int nLocal12 = pArg1->n14;
        void* pLocal13 = sub_00000001404201F0(&pArg1->n50);
        nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, pLocal13, nLocal12, (void*)(unsigned long long)nLocal7);
    }
    if (pArg1->n18 != 0)
    {
        int nLocal14 = pArg1->n18;
        void* pLocal15 = sub_00000001404201F0(&pArg1->n68);
        nLocal7 += ((int(*)(void*, void*, int, void*))sub_00000001419FA980)(pLocal1, pLocal15, nLocal14, (void*)(unsigned long long)nLocal7);
    }
}

// 0x00000001404148C0
static void* sub_00000001404148C0(void* pArg1, void* pArg2, Object_1404148C0_6* pArg3)
{
    Object_1404148C0 tLocal1;
    sub_000000014041C2F0(&tLocal1);
    void* pLocal2 = pArg2;
    void* pLocal3;
    sub_0000000140420020(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000140420420(pLocal2, &pLocal4);
    for (; sub_000000014041CB60(&pLocal3, &pLocal4); sub_000000014041CF20(&pLocal3))
    {
        Object_1404148C0_1* pLocal5 = (Object_1404148C0_1*)sub_000000014041CDA0((Object_14041CDA0**)(&pLocal3));
        if (!pLocal5->n00)
        {
            unsigned short aLocal7[] = { pLocal5->n02, pLocal5->n04, pLocal5->n08 };
            Object_1404148C0_2 tLocal8;
            Object_1404148C0_3 tLocal6;
            tLocal8 = *(Object_1404148C0_2*)sub_000000014041C160(&tLocal6, aLocal7, (char*)aLocal7 + 6);
            void* pLocal9 = sub_0000000140420460((Object_140420460*)(&tLocal1));
            Object_1404148C0_2 tLocal10;
            tLocal10 = tLocal8;
            sub_0000000140420620(&tLocal1, pLocal9, &tLocal10);
        }
    }
    if (pArg3)
    {
        pArg3->n00 = (short)(unsigned short)((long long)sub_0000000140420FD0(&tLocal1) << 1);
    }
    sub_000000014041C290(pArg1, &tLocal1);
    sub_000000014041C640(&tLocal1);
    return pArg1;
}

// 0x0000000140414A70
static int AUTOMAP_UnlinkAutomapLayer(void* pArg1, void* pArg2, unsigned int nArg3)
{
    if (nArg3)
    {
        return sub_00000001419FA980((Object_1419FA980*)pArg1, &nArg3, 4, (unsigned long long)nArg3);
    }
    ((int*)pArg2)[((Object_140414A70*)g_0000000149D3D4B8)->n00] = 0;
    return sub_00000001419FA980((Object_1419FA980*)pArg1, pArg2, 400, 0);
}

// 0x0000000140414AF0
static void AUTOMAP_LoadAutomapLayer(void* pArg1, void* pArg2)
{
    Frame_140414AF0_1 tFrame1;
    if (!g_0000000149D3D4B8)
    {
        return;
    }
    void* pLocal1 = sub_0000000140414030(pArg1, pArg2);
    __stosb((unsigned char*)tFrame1.aLocal2, 0, 400);
    tFrame1.tLocal3.n18 = sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, tFrame1.aLocal2, 400, 0);
    if ((unsigned long long)tFrame1.tLocal3.n18 == 400)
    {
        tFrame1.nLocal4 = 0;
        tFrame1.nLocal5 = tFrame1.aLocal2[((Object_140414AF0_1*)g_0000000149D3D4B8)->n00];
        void* pLocal6 = (void*)(unsigned long long)tFrame1.nLocal5;
        while (tFrame1.nLocal5)
        {
            __stosb((unsigned char*)(&tFrame1.tLocal3.n60), 0, 32);
            sub_000000014041C2F0(&tFrame1.tLocal3.n80);
            sub_000000014041C2F0(&tFrame1.tLocal3.n98);
            sub_000000014041C2F0(&tFrame1.tLocal3.nB0);
            sub_000000014041C2F0(&tFrame1.tLocal3.nC8);
            pLocal6 = (void*)(unsigned long long)tFrame1.nLocal5;
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.nLocal5, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n60, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n64, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n68, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n6C, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n70, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n74, 4, (unsigned long long)pLocal6)];
            pLocal6 = &((char*)pLocal6)[(unsigned int)sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, &tFrame1.tLocal3.n78, 4, (unsigned long long)pLocal6)];
            if (tFrame1.tLocal3.n60 != ((Object_140414AF0_1*)g_0000000149D3D4B8)->n00)
            {
                AUTOMAP_UnlinkAutomapLayer(pLocal1, tFrame1.aLocal2, tFrame1.nLocal4);
                sub_000000014041C6A0((Object_14041C6A0*)(&tFrame1.tLocal3.n60));
                return;
            }
            if (tFrame1.tLocal3.n6C)
            {
                tFrame1.tLocal3.p20 = (void*)((unsigned long long)tFrame1.tLocal3.n6C / 2);
                ((void(*)(void*, void*))sub_000000014041B7D0)(&tFrame1.pLocal7, tFrame1.tLocal3.p20);
                tFrame1.tLocal3.n10 = sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, sub_00000001404205C0(&tFrame1.pLocal7), tFrame1.tLocal3.n6C, (unsigned long long)pLocal6);
#line 1337 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                D2_ASSERT_TEXT(tFrame1.tLocal3.n10 == tFrame1.tLocal3.n6C, "bytesRead == tAutoData.dwFloorSize");
                pLocal6 = &((char*)pLocal6)[tFrame1.tLocal3.n10];
                unsigned int nLocal8 = 0;
                for (; (void*)(unsigned long long)nLocal8 < tFrame1.tLocal3.p20; nLocal8 += 3)
                {
#line 1342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                    if (BC_VERIFY_VALUE(((Object_140414AF0_2*)((char*)g_0000000149D3B350))[0].n4C > 0, "s_tilesets[int(AutoMapTilesetId::Default)].totalTiles > 0") && ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal7), (void*)(unsigned long long)nLocal8))->n00 >= ((Object_140414AF0_2*)((char*)g_0000000149D3B350))[0].n4C)
                    {
                        AUTOMAP_UnlinkAutomapLayer(pLocal1, tFrame1.aLocal2, tFrame1.nLocal4);
                        break;
                    }
                    tFrame1.pLocal9 = &((Object_140414AF0_1*)g_0000000149D3D4B8)->n08;
                    tFrame1.tLocal3.n28 = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal7), (void*)(unsigned long long)(nLocal8 + 1)))->n00;
                    tFrame1.tLocal3.n2C = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal7), (void*)(unsigned long long)(nLocal8 + 2)))->n00;
                    tFrame1.pLocal10 = (void*)(*(long long*)((char*)&tFrame1.tLocal3 + 40));
                    tFrame1.pLocal11 = tFrame1.pLocal10;
                    tFrame1.nLocal12 = (unsigned short)((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal7), (void*)(unsigned long long)nLocal8))->n00;
                    AUTOMAP_AddAutomapCell(tFrame1.nLocal12, tFrame1.pLocal11, tFrame1.pLocal9, 1);
                }
                sub_000000014041C5E0(&tFrame1.pLocal7);
            }
            if (tFrame1.tLocal3.n70)
            {
                tFrame1.tLocal3.p30 = (void*)((unsigned long long)tFrame1.tLocal3.n70 / 2);
                ((void(*)(void*, void*))sub_000000014041B7D0)(&tFrame1.pLocal13, tFrame1.tLocal3.p30);
                tFrame1.tLocal3.n0C = sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, sub_00000001404205C0(&tFrame1.pLocal13), tFrame1.tLocal3.n70, (unsigned long long)pLocal6);
#line 1358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                D2_ASSERT_TEXT(tFrame1.tLocal3.n0C == tFrame1.tLocal3.n70, "bytesRead == tAutoData.dwWallsSize");
                pLocal6 = &((char*)pLocal6)[tFrame1.tLocal3.n0C];
                unsigned int nLocal14 = 0;
                for (; (void*)(unsigned long long)nLocal14 < tFrame1.tLocal3.p30; nLocal14 += 3)
                {
#line 1363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                    if (BC_VERIFY_VALUE(((Object_140414AF0_2*)((char*)g_0000000149D3B350))[0].n4C > 0, "s_tilesets[int(AutoMapTilesetId::Default)].totalTiles > 0") && ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal13), (void*)(unsigned long long)nLocal14))->n00 >= ((Object_140414AF0_2*)((char*)g_0000000149D3B350))[0].n4C)
                    {
                        AUTOMAP_UnlinkAutomapLayer(pLocal1, tFrame1.aLocal2, tFrame1.nLocal4);
                        break;
                    }
                    tFrame1.pLocal15 = &((Object_140414AF0_1*)g_0000000149D3D4B8)->n30;
                    tFrame1.tLocal3.n38 = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal13), (void*)(unsigned long long)(nLocal14 + 1)))->n00;
                    tFrame1.tLocal3.n3C = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal13), (void*)(unsigned long long)(nLocal14 + 2)))->n00;
                    tFrame1.pLocal16 = (void*)(*(long long*)((char*)&tFrame1.tLocal3 + 56));
                    tFrame1.pLocal17 = tFrame1.pLocal16;
                    tFrame1.nLocal18 = (unsigned short)((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal13), (void*)(unsigned long long)nLocal14))->n00;
                    AUTOMAP_AddAutomapCell(tFrame1.nLocal18, tFrame1.pLocal17, tFrame1.pLocal15, 1);
                }
                sub_000000014041C5E0(&tFrame1.pLocal13);
            }
            if (tFrame1.tLocal3.n74)
            {
                if (tFrame1.tLocal3.n68 == ((Object_140414AF0_4*)g_0000000149D2BAA0)->n04)
                {
                    tFrame1.tLocal3.p40 = (void*)((unsigned long long)tFrame1.tLocal3.n74 / 2);
                    ((void(*)(void*, void*))sub_000000014041B7D0)(&tFrame1.pLocal19, tFrame1.tLocal3.p40);
                    tFrame1.tLocal3.n14 = sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, sub_00000001404205C0(&tFrame1.pLocal19), tFrame1.tLocal3.n74, (unsigned long long)pLocal6);
#line 1383 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                    D2_ASSERT_TEXT(tFrame1.tLocal3.n14 == tFrame1.tLocal3.n74, "bytesRead == tAutoData.dwUnitsSize");
                    pLocal6 = &((char*)pLocal6)[tFrame1.tLocal3.n14];
                    tFrame1.nLocal20 = 0;
                    for (; (void*)(unsigned long long)tFrame1.nLocal20 < tFrame1.tLocal3.p40; tFrame1.nLocal20 += 3)
                    {
#line 1388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                        if (BC_VERIFY_VALUE(((Object_140414AF0_2*)((char*)g_0000000149D3B350))[0].n4C > 0, "s_tilesets[int(AutoMapTilesetId::Default)].totalTiles > 0") && ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal19), (void*)(unsigned long long)tFrame1.nLocal20))->n00 >= ((Object_140414AF0_2*)((char*)g_0000000149D3B350))[0].n4C)
                        {
                            AUTOMAP_UnlinkAutomapLayer(pLocal1, tFrame1.aLocal2, tFrame1.nLocal4);
                            break;
                        }
                        tFrame1.pLocal21 = &((Object_140414AF0_1*)g_0000000149D3D4B8)->n58;
                        tFrame1.tLocal3.n48 = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal19), (void*)(unsigned long long)(tFrame1.nLocal20 + 1)))->n00;
                        tFrame1.tLocal3.n4C = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal19), (void*)(unsigned long long)(tFrame1.nLocal20 + 2)))->n00;
                        tFrame1.pLocal22 = (void*)(*(long long*)((char*)&tFrame1.tLocal3 + 72));
                        tFrame1.pLocal23 = tFrame1.pLocal22;
                        tFrame1.nLocal24 = (unsigned short)((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.pLocal19), (void*)(unsigned long long)tFrame1.nLocal20))->n00;
                        AUTOMAP_AddAutomapCell(tFrame1.nLocal24, tFrame1.pLocal23, tFrame1.pLocal21, 1);
                    }
                    sub_000000014041C5E0(&tFrame1.pLocal19);
                }
                else
                {
                    pLocal6 = &((char*)pLocal6)[tFrame1.tLocal3.n74];
                }
            }
            if (tFrame1.tLocal3.n78)
            {
                tFrame1.tLocal3.p50 = (void*)((unsigned long long)tFrame1.tLocal3.n78 / 2);
                ((void(*)(void*, void*))sub_000000014041B7D0)(&tFrame1.tLocal3, tFrame1.tLocal3.p50);
                tFrame1.tLocal3.n08 = sub_00000001419FAAF0((Object_1419FAAF0*)pLocal1, sub_00000001404205C0(&tFrame1.tLocal3), tFrame1.tLocal3.n78, (unsigned long long)pLocal6);
#line 1411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                D2_ASSERT_TEXT(tFrame1.tLocal3.n08 == tFrame1.tLocal3.n78, "bytesRead == tAutoData.dwExtraSize");
                if (false)
                {
                    sub_000000014041A880(&tFrame1.tLocal3.n08);
                }
                tFrame1.nLocal25 = 0;
                for (; (void*)(unsigned long long)tFrame1.nLocal25 < tFrame1.tLocal3.p50; tFrame1.nLocal25 += 3)
                {
#line 1416 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                    if (BC_VERIFY_VALUE(((Object_140414AF0_2*)((char*)g_0000000149D3B350))[tFrame1.tLocal3.n64].n4C > 0, "s_tilesets[tAutoData.nExtra].totalTiles > 0") && ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.tLocal3), (void*)(unsigned long long)tFrame1.nLocal25))->n00 >= ((Object_140414AF0_2*)((char*)g_0000000149D3B350))[tFrame1.tLocal3.n64].n4C)
                    {
                        AUTOMAP_UnlinkAutomapLayer(pLocal1, tFrame1.aLocal2, tFrame1.nLocal4);
                        break;
                    }
                    tFrame1.pLocal26 = &((Object_140414AF0_1*)g_0000000149D3D4B8)->n80;
                    tFrame1.tLocal3.n58 = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.tLocal3), (void*)(unsigned long long)(tFrame1.nLocal25 + 1)))->n00;
                    tFrame1.tLocal3.n5C = ((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.tLocal3), (void*)(unsigned long long)(tFrame1.nLocal25 + 2)))->n00;
                    tFrame1.pLocal27 = (void*)(*(long long*)((char*)&tFrame1.tLocal3 + 88));
                    tFrame1.pLocal28 = tFrame1.pLocal27;
                    tFrame1.nLocal29 = (unsigned short)((Object_140414AF0_3*)sub_000000014041CBB0((short**)(&tFrame1.tLocal3), (void*)(unsigned long long)tFrame1.nLocal25))->n00;
                    AUTOMAP_AddAutomapCell(tFrame1.nLocal29, tFrame1.pLocal28, tFrame1.pLocal26, 1);
                }
                sub_000000014041C5E0(&tFrame1.tLocal3);
            }
            tFrame1.nLocal4 = tFrame1.nLocal5;
            sub_000000014041C6A0((Object_14041C6A0*)(&tFrame1.tLocal3.n60));
        }
    }
}

// 0x0000000140415660
static void sub_0000000140415660(void* pArg1)
{
    Object_140415660 tLocal1;
    sub_0000000140415690(*(void**)sub_000000014041BA30(&tLocal1, &pArg1));
}

// 0x0000000140415910
static void* sub_0000000140415910(int nArg1)
{
    Object_140415910* pLocal1 = (Object_140415910*)g_0000000149D3D4B0;
    while (pLocal1 && pLocal1->n00 != nArg1)
    {
        pLocal1 = (Object_140415910*)pLocal1->pA8;
    }
    if (!pLocal1)
    {
        pLocal1 = (Object_140415910*)sub_0000000140415800(nArg1);
    }
    if ((void*)pLocal1 != g_0000000149D3D4B8)
    {
        sub_0000000140415660(pLocal1);
    }
    return pLocal1;
}

// 0x0000000140415990
static void AUTOMAP_RevealRoomObjects(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014090E170(pArg1);
    while (pLocal1)
    {
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pLocal1);
        int nLocal3 = UnitGetType((UNIT*)pLocal1);
        int nLocal4 = sub_00000001409F59C0(pLocal1);
        if (g_0000000149D3B2D4 || (nLocal4 && !sub_00000001409F5A20(pLocal1)))
        {
            sub_00000001409F5A50(pLocal1, 1);
            switch (nLocal3)
            {
            case 2:
            {
                unsigned int nLocal5 = UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x5F9);
                Object_140415990* pLocal6 = (Object_140415990*)sub_0000000140A82780(nLocal2, nLocal5);
                if (pLocal6->n164)
                {
                    switch (nLocal5)
                    {
                    case 402:
                        if (RoomGetLevelID((ROOM*)pArg1) == 74)
                        {
                            AUTOMAP_AddUnitAutomapCell((const UNIT*)pLocal1, pLocal6->n164, pArg2);
                        }
                        break;
                    case 267:
                    {
                        unsigned char nLocal7 = DrlgGetActNum(nLocal2, RoomGetLevelID((ROOM*)pArg1));
                        if (nLocal7 == 2 || nLocal7 == 3)
                        {
                            AUTOMAP_AddUnitAutomapCell((const UNIT*)pLocal1, pLocal6->n164, pArg2);
                        }
                        break;
                    }
                    case 366:
                        if (UnitGetMode((UNIT const*)pLocal1) == 2)
                        {
                            AUTOMAP_AddUnitAutomapCell((const UNIT*)pLocal1, pLocal6->n164, pArg2);
                        }
                        break;
                    default:
                        AUTOMAP_AddUnitAutomapCell((const UNIT*)pLocal1, pLocal6->n164, pArg2);
                    }
                }
                break;
            }
            case 1:
            {
                Object_140415990_1* pLocal8 = (Object_140415990_1*)((void*)sub_00000001403A83B0(nLocal2, UnitGetClassEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x621)));
                if (pLocal8 && pLocal8->n118)
                {
                    AUTOMAP_AddUnitAutomapCell((const UNIT*)pLocal1, pLocal8->n118, pArg2);
                }
            }
            }
        }
        pLocal1 = sub_00000001409F4150((UNIT*)pLocal1);
    }
}

// 0x0000000140415BE0
static void AUTOMAP_RevealRoomTiles(unsigned char nArg1, Object_14090E3B0* pArg2, int nArg3, Object_140415BE0_1* pArg4)
{
    void* pLocal1 = sub_000000014090E3B0(pArg2);
    unsigned int nLocal2 = 0;
    Object_140415BE0* pLocal3 = (Object_140415BE0*)DungeonGetRoomFloorTiles((Object_14090B890*)pArg2, (int*)(&nLocal2));
    for (unsigned int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        if (pLocal3[(unsigned long long)nLocal4].n18 & 8)
            continue;
        if (pLocal3[(unsigned long long)nLocal4].n18 & 0x20000 || g_0000000149D3B2D4 || nArg3 != 0)
            AUTOMAP_RevealAutomapTile(nArg1, (Object_140413BF0*)(&pLocal3[(unsigned long long)nLocal4]), (Object_140413BF0_3*)pLocal1, &pArg4->n08);
    }
    unsigned int nLocal5 = 0;
    Object_140415BE0_2* pLocal6 = (Object_140415BE0_2*)DUNGEON_GetWallTilesFromRoom(pArg2, &nLocal5);
    for (unsigned int nLocal7 = 0; nLocal7 < nLocal5; ++nLocal7)
    {
        if (pLocal6[(unsigned long long)nLocal7].n18 & 8)
            continue;
        if (pLocal6[(unsigned long long)nLocal7].n18 & 0x20000 || g_0000000149D3B2D4 || nArg3 != 0)
            AUTOMAP_RevealAutomapTile(nArg1, (Object_140413BF0*)(&pLocal6[(unsigned long long)nLocal7]), (Object_140413BF0_3*)pLocal1, &pArg4->n30);
    }
    AUTOMAP_RevealRoomObjects(pArg2, &pArg4->n58);
}

// 0x0000000140415DA0
static float sub_0000000140415DA0(int nArg1, Object_140415DA0_2 tArg2, Object_140415DA0* pArg3)
{
    switch (sub_00000001404121C0())
    {
    case 2:
        return UISystem::GetRenderingToHD() ? pArg3->f14 : pArg3->f0C;
    case 3:
        switch (UnitGetAct(UnitGetControl(UnitGetControlIndex())))
        {
        case 0:
        case 2:
            return g_0000000149D3B2D0 == 1 ? pArg3->f0C : pArg3->f08;
        }
        return pArg3->f04;
    case 1:
        if (!nArg1 && !g_0000000149D3B2D0)
        {
            Object_140415DA0_1 tLocal1;
            tLocal1.n00 = tArg2.n00 * tArg2.n00 + tArg2.n04 * tArg2.n04;
            int nLocal2;
            sub_000000014041BBB0(&nLocal2, &tLocal1);
            if (sub_000000014041D660(&nLocal2, 35))
            {
                return pArg3->f10;
            }
            if (sub_000000014041D660(&nLocal2, 70))
            {
                return pArg3->f0C;
            }
            if (sub_000000014041D660(&nLocal2, 105))
            {
                return pArg3->f08;
            }
        }
        return pArg3->f04;
    default:
        return pArg3->f04;
    }
}

// 0x0000000140415F50
static void sub_0000000140415F50(int nArg1, void* pArg2, Object_140415F50_4* pArg3, void* pArg4)
{
    Frame_140415F50_1 tFrame1;
    tFrame1.pLocal1 = (Object_140415F50*)((char*)g_0000000149D3B350) + nArg1;
    tFrame1.tLocal2.n10 = ((long long*)g_0000000145BE69C8)[nArg1];
    sub_000000014041BE50((Object_14041BE50*)(&tFrame1.tLocal3), *(int*)((char*)&tFrame1.tLocal2 + 16), *(int*)((char*)&tFrame1.tLocal2 + 20));
    ((void*(*)(void*, void*, void*))sub_000000014041E320)(&tFrame1.tLocal4, &pArg3->n00, &tFrame1.tLocal3);
    tFrame1.pLocal5 = sub_00000001403916E0((Object_1403916E0_1*)(&tFrame1.tLocal2.n10));
    tFrame1.pLocal6 = sub_000000014041CDC0((Object_14041CDC0_1*)(&tFrame1.pLocal5), (Object_14041CDC0_2*)(&pArg3->n30));
    tFrame1.tLocal2.p28 = sub_000000014041E3D0(&tFrame1.pLocal6);
    tFrame1.pLocal7 = sub_0000000140357790((Object_140357790_1*)(&tFrame1.tLocal2.p28), 2);
    __stosb((unsigned char*)(&tFrame1.tLocal8.n38), 0, 12);
    tFrame1.tLocal8.n3A = -1;
    tFrame1.tLocal8.p3C = ((Object_140415F50_6*)sub_000000014041E690(&tFrame1.tLocal4, &tFrame1.pLocal9))->p00;
    __stosb((unsigned char*)(&tFrame1.tLocal8.n48), 0, 12);
    tFrame1.tLocal8.n4A = -1;
    tFrame1.tLocal8.p4C = ((Object_140415F50_7*)sub_000000014041E4D0(&tFrame1.tLocal4, (Object_14041E4D0*)(&tFrame1.pLocal10)))->p00;
    sub_0000000140420B00((Object_140420B00*)pArg2, &tFrame1.tLocal2.n08, &tFrame1.tLocal8.n38);
    for (; sub_000000014041CB60(&tFrame1.tLocal2.n08, sub_0000000140420420(pArg2, &tFrame1.pLocal12)) && (tFrame1.pLocal13 = sub_000000014041CDA0((Object_14041CDA0**)(&tFrame1.tLocal2.n08)), sub_000000014041CFC0(tFrame1.pLocal13, &tFrame1.tLocal8.n48)); sub_000000014041CEC0((Object_14041CEC0*)(&tFrame1.tLocal2.n08), (Object_14041CEC0_1*)(&tFrame1.pLocal11), 0))
    {
        if (sub_000000014041E1D0((Object_14041E1D0*)(&tFrame1.tLocal4), ((Object_140415F50_8*)sub_000000014041CD50((Object_14041CD50**)(&tFrame1.tLocal2.n08)))->p04) && (tFrame1.tLocal2.p18 = ((Object_140415F50_8*)sub_000000014041CD50((Object_14041CD50**)(&tFrame1.tLocal2.n08)))->p04, *(int*)((char*)&tFrame1.tLocal2 + 28) -= *(int*)((char*)&tFrame1.tLocal2 + 20), sub_0000000140413590(pArg3, &tFrame1.tLocal2.p20, tFrame1.tLocal2.p18), sub_000000014040DD50((Object_14040DD50*)(&tFrame1.tLocal8.n58)), tFrame1.pLocal14 = sub_0000000140412FC0((Object_140412FC0*)tFrame1.pLocal1, ((Object_140415F50_8*)sub_000000014041CD50((Object_14041CD50**)(&tFrame1.tLocal2.n08)))->n02, &tFrame1.tLocal8.n70), tFrame1.pLocal15 = sub_00000001403576C0((Object_1403576C0_1*)(&tFrame1.tLocal2.p20), (Object_1403576C0_2*)(&tFrame1.pLocal7)), tFrame1.pLocal16 = sub_0000000140357670((Object_140357670_1*)(&tFrame1.pLocal15), (Object_140357670_2*)(&pArg3->n28)), tFrame1.tLocal8.f68 = ((float(*)(int, void*, void*))sub_0000000140415DA0)(nArg1, tFrame1.pLocal16, pArg4), sub_00000001415B6B30((Object_1415B6B30*)tFrame1.pLocal14, (Object_1415B6B30_1*)(&tFrame1.tLocal2.p20), (Object_1415B7510*)(&tFrame1.tLocal8.n58), pArg3->f38), g_0000000149D3DBD1) && (sub_000000014040D670((Object_14040D670*)(&tFrame1.tLocal17), tFrame1.tLocal2.p20, tFrame1.tLocal2.p28), tFrame1.pLocal18 = sub_000000014158F4B0(), tFrame1.pLocal19 = ((void*(*)(void*, void*, void*))sub_000000014041E320)(&tFrame1.tLocal8.n28, &tFrame1.tLocal17, g_0000000145BE7218), tFrame1.pLocal20 = tFrame1.pLocal18, sub_000000014041E1D0((Object_14041E1D0*)tFrame1.pLocal19, tFrame1.pLocal20)) && (tFrame1.pLocal21 = sub_000000014158F4B0(), tFrame1.tLocal2.p00 = sub_0000000140357670((Object_140357670_1*)sub_000000014041E4D0(&tFrame1.tLocal17, (Object_14041E4D0*)(&tFrame1.pLocal22)), (Object_140357670_2*)(&tFrame1.pLocal21)), tFrame1.tLocal2.n30 = sub_0000000143AAECE0(*(int*)((char*)&tFrame1.tLocal2 + 0)), tFrame1.tLocal2.n34 = sub_0000000143AAECE0(*(int*)((char*)&tFrame1.tLocal2 + 4)), tFrame1.tLocal2.p00 = (void*)(*(long long*)((char*)&tFrame1.tLocal2 + 48)), tFrame1.nLocal23 = *(int*)((char*)&tFrame1.tLocal2 + 0) * *(int*)((char*)&tFrame1.tLocal2 + 0) + *(int*)((char*)&tFrame1.tLocal2 + 4) * *(int*)((char*)&tFrame1.tLocal2 + 4), tFrame1.nLocal23 <= g_0000000149D3D4F8))
        {
            if (tFrame1.nLocal23 < g_0000000149D3D4F8)
            {
                sub_0000000140420130(g_0000000149D3B338);
                g_0000000149D3D4F8 = tFrame1.nLocal23;
            }
            tFrame1.tLocal8.n00 = nArg1;
            tFrame1.tLocal8.p08 = tFrame1.pLocal14;
            tFrame1.tLocal8.n10 = tFrame1.tLocal8.n70;
            *(Object_140415F50_10*)(&tFrame1.tLocal8.n14) = *(Object_140415F50_10*)(&tFrame1.tLocal17);
            sub_0000000140420BA0(g_0000000149D3B338, &tFrame1.tLocal8);
        }
    }
}

// 0x0000000140416420
static bool AUTOMAP_GetAutomapUnitColor(UNIT* pArg1, int* outMarker, int* outName)
{
#line 1997 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT(outMarker && outName);
    int nLocal1;
    unsigned int nLocal2;
    int nLocal3;
    unsigned int nLocal4;
    short nLocal5;
    unsigned char nLocal6;
    switch (UnitGetType(pArg1))
    {
    case 0:
        if (UnitGetMode((UNIT const*)pArg1) == 17)
        {
            if (StatsGetState(pArg1, 7))
            {
                *outMarker = 2;
                *outName = 2;
                return true;
            }
            return false;
        }
        else if (pArg1 == UnitGetControl(UnitGetControlIndex()))
        {
            *outMarker = 0;
            *outName = -1;
            return true;
        }
        else
        {
            unsigned short nLocal7 = CUNIT_GetPlayerPartyId(UnitGetControl(UnitGetControlIndex()));
            if (nLocal7 != 0xFFFF && nLocal7 == (unsigned short)CUNIT_GetPlayerPartyId(pArg1))
            {
                *outMarker = 1;
                *outName = 0;
                return true;
            }
            else
            {
                *outMarker = 5;
                *outName = 1;
                return true;
            }
        }
        break;
    case 1:
        nLocal5 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x7FC);
        nLocal4 = UnitGetMode((UNIT const*)pArg1);
        nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
        if (nLocal4 == 12 || sub_00000001409F4340(pArg1) || sub_00000001403A8D60(nLocal6, nLocal5, 1))
            return false;
        if (MonsterClassTestFlag(nLocal6, nLocal5, 9))
        {
            *outMarker = 6;
            *outName = 4;
            return true;
        }
        nLocal3 = 1;
        nLocal1 = nLocal5;
        nLocal2 = nLocal4;
        D2COMMON_11013_ConvertMode(pArg1, &nLocal3, &nLocal1, &nLocal2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x811);
        if (nLocal3 == 0 && sub_00000001409D3170(pArg1, 38))
        {
            UNIT* pLocal8 = (UNIT*)sub_000000014039A770(pArg1);
            if (pLocal8)
            {
                if (pLocal8 == UnitGetControl(UnitGetControlIndex()))
                {
                    *outMarker = 3;
                    *outName = -1;
                    return true;
                }
                unsigned short nLocal9 = CUNIT_GetPlayerPartyId(UnitGetControl(UnitGetControlIndex()));
                if (nLocal9 != 0xFFFF && nLocal9 == (unsigned short)CUNIT_GetPlayerPartyId(pLocal8))
                {
                    *outMarker = 4;
                    *outName = -1;
                    return true;
                }
                else
                {
                    *outMarker = 5;
                    *outName = 3;
                    return true;
                }
            }
        }
        switch (ROSTERPETS_GetPetRelation(UnitGetIdEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x831)))
        {
        case 1:
            *outMarker = 3;
            *outName = -1;
            return true;
        case 2:
            *outMarker = 4;
            *outName = -1;
            return true;
        case 0:
            if (g_0000000149D3B2D4 && !sub_00000001403A8D60(nLocal6, nLocal5, 1))
            {
                if (nLocal5 == 534)
                {
                    *outMarker = 6;
                    *outName = -1;
                    return true;
                    break;
                }
                *outMarker = 5;
                *outName = -1;
                return true;
            }
        }
        break;
    case 2:
        switch (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp", 0x856))
        {
        case 60:
            switch (RoomGetLevelID(UnitGetRoom(pArg1)))
            {
            case 111:
            case 112:
            case 117:
            case 125:
            case 126:
            case 127:
                return false;
            }
            *outMarker = 7;
            *outName = -1;
            return true;
        case 59:
            *outMarker = 7;
            *outName = -1;
            return true;
        case 267:
            *outMarker = -1;
            *outName = 5;
            return true;
        }
    }
    return false;
}

// 0x0000000140416A20
static void sub_0000000140416A20(Object_140416A20* pArg1, Object_140416A20_7 tArg2, float fArg3, int nArg4)
{
    if (pArg1->n00)
    {
        int nLocal1 = sub_00000001416D0C20(g_0000000149951AF8);
        if (UISystem::GetRenderingToHD())
        {
            Object_140416A20_4* pLocal2 = (Object_140416A20_4*)sub_00000001416D0C10();
            Object_140416A20_2 tLocal3;
            Object_140416A20_3 tLocal4;
            *(Object_140416A20_1*)(&tLocal4.n10) = *(Object_140416A20_1*)((void*(*)(Object_1416D5F80_4*, int, int))sub_00000001416D5F80)((Object_1416D5F80_4*)(&tLocal3), nArg4, 5);
            *(Object_140416A20_1*)(&pLocal2->n08) = *(Object_140416A20_1*)(&tLocal4.n10);
            tLocal4.n20 = 0;
            unsigned char nLocal6;
            Object_140416A20_5 tLocal5;
            tLocal4.n24 = (int)(long long)sub_0000000140363840(String_143E5C680(&tLocal5.a08, pArg1, (unsigned long long)Allocator_143E5C680(&nLocal6)));
            __stosb((unsigned char*)(&tLocal4.n28), 0, 32);
            *(Object_140416A20_6*)(&pLocal2->n50) = *(Object_140416A20_6*)(&tLocal4.n20);
            FreeBuffer(*(Buffer*)(&tLocal5.a08));
            tLocal4.n00 = 0;
            tLocal4.n04 = 0;
            tLocal4.n08 = 0;
            tLocal4.n0C = g_0000000149D3D4F4;
            *(Object_140416A20_1*)(&pLocal2->n68) = *(Object_140416A20_1*)(&tLocal4);
            if (sub_0000000140481490())
            {
                pLocal2->n04 = 32;
            }
            int nLocal7 = tArg2.n00 - sub_00000001416D2380(pArg1, pLocal2, GetScale_14019F160()) / 2;
            int nLocal8 = tArg2.n04 - (int)((float)g_0000000149951AFC * fArg3);
            Object_140416A20_8 tLocal9;
            sub_000000014040D610((Object_14040D610*)(&tLocal9), nLocal7, nLocal8, 0, 0);
            sub_00000001416D2B40(pArg1, (Object_14041E630_1*)(&tLocal9), pLocal2, GetScale_14019F160());
        }
        else
        {
            int nLocal10 = tArg2.n04 - (int)((float)g_0000000149951AFC * fArg3);
            int nLocal11 = tArg2.n00 - sub_00000001416D2380(pArg1, 0, GetScale_14019F160()) / 2;
            sub_00000001416D2880(pArg1, nLocal11, nLocal10, nArg4, 0, 5);
        }
        sub_00000001416D0C20(nLocal1);
    }
}

// 0x0000000140416CE0
static void sub_0000000140416CE0(void* pArg1, void* pArg2, float fArg3, int nArg4)
{
    Registry_1409A3300 tLocal1;
    sub_000000014041B320(&tLocal1, pArg1);
    ((void(*)(void*, void*, float, int))sub_0000000140416A20)(&tLocal1, pArg2, fArg3, nArg4);
}

// 0x0000000140416D70
static void sub_0000000140416D70(void* pArg1, int nArg2, float fArg3)
{
    if (nArg2 == -1)
        return;
#line 2231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
    D2_ASSERT_ARGS(nArg2 >= 0 && nArg2 < 8, "AutoMapUnitMarker(0) <= type && type < AutoMapUnitMarker::Count", "\"Unknown automap unit marker type\"", sub_0000000140419380, "Unknown automap unit marker type", nArg2);
    void* pLocal1 = sub_0000000140357790((Object_140357790_1*)((char*)&g_0000000149D3D4C8), 2);
    void* pLocal2 = sub_000000014041CE20((Object_14041CE20_1*)(&pLocal1), fArg3);
    sub_000000014041DD50((Object_14041DD50*)(&pArg1), (Object_14041DD50_1*)(&pLocal2));
    Object_140416D70 tLocal3;
    sub_000000014040DD50((Object_14040DD50*)(&tLocal3));
    tLocal3.n18 = nArg2;
    sub_00000001415B6B30(g_0000000149D3B328, &pArg1, &tLocal3, fArg3);
}

// 0x0000000140416E80
static void sub_0000000140416E80(UNIT* pArg1, Object_140416E80_1* pArg2)
{
    int nLocal1;
    int nLocal2;
    if (!AUTOMAP_GetAutomapUnitColor(pArg1, (int*)(&nLocal2), (int*)(&nLocal1)))
        return;
    if (g_0000000149D3D4E8 == 0 && (nLocal2 == 1 || nLocal2 == 4))
        return;
    Object_140416E80 tLocal3;
    tLocal3.n00 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    tLocal3.n04 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    void* pLocal4;
    sub_00000001404135E0(pArg2, &pLocal4, (void*)*(long long*)&tLocal3);
    void* pLocal5 = &pArg2->n18;
    if (sub_000000014041E1D0((Object_14041E1D0*)pLocal5, pLocal4))
    {
        sub_0000000140416D70(pLocal4, nLocal2, pArg2->f38);
        if (g_0000000149D3D4EC != 0)
        {
            void* pLocal6;
            void* pLocal7;
            void* pLocal8;
            void* pLocal9;
            void* pLocal10;
            void* pLocal11;
            D2PlayerDataStrc* pLocal12;
            void* pLocal13;
            void* pLocal14;
            D2PlayerDataStrc* pLocal15;
            void* pLocal16;
            void* pLocal17;
            UNIT* pLocal18;
            float fLocal19;
            float fLocal20;
            float fLocal21;
            float fLocal22;
            switch (nLocal1)
            {
            case 0:
                fLocal22 = pArg2->f38;
                pLocal17 = pLocal4;
                pLocal16 = pLocal17;
                pLocal15 = UnitGetPlayerInfo(pArg1);
                sub_0000000140416CE0(pLocal15, pLocal16, fLocal22, 2);
                break;
            case 1:
            case 2:
                fLocal21 = pArg2->f38;
                pLocal14 = pLocal4;
                pLocal13 = pLocal14;
                pLocal12 = UnitGetPlayerInfo(pArg1);
                sub_0000000140416CE0(pLocal12, pLocal13, fLocal21, 1);
                break;
            case 3:
                pLocal18 = (UNIT*)sub_000000014039A770(pArg1);
                if (pLocal18)
                {
                    float fLocal23 = pArg2->f38;
                    void* pLocal24 = pLocal4;
                    void* pLocal25 = pLocal24;
                    D2PlayerDataStrc* pLocal26 = UnitGetPlayerInfo(pLocal18);
                    sub_0000000140416CE0(pLocal26, pLocal25, fLocal23, 1);
                }
                break;
            case 4:
                fLocal20 = pArg2->f38;
                pLocal11 = pLocal4;
                pLocal10 = pLocal11;
                pLocal9 = CUNIT_GetUnitName(pArg1);
                ((void(*)(void*, void*, float, int))sub_0000000140416A20)(pLocal9, pLocal10, fLocal20, 4);
                break;
            case 5:
                fLocal19 = pArg2->f38;
                pLocal8 = pLocal4;
                pLocal7 = pLocal8;
                pLocal6 = StrGetStringById(0xCF3);
                ((void(*)(void*, void*, float, int))sub_0000000140416A20)(pLocal6, pLocal7, fLocal19, 0);
                break;
            case -1:
                break;
            default:
#line 2306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\automap.cpp"
                D2_ASSERT_ARGS(0, "false", "\"Unknown automap unit name type\"", sub_0000000140419220, "Unknown automap unit name type", nLocal1);
            }
        }
    }
}

// 0x0000000140417200
static void sub_0000000140417200(void* pArg1, Object_140417200_3* pArg2)
{
    int nLocal1 = RoomGetLevelID((ROOM*)(UnitGetRoom(UnitGetControl(UnitGetControlIndex()))));
    int nLocal2 = ROSTER_GetLevelId((Object_14050BED0*)pArg1);
    unsigned char nLocal3 = UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_140417200*)GetGlobalInitParams())->n9CF;
    if (DrlgGetActNum(nLocal3, nLocal1) != DrlgGetActNum(nLocal3, nLocal2) || ((Object_140417200_1*)DATATBLS_GetLevelDefRecord(nLocal3, nLocal1))->n08 != ((Object_140417200_1*)DATATBLS_GetLevelDefRecord(nLocal3, nLocal2))->n08)
    {
        return;
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    ROSTER_GetPosition(pArg1, (Object_14050BE60*)(&nLocal4), (Object_14050BE60_2*)(&nLocal5));
    sub_00000001409D1500(&nLocal4, &nLocal5);
    Object_140417200_2 tLocal6;
    tLocal6.n00 = nLocal4;
    tLocal6.n04 = nLocal5;
    void* pLocal7;
    sub_00000001404135E0(pArg2, &pLocal7, (void*)(*(long long*)((char*)&tLocal6 + 0)));
    void* pLocal8 = &pArg2->n18;
    if (sub_000000014041E1D0((Object_14041E1D0*)pLocal8, pLocal7))
    {
        sub_0000000140416D70(pLocal7, 1, pArg2->f38);
        if (g_0000000149D3D4EC)
        {
            float fLocal9 = pArg2->f38;
            void* pLocal10 = pLocal7;
            void* pLocal11 = pLocal10;
            void* pLocal12 = sub_000000014050AF10((Object_14050AF10*)pArg1);
            sub_0000000140416CE0(pLocal12, pLocal11, fLocal9, 2);
        }
    }
}

// 0x0000000140417400
static int sub_0000000140417400()
{
    unsigned char nLocal1 = UnitGetAct(UnitGetControl(UnitGetControlIndex()));
    switch (nLocal1)
    {
    case 1:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    default:
        return 0;
    }
}

// 0x0000000140418E30
static void* sub_0000000140418E30(Object_140418E30_1* pArg1, void* pArg2)
{
    *(Object_140418E30*)(&pArg1->n20) = *(Object_140418E30*)sub_000000014041B650(pArg2);
    return pArg1;
}

// 0x0000000140418F90
static void* sub_0000000140418F90(Object_140418F90* pArg1, void* pArg2, void* pArg3)
{
    pArg1->t00 = ((Object_140418F90_2*)sub_000000014041B660(pArg2))->t00;
    pArg1->n08 = *(unsigned char*)sub_0000000140352CE0(pArg3);
    return pArg1;
}

// 0x0000000140419100
long long sub_0000000140419100(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014041FFA0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_000000014041FFA0(pArg2)) >> 1;
}

// 0x0000000140419580
void* sub_0000000140419580(Object_140419580* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_000000014041A100(pArg1, pArg2);
        sub_000000014041A330((Object_14041A330*)pArg1, (int*)pArg3);
        sub_000000014041A330((Object_14041A330*)pArg1, (int*)pArg4);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}

// 0x0000000140419630
void sub_0000000140419630(D2DetailedAssertSite* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140419630 tLocal1;
    Object_140419630_1 tLocal2;
    void* pLocal3 = sub_0000000140335480((Object_140335480*)(&tLocal2), &tLocal1, (void*)0x1000, pArg1->p10);
    void* pLocal4 = sub_0000000140419580((Object_140419580*)pLocal3, pArg2, pArg3, pArg4);
    _bcCallHandleError(pArg1, (D2AssertArgsStrc const*)(&pLocal4));
}

// 0x00000001404198A0
void* sub_00000001404198A0(Object_1404198A0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_00000001403A5E70(pArg1, pArg2);
        sub_000000014041A420(pArg1, pArg3);
        sub_000000014041A330((Object_14041A330*)pArg1, (int*)pArg4);
        sub_000000014041A420(pArg1, pArg5);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}

// 0x0000000140419960
void sub_0000000140419960(Object_140419960_2* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_140419960 tLocal2;
    Object_140419960_1 tLocal3;
    void* pLocal1 = sub_0000000140335480((Object_140335480*)(&tLocal2), &tLocal3, (void*)4096, pArg1->p10);
    void* pLocal4 = sub_00000001404198A0((Object_1404198A0*)pLocal1, pArg2, pArg3, pArg4, pArg5);
    _bcCallHandleError(pArg1, (const D2AssertArgsStrc*)(&pLocal4));
}

// 0x0000000140419F90
static void sub_0000000140419F90(Object_140419F90* pArg1, void* pArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    void* pLocal2;
    Object_140419F90_1 tLocal1;
    sub_000000014041B2A0(&tLocal1, sub_000000014041BBE0(&pLocal2, pArg1));
    sub_000000014041D550((Object_14041D550*)pArg2, (sub_00000001419998F0_SaveContainer*)pArg1->p10);
    sub_000000014041C510(&tLocal1);
}

// 0x000000014041A330
void sub_000000014041A330(Object_14041A330* pArg1, int* pArg2)
{
    sub_0000000143777CD0(pArg1);
    sub_0000000143777850((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    sub_0000000143777E20(pArg1);
}

// 0x000000014041A840
void sub_000000014041A840(short** pArg1, void* pArg2, unsigned char nArg3)
{
    *pArg1 = &(*pArg1)[(long long)pArg2];
}

// 0x000000014041A9C0
void sub_000000014041A9C0(Object_14041A9C0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        void* pLocal1 = operator new(16, pArg1);
        sub_000000014041C410(pLocal1);
    }
}

// 0x000000014041AA70
void sub_000000014041AA70(Object_14041AA70* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        sub_000000014041DEF0(pArg1, 0);
    }
}

// 0x000000014041AAD0
void* sub_000000014041AAD0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    return (void*)((long long)pArg2 - (long long)pArg1 >> 1);
}

// 0x000000014041AB60
void* sub_000000014041AB60(short** pArg1, short* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    void* pLocal2 = sub_000000014041B5D0(pArg3, pArg4);
    Object_14041AB60 tLocal3;
    ((void*(*)(void*, void*, void*, void*))sub_00000001404206B0)(pArg1, &tLocal3, pArg2, pLocal2);
    pLocal2 = sub_000000014041B590(tLocal3.p00, tLocal3.p08);
    if (pLocal2 > nullptr)
    {
        void* pLocal4 = pArg3;
        sub_000000014041B100(&pLocal4, pLocal2);
        sub_000000014041B4B0(pArg3, pLocal4, tLocal3.p00);
        pArg3 = pLocal4;
    }
    unsigned char nLocal5;
    sub_000000014041AD80(pArg3, pArg4, tLocal3.p08, nLocal5);
    return &(*pArg1)[nLocal1];
}

// 0x000000014041AD50
void sub_000000014041AD50(Object_14041AD50* pArg1, Object_14041AD50* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014041AD80
void* sub_000000014041AD80(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 1;
    memcpy(pArg3, pArg1, nLocal1 * 2);
    return (short*)pArg3 + (nLocal1);
}

// 0x000000014041AE00
void* sub_000000014041AE00(Object_14041AE00_1* pArg1, Object_14041AE00_1* pArg2, Object_14041AE00* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(40, sub_00000001403352A0(pArg3));
        D2Value1414FAA90Strc(pLocal1, pArg1);
    }
    return pArg3;
}

// 0x000000014041AEA0
void* sub_000000014041AEA0(void* pArg1, void* pArg2, short* pArg3, unsigned char nArg4)
{
    for (; sub_00000001404190A0(&pArg1, &pArg2); ++pArg3, sub_000000014041CE90((Object_14041CE90**)(&pArg1)))
    {
        *pArg3 = *(short*)sub_000000014041CD80(&pArg1);
    }
    return pArg3;
}

// 0x000000014041AF30
void* sub_000000014041AF30(short* pArg1, short* pArg2, short* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}

// 0x000000014041AFA0
void* sub_000000014041AFA0(Object_14041AFA0_1* pArg1, void* pArg2, Object_14041AFA0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14041AFA0*)(&pArg3->n06), pArg1 = (Object_14041AFA0_1*)(&pArg1->n06))
    {
        *(Object_14041AFA0_2*)pArg3 = *(Object_14041AFA0_2*)pArg1;
    }
    return pArg3;
}

// 0x000000014041B020
void* sub_000000014041B020(Object_14041B020_1* pArg1, void* pArg2, Object_14041B020* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_14041B020*)(&pArg3->n70), pArg1 = (Object_14041B020_1*)(&pArg1->n70))
    {
        void* pLocal1 = operator new(16, sub_000000014041B0F0(pArg3));
        void* pLocal2 = sub_000000014041B8A0(pArg1);
        sub_00000001415B6660(pLocal1, pLocal2);
    }
    return pArg3;
}

// 0x000000014041B160
void* sub_000000014041B160(int nArg1, void* pArg2)
{
    return sub_000000014041E090(nArg1, pArg2);
}

// 0x000000014041B320
void sub_000000014041B320(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)89, (const char*)pArg2);
}

// 0x000000014041B350
void sub_000000014041B350(void* pArg1, void* pArg2, int nArg3)
{
    Object_14041B350 tLocal1;
    sub_0000000143777850(&tLocal1, (void*)256, nArg3);
    _bcEnumToDebugString(pArg1, pArg2, &tLocal1, sub_000000014041B160(nArg3, (void*)"{?}"));
}

// 0x000000014041B4B0
void* sub_000000014041B4B0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) >> 1;
    memcpy(pArg3, pArg1, nLocal1 * 2);
    return (short*)pArg3 + (nLocal1);
}

// 0x000000014041B520
void* sub_000000014041B520(Object_14041B520_1* pArg1, Object_14041B520_1* pArg2, Object_14041B520* pArg3)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        Erase(pArg3, pArg1);
    }
    return pArg3;
}

// 0x000000014041B670
static void* sub_000000014041B670(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140418F70(&nLocal2, sub_000000014041EA00(pArg1, &nLocal1));
    Object_14041B670 tLocal3;
    sub_000000014041F790(pArg1, &tLocal3, pArg3);
    if (tLocal3.p08)
    {
        void* pLocal4 = sub_000000014041FE50(&nLocal2, (void*)1);
        void* pLocal5 = operator new(48, pLocal4);
        void* pLocal6 = sub_000000014041B650(pArg3);
        sub_0000000140418E30((Object_140418E30_1*)pLocal5, pLocal6);
        sub_000000014041F400(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        unsigned char nLocal7 = 1;
        void* pLocal8;
        sub_0000000140418F90((Object_140418F90*)pArg2, sub_000000014041C220(&pLocal8, pLocal4), &nLocal7);
        return pArg2;
    }
    else
    {
        unsigned char nLocal9 = 0;
        void* pLocal10;
        sub_0000000140418F90((Object_140418F90*)pArg2, sub_000000014041C220(&pLocal10, tLocal3.p00), &nLocal9);
        return pArg2;
    }
}

// 0x000000014041B7D0
void* sub_000000014041B7D0(void* pOwner, unsigned long long nCount)
{
    sub_0000000140418F30(pOwner, new wchar_t[nCount]());
    return pOwner;
}

// 0x000000014041B940
void* sub_000000014041B940(Object_14041B940* pArg1, Object_14041B940* pArg2, short* pArg3)
{
    while (pArg1 != pArg2)
    {
        --pArg2;
        --pArg3;
        *pArg3 = *(short*)sub_000000014041B870(pArg2);
    }
    return pArg3;
}

// 0x000000014041BE50
void* sub_000000014041BE50(Object_14041BE50* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    pArg1->n08 = nArg2;
    pArg1->n0C = nArg3;
    return pArg1;
}

// 0x000000014041C250
void* sub_000000014041C250(void* pArg1)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014041C1D0(pArg1, &nLocal1, sub_000000014041C000(&nLocal2));
    return pArg1;
}

// 0x000000014041C380
void* sub_000000014041C380(Object_14041C380* pArg1)
{
    Array_14107D940(&pArg1->n00);
    Array_14107D940(&pArg1->n18);
    sub_000000014041C350(&pArg1->n30);
    pArg1->n48 = -1;
    pArg1->n4C = -1;
    __stosb((unsigned char*)(&pArg1->n50), 0, 8);
    return pArg1;
}

// 0x000000014041C550
void sub_000000014041C550(void** pArg1)
{
    sub_000000014041EED0(pArg1, *pArg1);
}

// 0x000000014041C6A0
static void sub_000000014041C6A0(Object_14041C6A0* pArg1)
{
    sub_000000014041C640(&pArg1->n68);
    sub_000000014041C640(&pArg1->n50);
    sub_000000014041C640(&pArg1->n38);
    sub_000000014041C640(&pArg1->n20);
}

// 0x000000014041C710
void sub_000000014041C710(Object_14041C710* pArg1)
{
    sub_000000014041C580(&pArg1->n80);
    sub_000000014041C580(&pArg1->n58);
    sub_000000014041C580(&pArg1->n30);
    sub_000000014041C580(&pArg1->n08);
}

// 0x000000014041C780
void sub_000000014041C780(ArrayRecord* pRecord)
{
    sub_000000014041C680(&pRecord->tThird);
    sub_0000000140335530(&pRecord->tSecond);
    sub_0000000140335530(&pRecord->tFirst);
}

// 0x000000014041CB00
bool sub_000000014041CB00(Object_14041CB00* pArg1, Object_14041CB00_1* pArg2)
{
    return pArg1->n00 == pArg2->n00 && pArg1->n04 == pArg2->n04;
}

// 0x000000014041CBB0
void* sub_000000014041CBB0(short** pArg1, void* pArg2)
{
    return &(*pArg1)[(long long)pArg2];
}

// 0x000000014041CD50
static void* sub_000000014041CD50(Object_14041CD50** pArg1)
{
    return sub_000000014041B0D0(&(*pArg1)->n20);
}

// 0x000000014041CDA0
static void* sub_000000014041CDA0(Object_14041CDA0** pArg1)
{
    return &(*pArg1)->n20;
}

// 0x000000014041CDC0
void* sub_000000014041CDC0(Object_14041CDC0_1* pArg1, Object_14041CDC0_2* pArg2)
{
    Object_14041CDC0 tLocal1;
    tLocal1.f00 = pArg1->f00 * pArg2->f00;
    tLocal1.f04 = pArg1->f04 * pArg2->f04;
    return (void*)*(long long*)&tLocal1;
}

// 0x000000014041CE20
void* sub_000000014041CE20(Object_14041CE20_1* pArg1, float fArg2)
{
    Object_14041CE20 tLocal1;
    tLocal1.n00 = (int)(fArg2 * (float)pArg1->n00);
    tLocal1.n04 = (int)(fArg2 * (float)pArg1->n04);
    return (void*)*(long long*)&tLocal1;
}

// 0x000000014041CE90
void* sub_000000014041CE90(Object_14041CE90** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014041CEC0
static void* sub_000000014041CEC0(Object_14041CEC0* pArg1, Object_14041CEC0_1* pArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00;
    pArg1->p00 = sub_00000001403C32F0((Object_1403C32F0*)pArg1->p00);
    pArg2->p00 = pLocal1;
    return pArg2;
}

// 0x000000014041CF20
static void* sub_000000014041CF20(void** pArg1)
{
    *pArg1 = sub_00000001403C32F0(*pArg1);
    return pArg1;
}

// 0x000000014041CF60
void* sub_000000014041CF60(Object_14041CF60_1* pArg1, Object_14041CF60_2* pArg2)
{
    Object_14041CF60 tLocal1;
    tLocal1.f00 = pArg1->f00 / pArg2->f00;
    tLocal1.f04 = pArg1->f04 / pArg2->f04;
    return (void*)*(long long*)&tLocal1;
}

// 0x000000014041CFC0
static bool sub_000000014041CFC0(void* pArg1, void* pArg2)
{
    return !sub_0000000140413090((Object_140413090*)pArg2, (Object_140413090_1*)pArg1);
}

// 0x000000014041D220
static void sub_000000014041D220(Object_14041D220_1* pArg1, void* pArg2, void* pArg3)
{
    if (g_0000000149D3D4B8)
    {
        sub_00000001404136B0(pArg2, pArg3);
        sub_0000000140413640();
    }
    g_0000000149D3D4B8 = (int*)pArg1->p00->p00;
    if (g_0000000149D3D4B8)
    {
        AUTOMAP_LoadAutomapLayer(pArg2, pArg3);
    }
}

// 0x000000014041D470
void sub_000000014041D470(Object_14041D470** pArg1)
{
    sub_0000000140421040(sub_000000014041CD30(&(*pArg1)->n00));
}

// 0x000000014041D4E0
void sub_000000014041D4E0(void* pArg1, ...)
{
    int nLocal1 = 8;
    int nLocal2 = sub_00000001415B69A0(g_0000000149D3B328);
    sub_0000000140419630((D2DetailedAssertSite*)g_0000000149951D60, (void*)"Not enough frames in unit marker sprite", &nLocal2, &nLocal1);
}

// 0x000000014041D550
static void sub_000000014041D550(Object_14041D550* pArg1, sub_00000001419998F0_SaveContainer* pArg2)
{
    if (!GameIsSinglePlayer())
        sub_00000001419998F0(pArg2, 1);
    void* pLocal1 = sub_0000000141999910(pArg2, pArg1->p00, 0);
    (*pArg1->p08)(pArg2, pLocal1);
}

// 0x000000014041D660
static bool sub_000000014041D660(int* pArg1, int nArg2)
{
    return *pArg1 <= nArg2 * nArg2;
}

// 0x000000014041D8A0
void sub_000000014041D8A0(Object_14041D8A0* pArg1, sub_00000001419998F0_SaveContainer* pArg2)
{
    if (!GameIsSinglePlayer())
        sub_00000001419998F0(pArg2, 1);
    void* pLocal1 = sub_0000000141999910(pArg2, pArg1->p00, 0);
    void* pLocal2 = pArg1->p08;
    sub_000000014041D220((Object_14041D220_1*)pLocal2, pArg2, pLocal1);
}

// 0x000000014041D970
void sub_000000014041D970(Object_14041D970_1* pArg1, ...)
{
    void* pLocal1 = &pArg1->p00->n30;
    int nLocal2 = sub_00000001415B69A0(sub_000000014041CC50(pLocal1, (void*)(long long)*pArg1->p08));
    sub_0000000140419D70(g_0000000149951DE0, (void*)"All tile chunks except the last must have the same number of tiles.", &pArg1->p00->n48, pArg1->p08, &nLocal2);
}

// 0x000000014041DA20
void sub_000000014041DA20(Object_14041DA20_1* pArg1, ...)
{
    void* pLocal1 = &pArg1->p00->n30;
    void* pLocal2 = sub_000000014041CC50(pLocal1, (void*)(long long)*pArg1->p08);
    void* pLocal3;
    void* pLocal4 = sub_00000001415B6880(pLocal2, &pLocal3, 0);
    int* pLocal5 = pArg1->p08;
    void* pLocal6 = &pArg1->p00->n50;
    sub_0000000140419960((Object_140419960_2*)g_0000000149951E20, (void*)"All tile chunks must have the same dimensions.", pLocal6, pLocal5, pLocal4);
}

// 0x000000014041DB00
void sub_000000014041DB00(Object_14041DB00* pArg1, ...)
{
    sub_00000001404197C0(g_0000000149951D20, (void*)"Automap tilesets must all have the same scale", g_0000000149D3D4C0, pArg1->p00);
}

// 0x000000014041DD50
void* sub_000000014041DD50(Object_14041DD50* pArg1, Object_14041DD50_1* pArg2)
{
    long long nLocal1;
    *(int*)((char*)&nLocal1 + 0) = pArg1->n00 - pArg2->n00;
    *(int*)((char*)&nLocal1 + 4) = pArg1->n04 - pArg2->n04;
    *(long long*)((char*)pArg1 + 0) = nLocal1;
    return pArg1;
}

// 0x000000014041E1D0
bool sub_000000014041E1D0(Object_14041E1D0* pArg1, void* pArg2)
{
    return (int)pArg2 >= pArg1->n00 && *(int*)((char*)&pArg2 + 4) >= pArg1->n04 && (int)pArg2 < pArg1->n00 + pArg1->n08 && *(int*)((char*)&pArg2 + 4) < pArg1->n04 + pArg1->n0C;
}

// 0x000000014041E320
Result_14041E320 sub_000000014041E320(Object_14041E320* pArg2, Object_14041E320_1* pArg3)
{
    return Result_14041E320{ pArg2->n00 - pArg3->n00, pArg2->n04 - pArg3->n04, pArg3->n00 + pArg2->n08 + pArg3->n08, pArg3->n04 + pArg2->n0C + pArg3->n0C };
}

// 0x000000014041E4B0
int sub_000000014041E4B0(Object_14041E4B0* pArg1)
{
    return pArg1->n04 + pArg1->n0C;
}

// 0x000000014041E4D0
void* sub_000000014041E4D0(void* pArg1, Object_14041E4D0* pArg2)
{
    pArg2->n00 = sub_000000014041E610((Object_14041E610*)pArg1);
    pArg2->n04 = sub_000000014041E4B0((Object_14041E4B0*)pArg1);
    return pArg2;
}

// 0x000000014041E570
void* sub_000000014041E570(Object_14041E570_1* pArg1, Object_14041E570* pArg2)
{
    pArg2->n00 = pArg1->n00;
    pArg2->n04 = pArg1->n04;
    return pArg2;
}

// 0x000000014041E610
int sub_000000014041E610(Object_14041E610* pArg1)
{
    return pArg1->n00 + pArg1->n08;
}

// 0x000000014041E630
void* sub_000000014041E630(Object_14041E630_1* pArg1, Object_14041E630* pArg2)
{
    pArg2->n00 = pArg1->n08;
    pArg2->n04 = pArg1->n0C;
    return pArg2;
}

// 0x000000014041E750
int sub_000000014041E750(Object_14041E750* pArg1)
{
    pArg1->Slot1();
    return sub_0000000142A47E70(pArg1);
}

// 0x000000014041E940
void sub_000000014041E940(void* pArg1, void* pArg2)
{
    void* pLocal1 = (void*)blz::GetSystemTime();
    while (!sub_0000000140421010(sub_000000014041CD30(pArg2)))
    {
        if (g_000000014AF733B0)
        {
            void* pLocal2;
            void* pLocal3;
            if ((long long)(pLocal2 = (pLocal3 = (void*)blz::GetSystemTime(), sub_0000000140419150(pLocal3, pLocal1)), bcToSeconds(pLocal2)) > (long long)g_0000000149A403F4)
                g_000000014AF733B0();
            else
            {
                void* pLocal4 = sub_00000001403622E0((void*)1);
                sub_000000014378FC30(pLocal4);
            }
        }
    }
}

// 0x000000014041EA30
void sub_000000014041EA30(Object_14041EA30_1* pArg1, Object_14041EA30* pArg2)
{
    if (sub_0000000140419090(pArg1, pArg2) || pArg2->n10 >> 63 & 1)
    {
        pArg1->p08 = 0;
        unsigned char nLocal2;
        unsigned char nLocal1 = nLocal2;
        unsigned char nLocal3 = nLocal1;
        void* pLocal5;
        void* pLocal4 = ((Object_14041EA30_2*)sub_000000014041C1A0(&pLocal5, (short*)pArg2->p00 + (pArg2->n08)))->p00;
        void* pLocal6 = pLocal4;
        Object_14041EA30_3 tLocal8;
        void* pLocal7 = ((Object_14041EA30_2*)sub_000000014041C1A0(&tLocal8, pArg2->p00))->p00;
        void* pLocal9 = pLocal7;
        sub_000000014041A890(pArg1, pLocal9, pLocal6, nLocal3);
        return;
    }
    sub_000000014041FBE0(pArg1, pArg2->p00);
    pArg1->p08 = (void*)pArg2->n08;
    ((Bits64_0_63*)&pArg1->p10)->b = pArg2->n10 & 0x7FFFFFFFFFFFFFFFLL;
    pArg2->p00 = 0;
    pArg2->n08 = 0;
    pArg2->n10 &= 0x8000000000000000ULL;
}

// 0x000000014041ED70
void sub_000000014041ED70(Object_14041ED70* pArg1)
{
    unsigned char nLocal1;
    sub_000000014041AA30(pArg1->p00, (short*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014041EC50(pArg1);
}

// 0x000000014041EE70
static void sub_000000014041EE70(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140418F70(&nLocal1, sub_000000014041EA00(pArg1, &nLocal2));
    void* pLocal3 = pArg2;
    sub_0000000140420260(&nLocal1, pLocal3);
}

// 0x000000014041EED0
static void sub_000000014041EED0(void* pArg1, void* pArg2)
{
    while (pArg2)
    {
        sub_000000014041EED0(pArg1, ((Object_14041EED0*)pArg2)->p08);
        void* pLocal1 = ((Object_14041EED0*)pArg2)->p10;
        sub_000000014041EE70(pArg1, pArg2);
        pArg2 = pLocal1;
    }
}

// 0x000000014041FD60
void sub_000000014041FD60(Array_14041FD60* pArray, void* pTo)
{
    unsigned char uTag0;
    unsigned char uTag1;
    sub_000000014041B020((Object_14041B020_1*)(pArray->pData), &pArray->pData[pArray->nSize], (Object_14041B020*)pTo, uTag0);
    sub_000000014041AA70((Object_14041AA70*)(pArray->pData), &pArray->pData[pArray->nSize], uTag1);
    sub_000000014041ED10(pArray);
}

// 0x000000014041FDF0
void sub_000000014041FDF0(void* pArg1, void* pArg2)
{
    Object_14041FDF0_1* pLocal1 = (Object_14041FDF0_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 << 1), 16);
}

// 0x000000014041FF70
void* sub_000000014041FF70(Object_14041FF70_1* pArg1)
{
    return &pArg1->p00[(long long)((char*)pArg1->p08 - 1)];
}

// 0x000000014041FFC0
void* bcToSeconds(void* pArg1)
{
    return (void*)((long long)pArg1 / 0x3B9ACA00);
}

// 0x00000001404200C0
static void sub_00000001404200C0(Object_1404200C0* pArg1)
{
    sub_000000014041EED0(pArg1, pArg1->p00);
    pArg1->p00 = nullptr;
    pArg1->p08 = &pArg1->p00;
    pArg1->p10 = &pArg1->p00;
    pArg1->p20 = nullptr;
}

// 0x0000000140420190
void sub_0000000140420190(Object_140420190* pArg1)
{
    unsigned char nLocal1;
    sub_000000014041AA70((Object_14041AA70*)(pArg1->p00), (Object_140420190_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}

// 0x0000000140420350
static bool sub_0000000140420350(Object_140420350* pArg1)
{
    return !pArg1->p20;
}

// 0x0000000140420620
void* sub_0000000140420620(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal2;
    unsigned char nLocal1 = nLocal2;
    unsigned char nLocal3 = nLocal1;
    void* pLocal4 = sub_0000000140420400(pArg3);
    void* pLocal5 = sub_0000000140420000(pArg3);
    return ((void*(*)(short**, short*, void*, void*, unsigned char))sub_000000014041AB60)((short**)pArg1, (short*)pArg2, pLocal5, pLocal4, nLocal3);
}

// 0x00000001404206B0
void* sub_00000001404206B0(Object_1404206B0* pArg1, void* pArg2, void* pArg3, unsigned long long nArg4)
{
    void* pLocal1 = pArg3;
    unsigned long long nLocal2 = (long long)((char*)pLocal1 - (char*)pArg1->p00) >> 1;
    unsigned long long nLocal3 = (unsigned long long)pArg1->p08;
    pArg1->p08 = (char*)pArg1->p08 + nArg4;
    Object_1404206B0_2 tLocal5;
    if (nLocal3 + nArg4 <= (unsigned long long)((long long)pArg1->p10 & 0x7FFFFFFFFFFFFFFFLL))
    {
        if (nLocal2 + nArg4 < nLocal3)
        {
            unsigned char nLocal4;
            sub_000000014041AF30((short*)(&((Object_1404206B0_1*)((char*)((short*)pArg1->p00 + (nLocal3)) - nArg4 * 2))->n00), (short*)pArg1->p00 + (nLocal3), (short*)pArg1->p00 + (nLocal3), nLocal4);
            sub_000000014041B940((Object_14041B940*)pLocal1, (Object_14041B940*)((char*)((short*)pArg1->p00 + (nLocal3)) - nArg4 * 2), (short*)pArg1->p00 + (nLocal3));
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (short*)pLocal1 + (nArg4);
            tLocal5.p10 = (short*)pLocal1 + (nArg4);
        }
        else
        {
            unsigned char nLocal6;
            sub_000000014041AF30((short*)pLocal1, (short*)pArg1->p00 + (nLocal3), (short*)((short*)pArg1->p00 + (nLocal2)) + (nArg4), nLocal6);
            tLocal5.p00 = pLocal1;
            tLocal5.p08 = (short*)pArg1->p00 + (nLocal3);
            tLocal5.p10 = (short*)((short*)pArg1->p00 + (nLocal2)) + (nArg4);
        }
    }
    else
    {
        void* pLocal7 = sub_000000014041EF50(pArg1, (void*)(nLocal3 + nArg4));
        unsigned char nLocal9;
        void* pLocal8 = sub_000000014041AF30((short*)pArg1->p00, (short*)pLocal1, (short*)pLocal7, nLocal9);
        unsigned char nLocal10;
        sub_000000014041AF30((short*)pLocal1, (short*)pArg1->p00 + (nLocal3), (short*)pLocal8 + (nArg4), nLocal10);
        unsigned char nLocal11;
        sub_000000014041AA30(pArg1->p00, (short*)pArg1->p00 + (nLocal3), nLocal11);
        sub_000000014041EC50(pArg1);
        sub_000000014041FBE0(pArg1, pLocal7);
        tLocal5.p00 = pLocal8;
        tLocal5.p08 = pLocal8;
        tLocal5.p10 = (short*)pLocal8 + (nArg4);
    }
    *(Object_1404206B0_3*)pArg2 = *(Object_1404206B0_3*)(&tLocal5);
    return pArg2;
}

// 0x0000000140420B00
static void* sub_0000000140420B00(Object_140420B00* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014041C220(pArg2, sub_000000014041ACA0(pArg1, pArg1->p00, &pArg1->p00, pArg3));
    return pArg2;
}

// 0x0000000140420B80
void* sub_0000000140420B80(void* pArg1)
{
    return (void*)0x7FFFFFFFFFFFFFF;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140415800, 0x000000014041B8C0, 0x000000014041C860, 0x000000014041CC50, 0x000000014041DEA0, 0x0000000140420E90
