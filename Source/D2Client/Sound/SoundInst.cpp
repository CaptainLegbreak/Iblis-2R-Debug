// Source/D2Client/Sound/SoundInst.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 119 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include <intrin.h>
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
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001406088E0(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001406088E0(&site, message); }() && (__debugbreak(), 0))))

struct Array_14060DE20;
struct Bits64_0_63;
struct Buffer;
struct D2AssertSite;
struct D2LootFilterRuleStrc;
struct ErrorCode_1412C7280;
struct Error_1412C7280;
struct FJSONUtils;
struct IAllocator_415AEB00;
struct ImVec2;
struct ImVec4;
struct Instance_140602410;
struct Instances_149E81B58;
struct Interface_14060CE40;
struct Maker_1403C03E0;
struct Object_140354060;
struct Object_1403558F0;
struct Object_140355D20;
struct Object_14035E1B0;
struct Object_14035E5A0;
struct Object_14039A230;
struct Object_1403C03E0;
struct Object_1403DC950;
struct Object_1404AAC00;
struct Object_1404AAC70;
struct Object_1404AAC70_1;
struct Object_14055F7C0;
struct Object_140601530;
struct Object_140601530_1;
struct Object_140601990;
struct Object_140601A70;
struct Object_140601A70_1;
struct Object_140601B50;
struct Object_140601C70;
struct Object_140601CB0;
struct Object_140601CF0;
struct Object_140601D30;
struct Object_140601D30_1;
struct Object_140601E40;
struct Object_140601ED0;
struct Object_140601F50;
struct Object_140601FE0;
struct Object_140602070;
struct Object_1406021F0;
struct Object_1406021F0_1;
struct Object_140602260;
struct Object_140602260_1;
struct Object_140602260_2;
struct Object_140602360;
struct Object_140602360_1;
struct Object_1406029D0;
struct Object_1406029D0_1;
struct Object_1406029D0_2;
struct Object_1406029D0_3;
struct Object_1406029D0_4;
struct Object_1406029D0_5;
struct Object_1406029D0_6;
struct Object_1406029D0_7;
struct Object_140602DC0;
struct Object_140602E10;
struct Object_140602E10_10;
struct Object_140602E10_1;
struct Object_140602E10_2;
struct Object_140602E10_3;
struct Object_140602E10_4;
struct Object_140602E10_5;
struct Object_140602E10_6;
struct Object_140602E10_7;
struct Object_140602E10_8;
struct Object_140602E10_9;
struct Object_140603360;
struct Object_140603360_1;
struct Object_140603360_2;
struct Object_140603360_3;
struct Object_140603360_4;
struct Object_140603360_5;
struct Object_140603360_6;
struct Object_140603360_7;
struct Object_140603360_8;
struct Object_140603360_9;
struct Object_140603BC0;
struct Object_140603BC0_1;
struct Object_140603BC0_2;
struct Object_140603BC0_3;
struct Object_140603BC0_4;
struct Object_140603CC0;
struct Object_140603CC0_1;
struct Object_140603D90;
struct Object_140603D90_1;
struct Object_140603D90_2;
struct Object_140603D90_3;
struct Object_140603D90_4;
struct Object_140603D90_5;
struct Object_140604A30;
struct Object_140604A30_1;
struct Object_140604BC0;
struct Object_140604D60;
struct Object_140604DD0;
struct Object_140604E10;
struct Object_140604E10_1;
struct Object_140604E10_2;
struct Object_140604E10_3;
struct Object_140604E10_4;
struct Object_140604E10_5;
struct Object_140604E10_6;
struct Object_140604E10_7;
struct Object_140605590;
struct Object_140605600;
struct Object_140605600_in02070;
struct Object_140605620;
struct Object_140605620_in01B50;
struct Object_140605620_SoundInstHandling;
struct Object_140605660;
struct Object_140605660_1;
struct Object_140605750;
struct Object_140605750_1;
struct Object_140605750_2;
struct Object_140605750_3;
struct Object_140605860;
struct Object_1406058F0;
struct Object_1406058F0_1;
struct Object_140605970;
struct Object_140605970_1;
struct Object_1406059E0;
struct Object_140605AE0;
struct Object_140605AE0_1;
struct Object_140605AE0_in06410;
struct Object_140605C00;
struct Object_140605C00_1;
struct Object_140605CF0;
struct Object_140605DF0;
struct Object_140605DF0_1;
struct Object_140605DF0_3;
struct Object_140605DF0_4;
struct Object_140605DF0_5;
struct Object_140605DF0_6;
struct Object_140605FC0;
struct Object_140605FC0_2;
struct Object_140605FC0_3;
struct Object_140606210;
struct Object_140606210_1;
struct Object_140606310;
struct Object_140606310_1;
struct Object_140606310_1_SOUNDINST_PlaySound;
struct Object_140606310_1_SoundInstHandling;
struct Object_140606310_2;
struct Object_140606310_SOUNDINST_PlaySound;
struct Object_140606310_SoundInstHandling;
struct Object_140606410;
struct Object_140606410_1;
struct Object_140606410_2;
struct Object_1406081E0;
struct Object_1406081E0_1;
struct Object_1406081E0_2;
struct Object_140608430;
struct Object_140608430_1;
struct Object_140608690;
struct Object_140608690_1;
struct Object_140608730;
struct Object_140608AD0;
struct Object_140608B40;
struct Object_140608B40_1;
struct Object_140608B40_2;
struct Object_140609030_10;
struct Object_140609030_1;
struct Object_140609030_2;
struct Object_140609030_3;
struct Object_140609030_4;
struct Object_140609030_5;
struct Object_140609030_6;
struct Object_140609030_7;
struct Object_140609030_8;
struct Object_140609030_9;
struct Object_140609660;
struct Object_140609660_1;
struct Object_140609660_2;
struct Object_140609660_3;
struct Object_140609660_4;
struct Object_1406097B0;
struct Object_1406097B0_1;
struct Object_1406097B0_2;
struct Object_1406097B0_3;
struct Object_1406097B0_4;
struct Object_1406099C0;
struct Object_1406099C0_1;
struct Object_140609D20;
struct Object_14060A150;
struct Object_14060A3C0;
struct Object_14060A3C0_1;
struct Object_14060A3C0_2;
struct Object_14060A610;
struct Object_14060A610_1;
struct Object_14060A6B0;
struct Object_14060A860;
struct Object_14060A990;
struct Object_14060AB70;
struct Object_14060AB70_1;
struct Object_14060ACC0;
struct Object_14060ACC0_Arg3;
struct Object_14060ADA0;
struct Object_14060AF20;
struct Object_14060AF70;
struct Object_14060B380;
struct Object_14060B620;
struct Object_14060B700;
struct Object_14060B700_This;
struct Object_14060BA50;
struct Object_14060BBB0;
struct Object_14060BD40;
struct Object_14060BD40_1;
struct Object_14060BDB0;
struct Object_14060BE10;
struct Object_14060BE40;
struct Object_14060C200;
struct Object_14060C200_1;
struct Object_14060C200_2;
struct Object_14060C200_3;
struct Object_14060C270;
struct Object_14060C270_1;
struct Object_14060C270_2;
struct Object_14060C320;
struct Object_14060C320_1;
struct Object_14060C380;
struct Object_14060C380_1;
struct Object_14060C470;
struct Object_14060C470_1;
struct Object_14060C830;
struct Object_14060C830_1;
struct Object_14060CF50;
struct Object_14060E420;
struct Object_14060E420_1;
struct Object_14060E870;
struct Object_14060E870_1;
struct Object_14060F540;
struct Object_14060F6F0;
struct Object_14060F7F0;
struct Object_14060F7F0_1;
struct Object_1406C4840;
struct Object_1406C4930_1;
struct Object_1409F7770;
struct Object_1409F7770_1;
struct Object_140AF46C0;
struct Object_140AF4720;
struct Object_140AF4810;
struct Object_14294F280_5;
struct Object_1439BA440_2;
struct Object_1439BA750;
struct Position_140602410;
struct Registry_1409A3300;
struct Screen_140602410;
struct Setting_0000000140093760;
struct String_00000001407529B0;
struct Text_140335510;
struct Text_140366EE0;


typedef void (*Fn_14060AFA0)(void*, void*, int, int);
typedef void (*Fn_14060CF50)(int, int);
struct Array_14060DE20
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};
struct Bits64_0_63 { unsigned long long b : 63; };
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2LootFilterRuleStrc
{
    char _unk0x00[0x8];
};
struct ErrorCode_1412C7280
{
    ErrorCode_1412C7280(const ErrorCode_1412C7280& tOther);   // 0x000000014060B700
    int nValue;
    const void* pCategory;
};
struct Error_1412C7280
{
    const void* pVtbl;
};
struct ImVec2
{
    float x;                            // 0x00
    float y;                            // 0x04
    ImVec2(float, float);   // 0x00000001403D4670
};
struct ImVec4
{
    float x;                            // 0x00
    float y;                            // 0x04
    float z;                            // 0x08
    float w;                            // 0x0C
    ImVec4(float, float, float, float);   // 0x00000001403D46C0
};
#pragma pack(push, 1)
struct Position_140602410
{
    float x;                            // 0x00
    float y;                            // 0x04
    float z;                            // 0x08
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Instance_140602410
{
    int _unk0x00;
    int n04;                            // 0x04
    int _unk0x08;
    void* p0C;                          // 0x0C
    Position_140602410 t14;             // 0x14
    char _unk0x20[0x1C];
    int n3C;                            // 0x3C
};
#pragma pack(pop)
struct Instances_149E81B58
{
    Instance_140602410** begin();   // 0x000000014060E560
    Instance_140602410** end();   // 0x000000014060E840
    unsigned long long size();   // 0x000000014060F680
};
struct Interface_14060CE40
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Maker_1403C03E0
{
    Object_1403C03E0 Make();   // 0x00000001403C03E0
    // iblis: differs a class handed back by value
};
struct Object_1403558F0
{
    Object_1403558F0(void*);   // 0x00000001403558F0
    Object_1403558F0(const Object_1403558F0&);
    void* _unk0x00[38];
};
struct Object_1403C03E0
{
    Object_1403C03E0(void*);   // 0x0000000140384160
    Object_1403C03E0(const Object_1403C03E0&);
    void* _unk0x00[2];
};
struct Object_1404AAC70
{
    Object_1404AAC70(Object_1404AAC70_1*);   // 0x00000001404AAC70
    Object_1404AAC70(const Object_1404AAC70&);
    void* _unk0x00[6];
};
struct Object_140601530
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_140601530_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x96];
    unsigned char n99;                      // 0x99
    char _unk0x9A[0x2];
    short n9C;                              // 0x9C
    char _unk0x9E[0x4];
    unsigned char nA2;                      // 0xA2
    char _unk0xA3[0x12];
    unsigned char nB5;                      // 0xB5
    unsigned char nB6;                      // 0xB6
};
#pragma pack(push, 1)
struct Object_140601990
{
    char _unk0x00[0x34];
    void* p34;                              // 0x34
    int n3C;                                // 0x3C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140601A70
{
    char _unk0x00[0xC7];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140601A70_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    void* p0C;                              // 0x0C
};
#pragma pack(pop)
struct Object_140601B50
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};
struct Object_140601C70
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_140601CB0
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_140601CF0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_140601D30
{
    char _unk0x00[0x34];
    Object_140601D30_1* p34;                // 0x34
};
#pragma pack(pop)
struct Object_140601D30_1
{
    unsigned char n00;                      // 0x00
};
struct Object_140601E40
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_140601ED0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140601F50
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140601FE0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x34];
    int n3C;                                // 0x3C
};
struct Object_140602070
{
    char _unk0x00[0x97];
    unsigned char n97;                      // 0x97
    unsigned char n98;                      // 0x98
};
#pragma pack(push, 1)
struct Object_1406021F0
{
    char _unk0x00[0x2C];
    Object_1406021F0_1* p2C;                // 0x2C
};
#pragma pack(pop)
struct Object_1406021F0_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140602260
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    char _unk0x08[0x8];
};
struct Object_140602260_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_140602260_2
{
    char _unk0x00[0x4];
    float f04;                              // 0x04
};
struct Object_140602360
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
#pragma pack(push, 1)
struct Object_140602360_1
{
    char _unk0x00[0xC7];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
struct Object_1406029D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    int _unk0x4C;
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    int _unk0x5C;
};
struct Object_1406029D0_1
{
    void* p00;                          // 0x00
};
struct Object_1406029D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0xC];
    unsigned char n14;                  // 0x14
};
#pragma pack(push, 1)
struct Object_1406029D0_3
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x9B];
    int n9E;                            // 0x9E
};
#pragma pack(pop)
struct Object_1406029D0_4
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
};
struct Object_1406029D0_5
{
    float f00;                          // 0x00
};
struct Object_1406029D0_6
{
    int _unk0x00[3];
};
struct Object_1406029D0_7
{
    long long _unk0x00[2];
};
struct Object_140602DC0
{
    char _unk0x00[0x32];
    unsigned char n32;                      // 0x32
};
struct Object_140602E10
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x5F];
    unsigned char nA0;                  // 0xA0
    char _unk0xA1[0x5F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x2F];
};
struct Object_140602E10_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140602E10_10
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};
struct Object_140602E10_2
{
    long long _unk0x00[24];
};
struct Object_140602E10_3
{
    long long _unk0x00[8];
};
struct Object_140602E10_4
{
    char _unk0x00[0x9B];
};
struct Object_140602E10_5
{
    void* p00;                          // 0x00
};
struct Object_140602E10_6
{
    long long _unk0x00[24];
};
struct Object_140602E10_7
{
    void* _unk0x00[3];
};
struct Object_140602E10_8
{
    void* _unk0x00[3];
};
struct Object_140602E10_9
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140603360
{
    long long _unk0x00[24];
};
struct Object_140603360_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_140603360_2
{
    long long _unk0x00[5];
};
struct Object_140603360_3
{
    void* _unk0x00[3];
};
struct Object_140603360_4
{
    void* _unk0x00[3];
};
struct Object_140603360_5
{
    long long _unk0x00[5];
};
struct Object_140603360_6
{
    void* _unk0x00[2];
};
struct Object_140603360_7
{
    void* _unk0x00[2];
};
struct Object_140603360_8
{
    void* _unk0x00[2];
};
struct Object_140603360_9
{
    void* _unk0x00[2];
};
struct Object_140603BC0
{
    long long _unk0x00[24];
};
struct Object_140603BC0_1
{
    char _unk0x00[0x32];
    unsigned char n32;                  // 0x32
};
struct Object_140603BC0_2
{
    void* _unk0x00[3];
};
struct Object_140603BC0_3
{
    void* _unk0x00[3];
};
struct Object_140603BC0_4
{
    char _unk0x00[0x38];
    float f38;                          // 0x38
};
struct Object_140603CC0
{
    void* p00;                              // 0x00
    Object_140603CC0_1* p08;                // 0x08
};
struct Object_140603CC0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x84];
    int n88;                                // 0x88
};
struct Object_140603D90
{
    void* _unk0x00[2];
};
struct Object_140603D90_1
{
    void* _unk0x00[3];
};
struct Object_140603D90_2
{
    void* _unk0x00[3];
};
struct Object_140603D90_3
{
    char _unk0x00[0x9A];
    unsigned short n9A;                     // 0x9A
    char _unk0x9C[0x13];
    unsigned char anAF[1];                  // 0xAF
};
struct Object_140603D90_4
{
    void* p00;                              // 0x00
    Object_140603D90_4* p08;                // 0x08
};
struct Object_140603D90_5
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
};
#pragma pack(push, 1)
struct Object_140604A30
{
    char _unk0x00[0xC];
    void* p0C;                              // 0x0C
    char _unk0x14[0xC];
    float f20;                              // 0x20
    char _unk0x24[0x1C];
    unsigned int n40;                       // 0x40
    char _unk0x44[0x4];
    unsigned short n48;                     // 0x48
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140604A30_1
{
    char _unk0x00[0xC];
    void* p0C;                              // 0x0C
    char _unk0x14[0xC];
    float f20;                              // 0x20
    char _unk0x24[0x1C];
    unsigned int n40;                       // 0x40
    char _unk0x44[0x4];
    unsigned short n48;                     // 0x48
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140604BC0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    void* p0C;                              // 0x0C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140604D60
{
    char _unk0x00[0x34];
    void* p34;                              // 0x34
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140604DD0
{
    char _unk0x00[0x4E];
    int n4E;                                // 0x4E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140604E10
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x18];
    int n24;                                // 0x24
    char _unk0x28[0xC];
    Object_1406C4930_1* p34;                // 0x34
    char _unk0x3C[0x1A];
    int n56;                                // 0x56
    char _unk0x5A[0x4];
    int n5E;                                // 0x5E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140604E10_1
{
    char _unk0x00[0xAF];
    unsigned char anAF[1];                  // 0xAF
    char _unk0xB0[0x17];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
struct Object_140604E10_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140604E10_3
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140604E10_4
{
    char _unk0x00[0x96];
    unsigned char n96;                      // 0x96
    char _unk0x97[0xB];
    unsigned char nA2;                      // 0xA2
    int anA3[1];                            // 0xA3
    char _unk0xA7[0x8];
    unsigned char anAF[1];                  // 0xAF
    char _unk0xB0[0x5];
    unsigned char nB5;                      // 0xB5
    unsigned char nB6;                      // 0xB6
    unsigned short nB7;                     // 0xB7
    unsigned short nB9;                     // 0xB9
    char _unk0xBB[0x4];
    int nBF;                                // 0xBF
    unsigned short nC3;                     // 0xC3
    unsigned short nC5;                     // 0xC5
    char _unk0xC7[0xC];
    unsigned char nD3;                      // 0xD3
};
#pragma pack(pop)
struct Object_140604E10_5
{
    char _unk0x00[0xA0];
};
struct Object_140604E10_6
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140604E10_7
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_140605590
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    char _unk0x28[0x2E];
    int n56;                                // 0x56
    int n5A;                                // 0x5A
    int n5E;                                // 0x5E
    int n62;                                // 0x62
    int n66;                                // 0x66
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605600
{
    char _unk0x00[0x56];
    int n56;                                // 0x56
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605600_in02070
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x42];
    int n4A;                                // 0x4A
    char _unk0x4E[0x10];
    int n5E;                                // 0x5E
    char _unk0x62[0x4];
    unsigned int n66;                       // 0x66
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605620
{
    char _unk0x00[0x56];
    int n56;                                // 0x56
    char _unk0x5A[0x4];
    int n5E;                                // 0x5E
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605620_in01B50
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x24];
    void* p2C;                              // 0x2C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605620_SoundInstHandling
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x34];
    int n3C;                                // 0x3C
    char _unk0x40[0xA];
    int n4A;                                // 0x4A
};
#pragma pack(pop)
struct Object_140605660
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};
struct Object_140605660_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140605750
{
    char _unk0x00[0x72];
};
#pragma pack(push, 1)
struct Object_140605750_1
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    long long n0C;                         // 0x0C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605750_2
{
    char _unk0x00[0x6A];
    void* p6A;                          // 0x6A
};
#pragma pack(pop)
struct Object_140605750_3
{
    char _unk0x00[0x72];
};
#pragma pack(push, 1)
struct Object_140605860
{
    char _unk0x00[0xC];
    void* p0C;                              // 0x0C
};
#pragma pack(pop)
struct Object_1406058F0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
};
#pragma pack(push, 1)
struct Object_1406058F0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    void* p0C;                              // 0x0C
    char _unk0x14[0x28];
    int n3C;                                // 0x3C
    char _unk0x40[0xA];
    int n4A;                                // 0x4A
};
#pragma pack(pop)
struct Object_140605970
{
    void* p00;                              // 0x00
    Object_140605970* p08;                  // 0x08
};
#pragma pack(push, 1)
struct Object_140605970_1
{
    char _unk0x00[0xC];
    void* p0C;                              // 0x0C
    char _unk0x14[0x18];
    Object_140605970* p2C;                  // 0x2C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1406059E0
{
    char _unk0x00[0x34];
    void* p34;                          // 0x34
    int n3C;                            // 0x3C
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605AE0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x24];
    void* p2C;                              // 0x2C
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
    unsigned int n40;                       // 0x40
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605AE0_1
{
    char _unk0x00[0xC7];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140605AE0_in06410
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0xC];
    float f14;                              // 0x14
    float f18;                              // 0x18
    float f1C;                              // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    char _unk0x28[0x4];
    Object_140606410_1* p2C;                // 0x2C
    void* hChannel;                         // 0x34
    int n3C;                                // 0x3C
    char _unk0x40[0x4];
    int n44;                                // 0x44
    char _unk0x48[0x2];
    int n4A;                                // 0x4A
    int n4E;                                // 0x4E
    int n52;                                // 0x52
};
#pragma pack(pop)
struct Object_140605C00
{
    void* _unk0x00[2];
};
struct Object_140605C00_1
{
    void* _unk0x00[2];
};
struct Object_140605CF0
{
    void* _unk0x00[2];
};
struct Object_140605DF0
{
    Object_140605DF0() = default; Object_140605DF0(int);
    int _unk0x00, _unk0x04, _unk0x08;
};
struct Object_140605DF0_1
{
    void* _unk0x00[2];
};
struct Object_140605DF0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_140605DF0_4
{
    long long _unk0x00[66];
};
struct Object_140605DF0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140605DF0_6
{
    void* p00;                          // 0x00
};
struct Object_140605FC0
{
    int _unk0x00[3];
};
struct Object_140605FC0_2
{
    Object_140605FC0_2() = default; Object_140605FC0_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    int _unk0x1C;
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_140605FC0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
#pragma pack(push, 1)
struct Object_140606210
{
    char _unk0x00[0x9E];
    int n9E;                                // 0x9E
    char _unk0xA2[0x25];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
struct Object_140606210_1
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_140606310_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
    char _unk0x05[0x7];
};
struct Object_140606310
{
    char _unk0x00[0x14];
    Object_140606310_1 t14;                 // 0x14
    float f20;                              // 0x20
};
struct Object_140606310_1_SOUNDINST_PlaySound
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    char _unk0x0C[0x4];
};
struct Object_140606310_1_SoundInstHandling
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
};
struct Object_140606310_2
{
    char _unk0x00[0x28];
    float f28;                              // 0x28
};
#pragma pack(push, 1)
struct Object_140606310_SOUNDINST_PlaySound
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    void* p0C;                              // 0x0C
    char _unk0x14[0x10];
    int n24;                                // 0x24
    float f28;                              // 0x28
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x13];
    int n40;                                // 0x40
    int n44;                                // 0x44
    unsigned short n48;                     // 0x48
    char _unk0x4A[0x4];
    int n4E;                                // 0x4E
    char _unk0x52[0x18];
    void* p6A;                              // 0x6A
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140606310_SoundInstHandling
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x18];
    float f20;                              // 0x20
    int n24;                                // 0x24
    float f28;                              // 0x28
    Object_140603D90_4* p2C;                // 0x2C
    Object_1406C4930_1* p34;                // 0x34
    int n3C;                                // 0x3C
    unsigned int n40;                       // 0x40
    char _unk0x44[0x6];
    int n4A;                                // 0x4A
    char _unk0x4E[0x8];
    int n56;                                // 0x56
    int n5A;                                // 0x5A
    int n5E;                                // 0x5E
    unsigned int n62;                       // 0x62
    unsigned int n66;                       // 0x66
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140606410
{
    char _unk0x00[0x97];
    unsigned char n97;                      // 0x97
    char _unk0x98[0x17];
    unsigned char anAF[1];                  // 0xAF
    char _unk0xB0[0x17];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
struct Object_140606410_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
#pragma pack(push, 1)
struct Object_140606410_2
{
    char _unk0x00[0x4A];
    int n4A;                                // 0x4A
};
#pragma pack(pop)
struct Object_1406081E0
{
    int _unk0x00[3];
};
struct Object_1406081E0_1
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_1406081E0_2
{
    float f00;                          // 0x00
};
struct Object_140608430
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140608430_1
{
    int n00;                            // 0x00
};
struct Object_140608690
{
    void* _unk0x00[2];
};
struct Object_140608690_1
{
    char _unk0x00[0x10];
};
struct Object_140608730
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140608AD0
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_140608B40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x38];
    int n40;                                // 0x40
    char _unk0x44[0x6];
    int n4A;                                // 0x4A
};
#pragma pack(pop)
struct Object_140608B40_1
{
    Object_140608B40_2* p00;                // 0x00
    Object_140608B40* p08;                  // 0x08
};
#pragma pack(push, 1)
struct Object_140608B40_2
{
    char _unk0x00[0x9C];
    short n9C;                              // 0x9C
    char _unk0x9E[0x29];
    int nC7;                                // 0xC7
};
#pragma pack(pop)
struct Object_140609030_1
{
    void* _unk0x00[3];
};
struct Object_140609030_10
{
    void* _unk0x00[4];
};
struct Object_140609030_2
{
    void* _unk0x00[3];
};
struct Object_140609030_3
{
    void* _unk0x00[3];
};
struct Object_140609030_4
{
    void* _unk0x00[3];
};
struct Object_140609030_5
{
    void* _unk0x00[3];
};
struct Object_140609030_6
{
    void* _unk0x00[3];
};
struct Object_140609030_7
{
    void* _unk0x00[3];
};
struct Object_140609030_8
{
    void* _unk0x00[3];
};
struct Object_140609030_9
{
    void* _unk0x00[3];
};
struct Object_140609660
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140609660_1
{
    void* p00;                          // 0x00
};
struct Object_140609660_2
{
    void* _unk0x00[3];
};
struct Object_140609660_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140609660_4
{
    void* p00;                          // 0x00
};
struct Object_1406097B0
{
    void* _unk0x00[3];
};
struct Object_1406097B0_1
{
    void* _unk0x00[3];
};
struct Object_1406097B0_2
{
    void* _unk0x00[3];
};
struct Object_1406097B0_3
{
    void* _unk0x00[3];
};
struct Object_1406097B0_4
{
    void* _unk0x00[3];
};
struct Object_1406099C0
{
    unsigned char n00;                  // 0x00
};
struct Object_1406099C0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140609D20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};
struct Object_14060A150
{
    char _unk0x00[0x10];
};
struct Object_14060A3C0
{
    char _unk0x00[1];
};
struct Object_14060A3C0_1
{
    long long n00;                      // 0x00
};
struct Object_14060A3C0_2
{
    void* _unk0x00[3];
};
struct Object_14060A610
{
    void* _unk0x00[3];
};
struct Object_14060A610_1
{
    void* _unk0x00[3];
};
struct Object_14060A6B0
{
    void* _unk0x00[4];
};
struct Object_14060A860
{
    void* _unk0x00[4];
};
struct Object_14060A990
{
    void* _unk0x00[3];
};
struct Object_14060AB70
{
    Object_14060AB70_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14060AB70_1
{
    char _unk0x00[0x18];
};
struct Object_14060ACC0
{
    void* p00;                          // 0x00
};
struct Object_14060ACC0_Arg3
{
    char _unk0x00[0x10];
};
struct Object_14060ADA0
{
    void* p00;                          // 0x00
};
struct Object_14060AF20
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_14060AF70
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_14060B380
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_14060B620
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_14060B700
{
    Object_14060B700(void*);   // 0x000000014060B700
    Object_14060B700(const Object_14060B700&);
    void* _unk0x00[3];
};
struct Object_14060B700_This
{
    void* ErrorCode_1412C7280(void*);   // 0x000000014060B700
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_14060BA50
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};
struct Object_14060BBB0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14060BD40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14060BD40_1
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_14060BDB0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
#pragma pack(push, 1)
struct Object_14060BE10
{
    char _unk0x00[0x6A];
    void* p6A;                              // 0x6A
};
#pragma pack(pop)
struct Object_14060BE40
{
    char _unk0x00[0x38];
    float f38;                              // 0x38
};
struct Object_14060C200
{
    int _unk0x00[3];
};
struct Object_14060C200_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
};
struct Object_14060C200_2
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_14060C200_3
{
    float f00;                          // 0x00
};
struct Object_14060C270
{
    int _unk0x00[3];
};
struct Object_14060C270_1
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_14060C270_2
{
    char _unk0x00[0xC];
    float f0C;                          // 0x0C
};
struct Object_14060C320
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14060C320_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_14060C380
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    float f38;                          // 0x38
};
struct Object_14060C380_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x37];
    float f38;                          // 0x38
};
struct Object_14060C470
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};
struct Object_14060C470_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
#pragma pack(push, 1)
struct Object_14060C830
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x24];
    void* p2C;                              // 0x2C
    char _unk0x34[0x8];
    int n3C;                                // 0x3C
};
#pragma pack(pop)
struct Object_14060C830_1
{
    Object_14060C830* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14060CF50
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14060E420
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14060E420_1
{
    Object_14060E420* p00;              // 0x00
};
struct Object_14060E870
{
    char _unk0x00[0x18];
};
struct Object_14060E870_1
{
    Object_14060E870* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14060F540
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};
struct Object_14060F6F0
{
    void** p00;                             // 0x00
    unsigned long long n08;                 // 0x08
};
struct Object_14060F7F0
{
    char _unk0x00[0x18];
};
struct Object_14060F7F0_1
{
    Object_14060F7F0* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
};
#pragma pack(push, 1)
struct Object_1406C4930_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
    void* p14;                              // 0x14
    Object_140604E10_7 t1C;                 // 0x1C
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    float f30;                              // 0x30
};
#pragma pack(pop)
struct Screen_140602410
{
    float x;
    float y;
};
class String_00000001407529B0
{
public:
    String_00000001407529B0(const char* szText) : nSize(0), nCapacity(15)
    {
        aBuffer[0] = 0;
        Assign(szText, strlen(szText));
    }
    ~String_00000001407529B0()
    {
        if (nCapacity >= 16)
            sub_0000000140752EC0(*(char**)aBuffer, nCapacity + 1);
        nSize = 0;
        nCapacity = 15;
        aBuffer[0] = 0;
    }
    String_00000001407529B0* Assign(const char* szText, unsigned long long nLength);

    char aBuffer[16];
    unsigned long long nSize;
    unsigned long long nCapacity;
};
struct Text_140335510
{
    void Free();   // 0x0000000140335510
    // iblis: differs this file has another name for it
};
struct Text_140366EE0
{
    void Free();   // 0x0000000140366EE0
    // iblis: differs this file has another name for it
};

extern int g_0000000149E87500;   // 0x0000000149E87500
extern char g_0000000149E81B58[];   // 0x0000000149E81B58
// iblis: differs this file reads it as another type
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern bool g_000000014996FB38;   // 0x000000014996FB38
extern char g_0000000149E81850[];   // 0x0000000149E81850
extern bool g_0000000149E87504;   // 0x0000000149E87504
extern bool g_0000000149E87505;   // 0x0000000149E87505
extern bool g_0000000149E87506;   // 0x0000000149E87506
extern int g_0000000149E87510;   // 0x0000000149E87510
extern char g_0000000145C4CB03[];   // 0x0000000145C4CB03
extern void* g_000000014996FB20;   // 0x000000014996FB20
extern void* g_000000014996FB28;   // 0x000000014996FB28
extern char g_0000000149E87480[];   // 0x0000000149E87480
extern char g_0000000145C4CB07[];   // 0x0000000145C4CB07
extern char g_0000000149E81970[];   // 0x0000000149E81970
extern void* g_000000014996FB30;   // 0x000000014996FB30
// iblis: differs this file reads it as another type
extern char g_0000000145C4CB01[];   // 0x0000000145C4CB01
extern char g_0000000145C4CB02[];   // 0x0000000145C4CB02
extern char g_0000000145C4DFE0[];   // 0x0000000145C4DFE0
extern int g_000000014996FB18;   // 0x000000014996FB18
extern int g_000000014996FB1C;   // 0x000000014996FB1C
extern int gfGameRunning;   // 0x0000000149D2BB08
extern unsigned long long g_0000000149E87508;   // 0x0000000149E87508
extern char g_0000000149E819F0[];   // 0x0000000149E819F0
extern char g_0000000149E81B70[];   // 0x0000000149E81B70
extern char g_0000000149E887A8[];   // 0x0000000149E887A8
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
extern char g_0000000145C4CB2E[];   // 0x0000000145C4CB2E


void sub_000000014060AFA0(Fn_14060AFA0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5);   // 0x000000014060AFA0
// iblis: differs the caller's types

static void sub_0000000140603CC0(Object_140603CC0* pArg1, int nArg2, int nArg3);
static void* sub_0000000140605540(int nArg1);
static int sub_0000000140605600(Object_140605600* pArg1);
static int sub_0000000140605620(Object_140605620* pArg1);
static void sub_0000000140605660(int nArg1);
static void* sub_0000000140605750();
static void sub_00000001406058F0(Object_1406058F0_1* pArg1);
static void sub_0000000140605970(Object_140605970_1* pArg1);
static int sub_00000001406059E0(Object_1406059E0* pArg1);
static void sub_0000000140605A40(int* pArg1);
static void* sub_0000000140605AE0(int nArg1, void* pArg2, Object_140605AE0* pArg3);
static void* sub_0000000140605C00(void* pArg1, void* pArg2);
static void* SOUNDINST_FindGroupSound(int nArg1, void* pArg2);
static void sub_0000000140605DF0(void* pArg1, Object_140605DF0_6* pArg2);
static void SOUNDINST_GetSoundOffset(void* pArg1, int nArg2, int nArg3, Object_140605FC0_3* pArg4);
static float SOUNDINST_GetSoundPan(UNIT* pArg1, int nArg2);
static void sub_0000000140606310(Object_140606310* pArg1, Object_140606310_1* pArg2);
static bool sub_0000000140606410(Object_140605AE0* instance, void* pArg2, unsigned char nArg3);
static void sub_00000001406068C0(float fArg1, float fArg2, float fArg3);
static unsigned char sub_0000000140608B40(Object_140608B40_1* pArg1, Object_140608B40* pArg2);
static void* sub_000000014060ACC0(Object_14060ACC0* pArg1, void* pArg2, void* pArg3);
static void* sub_000000014060B380(Object_14060B380* pArg1, void** pArg2, void** pArg3);
unsigned char sub_000000014060C830(Object_14060C830_1* pArg1, Object_14060C830* pArg2);

extern "C" unsigned long long strlen(const char*);
extern const void* g_000000014170CE20[];
void SystemError_140B46CB0(Error_1412C7280* pThis, ErrorCode_1412C7280 tCode, const String_00000001407529B0& tMessage);

// 0x0000000140601530
void* SOUNDINST_PlaySound(int nArg1, UNIT* pArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    int nLocal1 = nArg1;
    if (g_0000000149E87500 == 0)
        return nullptr;
    Object_140603CC0 tLocal2;
    sub_00000001406C3D80(&tLocal2, (void*)"None");
    (*(Object_140601530**)&tLocal2.p08)->n10 = nArg3;
    if (nLocal1 <= 0)
    {
        Object_140603CC0 tLocal3;
        tLocal3 = tLocal2;
        sub_0000000140603CC0(&tLocal3, 4, 8);
        return nullptr;
    }
    Object_140601530_1* pLocal4 = (Object_140601530_1*)sub_0000000140421DC0(nLocal1, nullptr, 0);
    if (!pLocal4)
    {
        LogWrite((char const*)"SoundEngine", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 834, (char const*)"Failed to find sound header %d", nArg1);
        Object_140603CC0 tLocal5;
        tLocal5 = tLocal2;
        sub_0000000140603CC0(&tLocal5, 2, 1);
        sub_000000014060AA00((Registry_1409A3300*)(&(*(Object_140601530**)&tLocal2.p08)->n18), (void*)"<unknown>");
        return nullptr;
    }
    else
        sub_000000014060AA00((Registry_1409A3300*)(&(*(Object_140601530**)&tLocal2.p08)->n18), &pLocal4->n02);
    if (!pLocal4->nB5 && !pLocal4->nB6)
    {
        Object_140603CC0 tLocal6;
        tLocal6 = tLocal2;
        sub_0000000140603CC0(&tLocal6, 2, 5);
        return nullptr;
    }
    Object_140606310_SOUNDINST_PlaySound* pLocal7 = nullptr;
    if (pLocal4->n9C)
    {
        pLocal7 = (Object_140606310_SOUNDINST_PlaySound*)SOUNDINST_FindGroupSound(nLocal1, nullptr);
        if (pLocal7)
        {
            Object_140603CC0 tLocal8;
            tLocal8 = tLocal2;
            sub_0000000140603CC0(&tLocal8, 3, 7);
        }
    }
    if (!pLocal7)
    {
        pLocal7 = (Object_140606310_SOUNDINST_PlaySound*)sub_0000000140605750();
        if (!pLocal7)
        {
            Object_140603CC0 tLocal9;
            tLocal9 = tLocal2;
            sub_0000000140603CC0(&tLocal9, 2, 3);
            return nullptr;
        }
        pLocal7->p6A = tLocal2.p00;
        int nLocal10 = sub_0000000140421570();
        pLocal7->n04 = nLocal1;
        pLocal7->n08 = nLocal1;
        pLocal7->n44 = nArg4;
        pLocal7->n40 = nLocal10 + nArg3 + pLocal4->n99;
        pLocal7->n4E = 0;
        pLocal7->n24 = 255;
        pLocal7->n48 = (unsigned short)pLocal4->nA2;
        Object_140606310_1_SOUNDINST_PlaySound tLocal11;
        if (pArg2)
        {
            SOUNDINST_GetSoundOffset(pArg2, nLocal1, nArg4, (Object_140605FC0_3*)(&tLocal11));
            sub_0000000140606310((Object_140606310*)pLocal7, (Object_140606310_1*)(&tLocal11));
            pLocal7->f28 = SOUNDINST_GetSoundPan(pArg2, nLocal1);
        }
        else
        {
            tLocal11.f00 = 0.0f;
            tLocal11.f04 = 0.0f;
            tLocal11.f08 = 0.0f;
            sub_0000000140606310((Object_140606310*)pLocal7, (Object_140606310_1*)(&tLocal11));
        }
    }
    if (pArg2 == UnitGetControl(UnitGetControlIndex()) && pArg2)
        pLocal7->n48 += 80;
    if (pArg2)
    {
        D2SOUNDUTIL_ListAddHead((D2ClientStrc*)(&pLocal7->n2C), pArg2);
        sub_00000001404AFDE0(pArg2, pLocal7->p0C);
    }
    if (sub_0000000142A47E70(sub_0000000140451D80()) && !nArg5)
        sub_0000000140603360(nLocal1, 0);
    return pLocal7->p0C;
}

// 0x0000000140601990
int sub_0000000140601990(void* pArg1, unsigned char nArg2)
{
    Object_140601990* pLocal1 = (Object_140601990*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    if (nArg2)
        return pLocal1->n3C == 1 && sub_00000001406C4DD0((Object_1406C4DD0*)(pLocal1->p34)) ? 1 : 0;
    return pLocal1->n3C == 1 ? 1 : 0;
}

// 0x0000000140601A30
void StopByKey_140178AF0(void* pArg1)
{
    void* pLocal1 = sub_0000000140605860(pArg1);
    if (!pLocal1)
        return;
    sub_00000001406058F0((Object_1406058F0_1*)pLocal1);
}

// 0x0000000140601A70
void* sub_0000000140601A70(int nArg1, unsigned char nArg2)
{
    unsigned char nLocal1 = 0;
    Object_140601A70* pLocal2 = (Object_140601A70*)sub_0000000140421DC0(nArg1, &nLocal1, 0);
    void* pLocal3 = g_0000000149E81B58;
    Object_140601A70_1** pLocal4 = (Object_140601A70_1**)sub_000000014060E560(pLocal3);
    for (Object_140601A70_1** pLocal5 = (Object_140601A70_1**)sub_000000014060E840(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_140601A70_1* pLocal6 = *pLocal4;
        if (pLocal6->n04 == nArg1)
            return pLocal6->p0C;
        if (nArg2 && nLocal1 && pLocal6->n04 == pLocal2->nC7)
            return pLocal6->p0C;
    }
    return nullptr;
}

// 0x0000000140601B50
void sub_0000000140601B50(void* pArg1, void* pArg2, int nArg3)
{
    (void)(pArg1 && pArg2 || (_wassert((wchar_t const*)L"hInst && hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 242), 0));
    sub_00000001404AFE10(pArg2, pArg1);
    Object_140605620_in01B50* pLocal1 = (Object_140605620_in01B50*)sub_0000000140605860(pArg1);
    if (pLocal1)
    {
        Object_140601B50* pLocal2 = (Object_140601B50*)sub_0000000140421DC0(pLocal1->n04, nullptr, 0);
        sub_00000001415629A0(&pLocal1->p2C, pArg2);
        int nLocal3 = pLocal2->anAF[1] & gdwBitMasks[4] && !sub_0000000140605620((Object_140605620*)pLocal1) ? 0 : 1;
        if (!pLocal1->p2C && (nArg3 != 0 || nLocal3 == 0))
            sub_00000001406058F0((Object_1406058F0_1*)pLocal1);
    }
}

// 0x0000000140601C70
int sub_0000000140601C70(void* pArg1)
{
    Object_140601C70* pLocal1 = (Object_140601C70*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n24;
}

// 0x0000000140601CB0
void SOUNDINST_SetValue(void* pArg1, int nArg2)
{
    Object_140601CB0* pLocal1 = (Object_140601CB0*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return;
    pLocal1->n24 = nArg2;
}

// 0x0000000140601CF0
int sub_0000000140601CF0(void* pArg1)
{
    Object_140601CF0* pLocal1 = (Object_140601CF0*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->n04;
}

// 0x0000000140601D30
void* sub_0000000140601D30(void* pArg1)
{
    Object_140601D30* pLocal1 = (Object_140601D30*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return (void*)"NO_INST";
    if (!pLocal1->p34)
        return (void*)"NO_CHANNEL";
    Object_140601D30_1* pLocal2 = pLocal1->p34;
    if (!pLocal2)
        return (void*)"INVALID_CHANNEL";
    if (!sub_000000014060C5D0(&pLocal2->n00))
        return (void*)"NO_SAMPLE";
    Buffer tLocal3;
    sub_00000001415685D0(&tLocal3, &pLocal2->n00);
    if (sub_00000001403975D0(&tLocal3))
    {
        void* pLocal4 = (void*)"SAMPLE_NO_FILE";
        FreeBuffer(tLocal3);
        return pLocal4;
    }
    void* pLocal5 = (void*)"HAS_SAMPLE";
    FreeBuffer(tLocal3);
    return pLocal5;
}

// 0x0000000140601E40
void sub_0000000140601E40(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = sub_0000000140605860(pArg1);
    if (!pLocal1)
        return;
    Object_140601E40 tLocal2;
    tLocal2.f00 = (float)nArg2;
    tLocal2.f04 = (float)nArg3;
    tLocal2.f08 = (float)nArg4;
    sub_0000000140606310((Object_140606310*)pLocal1, (Object_140606310_1*)(&tLocal2));
}

// 0x0000000140601ED0
void sub_0000000140601ED0(int nArg1)
{
    void* pLocal1 = g_0000000149E81B58;
    Object_140601ED0** pLocal2 = (Object_140601ED0**)sub_000000014060E560(pLocal1);
    for (Object_140601ED0** pLocal3 = (Object_140601ED0**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140601ED0* pLocal4 = *pLocal2;
        if (pLocal4->n04 == nArg1)
            sub_00000001406058F0((Object_1406058F0_1*)pLocal4);
    }
}

// 0x0000000140601F50
void sub_0000000140601F50()
{
    void* pLocal1 = g_0000000149E81B58;
    Object_140601F50** pLocal2 = (Object_140601F50**)sub_000000014060E560(pLocal1);
    for (Object_140601F50** pLocal3 = (Object_140601F50**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140601F50* pLocal4 = *pLocal2;
        if (sub_00000001406C0230(pLocal4->n04))
            sub_00000001406058F0((Object_1406058F0_1*)pLocal4);
    }
}

// 0x0000000140601FE0
int sub_0000000140601FE0()
{
    void* pLocal1 = g_0000000149E81B58;
    Object_140601FE0** pLocal2 = (Object_140601FE0**)sub_000000014060E560(pLocal1);
    for (Object_140601FE0** pLocal3 = (Object_140601FE0**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140601FE0* pLocal4 = *pLocal2;
        if (pLocal4->n3C == 2)
            continue;
        if (((unsigned char(*)(int))sub_00000001406C0230)(pLocal4->n04))
            return 1;
    }
    return 0;
}

// 0x0000000140602070
void sub_0000000140602070(void* pArg1, int nArg2, int nArg3, unsigned int nArg4)
{
    Object_140605600_in02070* pLocal1 = (Object_140605600_in02070*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return;
    if (sub_00000001406021F0(pArg1))
        return;
    Object_140602070* pLocal2 = (Object_140602070*)sub_0000000140421DC0(pLocal1->n04, nullptr, 0);
    if (nArg2 == 255 && pLocal2->n97 > nArg4)
        nArg4 = pLocal2->n97;
    if (nArg2 == 0 && pLocal2->n98 > nArg4)
        nArg4 = pLocal2->n98;
    if (sub_0000000140605600((Object_140605600*)pLocal1))
    {
        if (nArg2 == pLocal1->n5E && sub_0000000140421570() + nArg3 + nArg4 >= pLocal1->n66)
            return;
        if (pLocal1->n5E == 0 && nArg2 != 0)
            return;
    }
    if (nArg2 == 0)
        pLocal1->n4A = 1;
    if (nArg4 == 0)
    {
        (void)(nArg3 == 0 || (_wassert((wchar_t const*)L"!dwFadeBeginDelay", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 1022), 0));
        SOUNDINST_SetValue(pArg1, nArg2);
        return;
    }
    sub_0000000140605590((Object_140605590*)pLocal1, nArg2, sub_0000000140421570() + nArg3, nArg4);
}

// 0x00000001406021F0
int sub_00000001406021F0(void* pArg1)
{
    Object_1406021F0* pLocal1 = (Object_1406021F0*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    return pLocal1->p2C && pLocal1->p2C->p08 ? 1 : 0;
}

// 0x0000000140602260
int sub_0000000140602260(void* pArg1)
{
    Object_140602260 tLocal1;
    SOUNDINST_GetSoundOffset(pArg1, 0, 0, (Object_140605FC0_3*)(&tLocal1));
    void* pLocal2 = &((Object_140602260_1*)sub_000000014155CF70())->n40;
    float fLocal3 = ((Object_140602260_2*)sub_0000000140427470(pLocal2, (void*)1))->f04;
    float fLocal4 = fLocal3 * fLocal3;
    float fLocal5 = sub_00000001406C07C0(tLocal1.f00, tLocal1.f04);
    return fLocal4 >= fLocal5 ? 1 : 0;
}

// 0x0000000140602320
int sub_0000000140602320(void* pArg1)
{
    return sub_0000000140605C00(pArg1, nullptr) ? 1 : 0;
}

// 0x0000000140602360
unsigned char AllOf(void* pArg1, int nArg2)
{
    Object_140602360* pLocal1 = (Object_140602360*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = pLocal1->n04;
    if (nLocal2 == nArg2)
        return 1;
    int nLocal3 = sub_0000000140421580(nLocal2);
    if (nLocal3 == nArg2)
        return 1;
    unsigned char nLocal4 = 0;
    Object_140602360_1* pLocal5 = (Object_140602360_1*)sub_0000000140421DC0(nArg2, &nLocal4, 2);
    if (nLocal4 && nLocal3 == pLocal5->nC7)
        return 1;
    return 0;
}

// 0x0000000140602410
void sub_0000000140602410()
{
    if (!g_0000000149E87504)
    {
        return;
    }
    sub_0000000142995050(ImVec2(500.0f, 400.0f), 4);
    if (sub_0000000142991060("Sound Instance List", &g_0000000149E87504, 0))
    {
        sub_000000014294F280((void*)"Draw Falloff", &g_000000014996FB38);
        sub_000000014294F280((void*)"Draw SoundId", &g_0000000149E87505);
        sub_000000014294F280((void*)"(Old Behavior) Prevent Zero Volume Sound Playback", &g_0000000149E87506);
        if (sub_0000000142999650(0))
        {
            sub_0000000142997730((void*)"When enabled, sounds with zero volume will not attempt to start (old behavior).\nWhen disabled, zero volume sounds can start playback.");
        }
        if (g_000000014996FB38)
        {
            sub_00000001439BA440((Object_1439BA440_2*)g_0000000149E81850, 1);
        }
        sub_000000014294E2D0((void*)"Live sound instances: %d", (int)(*(Instances_149E81B58*)g_0000000149E81B58).size());
        for (Instance_140602410* pInstance : (*(Instances_149E81B58*)g_0000000149E81B58))
        {
            char* pSound = (char*)sub_0000000140421DC0(pInstance->n04, nullptr, 0);
            char* szSound = pSound + 2;
            if (!sub_00000001439BA750((Object_1439BA750*)g_0000000149E81850, szSound))
            {
                continue;
            }
            Position_140602410 tPosition = pInstance->t14;
            const char* szStatus = (const char*)sub_0000000140601D30(pInstance->p0C);
            bool bHasSample = strcmp(szStatus, "HAS_SAMPLE") == 0;
            sub_000000014294E2D0((void*)"%-32s  State: %-11s  Pos: (%.1f, %.1f)", szSound, sub_0000000140605540(pInstance->n3C), tPosition.x, tPosition.y);
            if (!bHasSample)
            {
                ImVec4 tColor(1.0f, 0.5f, 0.5f, 1.0f);
                if (strcmp(szStatus, "NO_CHANNEL") == 0)
                {
                    tColor = ImVec4(1.0f, 0.8f, 0.1f, 1.0f);
                }
                sub_0000000142996790(0.0f, -1.0f);
                sub_000000014294E3C0(&tColor, (void*)"  Sample: %s", szStatus);
                if (sub_0000000142999650(0))
                {
                    sub_00000001429976D0();
                    sub_000000014294E2D0((void*)"Sample Status: %s", szStatus);
                    if (strcmp(szStatus, "NO_CHANNEL") == 0)
                    {
                        sub_000000014294E2D0((void*)"Instance has no sound channel assigned");
                    }
                    else if (strcmp(szStatus, "BAD_CHANNEL") == 0)
                    {
                        sub_000000014294E2D0((void*)"Sound channel pointer is invalid");
                    }
                    else if (strcmp(szStatus, "NO_SAMPLE") == 0)
                    {
                        sub_000000014294E2D0((void*)"Channel has no sample handle");
                    }
                    else if (strcmp(szStatus, "SAMPLE_NO_FILE") == 0)
                    {
                        sub_000000014294E2D0((void*)"Sample exists but has no filename");
                        sub_000000014294E2D0((void*)"This may indicate a missing audio file");
                    }
                    else if (strcmp(szStatus, "INVALID_INST") == 0)
                    {
                        sub_000000014294E2D0((void*)"Sound instance handle is invalid");
                    }
                    sub_00000001429976F0();
                }
            }
            if (g_000000014996FB38 && !D2HDGetHDRendererOn())
            {
                float fFalloff = sub_0000000140422080(pInstance->n04);
                float fY = pInstance->t14.y;
                float fX = pInstance->t14.x;
                sub_00000001406068C0(fX, fY, fFalloff);
            }
            if (g_0000000149E87505)
            {
                Screen_140602410 tScreen = {};
                tScreen.x += pInstance->t14.x + sub_0000000140348780() / 2;
                tScreen.y += pInstance->t14.y + sub_00000001403487C0() / 2;
                sub_00000001416D4E60((int)tScreen.x, (int)tScreen.y, (void*)"SoundId: %s", szSound);
            }
        }
    }
    sub_0000000142994530();
}

// 0x0000000140602990
bool sub_0000000140602990()
{
    return (*(unsigned char*)&g_0000000149E87504) != 0 && (*(unsigned char*)&g_000000014996FB38) != 0;
}

// 0x00000001406029D0
void* sub_00000001406029D0(void* pArg1, unsigned char nArg2)
{
    Object_1406029D0 tLocal1;
    sub_000000014060BCE0(&tLocal1.n28);
    void* pLocal2 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal2)
    {
        sub_000000014060BC80(pArg1, &tLocal1.n28);
        sub_000000014060C0C0(&tLocal1.n28);
        return pArg1;
    }
    UNITS_GetClientCoords((Object_1409F7770*)pLocal2, (Object_1409F7770_1*)(&tLocal1));
    void* pLocal3 = g_0000000149E81B58;
    Object_1406029D0_1* pLocal4 = (Object_1406029D0_1*)sub_000000014060E560(pLocal3);
    tLocal1.p08 = sub_000000014060E840(pLocal3);
    for (; pLocal4 != tLocal1.p08; pLocal4 = pLocal4 + 1)
    {
        Object_1406029D0_2* pLocal5 = (Object_1406029D0_2*)pLocal4->p00;
        if (!pLocal5->n00)
        {
            continue;
        }
        Object_1406029D0_3* pLocal6 = (Object_1406029D0_3*)sub_0000000140421DC0(pLocal5->n04, 0, 0);
        tLocal1.p10 = &pLocal6->n02;
        if (nArg2 && !sub_00000001439BA750((Object_1439BA750*)g_0000000149E81850, tLocal1.p10))
        {
            continue;
        }
        tLocal1.p20 = &((Object_1406029D0_4*)sub_000000014155CF70())->n40;
        tLocal1.p18 = (void*)(long long)pLocal6->n9E;
        float fLocal7 = ((Object_1406029D0_5*)sub_0000000140427470(tLocal1.p20, tLocal1.p18))->f00;
        *(Object_1406029D0_6*)(&tLocal1.f50) = *(Object_1406029D0_6*)(&pLocal5->n14);
        tLocal1.f40 = tLocal1.f50 + (float)tLocal1.n00;
        tLocal1.f44 = tLocal1.f54 + (float)tLocal1.n04;
        tLocal1.f48 = tLocal1.f58;
        sub_00000001409D13D0(&tLocal1.f40, &tLocal1.f44);
        Object_1406029D0_7 tLocal8;
        sub_000000014060ECF0(&tLocal1.n28, sub_000000014060B050(&tLocal8, &tLocal1.f40, &fLocal7));
    }
    sub_000000014060BC80(pArg1, &tLocal1.n28);
    sub_000000014060C0C0(&tLocal1.n28);
    return pArg1;
}

// 0x0000000140602C30
void* sub_0000000140602C30()
{
    if (!((unsigned int)sub_0000000140421570() % 3))
    {
        int nLocal1 = sub_00000001406C0130(0, 0x12EA);
        return SOUNDINST_PlaySound(nLocal1, 0, 0, 0, 0);
    }
}

// 0x0000000140602C80
void sub_0000000140602C80()
{
    g_0000000149E87510 = !g_0000000149E87510;
    if (!g_0000000149E87510)
    {
        sub_0000000140601F50();
    }
}

// 0x0000000140602CD0
void sub_0000000140602CD0(void* pArg1, void* pArg2)
{
    unsigned char aLocal1[155];
    sub_000000014060AA30(aLocal1, pArg1);
    sub_000000014378EE30(aLocal1);
    unsigned long long nLocal2 = strlen((const char*)aLocal1);
    if ((char)aLocal1[nLocal2 - 3] == 95 && (char)aLocal1[nLocal2 - 2] == 104 && (char)aLocal1[nLocal2 - 1] == 100)
    {
        aLocal1[(nLocal2 - 3)] = 0;
    }
    sub_000000014054BA60((char*)aLocal1);
    sub_00000001404B6580(pArg2, sub_000000014378F020(aLocal1));
}

// 0x0000000140602DC0
void sub_0000000140602DC0(int nArg1, void* pArg2)
{
    Object_140602DC0* pLocal1 = (Object_140602DC0*)sub_0000000140421DC0(nArg1, nullptr, 0);
    sub_0000000140602CD0(&pLocal1->n32, pArg2);
}

// 0x0000000140602E10
void sub_0000000140602E10()
{
    Object_140602E10 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1.nA0), 0, (void*)1024, 0);
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal1.nA0), Object_1403558F0(g_000000014996FB20)))
    {
        if (sub_00000001403DC950((Object_1403DC950*)(&tLocal1.nA0)))
        {
            void* pLocal2;
            sub_000000014044D900(&tLocal1.nA0, &pLocal2);
            void* pLocal3 = &pLocal2;
            Object_140602E10_1* pLocal4 = (Object_140602E10_1*)sub_0000000140450A00(pLocal3);
            void* pLocal5 = sub_0000000140450BA0(pLocal3);
            for (; pLocal4 != pLocal5; pLocal4 = (Object_140602E10_1*)(&pLocal4->n10))
            {
                void* pLocal6 = pLocal4;
                if (sub_0000000140479BF0(pLocal6, (void*)"Speaker") && sub_0000000140479BF0(pLocal6, (void*)"AudioFileName"))
                {
                    unsigned char nLocal8;
                    void* pLocal7 = sub_0000000140335370(&nLocal8);
                    void* pLocal9 = sub_000000014035E1B0((Object_14035E1B0*)sub_0000000140608690(pLocal6, (void*)"AudioFileName"));
                    Object_140602E10_2 tLocal10;
                    sub_0000000140354F20(&tLocal10, pLocal9, pLocal7);
                    sub_0000000140530F90(&tLocal10, substr((Object_14039A230*)(&tLocal10), &tLocal1.n100, 0, sub_000000014047ED70(&tLocal10, (void*)".", (void*)0xFFFFFFFFFFFFFFFFULL)));
                    FreeBuffer(*(Buffer*)(&tLocal1.n100));
                    Object_140602E10_3 tLocal11;
                    sub_000000014060BE40((Object_14060BE40*)(&tLocal11));
                    sub_000000014060C1D0(&tLocal11, sub_000000014035E1B0((Object_14035E1B0*)sub_0000000140608690(pLocal6, (void*)"Speaker")));
                    sub_000000014060C3D0(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal10), &tLocal11);
                    sub_000000014060C130(&tLocal11);
                    FreeBuffer_140366EE0(*(Buffer*)(&tLocal10));
                }
                else
                {
#line 688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp"
                    D2_ASSERT_TEXT_MESSAGE(false, "false", "Incorrect data format for metadata-audio-vo.json");
                }
            }
            sub_0000000140444B00(&pLocal2);
        }
        else
        {
#line 694 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp"
            D2_ASSERT_TEXT_MESSAGE_sub_00000001406088E0(false, "false", "metadata-audio-vo.json must be an arrary");
        }
    }
    sub_0000000140354060((Object_140354060*)(&tLocal1.n40), 0, (void*)1024, 0);
    Object_140602E10_4 tLocal12;
    sub_000000014060AA30(&tLocal12, g_000000014996FB28);
    sub_000000014040D270(&tLocal12, sub_0000000140F4C340(sub_0000000140F4C2D0()));
    sub_000000014040D270(&tLocal12, (void*)".json");
    if (sub_00000001419C9270((FJSONUtils*)(&tLocal1.n40), Object_1403558F0(&tLocal12)) && sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1.n40)))
    {
        void* pLocal13;
        void* pLocal14;
        sub_00000001403541B0(&pLocal13, (void**)sub_000000014035E670((Object_14035E5A0*)(&tLocal1.n40), &pLocal14));
        void* pLocal16;
        void* pLocal17;
        void* pLocal15;
        for (; (pLocal15 = &pLocal16, sub_0000000140357020(&pLocal13, ((Object_140602E10_5*)sub_00000001403541B0((void**)pLocal15, (void**)View((Object_14035E5A0*)(&tLocal1.n40), &pLocal17)))->p00)); sub_00000001403D5C60(&pLocal13))
        {
            Object_140602E10_6 tLocal18;
            sub_000000014052EE80(&tLocal18);
            sub_0000000140602CD0(sub_000000014035E1B0((Object_14035E1B0*)sub_00000001403574B0(&pLocal13)), &tLocal18);
            Object_140602E10_7 tLocal20;
            void* pLocal19 = sub_000000014060E890(g_0000000149E87480, &tLocal20, &tLocal18);
            Object_140602E10_8 tLocal22;
            void* pLocal21 = sub_000000014060E7D0(g_0000000149E87480, &tLocal22);
            if (sub_000000014060C420(pLocal19, pLocal21))
            {
                float fLocal23 = sub_0000000140533620(&((Object_140602E10_9*)sub_00000001403574B0(&pLocal13))->n10);
                ((Object_140602E10_10*)sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal18))->f38 = fLocal23;
            }
            else
            {
                unsigned char nLocal24;
                sub_000000014060B7E0(&tLocal1, g_0000000145C4CB03, sub_0000000140335370(&nLocal24));
                tLocal1.f38 = sub_0000000140533620(&((Object_140602E10_9*)sub_00000001403574B0(&pLocal13))->n10);
                sub_000000014060C380((Object_14060C380*)sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal18), (Object_14060C380_1*)(&tLocal1));
                sub_000000014060C130(&tLocal1);
            }
            FreeBuffer_140366EE0(*(Buffer*)(&tLocal18));
        }
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal1.n40));
    sub_0000000140355D20((Object_140355D20*)(&tLocal1.nA0));
}

// 0x0000000140603360
void sub_0000000140603360(int nArg1, unsigned char nArg2)
{
    Object_140603360 tLocal1;
    sub_000000014052EE80(&tLocal1);
    sub_0000000140602DC0(nArg1, &tLocal1);
    unsigned short nLocal2 = sub_0000000140F449C0(((Maker_1403C03E0*)(&tLocal1))->Make());
    if (nArg2)
    {
        Object_140603360_1 tLocal3;
        tLocal3.n00 = 4;
        unsigned char nLocal4;
        String_143E5C680(&tLocal3.n08, (void const*)"World Chat", (unsigned long long)sub_0000000140335370(&nLocal4));
        unsigned char nLocal6;
        void* pLocal5 = sub_0000000140335370(&nLocal6);
        void* pLocal7 = StrGetStringById(nLocal2);
        Object_140603360_2 tLocal8;
        String_143E5C680(&tLocal8, pLocal7, (unsigned long long)pLocal5);
        sub_0000000143C63680(&tLocal3, &tLocal8);
        ((Text_140335510*)(&tLocal8))->Free();
        sub_0000000140356AD0(&tLocal3);
        ((Text_140366EE0*)(&tLocal1))->Free();
        return;
    }
    if (nLocal2 != sub_0000000140F449C0(Object_1403C03E0((void*)"strMissingString")))
    {
        Object_140603360_3 tLocal10;
        void* pLocal9 = sub_000000014060E890(g_0000000149E87480, &tLocal10, &tLocal1);
        Object_140603360_4 tLocal12;
        void* pLocal11 = sub_000000014060E7D0(g_0000000149E87480, &tLocal12);
        if (sub_000000014060C420(pLocal9, pLocal11) && sub_00000001406085D0(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1), g_0000000145C4CB07))
        {
            Object_140603360_5 tLocal13;
            InlineString16(&tLocal13);
            if (bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Sorceress") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Necromancer") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Amazon") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Barbarian") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Druid") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Paladin") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Assassin") || bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Warlock"))
            {
                void* pLocal14 = StrGetStringById(nLocal2);
                void* pLocal15 = ROSTER_GetUnitName(UnitGetControl(UnitGetControlIndex()));
                void* pLocal16 = StrGetStringByKey(Object_1403C03E0((void*)"DialogSpeakerFormatString"));
                Format(&tLocal13, pLocal16, pLocal15, pLocal14);
            }
            else
            {
                if (bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Hireables"))
                {
                    int nLocal17 = ROSTERPETS_FindPetIdByOwner(UnitGetControl(UnitGetControlIndex()), 7, 0);
                    if (nLocal17 == -1)
                    {
                        ((Text_140335510*)(&tLocal13))->Free();
                        ((Text_140366EE0*)(&tLocal1))->Free();
                        return;
                    }
                    void* pLocal18 = UnitGetFromId(nLocal17, 1);
                    if (!pLocal18)
                    {
                        ((Text_140335510*)(&tLocal13))->Free();
                        ((Text_140366EE0*)(&tLocal1))->Free();
                        return;
                    }
                    void* pLocal19 = StrGetStringById(nLocal2);
                    void* pLocal20 = sub_00000001404D02D0(CUNIT_GetUnitName((UNIT*)pLocal18));
                    void* pLocal21 = StrGetStringByKey(Object_1403C03E0((void*)"DialogSpeakerFormatString"));
                    Format(&tLocal13, pLocal21, pLocal20, pLocal19);
                }
                else
                {
                    if (bcStrStr(c_str(sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1)), (void*)"Cain"))
                    {
                        void* pLocal22 = StrGetStringById(nLocal2);
                        void* pLocal23 = StrGetStringByKey(Object_1403C03E0((void*)"DeckardCain"));
                        void* pLocal24 = StrGetStringByKey(Object_1403C03E0((void*)"DialogSpeakerFormatString"));
                        Format(&tLocal13, pLocal24, pLocal23, pLocal22);
                    }
                    else
                    {
                        void* pLocal25 = StrGetStringById(nLocal2);
                        void* pLocal26 = sub_00000001404D02D0(StrGetStringByKey(((Maker_1403C03E0*)sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal1))->Make()));
                        void* pLocal27 = StrGetStringByKey(Object_1403C03E0((void*)"DialogSpeakerFormatString"));
                        Format(&tLocal13, pLocal27, pLocal26, pLocal25);
                    }
                }
            }
            void* pLocal28 = sub_00000001415BA5F0();
            Object_140603360_6 tLocal30;
            void* pLocal29 = &tLocal30;
            void* pLocal31 = sub_00000001404AAC00((Object_1404AAC00*)pLocal29);
            Object_140603360_7 tLocal33;
            void* pLocal32 = &tLocal33;
            void* pLocal34 = sub_00000001404AAC00((Object_1404AAC00*)pLocal32);
            Object_140603360_8 tLocal36;
            void* pLocal35 = &tLocal36;
            void* pLocal37 = sub_00000001404AAC00((Object_1404AAC00*)pLocal35);
            Object_140603360_9 tLocal39;
            void* pLocal38 = &tLocal39;
            sub_00000001415BA7C0((Object_14055F7C0*)pLocal28, &tLocal13, 4, 0, Object_1404AAC70((Object_1404AAC70_1*)g_0000000149E81970), sub_00000001404AAC00((Object_1404AAC00*)pLocal38), pLocal37, pLocal34, pLocal31, 0);
            ((Text_140335510*)(&tLocal13))->Free();
        }
    }
    ((Text_140366EE0*)(&tLocal1))->Free();
}

// 0x0000000140603BC0
float sub_0000000140603BC0(int nArg1)
{
    Object_140603BC0_1* pLocal2 = (Object_140603BC0_1*)sub_0000000140421DC0(nArg1, 0, 0);
    Object_140603BC0 tLocal3;
    sub_000000014052EE80(&tLocal3);
    sub_0000000140602CD0(&pLocal2->n32, &tLocal3);
    Object_140603BC0_2 tLocal5;
    void* pLocal4 = sub_000000014060E890(g_0000000149E87480, &tLocal5, &tLocal3);
    Object_140603BC0_3 tLocal7;
    void* pLocal6 = sub_000000014060E7D0(g_0000000149E87480, &tLocal7);
    float fLocal1 = sub_000000014060C420(pLocal4, pLocal6) ? ((Object_140603BC0_4*)sub_000000014060C470((Object_14060C470*)g_0000000149E87480, &tLocal3))->f38 : -1.0f;
    FreeBuffer_140366EE0(*(Buffer*)(&tLocal3));
    return fLocal1;
}

// 0x0000000140603CC0
static void sub_0000000140603CC0(Object_140603CC0* pArg1, int nArg2, int nArg3)
{
    pArg1->p08->n00 = nArg2;
    pArg1->p08->n88 = nArg3;
}

// 0x0000000140603D00
void sub_0000000140603D00()
{
    g_0000000149E87500 = 1;
    g_000000014996FB30 = nullptr;
    sub_00000001406EE400();
}

// 0x0000000140603D30
void sub_0000000140603D30()
{
    sub_00000001406EE400();
    while (!sub_000000014060E790(g_0000000149E81B58))
    {
        sub_0000000140605A40((int*)(*(void**)sub_000000014060E9F0(g_0000000149E81B58)));
    }
    sub_000000014060F540((Object_14060F540*)g_0000000149E81B58);
    g_0000000149E87500 = 0;
}

// 0x0000000140603D90
void SoundInstHandling(unsigned int nArg1)
{
    Object_140603D90 tLocal1;
    ((float(*)(void*, void*, unsigned char))sub_000000014033A3B0)(&tLocal1, g_0000000145C4DFE0, 1);
    if (g_0000000149E87500 == 0)
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    sub_0000000140605660(nArg1);
    Object_140603D90_1 tLocal2;
    sub_000000014060BC50(&tLocal2);
    if (g_0000000149E87510 != 0)
        sub_0000000140602C30();
    Object_140603D90_2 tLocal3;
    Object_140603D90_2* pLocal4 = &tLocal3;
    int nLocal5 = 1;
    int nLocal6 = 1;
    void* pLocal7 = sub_000000014060AA60(pLocal4, (void*)sub_0000000140604A30, g_0000000145C4CB01, g_0000000145C4CB02, &nLocal6, &nLocal5);
    void* pLocal8 = sub_000000014060E840(g_0000000149E81B58);
    void* pLocal9 = sub_000000014060E560(g_0000000149E81B58);
    ((void(*)(void*, void*, void*))sub_000000014060B1A0)(pLocal9, pLocal8, pLocal7);
    void* pLocal10 = g_0000000149E81B58;
    Object_140605620_SoundInstHandling** pLocal11 = (Object_140605620_SoundInstHandling**)sub_000000014060E560(pLocal10);
    for (Object_140605620_SoundInstHandling** pLocal12 = (Object_140605620_SoundInstHandling**)sub_000000014060E840(pLocal10); pLocal11 != pLocal12; ++pLocal11)
    {
        Object_140605620_SoundInstHandling* pLocal13 = *pLocal11;
        if (pLocal13->n4A == 0 || sub_0000000140605620((Object_140605620*)pLocal13))
            continue;
        if (pLocal13->n3C == 0)
            pLocal13->n3C = 2;
        if (pLocal13->n3C == 1)
            sub_00000001406059E0((Object_1406059E0*)pLocal13);
    }
    void* pLocal14 = g_0000000149E81B58;
    Object_140606310_SoundInstHandling** pLocal15 = (Object_140606310_SoundInstHandling**)sub_000000014060E560(pLocal14);
    for (Object_140606310_SoundInstHandling** pLocal16 = (Object_140606310_SoundInstHandling**)sub_000000014060E840(pLocal14); pLocal15 != pLocal16; ++pLocal15)
    {
        Object_140606310_SoundInstHandling* pLocal17 = *pLocal15;
        Object_140603D90_3* pLocal18 = (Object_140603D90_3*)sub_0000000140421DC0(pLocal17->n04, nullptr, 0);
        int nLocal19 = 1;
        if (sub_0000000140421BE0(pLocal17->n04) && !sub_0000000142A47E70(sub_0000000140580060()) && !sub_0000000140486760())
            nLocal19 = 0;
        if (pLocal17->n3C == 2)
        {
            (void)(!pLocal17->p34 || (_wassert((wchar_t const*)L"!ptInst->hChannel", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 0x4FD), 0));
            if (!(pLocal18->anAF[1] & gdwBitMasks[4]) || pLocal18->n9A || pLocal17->n4A != 0)
                sub_000000014060EBC0(&tLocal2, &pLocal17);
            else
            {
                if (pLocal17->n56 != 0)
                {
                    pLocal17->n24 = pLocal17->n5E;
                    pLocal17->n56 = 0;
                }
                pLocal17->n3C = 0;
            }
            continue;
        }
        if (gfGameRunning != 0 && pLocal18->anAF[1] & gdwBitMasks[1] && pLocal17->p2C)
        {
            Object_140606310_1_SoundInstHandling tLocal20;
            tLocal20.f00 = 0.0f;
            tLocal20.f04 = 0.0f;
            tLocal20.f08 = 0.0f;
            Object_140606310_1_SoundInstHandling tLocal21;
            tLocal21.f00 = 0.0f;
            tLocal21.f04 = 0.0f;
            tLocal21.f08 = 0.0f;
            void* pLocal22 = nullptr;
            float fLocal23 = -1.0f;
            float fLocal24 = 0.0f;
            int nLocal25 = 0;
            for (Object_140603D90_4* pLocal26 = pLocal17->p2C; pLocal26; pLocal26 = pLocal26->p08)
            {
                void* pLocal27 = pLocal26->p00;
                (void)(pLocal27 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 0x520), 0));
                SOUNDINST_GetSoundOffset(pLocal27, pLocal17->n04, 0, (Object_140605FC0_3*)(&tLocal20));
                float fLocal28 = sub_00000001406C07C0(tLocal20.f00, tLocal20.f04);
                if (!pLocal22 || fLocal23 > fLocal28)
                {
                    tLocal21 = tLocal20;
                    pLocal22 = pLocal27;
                    fLocal23 = fLocal28;
                }
                fLocal24 += SOUNDINST_GetSoundPan((UNIT*)pLocal27, pLocal17->n04);
                ++nLocal25;
            }
            sub_0000000140606310((Object_140606310*)pLocal17, (Object_140606310_1*)(&tLocal21));
            float fLocal29 = fLocal24 / (float)nLocal25;
            if (fLocal29 > pLocal17->f28)
            {
                float fLocal30 = pLocal17->f28 + 0.05f;
                float fLocal31 = *(float*)sub_000000014060B0C0((float*)(&fLocal30), (float*)(&fLocal29));
                pLocal17->f28 = fLocal31;
            }
            else
            {
                float fLocal32 = pLocal17->f28 - 0.05f;
                float fLocal33 = *(float*)sub_00000001403BE340(&fLocal32, &fLocal29);
                pLocal17->f28 = fLocal33;
            }
        }
        if (sub_0000000140605600((Object_140605600*)pLocal17))
        {
            if (nArg1 > pLocal17->n66)
            {
                pLocal17->n24 = pLocal17->n5E;
                pLocal17->n56 = 0;
            }
            else if (nArg1 < pLocal17->n62)
                pLocal17->n24 = pLocal17->n5A;
            else
            {
                int nLocal34 = pLocal17->n66 - pLocal17->n62;
                int nLocal35 = nArg1 - pLocal17->n62;
                int nLocal36 = pLocal17->n5E - pLocal17->n5A;
                int nLocal37 = nLocal35 * nLocal36 / nLocal34;
                pLocal17->n24 = pLocal17->n5A + nLocal37;
            }
        }
        float fLocal38 = sub_0000000140422130(pLocal17->n04);
        float fLocal39 = fLocal38 * fLocal38;
        if (pLocal17->n3C == 0 && nArg1 >= pLocal17->n40 && (!(*(unsigned char*)&g_0000000149E87506) || pLocal17->n24 != 0))
        {
            if (nLocal19 != 0 && fLocal39 >= pLocal17->f20)
            {
                if (!sub_0000000140606410((Object_140605AE0*)pLocal17, &tLocal2, 0))
                    continue;
                pLocal18 = (Object_140603D90_3*)sub_0000000140421DC0(pLocal17->n04, nullptr, 0);
            }
            if (!pLocal17->p34 && !(pLocal18->anAF[1] & gdwBitMasks[4]))
                sub_000000014060EBC0(&tLocal2, &pLocal17);
            else if (pLocal17->n56 == 0 && pLocal17->n24 == 0 && !(*(unsigned char*)&g_0000000149E87506))
                sub_000000014060EBC0(&tLocal2, &pLocal17);
        }
        if (pLocal17->n3C == 1)
        {
            (void)(pLocal17->p34 || (_wassert((wchar_t const*)L"ptInst->hChannel", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 0x572), 0));
            if (pLocal18->n9A && nArg1 - pLocal17->n40 > pLocal18->n9A)
            {
                sub_00000001406059E0((Object_1406059E0*)pLocal17);
                continue;
            }
            if (nLocal19 == 0 || pLocal17->f20 > fLocal39)
            {
                sub_00000001406059E0((Object_1406059E0*)pLocal17);
                continue;
            }
            SoundChannelSetLocation(pLocal17->p34, 0);
        }
    }
    Object_140603D90_1* pLocal40 = &tLocal2;
    void** pLocal41 = (void**)sub_000000014060E560(pLocal40);
    for (void** pLocal42 = (void**)sub_000000014060E840(pLocal40); pLocal41 != pLocal42; ++pLocal41)
    {
        void* pLocal43 = *pLocal41;
        sub_0000000140605A40((int*)pLocal43);
    }
    sub_000000014060E5A0(&tLocal2);
    int nLocal44 = sub_0000000140368DA0();
    int nLocal45 = 0;
    void* pLocal46 = g_0000000149E81B58;
    Object_140605620_SoundInstHandling** pLocal47 = (Object_140605620_SoundInstHandling**)sub_000000014060E560(pLocal46);
    for (Object_140605620_SoundInstHandling** pLocal48 = (Object_140605620_SoundInstHandling**)sub_000000014060E840(pLocal46); pLocal47 != pLocal48; ++pLocal47)
    {
        Object_140605620_SoundInstHandling* pLocal49 = *pLocal47;
        if (((Object_140603D90_5*)sub_0000000140421DC0(pLocal49->n04, nullptr, 0))->anAF[1] & gdwBitMasks[2] && !sub_0000000140605620((Object_140605620*)pLocal49))
        {
            nLocal45 = 1;
            break;
        }
    }
    if ((unsigned long long)nArg1 > g_0000000149E87508)
    {
        if (nLocal44 != 0)
            g_000000014996FB18 = g_000000014996FB18 - 5 < 0 ? 0 : g_000000014996FB18 - 5;
        else
            g_000000014996FB18 = g_000000014996FB18 + 5 > 100 ? 100 : g_000000014996FB18 + 5;
        if (nLocal45 != 0)
            g_000000014996FB1C = g_000000014996FB1C - 2 < 70 ? 70 : g_000000014996FB1C - 2;
        else
            g_000000014996FB1C = g_000000014996FB1C + 2 > 100 ? 100 : g_000000014996FB1C + 2;
    }
    g_0000000149E87508 = nArg1;
    sub_000000014060C0A0(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}

// 0x00000001406049E0
void* sub_00000001406049E0()
{
    void* pLocal1 = sub_000000014060E840(g_0000000149E81B58);
    void* pLocal2 = sub_000000014060E560(g_0000000149E81B58);
    return sub_000000014060ADA0((Object_14060ADA0*)pLocal2, pLocal1, (void*)((void(*)(void*))sub_00000001406058F0));
}

// 0x0000000140604A30
int sub_0000000140604A30(Object_140604A30* pArg1, Object_140604A30_1* pArg2, int nArg3, int nArg4)
{
    if (pArg1->n48 > pArg2->n48)
        return 1;
    else if (pArg1->n48 < pArg2->n48)
        return 0;
    if (nArg3 != 0)
    {
        if (pArg2->f20 > pArg1->f20)
            return 1;
        if (pArg1->f20 > pArg2->f20)
            return 0;
    }
    if (nArg4 != 0)
    {
        if (pArg1->n40 > pArg2->n40)
            return 1;
        if (pArg1->n40 < pArg2->n40)
            return 0;
    }
    return pArg1->p0C > pArg2->p0C ? 1 : 0;
}

// 0x0000000140604BC0
void sub_0000000140604BC0(int nArg1, int nArg2)
{
    void* pLocal1 = g_0000000149E81B58;
    Object_140604BC0** pLocal2 = (Object_140604BC0**)sub_000000014060E560(pLocal1);
    for (Object_140604BC0** pLocal3 = (Object_140604BC0**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140604BC0* pLocal4 = *pLocal2;
        if (!sub_00000001406C02B0(pLocal4->n04))
            continue;
        if (((bool(*)(void*, int))AllOf)(pLocal4->p0C, nArg1))
            continue;
        if (((bool(*)(void*, int))AllOf)(pLocal4->p0C, nArg2))
            continue;
        sub_00000001406058F0((Object_1406058F0_1*)pLocal4);
    }
}

// 0x0000000140604D60
int sub_0000000140604D60(void* pArg1)
{
    Object_140604D60* pLocal1 = (Object_140604D60*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return 0;
    (void)(pLocal1->p34 || (_wassert((const wchar_t*)L"ptInst->hChannel", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 0x5D4), 0));
    return sub_00000001406C4D90((Object_1406C4D90*)(pLocal1->p34));
}

// 0x0000000140604DD0
void sub_0000000140604DD0(void* pArg1, int nArg2)
{
    Object_140604DD0* pLocal1 = (Object_140604DD0*)sub_0000000140605860(pArg1);
    if (!pLocal1)
        return;
    pLocal1->n4E = nArg2;
}

// 0x0000000140604E10
void sub_0000000140604E10()
{
    void* pLocal1 = g_0000000149E81B58;
    Object_140604E10** pLocal2 = (Object_140604E10**)sub_000000014060E560(pLocal1);
    for (Object_140604E10** pLocal3 = (Object_140604E10**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140604E10* pLocal4 = *pLocal2;
        if (!pLocal4 || !pLocal4->p34 || sub_0000000140608580(&pLocal4->p34->n00, nullptr))
            continue;
        Object_140604E10_1* pLocal5 = (Object_140604E10_1*)sub_0000000140421DC0(pLocal4->n04, nullptr, 1);
        if (sub_00000001406C0230(pLocal4->n04) || !(pLocal5->anAF[0] & gdwBitMasks[5]) && !(pLocal5->anAF[1] & gdwBitMasks[4]))
            continue;
        Object_1406C4930_1* pLocal6 = pLocal4->p34;
        int nLocal7 = 0;
        Object_140604E10_2* pLocal8 = (Object_140604E10_2*)sub_000000014060AB70((Object_14060AB70*)g_0000000149E819F0);
        sub_000000014060B2E0(&pLocal8->n00, &pLocal6->n00);
        pLocal8->n14 = sub_0000000140421570();
        pLocal8->n10 = sub_0000000141567450(&pLocal8->n00);
        nLocal7 = sub_00000001415682E0(&pLocal8->n00);
        Object_140604E10_3 tLocal9;
        sub_000000014060C2C0(&pLocal6->n00, sub_00000001415662E0(&tLocal9, pLocal6->n10, 0));
        sub_000000014060C040(&tLocal9);
        int nLocal10 = 0;
        Object_140604E10_4* newHeader = nullptr;
        unsigned char nLocal11 = 0;
        int nLocal12 = pLocal4->n08;
        int nLocal13 = pLocal4->n04;
        int nLocal14 = pLocal5->nC7;
        newHeader = (Object_140604E10_4*)sub_0000000140421DC0(nLocal12, nullptr, 0);
        nLocal10 = sub_0000000140425250(sub_0000000140421DC0(0, nullptr, 1), newHeader);
        int nLocal15 = nLocal13 - nLocal14;
        if (nLocal15 < newHeader->n96)
        {
            nLocal10 += nLocal15;
            newHeader = (Object_140604E10_4*)sub_0000000140421DC0(nLocal10, nullptr, 0);
            nLocal11 = 1;
        }
#line 1859 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp"
        D2_ASSERT(newHeader != nullptr);
        pLocal4->n04 = nLocal10;
        Object_140604E10_5 tLocal16;
        sub_0000000140421F20(nLocal10, &tLocal16, (unsigned long long)(unsigned int)sub_000000014060A3B0(&tLocal16));
        int nLocal17 = newHeader->nBF;
        bool bLocal18 = !(newHeader->anAF[1] & gdwBitMasks[0]);
        bool bLocal19 = (newHeader->anAF[0] & gdwBitMasks[5]) != 0;
        if (!D2SoundSampleInit(&pLocal6->n00, &tLocal16, bLocal18, bLocal19, nLocal17, newHeader->nA2))
            continue;
        sub_00000001415679B0(&pLocal6->n00, newHeader->anAF[1] & gdwBitMasks[4] ? true : false);
        if (newHeader->nD3 == 1)
        {
            int nLocal20 = newHeader->anA3[0];
            sub_0000000141567A80(&pLocal6->n00, nLocal20, 1);
        }
        sub_0000000141567C70(&pLocal6->n00, (float)newHeader->nC3 / 1e+02f);
        if (bLocal18)
            sub_0000000141567D50(&pLocal6->n00, (float)newHeader->nC5);
        int nLocal21 = 100;
        if (newHeader->nB7 && newHeader->nB9)
            nLocal21 = sub_00000001406C0070(newHeader->nB9 - newHeader->nB7) + newHeader->nB7;
        sub_00000001415675E0(&pLocal6->n00, nLocal21);
        if (pLocal6->n2C < newHeader->nB5 || pLocal6->n2C > newHeader->nB6)
        {
            pLocal6->n2C = sub_00000001406C0130(newHeader->nB5, newHeader->nB6);
            pLocal6->n28 = -1;
        }
        if (D2SoundGetAttenuationMode() == 1)
            D2SoundSampleSetMinDistance(&pLocal6->n00, sub_0000000140422080(pLocal4->n04));
        int nLocal22 = pLocal4->n56 != 0 ? pLocal4->n5E : pLocal4->n24;
        pLocal4->n24 = 1;
        int nLocal23 = ((Object_140604E10_6*)sub_000000014155CF70())->n30;
        int nLocal24 = sub_0000000140421570();
        sub_0000000140605590((Object_140605590*)pLocal4, nLocal22, nLocal24, nLocal23);
        pLocal6->f30 = 0.0f;
        Object_140604E10_7 tLocal25 = {};
        pLocal6->t1C = tLocal25;
        SoundChannelSetLocation(pLocal6, 1);
        if (nLocal11)
            sub_0000000141568520(&pLocal6->n00, nLocal7);
        if (!D2SoundSampleStart(&pLocal6->n00))
        {
            sub_00000001415663A0(&pLocal6->n00);
            pLocal6->p14 = nullptr;
            continue;
        }
    }
}

// 0x0000000140605540
static void* sub_0000000140605540(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"NOTSTARTED";
    case 1:
        return (void*)"PLAYING";
    case 2:
        return (void*)"STOPPED";
    }
    return (void*)"UNKNOWN";
}

// 0x0000000140605590
void sub_0000000140605590(Object_140605590* pArg1, int nArg2, int nArg3, int nArg4)
{
    pArg1->n5A = pArg1->n24;
    pArg1->n5E = nArg2;
    pArg1->n62 = nArg3;
    pArg1->n66 = nArg3 + nArg4;
    pArg1->n56 = 1;
}

// 0x0000000140605600
static int sub_0000000140605600(Object_140605600* pArg1)
{
    return pArg1->n56;
}

// 0x0000000140605620
static int sub_0000000140605620(Object_140605620* pArg1)
{
    return pArg1->n56 != 0 && pArg1->n5E == 0 ? 1 : 0;
}

// 0x0000000140605660
static void sub_0000000140605660(int nArg1)
{
    int nLocal1 = ((Object_140605660*)sub_000000014155CF70())->n30;
    Object_140605660_1* pLocal2 = (Object_140605660_1*)sub_000000014060E580(g_0000000149E819F0);
    while ((void*)pLocal2 != (void*)sub_000000014060E870((Object_14060E870_1*)g_0000000149E819F0))
    {
        Object_140605660_1* pLocal3 = pLocal2;
        int nLocal4 = pLocal3->n14 + nLocal1;
        int nLocal5 = *(int*)sub_0000000140547730(&nLocal4, &nArg1) - nArg1;
        int nLocal6 = pLocal3->n10 * sub_00000001403A66D0((unsigned int)nLocal5) / nLocal1;
        if (nLocal6 == 0)
        {
            D2SoundSampleDestroy(&pLocal3->n00);
            pLocal2 = (Object_140605660_1*)sub_000000014060F7F0((Object_14060F7F0_1*)g_0000000149E819F0, (Object_14060F7F0*)pLocal2);
        }
        else
        {
            sub_0000000141567330(&pLocal3->n00, nLocal6);
            ++pLocal2;
        }
    }
}

// 0x0000000140605750
static void* sub_0000000140605750()
{
    int nLocal1 = 0;
    for (; nLocal1 < 200; ++nLocal1)
    {
        Object_140605750_1* pLocal2 = (Object_140605750_1*)((Object_140605750*)g_0000000149E81B70 + nLocal1);
        if (pLocal2->n00)
        {
            continue;
        }
        Object_140605750_2 tLocal3;
        __stosb((unsigned char*)(&tLocal3), 0, 106);
        tLocal3.p6A = sub_000000014060EB30();
        *(Object_140605750_3*)pLocal2 = *(Object_140605750_3*)(&tLocal3);
        pLocal2->n00 = 1;
        sub_000000014060EBC0(g_0000000149E81B58, &pLocal2);
        ++(*(long long*)&g_000000014996FB30);
        pLocal2->n0C = (*(long long*)&g_000000014996FB30);
        return pLocal2;
    }
    return 0;
}

// 0x0000000140605860
void* sub_0000000140605860(void* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = g_0000000149E81B58;
        Object_140605860** pLocal2 = (Object_140605860**)sub_000000014060E560(pLocal1);
        for (Object_140605860** pLocal3 = (Object_140605860**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            Object_140605860* pLocal4 = *pLocal2;
            if (pLocal4->p0C == pArg1)
                return pLocal4;
        }
    }
    return nullptr;
}

// 0x00000001406058F0
static void sub_00000001406058F0(Object_1406058F0_1* pArg1)
{
    Object_1406058F0* pLocal1 = (Object_1406058F0*)sub_0000000140421DC0(pArg1->n04, nullptr, 0);
    pArg1->n4A = 1;
    if (pLocal1->n98 && pArg1->n3C == 1)
        sub_0000000140602070(pArg1->p0C, 0, 0, pLocal1->n98);
}

// 0x0000000140605970
static void sub_0000000140605970(Object_140605970_1* pArg1)
{
    for (Object_140605970* pLocal1 = pArg1->p2C; pLocal1; pLocal1 = pLocal1->p08)
    {
        void* pLocal2 = pLocal1->p00;
        sub_00000001404AFE10(pLocal2, pArg1->p0C);
    }
    sub_0000000141562B40(&pArg1->p2C);
}

// 0x00000001406059E0
static int sub_00000001406059E0(Object_1406059E0* pArg1)
{
    if (pArg1->n3C == 1)
    {
        sub_00000001406C4840((Object_1406C4840*)pArg1->p34);
    }
    if (pArg1->p34)
    {
        _wassert(L"!ptInst->hChannel", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 196);
        return 0;
    }
}

// 0x0000000140605A40
static void sub_0000000140605A40(int* pArg1)
{
    if (!pArg1)
        return;
    void* pLocal1 = sub_000000014060E840(g_0000000149E81B58);
    void* pLocal2 = sub_000000014060E560(g_0000000149E81B58);
    void* pLocal3 = sub_000000014060AC60((void**)pLocal2, (void**)pLocal1, (void**)(&pArg1));
    if (pLocal3 != sub_000000014060E840(g_0000000149E81B58))
        sub_000000014060F6F0((Object_14060F6F0*)g_0000000149E81B58, (void**)pLocal3);
    sub_0000000140605970((Object_140605970_1*)pArg1);
    sub_00000001406059E0((Object_1406059E0*)pArg1);
    *pArg1 = 0;
}

// 0x0000000140605AE0
static void* sub_0000000140605AE0(int nArg1, void* pArg2, Object_140605AE0* pArg3)
{
    Object_140605AE0* pLocal1 = nullptr;
    void* pLocal2 = g_0000000149E81B58;
    Object_140605AE0** pLocal3 = (Object_140605AE0**)sub_000000014060E560(pLocal2);
    for (Object_140605AE0** pLocal4 = (Object_140605AE0**)sub_000000014060E840(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_140605AE0* pLocal5 = *pLocal3;
        Object_140605AE0_1* pLocal6 = (Object_140605AE0_1*)sub_0000000140421DC0(pLocal5->n04, nullptr, 0);
        if (pLocal6->nC7 != nArg1)
            continue;
        if (pLocal5 == pArg3)
            continue;
        if (pLocal5->n3C != 1)
            continue;
        if (pArg2 && !sub_0000000141562AA0(pLocal5->p2C, pArg2))
            continue;
        if (!pLocal1 || pLocal5->n40 < pLocal1->n40)
            pLocal1 = pLocal5;
    }
    return pLocal1;
}

// 0x0000000140605C00
static void* sub_0000000140605C00(void* pArg1, void* pArg2)
{
    Object_140605C00 tLocal1;
    Object_140605C00_1 tLocal2;
    tLocal2 = *(Object_140605C00_1*)sub_000000014060B3D0(&tLocal1, &pArg2, &pArg1);
    Object_140605C00_1 tLocal3;
    tLocal3 = tLocal2;
    void* pLocal4 = sub_000000014060E840(g_0000000149E81B58);
    void* pLocal5 = sub_000000014060E560(g_0000000149E81B58);
    Object_140605C00_1 tLocal6;
    tLocal6 = tLocal3;
    void** pLocal7 = (void**)sub_000000014060AD30(pLocal5, pLocal4, &tLocal6);
    return (void*)pLocal7 == (void*)sub_000000014060E840(g_0000000149E81B58) ? nullptr : *pLocal7;
}

// 0x0000000140605CF0
static void* SOUNDINST_FindGroupSound(int nArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140421DC0(nArg1, nullptr, 0);
    Object_14060B380 tLocal2;
    Object_140605CF0 tLocal3;
    tLocal3 = *(Object_140605CF0*)sub_000000014060B380(&tLocal2, &pLocal1, &pArg2);
    Object_140605CF0 tLocal4;
    tLocal4 = tLocal3;
    void* pLocal5 = sub_000000014060E840(g_0000000149E81B58);
    void* pLocal6 = sub_000000014060E560(g_0000000149E81B58);
    void** pLocal7 = (void**)((void*(*)(void*, void*, Object_14060ACC0_Arg3))sub_000000014060ACC0)(pLocal6, pLocal5, *(Object_14060ACC0_Arg3*)(&tLocal4));
    return (void*)pLocal7 == (void*)sub_000000014060E840(g_0000000149E81B58) ? nullptr : *pLocal7;
}

// 0x0000000140605DF0
static void sub_0000000140605DF0(void* pArg1, Object_140605DF0_6* pArg2)
{
    Object_140605DF0_5* pLocal1 = (Object_140605DF0_5*)sub_0000000140AF4980((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    MissileLinkIsValid((Object_140AF4810*)pLocal1) || (_wassert(L"MissileLinkIsValid(*pLink)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 384), 0);
    Object_140605DF0 tLocal3;
    Object_140605DF0_1 tLocal2;
    tLocal3 = *(Object_140605DF0*)sub_0000000140AF44B0(&tLocal2, pArg1, 0);
    Object_140605DF0_3 tLocal4;
    tLocal4.p10 = pArg1;
    tLocal4.p20 = pLocal1;
    Object_140605DF0_4 tLocal5;
    sub_0000000140608100(&tLocal5, (void*)UnitGetFromId);
    tLocal4.p18 = sub_0000000140AF46C0((Object_140AF46C0*)(&pLocal1->n00), &tLocal5);
    sub_000000014060BF30(&tLocal5);
    if (sub_0000000140AF4720((Object_140AF4720*)(&tLocal3), tLocal4.p10) || sub_0000000140AF4720((Object_140AF4720*)tLocal4.p20, tLocal4.p18))
    {
        return;
    }
    tLocal4.p30 = sub_0000000140AF4620(&tLocal3, tLocal4.p10);
    tLocal4.p28 = sub_0000000140AF4620(tLocal4.p20, tLocal4.p18);
    tLocal4.n08 = (unsigned int)(*(int*)((char*)&tLocal4 + 48) + *(int*)((char*)&tLocal4 + 40)) / 2;
    tLocal4.n0C = (unsigned int)(*(int*)((char*)&tLocal4 + 52) + *(int*)((char*)&tLocal4 + 44)) / 2;
    tLocal4.n00 = tLocal4.n08;
    tLocal4.n04 = tLocal4.n0C;
    sub_00000001409D1500((int*)(&tLocal4), &tLocal4.n04);
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal4 + 0));
}

// 0x0000000140605FC0
static void SOUNDINST_GetSoundOffset(void* pArg1, int nArg2, int nArg3, Object_140605FC0_3* pArg4)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
    {
        Object_140605FC0 tLocal2 = {};
        *(Object_140605FC0*)pArg4 = tLocal2;
        return;
    }
    Object_140605FC0_2 tLocal3;
    UNITS_GetClientCoords((Object_1409F7770*)pLocal1, (Object_1409F7770_1*)(&tLocal3.n20));
    UNITS_GetClientCoords((Object_1409F7770*)pArg1, (Object_1409F7770_1*)(&tLocal3));
    if (UnitGetType((UNIT*)pArg1) == 3 && nArg3 & 3)
    {
        sub_0000000140605DF0(pArg1, (Object_140605DF0_6*)(&tLocal3));
    }
    if (!D2SoundGetAttenuationMode())
    {
        tLocal3.n08 = 0;
        tLocal3.f0C = 0.0f;
        if (nArg2 == 0xA27)
        {
            tLocal3.n08 = 1;
            tLocal3.f0C = -0.5f;
        }
        if (tLocal3.n08 == 1)
        {
            tLocal3.f10 = (float)tLocal3.n20;
            tLocal3.f14 = (float)tLocal3.n24;
            float fLocal4 = (float)tLocal3.n00;
            float fLocal5 = (float)tLocal3.n04;
            float fLocal6 = tLocal3.f0C;
            tLocal3.f18 = (tLocal3.f10 / fLocal6 + tLocal3.f14 + fLocal6 * fLocal4 - fLocal5) / (fLocal6 + 1.0f / fLocal6);
            float fLocal7 = -tLocal3.f18 / fLocal6 + tLocal3.f10 / fLocal6 + tLocal3.f14;
            tLocal3.n00 = (int)tLocal3.f18;
            tLocal3.n04 = (int)fLocal7;
        }
    }
    pArg4->f00 = (float)(tLocal3.n00 - tLocal3.n20);
    pArg4->f04 = (float)(tLocal3.n04 - tLocal3.n24);
    pArg4->f08 = 0.0f;
}

// 0x0000000140606210
static float SOUNDINST_GetSoundPan(UNIT* pArg1, int nArg2)
{
    Object_140606210* pLocal1 = (Object_140606210*)sub_0000000140421DC0(nArg2, nullptr, 0);
    if (pLocal1)
    {
        if (pLocal1->n9E == 4)
            return 0.0f;
        if (pLocal1->nC7 == 202)
        {
            Object_140606210_1* pLocal2 = (Object_140606210_1*)((unsigned long long(*)(int))sub_00000001406EE1C0)(sub_0000000140421910());
            if (pLocal2 && pLocal2->n38)
                return 0.5f;
            else
                return 0.0f;
        }
    }
    UNIT* pLocal3 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal3)
        return 0.0f;
    int nLocal4 = !UNITS_TestCollisionWithUnit(pLocal3, pArg1, 2) ? 1 : 0;
    if (nLocal4 == 0)
        return 0.5f;
    return 0.0f;
}

// 0x0000000140606310
static void sub_0000000140606310(Object_140606310* pArg1, Object_140606310_1* pArg2)
{
    (void)(pArg1 && pArg2 || (_wassert((wchar_t const*)L"ptInst && ptSoundLoc", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp", 515), 0));
    pArg1->t14 = *pArg2;
    float fLocal1 = ((Object_140606310_2*)sub_000000014155CF70())->f28;
    float fLocal2 = -fLocal1;
    float fLocal3 = *(float*)sub_0000000140539080(&pArg2->n00, &fLocal2, &fLocal1);
    float fLocal4 = -fLocal1;
    float fLocal5 = *(float*)sub_0000000140539080(&pArg2->n04, &fLocal4, &fLocal1);
    pArg1->f20 = sub_00000001406C07C0(fLocal3, fLocal5);
}

// 0x0000000140606410
static bool sub_0000000140606410(Object_140605AE0* instance, void* pArg2, unsigned char nArg3)
{
#line 532 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Sound\\SoundInst.cpp"
    D2_ASSERT_TEXT(!((Object_140605AE0_in06410*)instance)->hChannel, "!instance->hChannel");
    if (sub_00000001406EE9E0() && !sub_00000001406EE9F0() || sub_00000001406EE9F0() && !sub_0000000140486DD0(((Object_140605AE0_in06410*)instance)))
    {
        ((Object_140605AE0_in06410*)instance)->n4A = 1;
        if (pArg2)
            sub_000000014060EBC0(pArg2, &((Object_140605AE0_in06410*)instance));
        return false;
    }
    Object_140606410* pLocal1 = (Object_140606410*)sub_0000000140421DC0(((Object_140605AE0_in06410*)instance)->n04, nullptr, 0);
    void* pLocal2 = nullptr;
    if (((Object_140605AE0_in06410*)instance)->p2C && !((Object_140605AE0_in06410*)instance)->p2C->p08)
        pLocal2 = ((Object_140605AE0_in06410*)instance)->p2C->p00;
    if (!nArg3)
    {
        Object_140606410_2* pLocal3 = nullptr;
        int nLocal4 = ((Object_140605AE0_in06410*)instance)->f14 == 0.0f && ((Object_140605AE0_in06410*)instance)->f18 == 0.0f && ((Object_140605AE0_in06410*)instance)->f1C == 0.0f ? 0 : 1;
        if (pLocal1->anAF[0] & gdwBitMasks[6] || pLocal1->anAF[0] & gdwBitMasks[7])
            pLocal3 = (Object_140606410_2*)sub_0000000140605AE0(pLocal1->nC7, pLocal2, (Object_140605AE0*)((Object_140605AE0_in06410*)instance));
        if (pLocal2 && sub_00000001406C0230(((Object_140605AE0_in06410*)instance)->n04))
            pLocal3 = (Object_140606410_2*)sub_0000000140605C00(pLocal2, ((Object_140605AE0_in06410*)instance));
        if (pLocal1->anAF[0] & gdwBitMasks[6] && !((Object_140605AE0_in06410*)instance)->p2C && nLocal4 != 0)
            pLocal3 = nullptr;
        if (pLocal3 && pLocal3->n4A == 0)
        {
            if (pLocal1->anAF[0] & gdwBitMasks[7])
            {
                pLocal3->n4A = 1;
                if (pArg2)
                    sub_000000014060EBC0(pArg2, &pLocal3);
            }
            else
            {
                ((Object_140605AE0_in06410*)instance)->n4A = 1;
                if (pArg2)
                    sub_000000014060EBC0(pArg2, &((Object_140605AE0_in06410*)instance));
                return false;
            }
        }
    }
    unsigned char nLocal5 = 0;
    if (((Object_140605AE0_in06410*)instance)->n52 != 0)
    {
        ((Object_140605AE0_in06410*)instance)->n4E = ((Object_140605AE0_in06410*)instance)->n52;
        ((Object_140605AE0_in06410*)instance)->n52 = 0;
        nLocal5 = 1;
    }
    int nLocal6 = 0;
    int nLocal7 = 0;
    if (nLocal5)
    {
        nLocal6 = ((Object_140605AE0_in06410*)instance)->n24;
        nLocal7 = 3;
        ((Object_140605AE0_in06410*)instance)->n24 = 0;
    }
    else if (pLocal1->n97 && !sub_0000000140605600((Object_140605600*)((Object_140605AE0_in06410*)instance)) && !(((Object_140605AE0_in06410*)instance)->n44 & 2))
    {
        nLocal6 = ((Object_140605AE0_in06410*)instance)->n24;
        nLocal7 = pLocal1->n97;
        ((Object_140605AE0_in06410*)instance)->n24 = 0;
    }
    void* pLocal8 = SoundChannelPlay((Object_140604A30*)((Object_140605AE0_in06410*)instance));
    ((Object_140605AE0_in06410*)instance)->hChannel = pLocal8;
    if (((Object_140605AE0_in06410*)instance)->hChannel)
        ((Object_140605AE0_in06410*)instance)->n3C = 1;
    if (((Object_140605AE0_in06410*)instance)->hChannel && nLocal7 != 0)
    {
        int nLocal9 = sub_0000000140421570();
        Object_140605AE0_in06410* pLocal10 = ((Object_140605AE0_in06410*)instance);
        sub_0000000140605590((Object_140605590*)pLocal10, nLocal6, nLocal9, nLocal7);
    }
    return true;
}

// 0x00000001406068C0
static void sub_00000001406068C0(float fArg1, float fArg2, float fArg3)
{
    float fLocal1 = 0.0f;
    while (6.28318548f > fLocal1)
    {
        float fLocal2 = sub_00000001405EF1F0(fLocal1);
        float fLocal3 = sub_0000000140420FB0(fLocal1);
        struct S_tM8 { float m0; float m1; } tM8;
        tM8.m0 = fLocal2;
        tM8.m1 = fLocal3;
        sub_000000014060CC40((Object_14060CC40*)(&tM8.m0), fArg3);
        tM8.m0 += fArg1 + (float)(sub_0000000140348780() / 2);
        tM8.m1 += fArg2 + (float)(sub_00000001403487C0() / 2);
        int aLocal6[] = { (int)(tM8.m0 - 8.0f), (int)(tM8.m1 - 4.0f), (int)(tM8.m0 + 8.0f), (int)(tM8.m1 + 4.0f) };
        sub_0000000141001F30(aLocal6, 64);
        fLocal1 += 0.0490873866f;
    }
}

// 0x00000001406081E0
void* sub_00000001406081E0(Object_1406081E0_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_1406081E0*)pArg1 = *(Object_1406081E0*)sub_000000014060AE40(pArg2);
    pArg1->f0C = ((Object_1406081E0_2*)sub_000000014060AE20(pArg3))->f00;
    return pArg1;
}

// 0x0000000140608250
void* sub_0000000140608250(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_0000000140352C80(pArg5);
    void* pLocal2 = sub_0000000140352C80(pArg4);
    void* pLocal3 = sub_000000014060AE50(pArg3);
    sub_00000001406082E0(pArg1, pLocal3, pLocal2, pLocal1);
    sub_000000014052E040(pArg2);
    return pArg1;
}

// 0x00000001406082E0
void* sub_00000001406082E0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int* pLocal1 = sub_0000000140352C80(pArg4);
    int* pLocal2 = sub_0000000140352C80(pArg3);
    sub_0000000140608430((Object_140608430*)pArg1, pLocal2, pLocal1);
    sub_000000014060AE50(pArg2);
    return pArg1;
}

// 0x00000001406083F0
void* sub_00000001406083F0(int* pArg1, void* pArg2)
{
    *pArg1 = *sub_0000000140352C80(pArg2);
    return pArg1;
}

// 0x0000000140608430
void* sub_0000000140608430(Object_140608430* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001406083F0((int*)pArg1, sub_0000000140352C80(pArg3));
    pArg1->n04 = ((Object_140608430_1*)sub_0000000140352C80(pArg2))->n00;
    return pArg1;
}

// 0x0000000140608580
bool sub_0000000140608580(void* pArg1, void* pArg2)
{
    return !sub_000000014060EA90(pArg1);
}

// 0x00000001406085D0
bool sub_00000001406085D0(void* pArg1, void* pArg2)
{
    return sub_00000001403C2B70(pArg1, pArg2) != 0;
}

// 0x0000000140608690
void* sub_0000000140608690(void* pArg1, void* pArg2)
{
    Object_140608690 tLocal1;
    Object_140608690* pLocal2 = &tLocal1;
    Object_140608690_1 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140350EC0(pLocal2, pArg2));
    void* pLocal4 = sub_0000000140608730(pArg1, &tLocal3);
    sub_0000000140355DA0(&tLocal3);
    return pLocal4;
}

// 0x0000000140608730
void* sub_0000000140608730(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_000000014034FF90(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    void* pLocal3 = &pLocal2;
    void* pLocal4;
    if (sub_0000000140357070(&pLocal1, *(void**)sub_00000001403541B0((void**)pLocal3, (void**)View(pArg1, &pLocal4))))
        return &((Object_140608730*)sub_00000001403574D0(&pLocal1))->n10;
    else
    {
#line 1139 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\RapidJSON\\1.1.0.3\\include\\rapidjson\\document.h"
        D2_ASSERT(false);
        void* pLocal5 = operator new(16, g_0000000149E887A8);
        return sub_0000000140354340(pLocal5);
    }
}

// 0x0000000140608AD0
int sub_0000000140608AD0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140608AD0 tLocal2;
    void* pLocal1 = sub_000000014060AE70(&tLocal2, pArg2, pArg3);
    unsigned char nLocal4;
    unsigned char nLocal3 = nLocal4;
    return ((int(*)(Object_140609D20*, unsigned char, void*))sub_0000000140609D20)((Object_140609D20*)pArg1, nLocal3, pLocal1);
}

// 0x0000000140608B40
static unsigned char sub_0000000140608B40(Object_140608B40_1* pArg1, Object_140608B40* pArg2)
{
    if (sub_0000000140421580(pArg2->n04) != pArg1->p00->nC7)
        return 0;
    if (pArg2 == pArg1->p08)
        return 0;
    if (pArg2->n4A != 0)
        return 0;
    if (pArg1->p00->n9C >= 0 && (unsigned long long)(unsigned int)(sub_0000000140421570() - pArg2->n40) > (long long)pArg1->p00->n9C)
        return 0;
    return 1;
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403B2FD0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140608F90
unsigned char sub_0000000140608F90(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140608AD0(pArg1, pArg2, pArg3))
    {
#line 67 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\sort.h"
        D2_ASSERT_TEXT_MESSAGE(!sub_0000000140608AD0(pArg1, pArg3, pArg2), "!comp(y, x)", "Not a valid strict weak ordering");
        return 1;
    }
    return 0;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140608A10(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140609030
void sub_0000000140609030(D2LootFilterRuleStrc* pArg1, D2LootFilterRuleStrc* pArg2, long long nArg3, void* pArg4)
{
    int nLocal1 = 32;
    while (pArg2 - pArg1 > 32 && nArg3 > 0)
    {
        D2LootFilterRuleStrc* pLocal2 = pArg1;
        D2LootFilterRuleStrc* pLocal3 = (D2LootFilterRuleStrc*)((char*)pArg2 - 8);
        D2LootFilterRuleStrc* pLocal4 = pLocal2;
        D2LootFilterRuleStrc* pLocal5 = pLocal3;
        D2LootFilterRuleStrc* pLocal6 = pLocal2;
        D2LootFilterRuleStrc* pLocal7 = pLocal3;
        Object_140609030_1 tLocal8;
        Object_140609030_1* pLocal9 = &tLocal8;
        void* pLocal10 = sub_00000001406099C0(pArg1, pArg2, sub_000000014060B700(pLocal9, pArg4));
        sub_000000014060B270(pLocal10, pLocal3);
        for (;;)
        {
            Object_140609030_2 tLocal11;
            Object_140609030_2* pLocal12 = &tLocal11;
            if (((bool(*)(void*, void*, void*))sub_0000000140608F90)(((Object_14060B700_This*)pLocal12)->ErrorCode_1412C7280(pArg4), pLocal4, pLocal3))
            {
                ++pLocal4;
                continue;
            }
            Object_140609030_3* pLocal13;
            do
            {
                --pLocal5;
                Object_140609030_3 tLocal14;
                pLocal13 = &tLocal14;
            } while (((bool(*)(void*, void*, void*))sub_0000000140608F90)(sub_000000014060B700(pLocal13, pArg4), pLocal3, pLocal5) && pLocal5 != pLocal2);
            if (pLocal4 >= pLocal5)
                break;
            sub_000000014060B270(pLocal4, pLocal5);
            Object_140609030_4 tLocal15;
            Object_140609030_4* pLocal16 = &tLocal15;
            Object_140609030_5 tLocal17;
            Object_140609030_5* pLocal18;
            if (!((bool(*)(void*, void*, void*))sub_0000000140608F90)(sub_000000014060B700(pLocal16, pArg4), pLocal4, pLocal3) && !((bool(*)(void*, void*, void*))sub_0000000140608F90)((pLocal18 = &tLocal17, sub_000000014060B700(pLocal18, pArg4)), pLocal3, pLocal4))
            {
                D2LootFilterRuleStrc* pLocal19 = pLocal6;
                ++pLocal6;
                sub_000000014060B270(pLocal19, pLocal4);
            }
            Object_140609030_6 tLocal20;
            Object_140609030_6* pLocal21 = &tLocal20;
            Object_140609030_7 tLocal22;
            Object_140609030_7* pLocal23;
            if (!((bool(*)(void*, void*, void*))sub_0000000140608F90)(sub_000000014060B700(pLocal21, pArg4), pLocal3, pLocal5) && !((bool(*)(void*, void*, void*))sub_0000000140608F90)((pLocal23 = &tLocal22, sub_000000014060B700(pLocal23, pArg4)), pLocal5, pLocal3))
            {
                --pLocal7;
                sub_000000014060B270(pLocal5, pLocal7);
            }
            ++pLocal4;
        }
        sub_000000014060B270(pLocal4, pLocal3);
        pLocal5 = (D2LootFilterRuleStrc*)((char*)pLocal4 - 8);
        ++pLocal4;
        for (D2LootFilterRuleStrc* pLocal24 = pLocal2; pLocal24 + 1 < pLocal6; ++pLocal24, --pLocal5)
        {
            sub_000000014060B270(pLocal24, pLocal5);
        }
        for (D2LootFilterRuleStrc* pLocal25 = (D2LootFilterRuleStrc*)((char*)pLocal3 - 8); pLocal25 > pLocal7; --pLocal25, ++pLocal4)
        {
            sub_000000014060B270(pLocal4, pLocal25);
        }
        nArg3 >>= 1;
        Object_140609030_8 tLocal26;
        Object_140609030_8* pLocal27 = &tLocal26;
        sub_0000000140609030(pLocal2, pLocal5 + 1, nArg3, sub_000000014060B700(pLocal27, pArg4));
        pArg1 = pLocal4;
        pArg2 = pLocal3 + 1;
    }
    if (pArg2 - pArg1 > 32)
    {
        Object_140609030_9 tLocal28;
        Object_140609030_9* pLocal29 = &tLocal28;
        sub_000000014060A610(pArg1, pArg2, sub_000000014060B700(pLocal29, pArg4));
        return;
    }
    if (pArg2 > pArg1)
    {
        Object_140609030_10 tLocal30;
        Object_140609030_10* pLocal31 = &tLocal30;
        sub_0000000140609660(pArg1, pArg2, sub_000000014060B700(pLocal31, pArg4));
    }
}

// 0x0000000140609660
void sub_0000000140609660(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140609660* pLocal1 = (Object_140609660*)pArg1;
    pLocal1 = (Object_140609660*)(&pLocal1->n08);
    for (; pLocal1 != pArg2; pLocal1 = (Object_140609660*)(&pLocal1->n08))
    {
        Object_140609660_4* pLocal2 = (Object_140609660_4*)pLocal1;
        void* pLocal3 = ((Object_140609660_1*)sub_000000014060A840(pLocal1))->p00;
        Object_140609660_2 tLocal5;
        void* pLocal4;
        while (pLocal2 != pArg1 && (pLocal4 = &tLocal5, sub_0000000140608F90(sub_000000014060B700(pLocal4, pArg3), &pLocal3, &((Object_140609660_3*)((char*)pLocal2 - 8))->n00)))
        {
            pLocal2->p00 = ((Object_140609660_1*)sub_000000014060A840((char*)pLocal2 - 8))->p00;
            pLocal2 = (Object_140609660_4*)((char*)pLocal2 - 8);
        }
        pLocal2->p00 = ((Object_140609660_1*)sub_000000014060A840(&pLocal3))->p00;
    }
}

// 0x00000001406097B0
void* sub_00000001406097B0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1406097B0 tLocal2;
    void* pLocal1 = &tLocal2;
    if (sub_0000000140608F90(sub_000000014060B700(pLocal1, pArg4), pArg1, pArg2))
    {
        Object_1406097B0_1 tLocal4;
        void* pLocal3 = &tLocal4;
        if (sub_0000000140608F90(sub_000000014060B700(pLocal3, pArg4), pArg2, pArg3))
        {
            return pArg2;
        }
        else
        {
            Object_1406097B0_2 tLocal6;
            void* pLocal5 = &tLocal6;
            if (sub_0000000140608F90(sub_000000014060B700(pLocal5, pArg4), pArg1, pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg1;
            }
        }
    }
    else
    {
        Object_1406097B0_3 tLocal8;
        void* pLocal7 = &tLocal8;
        if (sub_0000000140608F90(sub_000000014060B700(pLocal7, pArg4), pArg1, pArg3))
        {
            return pArg1;
        }
        else
        {
            Object_1406097B0_4 tLocal10;
            void* pLocal9 = &tLocal10;
            if (sub_0000000140608F90(sub_000000014060B700(pLocal9, pArg4), pArg2, pArg3))
            {
                return pArg3;
            }
            else
            {
                return pArg2;
            }
        }
    }
}

// 0x00000001406099C0
void* sub_00000001406099C0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void**)pArg1 + (((long long)((char*)pArg2 - (char*)pArg1) >> 3) / 2);
    pArg2 = (char*)pArg2 - 8;
    unsigned long long nLocal2 = (((long long)((char*)pArg2 - (char*)pArg1) >> 3) + 1) / 8;
    void* pLocal3 = ((void*(*)(void*, void*, void*, Object_14060B700))sub_00000001406097B0)(pArg1, (void**)pArg1 + (nLocal2), (void**)pArg1 + (nLocal2 * 2), Object_14060B700(pArg3));
    void* pLocal4 = ((void*(*)(void*, void*, void*, Object_14060B700))sub_00000001406097B0)(&((Object_1406099C0*)((char*)pLocal1 - (nLocal2 << 3)))->n00, pLocal1, (void**)pLocal1 + (nLocal2), Object_14060B700(pArg3));
    void* pLocal5 = ((void*(*)(void*, void*, void*, Object_14060B700))sub_00000001406097B0)(&((Object_1406099C0_1*)((char*)pArg2 - (nLocal2 << 1 << 3)))->n00, (char*)pArg2 - (nLocal2 << 3), pArg2, Object_14060B700(pArg3));
    return ((void*(*)(void*, void*, void*, Object_14060B700))sub_00000001406097B0)(pLocal3, pLocal4, pLocal5, Object_14060B700(pArg3));
}

// 0x0000000140609C40
void sub_0000000140609C40(void** pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    while (nArg3 > nArg2)
    {
        long long nLocal1 = nArg3 - 1 >> 1;
        if (!sub_0000000140608AD0(pArg5, &pArg1[nLocal1], pArg4))
            break;
        pArg1[nArg3] = *(void**)sub_000000014060A840(&pArg1[nLocal1]);
        nArg3 = nLocal1;
    }
    pArg1[nArg3] = *(void**)sub_000000014060A840(pArg4);
}

// 0x0000000140609D20
void sub_0000000140609D20(Object_140609D20* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014060A090(sub_000000014060AF40(&pArg1->n08), pArg3);
    void* pLocal2 = sub_000000014060A090(sub_000000014060AF20((Object_14060AF20*)(&pArg1->n08)), pArg3);
    void* pLocal3 = sub_000000014060A0F0(sub_000000014060AF00(&pArg1->n08), pArg3);
    void* pLocal4 = sub_000000014060A0C0(sub_000000014060AF70((Object_14060AF70*)(&pArg1->n08)), pArg3);
    sub_000000014060AFA0((Fn_14060AFA0*)(&pArg1->n00), pLocal4, pLocal3, pLocal2, pLocal1);
}

// 0x0000000140609FA0
void sub_0000000140609FA0(void* pArg1, unsigned char nArg2)
{
}

// 0x000000014060A120
void* sub_000000014060A120(void* pArg1, void* pArg2, unsigned char nArg3)
{
    return sub_000000014060C270((Object_14060C270_1*)pArg1, (Object_14060C270_2*)pArg2);
}

// 0x000000014060A150
void* sub_000000014060A150(void* pArg1, void* pArg2, Object_14060A150* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140608620(&pArg1, &pArg2); ++pArg3, sub_000000014060C630(&pArg1))
    {
        sub_000000014060C200((Object_14060C200_2*)((Object_14060C200*)pArg3), (Object_14060C200_1*)((Object_14060C200_2*)sub_000000014060C610(&pArg1)));
    }
    return pArg3;
}

// 0x000000014060A3B0
int sub_000000014060A3B0(void* pArg1)
{
    return 155;
}

// 0x000000014060A3C0
void sub_000000014060A3C0(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        if (sub_0000000140608AD0(pArg5, (void**)pArg1 + (nLocal2), (char*)pArg1 + -8 + nLocal2 * 8))
        {
            --nLocal2;
        }
        ((long long*)pArg1)[nArg2] = ((Object_14060A3C0_1*)sub_000000014060A840((void**)pArg1 + (nLocal2)))->n00;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        ((long long*)pArg1)[nArg2] = ((Object_14060A3C0_1*)sub_000000014060A840((char*)pArg1 + -8 + nLocal2 * 8))->n00;
        nArg2 = nLocal2 - 1;
    }
    Object_14060A3C0_2 tLocal4;
    void* pLocal3 = &tLocal4;
    void* pLocal5 = sub_000000014060B700(pLocal3, pArg5);
    void* pLocal6 = sub_000000014060A840(pArg4);
    sub_0000000140609C40((void**)pArg1, (long long)pLocal1, nArg2, pLocal6, pLocal5);
}

// 0x000000014060A610
void sub_000000014060A610(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14060A610 tLocal1;
    Object_14060A610* pLocal2 = &tLocal1;
    sub_000000014060A6B0((void**)pArg1, (void**)pArg2, sub_000000014060B700(pLocal2, pArg3));
    Object_14060A610_1 tLocal3;
    Object_14060A610_1* pLocal4 = &tLocal3;
    sub_000000014060A860((void**)pArg1, (void**)pArg2, sub_000000014060B700(pLocal4, pArg3));
}

// 0x000000014060A6B0
void sub_000000014060A6B0(void** pArg1, void** pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    long long nLocal2 = (nLocal1 >> 1) - 1;
    for (;;)
    {
        void* pLocal3 = *(void**)sub_000000014060A840(&pArg1[nLocal2]);
        Object_14060A6B0 tLocal4;
        Object_14060A6B0* pLocal5 = &tLocal4;
        void* pLocal6 = sub_000000014060B700(pLocal5, pArg3);
        void* pLocal7 = sub_000000014060A840(&pLocal3);
        ((void(*)(void*, void*, void*, void*, void*))sub_000000014060A3C0)(pArg1, (void*)nLocal2, (void*)nLocal1, pLocal7, pLocal6);
        if (nLocal2 == 0)
            break;
        --nLocal2;
    }
}

// 0x000000014060A860
void sub_000000014060A860(void** pArg1, void** pArg2, void* pArg3)
{
    while (pArg2 - pArg1 > 1)
    {
        --pArg2;
        void* pLocal1 = *(void**)sub_000000014060A840(pArg2);
        *pArg2 = *(void**)sub_000000014060A840(pArg1);
        Object_14060A860 tLocal2;
        Object_14060A860* pLocal3 = &tLocal2;
        void* pLocal4 = sub_000000014060B700(pLocal3, pArg3);
        void* pLocal5 = sub_000000014060A840(&pLocal1);
        ((void(*)(void*, void*, void*, void*, void*))sub_000000014060A3C0)(pArg1, nullptr, (void*)(pArg2 - pArg1), pLocal5, pLocal4);
    }
}

// 0x000000014060A990
void Impl_1412C7280(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14060A990 tLocal2;
    void* pLocal1 = &tLocal2;
    sub_0000000140609030((D2LootFilterRuleStrc*)pArg1, (D2LootFilterRuleStrc*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) >> 3, sub_000000014060B700(pLocal1, pArg3));
}

// 0x000000014060AA00
void sub_000000014060AA00(Registry_1409A3300* pArg1, void* pArg2)
{
    bcStrCopy((char*)pArg1, (unsigned long long)32, (const char*)pArg2);
}

// 0x000000014060AA60
void* sub_000000014060AA60(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    int* pLocal1 = sub_0000000140352C80(pArg6);
    int* pLocal2 = sub_0000000140352C80(pArg5);
    void* pLocal3 = sub_000000014060AE50(pArg4);
    void* pLocal4 = sub_000000014052E040(pArg3);
    void* pLocal5 = sub_000000014060AE10(pArg2);
    sub_000000014060B620((Object_14060B620*)pArg1, pLocal5, pLocal4, pLocal3, pLocal2, pLocal1);
    return pArg1;
}

// 0x000000014060AB70
void* sub_000000014060AB70(Object_14060AB70* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_000000014060F480(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_14060AB70_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(24, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 24);
    sub_000000014060BDB0((Object_14060BDB0*)pLocal2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x000000014060AC60
void* sub_000000014060AC60(void** pArg1, void** pArg2, void** pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == *pArg3)
            break;
    }
    return pArg1;
}

// 0x000000014060ACC0
static void* sub_000000014060ACC0(Object_14060ACC0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_0000000140608B40((Object_140608B40_1*)pArg3, (Object_140608B40*)pArg1->p00))
        {
            break;
        }
    }
    return pArg1;
}

// 0x000000014060ADA0
void* sub_000000014060ADA0(Object_14060ADA0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        ((void (*)(void*))pArg3)(pArg1->p00);
    }
    return pArg3;
}

// 0x000000014060AF20
void* sub_000000014060AF20(Object_14060AF20* pArg1)
{
    return &pArg1->n04;
}

// 0x000000014060AF70
void* sub_000000014060AF70(Object_14060AF70* pArg1)
{
    return &pArg1->n0C;
}

// 0x000000014060AFA0
void sub_000000014060AFA0(Fn_14060AFA0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    (*pArg1)((*(void**)sub_000000014060AE30(pArg2)), (*(void**)sub_000000014060AE30(pArg3)), (*(int*)sub_00000001405038E0(pArg4)), (*(int*)sub_00000001405038E0(pArg5)));
}

// 0x000000014060B0C0
void* sub_000000014060B0C0(float* pArg1, float* pArg2)
{
    float* pLocal1 = *pArg1 > *pArg2 ? pArg2 : pArg1;
    return pLocal1;
}

// 0x000000014060B1A0
Error_1412C7280* sub_000000014060B1A0(Error_1412C7280* pThis, const char* szMessage, ErrorCode_1412C7280 tCode)
{
    return ((Error_1412C7280*(*)(Error_1412C7280*, const char*, ErrorCode_1412C7280))Impl_1412C7280)(pThis, szMessage, tCode);
}

// 0x000000014060B380
static void* sub_000000014060B380(Object_14060B380* pArg1, void** pArg2, void** pArg3)
{
    pArg1->p00 = *pArg2;
    pArg1->p08 = *pArg3;
    return pArg1;
}

// 0x000000014060B620
void* sub_000000014060B620(Object_14060B620* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    pArg1->p00 = sub_000000014060AE10(pArg2);
    void* pLocal1 = &pArg1->n08;
    int* pLocal2 = sub_0000000140352C80(pArg6);
    int* pLocal3 = sub_0000000140352C80(pArg5);
    void* pLocal4 = sub_000000014060AE50(pArg4);
    void* pLocal5 = sub_000000014052E040(pArg3);
    sub_0000000140608250(pLocal1, pLocal5, pLocal4, pLocal3, pLocal2);
    return pArg1;
}

// 0x000000014060BA50
void* sub_000000014060BA50(Object_14060BA50* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = pArg1;
    sub_000000014052EE20(pLocal1, pArg3);
    __stosb((unsigned char*)(&pArg1->nB8), 0, 64);
    sub_000000014060BE40((Object_14060BE40*)(&pArg1->nB8));
    return pArg1;
}

// 0x000000014060BBB0
void* sub_000000014060BBB0(Object_14060BBB0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014060BB80(pArg1, pArg3);
    pArg1->p08 = pArg2;
    return pArg1;
}

// 0x000000014060BD40
void* sub_000000014060BD40(Object_14060BD40_1* pArg1, Object_14060BD40* pArg2)
{
    void* pLocal1 = pArg1;
    sub_000000014060BAD0(pLocal1, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    return pArg1;
}

// 0x000000014060BDB0
void* sub_000000014060BDB0(Object_14060BDB0* pArg1)
{
    Object_14060BDB0* pLocal1 = pArg1;
    sub_000000014060BB40(pLocal1, nullptr);
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    return pArg1;
}

// 0x000000014060BE10
void* sub_000000014060BE10(Object_14060BE10* pArg1)
{
    pArg1->p6A = sub_000000014060EB30();
    return pArg1;
}

// 0x000000014060BE40
void* sub_000000014060BE40(Object_14060BE40* pArg1)
{
    Object_14060BE40* pLocal1 = pArg1;
    int nLocal2;
    sub_000000014060B7E0(pLocal1, gszEmptyAssertText, sub_0000000140335370(&nLocal2));
    pArg1->f38 = -1.0f;
    return pArg1;
}

// 0x000000014060C200
void* sub_000000014060C200(Object_14060C200_2* pArg1, Object_14060C200_1* pArg2)
{
    *(Object_14060C200*)pArg1 = *(Object_14060C200*)sub_000000014060B160(&pArg2->n00);
    pArg1->f0C = ((Object_14060C200_3*)sub_000000014060B120(&pArg2->n0C))->f00;
    return pArg1;
}

// 0x000000014060C270
void* sub_000000014060C270(Object_14060C270_1* pArg1, Object_14060C270_2* pArg2)
{
    *(Object_14060C270*)pArg1 = *(Object_14060C270*)pArg2;
    pArg1->f0C = pArg2->f0C;
    return pArg1;
}

// 0x000000014060C320
void* sub_000000014060C320(Object_14060C320* pArg1, Object_14060C320_1* pArg2)
{
    sub_000000014060C2C0(&pArg1->n00, &pArg2->n00);
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    return pArg1;
}

// 0x000000014060C380
void* sub_000000014060C380(Object_14060C380* pArg1, Object_14060C380_1* pArg2)
{
    sub_000000014060C160(&pArg1->n00, &pArg2->n00);
    pArg1->f38 = pArg2->f38;
    return pArg1;
}

// 0x000000014060C470
void* sub_000000014060C470(Object_14060C470* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014060DD90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140608560(&nLocal3, sub_000000014060D370(pArg1, &nLocal2));
    sub_000000014060E070(pArg1);
    Object_14060C470_1** pLocal4 = (Object_14060C470_1**)sub_000000014060DA30(pArg1, sub_000000014060CBE0(&nLocal1, pArg2));
    Object_14060C470_1** pLocal5 = (Object_14060C470_1**)sub_000000014060D970(pArg1, pLocal4, pArg2);
    Object_14060C470_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14060C470_1*)((void*(*)(void*, void*))sub_000000014060E420)(&nLocal3, (void*)1);
        void* pLocal7 = operator new(256, pLocal6);
        sub_0000000140608360(pLocal7, *pLocal4, g_0000000145C4CB2E, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_000000014060D580(pArg1);
    }
    return &pLocal6->nC0;
}

// 0x000000014060C830
unsigned char sub_000000014060C830(Object_14060C830_1* pArg1, Object_14060C830* pArg2)
{
    if (pArg2 == pArg1->p00)
        return 0;
    if (pArg2->n3C != 1)
        return 0;
    if (pArg1->p08 && !sub_0000000141562AA0(pArg2->p2C, pArg1->p08))
        return 0;
    if (((unsigned char(*)(int))sub_00000001406C0230)(pArg2->n04))
        return 1;
    return 0;
}

// 0x000000014060CE40
void* sub_000000014060CE40(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4)
{
#line 1001 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(nArg3 <= 16, "align <= BC_DEFAULT_ALLOC_ALIGNMENT");
    void* pLocal2;
    if (nArg4 && pArg2 <= (void*)520 && nArg3 <= 8)
    {
        pLocal2 = pArg1;
    }
    else
    {
        void* pLocal3 = sub_00000001436E8960();
        pLocal2 = ((Interface_14060CE40*)pLocal3)->vf1(pArg2, 16);
    }
    void* pLocal1 = pLocal2;
    if (pLocal1 != pArg1)
    {
        sub_000000014060D2B0(pArg1, pLocal1);
    }
    return pLocal1;
}

// 0x000000014060CF50
void sub_000000014060CF50(Object_14060CF50* pArg1, void* pArg2, void* pArg3)
{
    (*(Fn_14060CF50*)sub_000000014060D160(&pArg1->n08))((*(int*)sub_0000000140570B10(pArg2)), (*(int*)sub_000000014060A600(pArg3)));
}

// 0x000000014060DE20
void sub_000000014060DE20(Array_14060DE20* pArray)
{
    pArray->nCapacity = 0x1D;
    pArray->bFixed = 1;
}

// 0x000000014060E420
void sub_000000014060E420(void* pArg1, void* pArg2)
{
    Object_14060E420_1* pLocal1 = (Object_14060E420_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x100), 16);
}

// 0x000000014060E870
void* sub_000000014060E870(Object_14060E870_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x000000014060EB30
void* sub_000000014060EB30()
{
    return (void*)-1;
}

// 0x000000014060F540
void sub_000000014060F540(Object_14060F540* pArg1)
{
    if (pArg1->p08 < (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL) && !(pArg1->n10 >> 63 & 1))
    {
        if (pArg1->p08 > (void*)0)
        {
            void* pLocal1 = sub_000000014060E3C0(pArg1, pArg1->p08);
            sub_000000014060E1A0(pArg1, pLocal1);
            sub_000000014060E0B0(pArg1, pLocal1);
            ((Bits64_0_63*)&pArg1->n10)->b = (long long)pArg1->p08;
            return;
        }
        sub_000000014060D710(pArg1);
        pArg1->n10 &= 0x8000000000000000ULL;
    }
}

// 0x000000014060F6F0
void* sub_000000014060F6F0(Object_14060F6F0* pArg1, void** pArg2)
{
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pArg2 - pArg1->p00 < pArg1->n08, "uintptr_t(position - m_elements) < m_size");
    void** pLocal1 = pArg2;
    void** pLocal2 = &pArg1->p00[pArg1->n08 - 1];
    if (pLocal1 != pLocal2)
        *pLocal1 = *(void**)sub_000000014060B130(pLocal2);
    --pArg1->n08;
    unsigned char nLocal3;
    sub_0000000140609FA0(pLocal2, nLocal3);
    return pLocal1;
}

// 0x000000014060F7F0
void* sub_000000014060F7F0(Object_14060F7F0_1* pArg1, Object_14060F7F0* pArg2)
{
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\vector.h"
    D2_ASSERT_TEXT(pArg2 - pArg1->p00 < pArg1->n08, "uintptr_t(position - m_elements) < m_size");
    Object_14060F7F0* pLocal1 = pArg2;
    Object_14060F7F0* pLocal2 = (Object_14060F7F0*)((char*)(&pArg1->p00[pArg1->n08]) - 24);
    if (pLocal1 != pLocal2)
        sub_000000014060C320((Object_14060C320*)pLocal1, (Object_14060C320_1*)(sub_000000014060B150(pLocal2)));
    --pArg1->n08;
    unsigned char nLocal3;
    sub_000000014060A030(pLocal2, nLocal3);
    return pLocal1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x000000014060CDA0
