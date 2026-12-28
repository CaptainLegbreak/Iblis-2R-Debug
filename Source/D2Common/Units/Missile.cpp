// Source/D2Common/Units/Missile.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 126 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Common/CmnRand.h"
#include "D2Common/UnitsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Coords;
struct D2DynamicPathStrc;
struct D2MissilesTxt;
struct D2SkillStrc;
struct D2SkillsTxt_inF6500;
struct D2StatListStrc;
struct Object_140391BE0;
struct Object_1409E8A10;
struct Object_1409F3E10;
struct Object_1409F4B40;
struct Object_140A00A00_1;
struct Object_140AEFDC0;
struct Object_140AEFE90;
struct Object_140AEFF60;
struct Object_140AF0030;
struct Object_140AF0100;
struct Object_140AF0260;
struct Object_140AF0330;
struct Object_140AF0490;
struct Object_140AF0560;
struct Object_140AF0670;
struct Object_140AF0750;
struct Object_140AF0840;
struct Object_140AF0940;
struct Object_140AF0A60;
struct Object_140AF0BC0;
struct Object_140AF0D70;
struct Object_140AF0F10;
struct Object_140AF10C0;
struct Object_140AF10C0_1;
struct Object_140AF11E0;
struct Object_140AF12B0;
struct Object_140AF13C0;
struct Object_140AF1490;
struct Object_140AF15F0;
struct Object_140AF27A0;
struct Object_140AF2860;
struct Object_140AF2980;
struct Object_140AF2C00;
struct Object_140AF35C0;
struct Object_140AF3770;
struct Object_140AF3920;
struct Object_140AF3AD0;
struct Object_140AF3C80;
struct Object_140AF3E20;
struct Object_140AF3EF0;
struct Object_140AF3FC0;
struct Object_140AF40A0;
struct Object_140AF4170;
struct Object_140AF4240;
struct Object_140AF4310;
struct Object_140AF43E0;
struct Object_140AF44B0;
struct Object_140AF44B0_1;
struct Object_140AF45C0;
struct Object_140AF45C0_1;
struct Object_140AF46C0;
struct Object_140AF4720;
struct Object_140AF4780;
struct Object_140AF4780_1;
struct Object_140AF4780_2;
struct Object_140AF4810;
struct Object_140AF4850;
struct Object_140AF4850_1;
struct Object_140AF4930;
struct Object_140AF4980;
struct Object_140AF4BF0_1;
struct Object_140AF4BF0_2;
struct Object_140AF4BF0_3;
struct Object_140AF4F60;
struct Object_140AF4FB0;
struct Object_140AF50B0;
struct Object_140AF50B0_1;
struct Object_140AF50B0_2;
struct Object_140AF51E0;
struct Object_140AF51E0_1;
struct Object_140AF51E0_2;
struct Object_140AF51E0_3;
struct Object_140AF52E0;
struct Object_140AF52E0_1;
struct Object_140AF52E0_2;
struct Object_140AF52E0_3;
struct Object_140AF52E0_4;
struct Object_140AF52E0_5;
struct Object_140AF52E0_6;
struct Object_140AF5820_1;
struct Object_140AF6210;
struct Object_140AF6500;
struct Object_140AF6500_2;
struct Object_140AF6500_4;
struct Object_140AF76A0;
struct Object_140AF76A0_1;
struct Object_140AF76A0_2;
struct Object_140AF76A0_3;
struct Object_140AF7D60;
struct Object_140AF7E30;
struct Object_140AF7E30_1;
struct Object_140AF7F00;
struct Object_140AF7FD0;
struct Object_140AF7FD0_1;
struct Object_140AF80A0;
struct Object_140AF8170;
struct Object_140AF8240;
struct Object_140AF8310;
struct Object_140AF83E0;
struct Object_140AF83E0_1;
struct Object_140AF83E0_2;
struct Object_140AF8610;
struct Object_140AF8610_1;
struct Object_140AF8610_2;
struct Object_140AF8610_3;
struct Object_140AF8870;
struct Object_140AF8910;
struct Object_140AF8910_1;
struct Object_140AF8B90_1;
struct Object_140AF8B90_2;
struct Object_140AF8D70;
struct Object_140AF9C50;
struct Object_140AFCF70;
struct Object_140AFCFA0;
struct Object_140AFCFE0;
struct Object_140AFCFE0_1;
struct Object_140AFD0F0;
struct Object_140AFD0F0_1;
struct Object_140AFD0F0_2;
struct Object_140AFD340;
struct Object_140AFD3D0;
struct Object_140AFD3D0_1;
struct Object_140AFD570;
struct Object_140AFF8A0;
struct Object_140AFFDA0;
struct Object_140AFFDA0_1;
struct Object_140AFFE40;
struct Object_140AFFE40_1;
struct Object_140AFFEC0;
struct Object_14379ECC0;
struct Path;
struct Record_1400C5F30;
struct Record_1400C5F30_inF2B00;
struct Record_1400C5F30_inF3CD0;
struct Record_1400C5F30_inF4AB0;
struct Record_1400C5F30_inF5E40;
struct Record_1400C5F30_inF8500;
struct Record_1400C5F30_inF89F0;
struct Record_1400C5F30_inF9F30;
struct Room;
struct Spec;
struct StaticPath;
struct Stats_140292150;
struct Unit;

enum class Byte : unsigned char {};

struct Coords
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    void* dwPrecisionX;                     // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
    int n14;                                // 0x14
    char _unk0x18[0x8];
    ROOM* p20;                              // 0x20
    char _unk0x28[0x66];
    int n8E;                                // 0x8E
    int n92;                                // 0x92
    void* p96;                              // 0x96
    char _unk0x9E[0x2];
    int nA0;                                // 0xA0
};
#pragma pack(pop)
struct D2MissilesTxt
{
    char _unk0x00[0xBC];
    unsigned int dwRangeCalc;               // 0xBC
    unsigned char nVelocity;                // 0xC0
    unsigned char nVelocityPerLevel;        // 0xC1
    char _unk0xC2[0x4];
    short nC6;                              // 0xC6
    char _unk0xC8[0x95];
    unsigned char n15D;                     // 0x15D
    char _unk0x15E[0x42];
    unsigned char n1A0;                     // 0x1A0
};
struct D2SkillStrc
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int nParam1;                            // 0x24
    char _unk0x28[0x4];
    int n2C;                                // 0x2C
};
struct Object_140A00A00_1
{
    char _unk0x00[0x6];
};
struct D2SkillsTxt_inF6500
{
    char _unk0x00[0x24];
    unsigned char anFlags[1];               // 0x24
    char _unk0x25[0xD];
    char c32;                               // 0x32
    char _unk0x33[0x1];
    char n34;                               // 0x34
    char _unk0x35[0x3];
    Object_140A00A00_1 a38[1];              // 0x38
    char _unk0x3E[0x152];
    int anParams[1];                        // 0x190
    char _unk0x194[0xB9];
    unsigned char nSrcDamage;               // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};
struct Object_140AEFDC0
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140AEFE90
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};
struct Object_140AEFF60
{
    char _unk0x00[0xE];
    short n0E;                              // 0x0E
};
struct Object_140AF0030
{
    char _unk0x00[0xE];
    short n0E;                              // 0x0E
};
struct Object_140AF0100
{
    char _unk0x00[0xC];
    short n0C;                              // 0x0C
};
struct Object_140AF0260
{
    char _unk0x00[0xC];
    short n0C;                              // 0x0C
};
struct Object_140AF0330
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
};
struct Object_140AF0490
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
};
struct Object_140AF0560
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};
struct Object_140AF0670
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};
struct Object_140AF0750
{
    char _unk0x00[0x14];
    float f14;                              // 0x14
};
struct Object_140AF0840
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140AF0940
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_140AF0A60
{
    char _unk0x00[0x10];
    short n10;                              // 0x10
};
struct Object_140AF0BC0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140AF0D70
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140AF0F10
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140AF10C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_140AF10C0_1
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
};
struct Object_140AF11E0
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
};
struct Object_140AF12B0
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
};
struct Object_140AF13C0
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
};
struct Object_140AF1490
{
    char _unk0x00[0xA];
    short n0A;                              // 0x0A
};
struct Object_140AF15F0
{
    char _unk0x00[0xA];
    short n0A;                              // 0x0A
};
struct Object_140AF27A0
{
    char _unk0x00[0x4];
};
struct Object_140AF2860
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140AF2980
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_140AF2C00
{
    char _unk0x00[0x5C];
    int a5C[5];
    int a70[3];
    int a7C[5];
    int a90[3];
    int a9C[2];
    int aA4[1];
    int aA8[5];
    unsigned int nBC;                   // 0xBC
    char _unk0xC0[0x108];
    unsigned int n1C8;                  // 0x1C8
};
struct Object_140AF35C0
{
    char _unk0x00[0xD8];
    int nD8;                            // 0xD8
    char _unk0xDC[0x4];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x27];
    int n108;                           // 0x108
    char _unk0x10C[0xAC];
    unsigned char n1B8;                 // 0x1B8
};
struct Object_140AF3770
{
    char _unk0x00[0xDC];
    int nDC;                            // 0xDC
    char _unk0xE0[0x14];
    unsigned char nF4;                  // 0xF4
    char _unk0xF5[0x13];
    int n108;                           // 0x108
    char _unk0x10C[0xAC];
    unsigned char n1B8;                 // 0x1B8
};
struct Object_140AF3920
{
    char _unk0x00[0x110];
    int n110;                           // 0x110
    char _unk0x114[0x4];
    unsigned char n118;                 // 0x118
    char _unk0x119[0x27];
    int n140;                           // 0x140
    char _unk0x144[0x74];
    unsigned char n1B8;                 // 0x1B8
};
struct Object_140AF3AD0
{
    char _unk0x00[0x114];
    int n114;                           // 0x114
    char _unk0x118[0x14];
    unsigned char n12C;                 // 0x12C
    char _unk0x12D[0x13];
    int n140;                           // 0x140
    char _unk0x144[0x74];
    unsigned char n1B8;                 // 0x1B8
};
struct Object_140AF3C80
{
    char _unk0x00[0x10C];
    unsigned char n10C;                 // 0x10C
};
struct Object_140AF3E20
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_140AF3EF0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};
struct Object_140AF3FC0
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_140AF40A0
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_140AF4170
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};
struct Object_140AF4240
{
    char _unk0x00[0x8];
    unsigned short n08;                     // 0x08
};
struct Object_140AF4310
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_140AF43E0
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
};
struct Object_140AF44B0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[2];
};
struct Object_140AF44B0_1
{
    int _unk0x00[3];
};
struct Object_140AF45C0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
};
struct Object_140AF45C0_1
{
    int _unk0x00[3];
};
struct Object_140AF46C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};
struct Object_140AF4720
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140AF4780
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned short n0E;                 // 0x0E
};
struct Object_140AF4780_1
{
    int _unk0x00[3];
};
struct Object_140AF4780_2
{
    void* _unk0x00[2];
};
struct Object_140AF4810
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140AF4850_1
{
    char _unk0x00[0x10];
};
struct Object_140AF4850
{
    char _unk0x00[0x50];
    Object_140AF4850_1 t50;                 // 0x50
};
struct Object_140AF4930
{
    void* _unk0x00[1];
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned short n0E;                 // 0x0E
};
struct Object_140AF4980
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_140AF4BF0_1
{
    Object_140AF4BF0_1() = default; Object_140AF4BF0_1(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
};
struct Object_140AF4BF0_2
{
    int n00;                            // 0x00
};
struct Object_140AF4BF0_3
{
    int n00;                            // 0x00
};
struct Object_140AF4F60
{
    char _unk0x00[0x8];
    UNIT* p08;                          // 0x08
    char _unk0x10[0x2C];
    int n3C;                            // 0x3C
};
struct Object_140AF4FB0
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[1];
};
struct Object_140AF50B0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140AF50B0_1
{
    unsigned char a00[4];
};
struct Object_140AF50B0_2
{
    int n00;                            // 0x00
};
struct Object_140AF51E0
{
    int n00;                            // 0x00
};
struct Object_140AF51E0_1
{
    int n00;                            // 0x00
};
struct Object_140AF51E0_2
{
    int n00;                            // 0x00
};
struct Object_140AF51E0_3
{
    int n00;                            // 0x00
};
struct Object_140AF52E0
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int _unk0x24;
    void* p28;                          // 0x28
    void* _unk0x30[2];
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int _unk0x54;
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int _unk0x64;
    void* _unk0x68[4];
    int n88;                            // 0x88
    int _unk0x8C;
    int n90;                            // 0x90
    unsigned char n94;                  // 0x94
    unsigned char _unk0x95;
    unsigned short _unk0x96;
    int n98;                            // 0x98
    int _unk0x9C;
    void* _unk0xA0[4];
};
struct Object_140AF52E0_1
{
    int n00;                            // 0x00
};
struct Object_140AF52E0_3
{
    int _unk0x00[1];
};
struct Object_140AF52E0_2
{
    char _unk0x00[0x5C];
    Object_140AF52E0_3 a5C[1];
};
struct Object_140AF52E0_4
{
    long long _unk0x00[36];
};
struct Object_140AF52E0_5
{
    unsigned int n00;                   // 0x00
};
struct Object_140AF52E0_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AF5820_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x18];
    int n5C;                            // 0x5C
    char _unk0x60[0x8];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_140AF6210
{
    char _unk0x00[0x70];
    int n70;                            // 0x70
    int n74;                            // 0x74
};
struct Object_140AF6500
{
    int _unk0x00[33];
};
struct Object_140AF6500_2
{
    char _unk0x00[0x24];
    unsigned char a24[232];
    unsigned char n10C;                 // 0x10C
    char _unk0x10D[0x48];
    unsigned char n155;                 // 0x155
    unsigned char n156;                 // 0x156
    unsigned char n157;                 // 0x157
    char _unk0x158[0x5E];
    short n1B6;                         // 0x1B6
};
struct Object_140AF6500_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0xC];
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
};
struct Object_140AF76A0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
    int n58;                            // 0x58
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    int n64;                            // 0x64
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    int n70;                            // 0x70
    int n74;                            // 0x74
    int n78;                            // 0x78
    int n7C;                            // 0x7C
    int n80;                            // 0x80
};
struct Object_140AF76A0_1
{
    void* _unk0x00[324];
};
struct Object_140AF76A0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AF76A0_2
{
    Object_140AF76A0_3 a00[128];
};
struct Object_140AF7D60
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_140AF7E30_1
{
    char _unk0x00[0x4];
};
struct Object_140AF7E30
{
    char _unk0x00[0x30];
    Object_140AF7E30_1 t30;                 // 0x30
};
struct Object_140AF7F00
{
    char _unk0x00[0x34];
    unsigned char n34;                      // 0x34
};
struct Object_140AF7FD0_1
{
    char _unk0x00[0x4];
};
struct Object_140AF7FD0
{
    char _unk0x00[0x34];
    Object_140AF7FD0_1 t34;                 // 0x34
};
struct Object_140AF80A0
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_140AF8170
{
    char _unk0x00[0x48];
    void* p48;                              // 0x48
};
struct Object_140AF8240
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140AF8310
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140AF83E0
{
    Object_140AF83E0() = default; Object_140AF83E0(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140AF83E0_1
{
    int _unk0x00[5];
};
struct Object_140AF83E0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140AF8610
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_140AF8610_1
{
    long long _unk0x00[36];
};
struct Object_140AF8610_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AF8610_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140AF8870
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    unsigned int n10;                       // 0x10
};
struct Object_140AF8910
{
    int n00;                            // 0x00
};
struct Object_140AF8910_1
{
    int n00;                            // 0x00
};
struct Object_140AF8B90_1
{
    char _unk0x00[0x5C];
    int a5C[64];
    char _unk0x15C[0x1];
    unsigned char n15D;                 // 0x15D
};
struct Object_140AF8B90_2
{
    int _unk0x00[81];
};
struct Object_140AF8D70
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    bool b44;                               // 0x44
    char _unk0x45[0x7];
    int n4C;                                // 0x4C
    char _unk0x50[0x4];
    int n54;                                // 0x54
    char _unk0x58[0x10];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
};
struct Object_140AF9C50
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_140AFCF70
{
    char _unk0x00[0x98];
};
struct Object_140AFCFA0
{
    char _unk0x00[0xA0];
};
struct Object_140AFCFE0
{
    char _unk0x00[0xA0];
};
struct Object_140AFCFE0_1
{
    char _unk0x00[0xA0];
};
struct Object_140AFD0F0
{
    char _unk0x00[0x98];
    unsigned char n06;                  // 0x06
};
struct Object_140AFD0F0_1
{
    char _unk0x00[0x98];
    unsigned char n06;                  // 0x06
};
struct Object_140AFD0F0_2
{
    char _unk0x00[0x98];
};
struct Object_140AFD340
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140AFD3D0
{
    Object_140AFD3D0_1* p00;                // 0x00
    void* p08;                              // 0x08
};
struct Object_140AFD3D0_1
{
    char _unk0x00[0xA0];
};
struct Object_140AFD570
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_140AFF8A0
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};
struct Object_140AFFDA0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140AFFDA0_1
{
    void* _unk0x00[19];
};
struct Object_140AFFE40
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140AFFE40_1
{
    Object_140AFFE40* p00;              // 0x00
};
struct Object_140AFFEC0
{
    Object_140AFCF70* p00;                  // 0x00
    unsigned long long n08;                 // 0x08
    long long n10;                          // 0x10
};
struct Path { char pad00[2]; unsigned short wX; char pad04[2]; unsigned short wY; };
struct Record_1400C5F30
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
};
struct Record_1400C5F30_inF2B00
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
};
struct Record_1400C5F30_inF3CD0
{
    char _unk0x00[0x144];
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
};
struct Record_1400C5F30_inF4AB0
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
    char _unk0x1B3[0x15];
    int n1C8;                               // 0x1C8
};
struct Record_1400C5F30_inF5E40
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
};
struct Record_1400C5F30_inF8500
{
    char _unk0x00[0x1B2];
    unsigned char n1B2;                     // 0x1B2
};
struct Record_1400C5F30_inF89F0
{
    char _unk0x00[0x5C];
    int an5C[1];                            // 0x5C
    char _unk0x60[0x5C];
    int nBC;                                // 0xBC
};
struct Record_1400C5F30_inF9F30
{
    char _unk0x00[0x7C];
    int an7C[1];                            // 0x7C
    char _unk0x80[0x120];
    unsigned char n1A0;                     // 0x1A0
};
struct Spec { union { Coords tPoint; struct { int nX, nY; }; }; unsigned char nFormat; };
struct StaticPath { char pad00[0x10]; int nX, nY; };
struct Stats_140292150
{
    char pad0x00[0xC];
    int n0C;   // 0xC
    int n10;   // 0x10
    char pad0x14[0x4];
    int n18;   // 0x18
    int n1C;   // 0x1C
    int n20;   // 0x20
    int n24;   // 0x24
    int n28;   // 0x28
    int n2C;   // 0x2C
    int n30;   // 0x30
    int n34;   // 0x34
    int n38;   // 0x38
    char pad0x3C[0x4];
    int n40;   // 0x40
    char pad0x44[0x4];
    int nScale;   // 0x48
    int n4C;   // 0x4C
    char pad0x50[0x4];
    int n54;   // 0x54
    char pad0x58[0x10];
    int n68;   // 0x68
    int n6C;   // 0x6C
    int n70;   // 0x70
};
struct Unit
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x34];
    StaticPath* pStaticPath;                // 0x38
};

extern char g_0000000149E92A30[];   // 0x0000000149E92A30
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000145CF0E48[];   // 0x0000000145CF0E48
extern char g_00000001499AF1F0[];   // 0x00000001499AF1F0
extern char g_00000001499AF0A0[];   // 0x00000001499AF0A0
extern int g_0000000145CF1230[];   // 0x0000000145CF1230
extern int g_0000000145CF1258[];   // 0x0000000145CF1258
extern int g_00000001499AFA1C;   // 0x00000001499AFA1C
extern int g_00000001499AFA20;   // 0x00000001499AFA20


void* sub_00000001409A2E60(unsigned char nArg1, ROOM* hRoom, int nArg3, int nArg4, int (*pArg5)(bool, void*, void*), void* pArg6, int nSize, int nArg8);   // 0x00000001409A2E60

static void sub_0000000140AF83E0(void* hMissile, Object_140AF83E0_2* pArg2);
static bool sub_0000000140AF8500(UNIT* pArg1, int nArg2, int nArg3, int nArg4);
static bool sub_0000000140AF8610(void* pArg1, int nArg2, Object_140AF8610* pArg3);
static bool sub_0000000140AF8870(Object_140AF8870* pArg1, int nArg2);
static void sub_0000000140AF8910(Object_140AF8910* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
static int sub_0000000140AF89F0(unsigned char nArg1, int nArg2, int nArg3, void* pArg4, int nArg5, unsigned int nArg6, int nArg7);
static int sub_0000000140AF8B90(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5);
static void sub_0000000140AF8D70(Object_140AF8D70* pArg1, UNIT* pArg2, int nArg3);
static void sub_0000000140AF9870(Stats_140292150* pStats, int nScale);
void sub_0000000140AF9AA0(UNIT* pArg1, int nArg2);
void sub_0000000140AF9B80(UNIT* pArg1, int nArg2);
void sub_0000000140AF9C50(UNIT* pArg1, int nArg2);
void sub_0000000140AF9EC0(UNIT* pArg1, int nArg2);
void sub_0000000140AF9F30(UNIT* pArg1, int nArg2);
void sub_0000000140AFA0F0(UNIT* pArg1, int nArg2);
void sub_0000000140AFA1C0(UNIT* pArg1, int nArg2);
void sub_0000000140AFA2B0(UNIT* pArg1, int nArg2);
void sub_0000000140AFA320(void* pArg1, unsigned int nArg2);
static bool sub_0000000140AFA370(int nArg1, int nArg2, int nArg3, int nArg4);


// 0x0000000140AEFC00
void D2MissileDataStrc_Alloc(UNIT* hMissile)
{
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
#line 40 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(!(*(D2SkillStrc**)&pLocal1->uTypeData), "ptMissile->uTypeData.hMissileData == nullptr");
    if ((*(D2SkillStrc**)&pLocal1->uTypeData))
        return;
    D2SkillStrc* pLocal2 = (D2SkillStrc*)sub_0000000140AFCD70(g_0000000149E92A30);
    sub_00000001403361E0(pLocal2, (void*)96);
    pLocal2->nParam1 = -1;
    pLocal2->n2C = -1;
    pLocal2->n18 = 0x7FFFFFFF;
    (*(D2SkillStrc**)&pLocal1->uTypeData) = pLocal2;
}

// 0x0000000140AEFD10
void sub_0000000140AEFD10(UNIT* hMissile)
{
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    if (!(*(void**)&pLocal1->uTypeData))
        return;
    sub_0000000140AFF8F0(g_0000000149E92A30, (*(void**)&pLocal1->uTypeData));
    (*(void**)&pLocal1->uTypeData) = nullptr;
}

// 0x0000000140AEFDC0
int MISSILE_GetHitClass(UNIT* hMissile)
{
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AEFDC0* ptMissileData = (*(Object_140AEFDC0**)&pLocal1->uTypeData);
#line 92 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n1C;
}

// 0x0000000140AEFE90
void sub_0000000140AEFE90(UNIT* hMissile, int nArg2)
{
#line 108 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AEFE90* ptMissileData = (*(Object_140AEFE90**)&pLocal1->uTypeData);
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->n1C = nArg2;
}

// 0x0000000140AEFF60
void MISSILE_SetLevel(UNIT* hMissile, unsigned int nArg2)
{
#line 133 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AEFF60* ptMissileData = (*(Object_140AEFF60**)&pLocal1->uTypeData);
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->n0E = (short)nArg2;
}

// 0x0000000140AF0030
int MISSILE_GetLevel(UNIT* hMissile)
{
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF0030* ptMissileData = (*(Object_140AF0030**)&pLocal1->uTypeData);
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n0E;
}

// 0x0000000140AF0100
void MISSILE_SetSkill(UNIT* hMissile, int nSkill)
{
#line 180 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF0100* ptMissileData = (*(Object_140AF0100**)&pLocal1->uTypeData);
#line 188 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
#line 194 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(nSkill >= 0 && nSkill <= 32767);
    ptMissileData->n0C = (short)((nSkill > 0 ? nSkill : 0) < 0x7FFF ? nSkill > 0 ? nSkill : 0 : 0x7FFF);
}

// 0x0000000140AF0260
int MISSILE_GetSkill(UNIT* hMissile)
{
#line 204 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF0260* ptMissileData = (*(Object_140AF0260**)&pLocal1->uTypeData);
#line 212 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n0C;
}

// 0x0000000140AF0330
void MISSILE_SetTotalFrames(UNIT* hMissile, int nArg2)
{
#line 229 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF0330* ptMissileData = (*(Object_140AF0330**)&pLocal1->uTypeData);
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(nArg2 >= -32768 && nArg2 <= 0x7FFF, "nRange >= (-32768) && nRange <= 32767");
    ptMissileData->n10 = (short)((nArg2 > -32768 ? nArg2 : -32768) < 0x7FFF ? nArg2 > -32768 ? nArg2 : -32768 : 0x7FFF);
}

// 0x0000000140AF0490
int MISSILE_GetTotalFrames(UNIT* hMissile)
{
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF0490* ptMissileData = (*(Object_140AF0490**)&pLocal1->uTypeData);
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n10;
}

// 0x0000000140AF0560
void MISSILE_SetCurrentFrame(UNIT* hMissile, int nArg2)
{
#line 279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF0560* ptMissileData = (*(Object_140AF0560**)&pLocal1->uTypeData);
#line 287 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
#line 293 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(nArg2 >= -32768 && nArg2 <= 0x7FFF, "nFrames >= (-32768) && nFrames <= 32767");
    ptMissileData->f14 = (float)(nArg2 * 40);
}

// 0x0000000140AF0670
int MISSILE_GetFramesLeft(UNIT* hMissile)
{
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF0670* ptMissileData = (*(Object_140AF0670**)&pLocal1->uTypeData);
#line 311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return (int)sub_00000001404200A0(ptMissileData->f14 / 4e+01f);
}

// 0x0000000140AF0750
void sub_0000000140AF0750(UNIT* hMissile, int nArg2, float fArg3)
{
#line 327 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF0750* ptMissileData = (*(Object_140AF0750**)&pLocal1->uTypeData);
#line 335 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->f14 -= (float)(nArg2 * 40) * fArg3;
}

// 0x0000000140AF0840
void sub_0000000140AF0840(UNIT* hMissile, int nArg2)
{
#line 350 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF0840* ptMissileData = (*(Object_140AF0840**)&pLocal1->uTypeData);
#line 358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->n18 = nArg2;
}

// 0x0000000140AF0910
void sub_0000000140AF0910(void* pHandler)
{
    sub_0000000140AF0840((UNIT*)pHandler, MISSILE_GetRemainingFrames((UNIT*)pHandler));
}

// 0x0000000140AF0940
int sub_0000000140AF0940(UNIT* hMissile, int nArg2)
{
#line 381 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF0940* ptMissileData = (*(Object_140AF0940**)&pLocal1->uTypeData);
#line 389 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n18 == nArg2 ? 1 : 0;
}

// 0x0000000140AF0A60
int MISSILE_GetRemainingFrames(UNIT* hMissile)
{
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF0A60* ptMissileData = (*(Object_140AF0A60**)&pLocal1->uTypeData);
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    int nLocal2 = ptMissileData->n10;
    return nLocal2 - MISSILE_GetFramesLeft((UNIT*)((UNIT const*)hMissile));
}

// 0x0000000140AF0B40
int MissileGetClassIdFromUnit(UNIT* hMissile)
{
#line 435 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    return pLocal1->dwClassId;
}

// 0x0000000140AF0BC0
void sub_0000000140AF0BC0(UNIT* hMissile, UNIT* pArg2)
{
#line 453 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 458);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMissile);
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
#line 459 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats || !(ptStats->an24[0] & gdwBitMasks[0]))
        return;
    UNIT* pLocal3 = hMissile;
    Object_140AF0BC0* ptMissileData = (*(Object_140AF0BC0**)&pLocal3->uTypeData);
#line 467 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    if (pArg2)
    {
        ptMissileData->n20 = UnitGetType(pArg2);
        ptMissileData->n24 = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 476);
        return;
    }
    ptMissileData->n24 = -1;
}

// 0x0000000140AF0D70
void sub_0000000140AF0D70(UNIT* hMissile, int* pArg2, int* pArg3)
{
    *pArg2 = 0;
    *pArg3 = -1;
#line 493 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 498);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMissile);
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
#line 499 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats || !(ptStats->an24[0] & gdwBitMasks[0]))
        return;
    UNIT* pLocal3 = hMissile;
    Object_140AF0D70* ptMissileData = (*(Object_140AF0D70**)&pLocal3->uTypeData);
#line 507 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    *pArg2 = ptMissileData->n20;
    *pArg3 = ptMissileData->n24;
}

// 0x0000000140AF0F10
int sub_0000000140AF0F10(UNIT* hMissile, UNIT* pArg2)
{
#line 525 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || !pArg2 || UnitGetType(hMissile) != 3)
        return 0;
    int nLocal1 = UnitGetClassEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 530);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMissile);
    Record_1400C5F30* ptStats = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal1));
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats || !(ptStats->an24[0] & gdwBitMasks[0]))
        return 0;
    UNIT* pLocal3 = hMissile;
    Object_140AF0F10* ptMissileData = (*(Object_140AF0F10**)&pLocal3->uTypeData);
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    if (ptMissileData->n20 != UnitGetType(pArg2) || ptMissileData->n24 != UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 545))
        return 0;
    return 1;
}

// 0x0000000140AF10C0
void sub_0000000140AF10C0(void* pArg1, int nArg2)
{
#line 559 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 3, "hMissile && UnitGetType(hMissile) == UNIT_MISSILE");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 3)
    {
        return;
    }
    Object_140AF10C0* pLocal1 = (Object_140AF10C0*)pArg1;
    Object_140AF10C0_1* ptMissileData = (Object_140AF10C0_1*)pLocal1->p10;
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(ptMissileData, "ptMissileData");
    if (!ptMissileData)
    {
        return;
    }
#line 573 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(nArg2 >= -1 && nArg2 < DataTablesGetNumMissileStats(UnitGetGameVersion((UNIT const*)pArg1)), "nClass >= -1 && nClass < DataTablesGetNumMissileStats(UnitGetGameVersion(hMissile))");
    ptMissileData->n04 = *(unsigned short*)&nArg2;
}

// 0x0000000140AF11E0
int sub_0000000140AF11E0(UNIT* hMissile)
{
#line 583 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return -1;
    UNIT* pLocal1 = hMissile;
    Object_140AF11E0* ptMissileData = (*(Object_140AF11E0**)&pLocal1->uTypeData);
#line 591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return -1;
    return ptMissileData->n04;
}

// 0x0000000140AF12B0
void sub_0000000140AF12B0(UNIT* hMissile, unsigned int nArg2)
{
#line 607 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF12B0* ptMissileData = (*(Object_140AF12B0**)&pLocal1->uTypeData);
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
#line 621 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT((int)nArg2 >= -32768 && (int)nArg2 <= 0x7FFF, "nRadius >= (-32768) && nRadius <= 32767");
    ptMissileData->n06 = (short)nArg2;
}

// 0x0000000140AF13C0
int sub_0000000140AF13C0(UNIT* hMissile)
{
#line 631 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF13C0* ptMissileData = (*(Object_140AF13C0**)&pLocal1->uTypeData);
#line 639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n06;
}

// 0x0000000140AF1490
void sub_0000000140AF1490(UNIT* hMissile, int nArg2)
{
#line 677 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF1490* ptMissileData = (*(Object_140AF1490**)&pLocal1->uTypeData);
#line 685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
#line 691 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(nArg2 >= -32768 && nArg2 <= 0x7FFF, "nFrame >= (-32768) && nFrame <= 32767");
    ptMissileData->n0A = (short)((nArg2 > -32768 ? nArg2 : -32768) < 0x7FFF ? nArg2 > -32768 ? nArg2 : -32768 : 0x7FFF);
}

// 0x0000000140AF15F0
int sub_0000000140AF15F0(UNIT* hMissile)
{
#line 701 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF15F0* ptMissileData = (*(Object_140AF15F0**)&pLocal1->uTypeData);
#line 709 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n0A;
}

// 0x0000000140AF16C0
int sub_0000000140AF16C0(UNIT* hMissile)
{
#line 724 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    return pLocal1->wAnimSpeed;
}

// 0x0000000140AF1740
void sub_0000000140AF1740(UNIT* hMissile, int nArg2)
{
#line 741 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
#line 748 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(nArg2 >= -32768 && nArg2 <= 0x7FFF, "nAnimRate >= (-32768) && nAnimRate <= 32767");
    pLocal1->wAnimSpeed = (short)((nArg2 > -32768 ? nArg2 : -32768) < 0x7FFF ? nArg2 > -32768 ? nArg2 : -32768 : 0x7FFF);
}

// 0x0000000140AF1860
int sub_0000000140AF1860(void* pArg1)
{
    int* pLocal1 = (int*)sub_0000000140AF7D60((UNIT*)pArg1);
    if (!pLocal1)
        return 0;
    return *pLocal1;
}

// 0x0000000140AF18A0
void sub_0000000140AF18A0(void* pArg1, int nArg2)
{
    int* pLocal1 = (int*)sub_0000000140AF7D60((UNIT*)pArg1);
    if (!pLocal1)
        return;
    *pLocal1 = nArg2;
}

// 0x0000000140AF1CE0
int sub_0000000140AF1CE0(void* pArg1)
{
    int* pLocal1 = (int*)sub_0000000140AF7D60((UNIT*)pArg1);
    if (!pLocal1)
        return 6;
    return *pLocal1;
}

// 0x0000000140AF1DE0
unsigned char sub_0000000140AF1DE0(void* pArg1)
{
    unsigned char* pLocal1 = (unsigned char*)sub_0000000140AF7D60((UNIT*)pArg1);
    if (!pLocal1)
        return 0;
    return *pLocal1;
}

// 0x0000000140AF1E20
void sub_0000000140AF1E20(void* pArg1, unsigned char nArg2)
{
    unsigned char* pLocal1 = (unsigned char*)sub_0000000140AF7D60((UNIT*)pArg1);
    if (!pLocal1)
        return;
    *pLocal1 = nArg2;
}

// 0x0000000140AF27A0
void sub_0000000140AF27A0(void* pArg1, void* pArg2)
{
    Object_140AF27A0* pLocal1 = (Object_140AF27A0*)sub_0000000140AF7D60((UNIT*)pArg1);
    Object_140AF27A0* pLocal2 = (Object_140AF27A0*)sub_0000000140AF7D60((UNIT*)pArg2);
    if (pLocal1 && pLocal2)
        *pLocal2 = *pLocal1;
}

// 0x0000000140AF2860
void MISSILE_SetHomeType(UNIT* hMissile, UNIT* pArg2)
{
#line 1721 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF2860* ptMissileData = (*(Object_140AF2860**)&pLocal1->uTypeData);
#line 1729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    if (pArg2)
    {
        ptMissileData->n28 = UnitGetType(pArg2);
        ptMissileData->n2C = UnitGetIdEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x6CA);
        return;
    }
    ptMissileData->n28 = 0;
    ptMissileData->n2C = -1;
}

// 0x0000000140AF2980
void sub_0000000140AF2980(UNIT* hMissile, int* pArg2, int* pArg3)
{
#line 1757 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    UNIT* pLocal1 = hMissile;
    Object_140AF2980* ptMissileData = (*(Object_140AF2980**)&pLocal1->uTypeData);
#line 1767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
    {
        *pArg2 = 0;
        *pArg3 = -1;
        return;
    }
    *pArg2 = ptMissileData->n28;
    *pArg3 = ptMissileData->n2C;
}

// 0x0000000140AF2AA0
void sub_0000000140AF2AA0(void* pArg1, int* pArg2, int* pArg3)
{
    sub_0000000140AF2980((UNIT*)pArg1, pArg2, pArg3);
    if (*pArg3 == -1)
    {
        *pArg2 = sub_0000000140AF1CE0(pArg1);
        *pArg3 = sub_0000000140AF2360(pArg1);
    }
}

// 0x0000000140AF2B00
int sub_0000000140AF2B00(UNIT* hMissile)
{
#line 654 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    int nLocal1 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)hMissile), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"), 660);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hMissile);
    Record_1400C5F30_inF2B00* ptStats = ((Record_1400C5F30_inF2B00*)DataTables_GetMissileTxt(nLocal2, nLocal1));
#line 661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return 0;
    return ptStats->nB8;
}

// 0x0000000140AF2C00
int sub_0000000140AF2C00(unsigned char nArg1, void* pArg2, void* pArg3, unsigned char nArg4, int nArg5, int nArg6)
{
#line 3661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT((!pArg2 || UnitGetType((UNIT*)pArg2) == 3), "!hUnit || UnitGetType(hUnit) == UNIT_MISSILE");
    if (pArg2 && UnitGetType((UNIT*)pArg2) != 3)
    {
        return 0;
    }
    Object_140AF2C00* pLocal1 = (Object_140AF2C00*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg5));
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2;
    switch ((int)nArg4)
    {
    case 0:
    {
        nLocal2 = pLocal1->a5C[0];
        break;
    }
    case 1:
    {
        nLocal2 = pLocal1->a5C[1];
        break;
    }
    case 2:
    {
        nLocal2 = pLocal1->a5C[2];
        break;
    }
    case 3:
    {
        nLocal2 = pLocal1->a5C[3];
        break;
    }
    case 4:
    {
        nLocal2 = pLocal1->a5C[4];
        break;
    }
    case 5:
    {
        nLocal2 = pLocal1->a7C[0];
        break;
    }
    case 6:
    {
        nLocal2 = pLocal1->a7C[1];
        break;
    }
    case 7:
    {
        nLocal2 = pLocal1->a7C[2];
        break;
    }
    case 8:
    {
        nLocal2 = pLocal1->a7C[3];
        break;
    }
    case 9:
    {
        nLocal2 = pLocal1->a7C[4];
        break;
    }
    case 10:
    {
        nLocal2 = pLocal1->a70[0];
        break;
    }
    case 11:
    {
        nLocal2 = pLocal1->a70[1];
        break;
    }
    case 12:
    {
        nLocal2 = pLocal1->a70[2];
        break;
    }
    case 13:
    {
        nLocal2 = pLocal1->a90[0];
        break;
    }
    case 14:
    {
        nLocal2 = pLocal1->a90[1];
        break;
    }
    case 15:
    {
        nLocal2 = pLocal1->a90[2];
        break;
    }
    case 16:
    {
        nLocal2 = pLocal1->a9C[0];
        break;
    }
    case 17:
    {
        nLocal2 = pLocal1->a9C[1];
        break;
    }
    case 18:
    {
        nLocal2 = nArg6;
        break;
    }
    case 19:
    {
        nLocal2 = MISSILE_GetMinElemDamage(nArg1, pArg2, pArg3, nArg5, nArg6) >> 8;
        break;
    }
    case 20:
    {
        nLocal2 = MISSILE_GetMaxElemDamage(nArg1, pArg2, pArg3, nArg5, nArg6) >> 8;
        break;
    }
    case 21:
    {
        nLocal2 = MISSILE_GetElementalLength(nArg1, pArg2, pArg3, nArg5, nArg6);
        break;
    }
    case 22:
    {
        nLocal2 = MISSILE_GetMinElemDamage(nArg1, pArg2, pArg3, nArg5, nArg6);
        break;
    }
    case 23:
    {
        nLocal2 = MISSILE_GetMaxElemDamage(nArg1, pArg2, pArg3, nArg5, nArg6);
        break;
    }
    case 24:
    {
        nLocal2 = MISSILE_GetMinDamage(nArg1, pArg2, pArg3, nArg5, nArg6) >> 8;
        break;
    }
    case 25:
    {
        nLocal2 = MISSILE_GetMaxDamage(nArg1, pArg2, pArg3, nArg5, nArg6) >> 8;
        break;
    }
    case 26:
    {
        nLocal2 = MISSILE_GetMinDamage(nArg1, pArg2, pArg3, nArg5, nArg6);
        break;
    }
    case 27:
    {
        nLocal2 = MISSILE_GetMaxDamage(nArg1, pArg2, pArg3, nArg5, nArg6);
        break;
    }
    case 28:
    {
        nLocal2 = sub_0000000140AE7410(nArg1, pArg2, pArg3, pLocal1->nBC, nArg5, nArg6);
        break;
    }
    case 29:
    {
        nLocal2 = pLocal1->a5C[0] + (nArg6 - 1) * pLocal1->a5C[1];
        break;
    }
    case 30:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a5C[0], pLocal1->a5C[1]);
        break;
    }
    case 31:
    {
        nLocal2 = pLocal1->a5C[2] + (nArg6 - 1) * pLocal1->a5C[3];
        break;
    }
    case 32:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a5C[2], pLocal1->a5C[3]);
        break;
    }
    case 33:
    {
        nLocal2 = pLocal1->a7C[0] + (nArg6 - 1) * pLocal1->a7C[1];
        break;
    }
    case 34:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a7C[0], pLocal1->a7C[1]);
        break;
    }
    case 35:
    {
        nLocal2 = pLocal1->a7C[2] + (nArg6 - 1) * pLocal1->a7C[3];
        break;
    }
    case 36:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a7C[2], pLocal1->a7C[3]);
        break;
    }
    case 37:
    {
        nLocal2 = pLocal1->a70[0] + (nArg6 - 1) * pLocal1->a70[1];
        break;
    }
    case 38:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a70[0], pLocal1->a70[1]);
        break;
    }
    case 39:
    {
        nLocal2 = pLocal1->a90[0] + (nArg6 - 1) * pLocal1->a90[1];
        break;
    }
    case 40:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a90[0], pLocal1->a90[1]);
        break;
    }
    case 41:
    {
        nLocal2 = pLocal1->a9C[0] + (nArg6 - 1) * pLocal1->a9C[1];
        break;
    }
    case 42:
    {
        nLocal2 = sub_00000001409D9330(nArg6, pLocal1->a9C[0], pLocal1->a9C[1]);
        break;
    }
    case 43:
    {
        nLocal2 = sub_0000000140AE7410(nArg1, pArg2, pArg3, pLocal1->aA8[0], nArg5, nArg6);
        break;
    }
    case 44:
    {
        nLocal2 = sub_0000000140AE7410(nArg1, pArg2, pArg3, pLocal1->aA4[0], nArg5, nArg6);
        break;
    }
    case 45:
    {
        nLocal2 = sub_0000000140AE7410(nArg1, pArg2, pArg3, pLocal1->n1C8, nArg5, nArg6);
        break;
    }
    case 46:
    {
        nLocal2 = MISSILE_GetRemainingFrames((UNIT*)pArg2);
        break;
    }
    default:
    {
        nLocal2 = 0;
    }
    }
    return nLocal2;
}

// 0x0000000140AF35C0
int MISSILE_GetMinDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 3094 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT((!pArg2 || UnitGetType((UNIT*)pArg2) == 3), "!hMissile || UnitGetType(hMissile) == UNIT_MISSILE");
    if (pArg2 && UnitGetType((UNIT*)pArg2) != 3)
    {
        return 0;
    }
    if (nArg4 < 0 && pArg2)
    {
        nArg4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xC1D);
    }
    if (nArg5 <= 0 && pArg2)
    {
        nArg5 = MISSILE_GetLevel((UNIT*)pArg2);
    }
    Object_140AF35C0* pLocal1 = (Object_140AF35C0*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg4));
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_00000001409DF880(nArg5, (int*)(&pLocal1->nE0)) + pLocal1->nD8;
    if (pLocal1->n108 != -1)
    {
        int nLocal3 = sub_0000000140AE7410(nArg1, pArg2, pArg3, (unsigned int)(pLocal1->n108), nArg4, nArg5);
        if (nLocal3)
        {
            nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal3, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xC2F);
        }
    }
    return nLocal2 << pLocal1->n1B8;
}

// 0x0000000140AF3770
int MISSILE_GetMaxDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 3135 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT((!pArg2 || UnitGetType((UNIT*)pArg2) == 3), "!hMissile || UnitGetType(hMissile) == UNIT_MISSILE");
    if (pArg2 && UnitGetType((UNIT*)pArg2) != 3)
    {
        return 0;
    }
    if (nArg4 < 0 && pArg2)
    {
        nArg4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xC46);
    }
    if (nArg5 <= 0 && pArg2)
    {
        nArg5 = MISSILE_GetLevel((UNIT*)pArg2);
    }
    Object_140AF3770* pLocal1 = (Object_140AF3770*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg4));
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_00000001409DF880(nArg5, (int*)(&pLocal1->nF4)) + pLocal1->nDC;
    if (pLocal1->n108 != -1)
    {
        int nLocal3 = sub_0000000140AE7410(nArg1, pArg2, pArg3, (unsigned int)(pLocal1->n108), nArg4, nArg5);
        if (nLocal3)
        {
            nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal3, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xC58);
        }
    }
    return nLocal2 << pLocal1->n1B8;
}

// 0x0000000140AF3920
int MISSILE_GetMinElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 3190 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT((!pArg2 || UnitGetType((UNIT*)pArg2) == 3), "!hMissile || UnitGetType(hMissile) == UNIT_MISSILE");
    if (pArg2 && UnitGetType((UNIT*)pArg2) != 3)
    {
        return 0;
    }
    if (nArg4 < 0 && pArg2)
    {
        nArg4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xC7D);
    }
    if (nArg5 <= 0 && pArg2)
    {
        nArg5 = MISSILE_GetLevel((UNIT*)pArg2);
    }
    Object_140AF3920* pLocal1 = (Object_140AF3920*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg4));
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_00000001409DF880(nArg5, (int*)(&pLocal1->n118)) + pLocal1->n110;
    if (pLocal1->n140 != -1)
    {
        int nLocal3 = sub_0000000140AE7410(nArg1, pArg2, pArg3, (unsigned int)(pLocal1->n140), nArg4, nArg5);
        if (nLocal3)
        {
            nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal3, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xC8F);
        }
    }
    return nLocal2 << pLocal1->n1B8;
}

// 0x0000000140AF3AD0
int MISSILE_GetMaxElemDamage(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
#line 3231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT((!pArg2 || UnitGetType((UNIT*)pArg2) == 3), "!hMissile || UnitGetType(hMissile) == UNIT_MISSILE");
    if (pArg2 && UnitGetType((UNIT*)pArg2) != 3)
    {
        return 0;
    }
    if (nArg4 < 0 && pArg2)
    {
        nArg4 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xCA6);
    }
    if (nArg5 <= 0 && pArg2)
    {
        nArg5 = MISSILE_GetLevel((UNIT*)pArg2);
    }
    Object_140AF3AD0* pLocal1 = (Object_140AF3AD0*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg4));
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = sub_00000001409DF880(nArg5, (int*)(&pLocal1->n12C)) + pLocal1->n114;
    if (pLocal1->n140 != -1)
    {
        int nLocal3 = sub_0000000140AE7410(nArg1, pArg2, pArg3, (unsigned int)(pLocal1->n140), nArg4, nArg5);
        if (nLocal3)
        {
            nLocal2 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal3, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xCB8);
        }
    }
    return nLocal2 << pLocal1->n1B8;
}

// 0x0000000140AF3C80
bool sub_0000000140AF3C80(unsigned char nArg1, int nArg2)
{
    Object_140AF3C80* pLocal1 = (Object_140AF3C80*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg2));
    if (!pLocal1)
    {
        return false;
    }
    return *(bool*)&pLocal1->n10C;
}

// 0x0000000140AF3CD0
int MISSILE_GetElementalLength(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Record_1400C5F30_inF3CD0* ptStats = ((Record_1400C5F30_inF3CD0*)DataTables_GetMissileTxt(nArg1, nArg4));
#line 3273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return 0;
    if (nArg5 <= 0)
        return ptStats->n144;
    int* pLocal1 = (int*)(&ptStats->n148);
    int nLocal2;
    if (nArg5 > 16)
        nLocal2 = pLocal1[0] * 7 + pLocal1[1] * 8 + (nArg5 - 16) * pLocal1[2];
    else if (nArg5 > 8)
        nLocal2 = pLocal1[0] * 7 + (nArg5 - 8) * pLocal1[1];
    else
        nLocal2 = (nArg5 - 1) * pLocal1[0];
    return ptStats->n144 + nLocal2;
}

// 0x0000000140AF3E20
int sub_0000000140AF3E20(UNIT* hMissile)
{
#line 3305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF3E20* ptMissileData = (*(Object_140AF3E20**)&pLocal1->uTypeData);
#line 3313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n38;
}

// 0x0000000140AF3EF0
void sub_0000000140AF3EF0(UNIT* hMissile, int nArg2)
{
#line 3326 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF3EF0* ptMissileData = (*(Object_140AF3EF0**)&pLocal1->uTypeData);
#line 3334 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (ptMissileData)
        ptMissileData->n38 = nArg2;
}

// 0x0000000140AF3FC0
int sub_0000000140AF3FC0(UNIT* hMissile)
{
    int nLocal1 = 0;
#line 3347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return nLocal1;
    UNIT* pLocal2 = hMissile;
    Object_140AF3FC0* ptMissileData = (*(Object_140AF3FC0**)&pLocal2->uTypeData);
#line 3355 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return nLocal1;
    return ptMissileData->n3C;
}

// 0x0000000140AF40A0
void sub_0000000140AF40A0(UNIT* hMissile, int nArg2)
{
#line 3368 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF40A0* ptMissileData = (*(Object_140AF40A0**)&pLocal1->uTypeData);
#line 3376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (ptMissileData)
        ptMissileData->n3C = nArg2;
}

// 0x0000000140AF4170
void sub_0000000140AF4170(UNIT* hMissile, unsigned int nArg2)
{
#line 3385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF4170* ptMissileData = (*(Object_140AF4170**)&pLocal1->uTypeData);
#line 3393 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->n08 = (short)nArg2;
}

// 0x0000000140AF4240
int sub_0000000140AF4240(UNIT* hMissile)
{
#line 3404 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF4240* ptMissileData = (*(Object_140AF4240**)&pLocal1->uTypeData);
#line 3412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n08;
}

// 0x0000000140AF4310
void sub_0000000140AF4310(UNIT* hMissile, int nArg2)
{
#line 3423 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF4310* ptMissileData = (*(Object_140AF4310**)&pLocal1->uTypeData);
#line 3431 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->n40 = nArg2;
}

// 0x0000000140AF43E0
int sub_0000000140AF43E0(UNIT* hMissile)
{
#line 3442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF43E0* ptMissileData = (*(Object_140AF43E0**)&pLocal1->uTypeData);
#line 3450 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n40;
}

// 0x0000000140AF44B0
void* sub_0000000140AF44B0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_140AF44B0 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n08), 0, 8);
    tLocal1.n10 = 0;
    if (pArg2)
    {
        if (nArg3)
        {
            tLocal1.n00 = UnitGetGameX((UNIT*)pArg2);
            tLocal1.n04 = UnitGetGameY((UNIT*)pArg2);
            *(Object_140AF44B0_1*)(&tLocal1.n18) = *(Object_140AF44B0_1*)sub_0000000140AF45C0(&tLocal1.n28, (void*)(*(long long*)((char*)&tLocal1 + 0)));
            *(Object_140AF44B0_1*)(&tLocal1.n08) = *(Object_140AF44B0_1*)(&tLocal1.n18);
        }
        else
        {
            tLocal1.n10 = 2;
            tLocal1.n08 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xD92);
            tLocal1.n0C = UnitGetType((UNIT*)pArg2);
        }
    }
    *(Object_140AF44B0_1*)pArg1 = *(Object_140AF44B0_1*)(&tLocal1.n08);
    return pArg1;
}

// 0x0000000140AF45C0
void* sub_0000000140AF45C0(void* pArg1, void* pArg2)
{
    Object_140AF45C0 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 8);
    tLocal1.n08 = 0;
    tLocal1.n08 = 1;
    tLocal1.p00 = pArg2;
    *(Object_140AF45C0_1*)pArg1 = *(Object_140AF45C0_1*)(&tLocal1);
    return pArg1;
}

// 0x0000000140AF4620
Coords sub_0000000140AF4620(const Spec* pSpec, Unit* pUnit)
{
    Coords tCoords = { 0, 0 };
    switch (pSpec->nFormat)
    {
    case 1:
        tCoords = Coords{ pSpec->nX, pSpec->nY };
        break;
    case 2:
        tCoords = Coords{ UnitGetGameX((UNIT*)pUnit), UnitGetGameY((UNIT*)pUnit) };
        break;
    }
    return tCoords;
}

// 0x0000000140AF46C0
void* sub_0000000140AF46C0(Object_140AF46C0* pArg1, void* pArg2)
{
    void* pLocal1 = nullptr;
    if (Byte(pArg1->n08) == Byte(2))
        pLocal1 = sub_0000000140AFF700(pArg2, pArg1->n00, pArg1->n04);
    return pLocal1;
}

// 0x0000000140AF4720
bool sub_0000000140AF4720(Object_140AF4720* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    if (Byte(pArg1->n08) == Byte(2))
        bLocal1 = !pArg2 || UnitIsInTown((UNIT*)pArg2);
    return bLocal1;
}

// 0x0000000140AF4780
void* sub_0000000140AF4780(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_140AF4780 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 8);
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    tLocal1.n0D = 0;
    tLocal1.n0E = 0;
    *(Object_140AF4780_1*)(&tLocal1) = *(Object_140AF4780_1*)pArg2;
    tLocal1.n0C = nArg3;
    tLocal1.n0D = nArg4;
    *(Object_140AF4780_2*)pArg1 = *(Object_140AF4780_2*)(&tLocal1);
    return pArg1;
}

// 0x0000000140AF4810
bool MissileLinkIsValid(Object_140AF4810* pArg1)
{
    return Byte(pArg1->n08) != Byte(0);
}

// 0x0000000140AF4850
void sub_0000000140AF4850(UNIT* hMissile, Object_140AF4850_1* pArg2)
{
#line 3562 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF4850* ptMissileData = (*(Object_140AF4850**)&pLocal1->uTypeData);
#line 3570 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->t50 = *pArg2;
}

// 0x0000000140AF4930
void sub_0000000140AF4930(void* pArg1)
{
    Object_140AF4930 tLocal1;
    __stosb((unsigned char*)(&tLocal1), 0, 8);
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    tLocal1.n0D = 0;
    tLocal1.n0E = 0;
    sub_0000000140AF4850((UNIT*)pArg1, (Object_140AF4850_1*)(&tLocal1));
}

// 0x0000000140AF4980
void* sub_0000000140AF4980(UNIT* hMissile)
{
#line 3588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return nullptr;
    UNIT* pLocal1 = hMissile;
    Object_140AF4980* ptMissileData = (*(Object_140AF4980**)&pLocal1->uTypeData);
#line 3596 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return nullptr;
    if (!MissileLinkIsValid((Object_140AF4810*)(&ptMissileData->n50)))
        return nullptr;
    return &ptMissileData->n50;
}

// 0x0000000140AF4AB0
int sub_0000000140AF4AB0(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    if (sub_0000000140AF4A70(pArg1))
    {
        int nLocal2 = MissileGetClassIdFromUnit(pArg1);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        Record_1400C5F30_inF4AB0* pLocal4 = ((Record_1400C5F30_inF4AB0*)DataTables_GetMissileTxt(nLocal3, nLocal2));
        if (pLocal4)
        {
            int nLocal5 = MISSILE_GetLevel(pArg1);
            int nLocal6 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xE2E);
            int nLocal7 = pLocal4->n1C8;
            unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
            int nLocal9 = sub_0000000140AE7410(nLocal8, pArg1, pArg2, (unsigned int)nLocal7, nLocal6, nLocal5);
            if (nLocal9 > 0)
                nLocal1 = nLocal9;
            else
                nLocal1 = pLocal4->n1B2;
        }
        int nLocal10 = sub_00000001409EAAC0();
        int nLocal11 = 1;
        nLocal1 = *(int*)sub_0000000140502C70((int*)(&nLocal1), (int*)(&nLocal11), (int*)(&nLocal10));
    }
    return nLocal1;
}

// 0x0000000140AF4BF0
bool sub_0000000140AF4BF0(UNIT* pArg1, void* pArg2, int nArg3, int nArg4, Object_140AF4BF0_2* pArg5, Object_140AF4BF0_3* pArg6)
{
    if (pArg1 && pArg2 && !pArg1->dwUnitType)
    {
        Object_140AF4BF0_1 tLocal1;
        sub_0000000140391BE0((UNIT*)pArg2, (D2ScreenPosStrc*)((Object_140391BE0*)(&tLocal1.f20)));
        pArg5->n00 = (int)tLocal1.f20;
        pArg6->n00 = (int)tLocal1.f24;
        if (sub_00000001409F68C0((UNIT*)pArg2))
        {
            void* pLocal2;
            sub_0000000140391BE0(pArg1, (D2ScreenPosStrc*)((Object_140391BE0*)(&pLocal2)));
            void* pLocal3 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal2), (Object_140388C40_2*)(&tLocal1.f20));
            tLocal1.f0C = sub_0000000140508E30((Object_140508E30*)(&pLocal3));
            D2DynamicPathStrc* pLocal4 = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg2);
            if (!pLocal4)
            {
                return false;
            }
            tLocal1.f00 = (float)pLocal4->n8E;
            tLocal1.f04 = (float)pLocal4->n92;
            void* pLocal5 = sub_0000000140534B10((Object_140534B10*)(&tLocal1));
            *(long long*)((char*)&tLocal1 + 0) = (long long)pLocal5;
            float fLocal6 = (float)pLocal4->nA0 / 65536.0f;
            sub_000000014060CC40((Object_14060CC40*)(&tLocal1), fLocal6);
            int nLocal7 = sub_0000000140B01F60(UnitGetGameVersion((UNIT const*)pArg1), nArg3, nArg4) << 8;
            if (!nLocal7)
            {
                return false;
            }
            nLocal7 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal7, 75, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xEC0);
            tLocal1.f08 = (float)nLocal7 / 65536.0f;
            tLocal1.f18 = tLocal1.f08 * tLocal1.f08 + fLocal6 * fLocal6;
            tLocal1.f10 = 2.0f * sub_0000000140508DE0((Object_140508DE0*)(&pLocal3), (Object_140508DE0_1*)(&tLocal1));
            float fLocal8 = -(tLocal1.f0C * tLocal1.f0C);
            tLocal1.f14 = sub_0000000140739980(tLocal1.f10) - 4.0f * tLocal1.f18 * fLocal8;
            if (0.0f > tLocal1.f14)
            {
                return false;
            }
            float fLocal9 = -tLocal1.f10;
            tLocal1.f1C = (fLocal9 + sub_00000001403961C0(tLocal1.f14)) / (2.0f * tLocal1.f18);
            pArg5->n00 = (int)(tLocal1.f20 + tLocal1.f00 * tLocal1.f1C);
            pArg6->n00 = (int)(tLocal1.f24 + tLocal1.f04 * tLocal1.f1C);
            return true;
        }
    }
    return false;
}

// 0x0000000140AF4F00
bool sub_0000000140AF4F00(UNIT* pArg1, int nArg2)
{
    int nLocal1 = pArg1->nEC;
    int nLocal2 = pArg1->nE8;
    int nLocal3 = MISSILE_GetSkill(pArg1);
    return sub_0000000140AFA370(nLocal3, nLocal2, nLocal1, nArg2);
}

// 0x0000000140AF4F60
bool sub_0000000140AF4F60(Object_140AF4F60* pArg1, int nArg2)
{
    return sub_0000000140AFA370(pArg1->n3C, pArg1->p08->dwUnitType, pArg1->p08->dwUnitId, nArg2);
}

// 0x0000000140AF4FB0
bool sub_0000000140AF4FB0(Unit* pArg1, Unit* pArg2)
{
    int nLocal1 = StatsGetCurrentStat((UNIT*)pArg1, 337, 0);
    int nLocal2 = sub_0000000140491050(UNITS_GetSeed((UNIT*)pArg1), 0, 100);
    if (nLocal2 < nLocal1)
        return true;
    int nLocal3 = sub_0000000140912590((UNIT*)pArg1, 141, 0);
    Object_140AF4FB0 tLocal4;
    if (nLocal3 != 0 && (tLocal4.n00 = sub_0000000140491050(UNITS_GetSeed((UNIT*)pArg1), 0, 100)) < nLocal3)
        return true;
    if (pArg2)
    {
        int nLocal5 = SKILLS_GetWeaponMasteryBonus(pArg1, pArg2, nullptr, 2);
        if (nLocal5 != 0 && sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg1)), 100) < nLocal5)
            return true;
    }
    return false;
}

// 0x0000000140AF50B0
void sub_0000000140AF50B0(void* hMissile, Object_140AF50B0* pArg2)
{
#line 1848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(hMissile, "hMissile != nullptr");
    if (!hMissile)
    {
        return;
    }
    Object_140AF50B0_1 tLocal2 = {};
    unsigned char nLocal1 = (unsigned char)sub_0000000140AFD1C0(pArg2->n00);
    tLocal2.a00[sub_0000000140AFD7F0(0)] = nLocal1;
    unsigned char nLocal3 = (unsigned char)sub_0000000140AFD1C0(((Object_140AF50B0_2*)sub_0000000140344000(&pArg2->n04, g_0000000145CF0E48))->n00);
    tLocal2.a00[sub_0000000140AFD7F0(1)] = nLocal3;
    unsigned char nLocal4 = (unsigned char)sub_0000000140AFD1C0(pArg2->n08);
    tLocal2.a00[sub_0000000140AFD7F0(2)] = nLocal4;
    unsigned char nLocal5 = (unsigned char)sub_0000000140AFD1C0((pArg2->n0C & 15) << 4 | pArg2->n10 & 15);
    tLocal2.a00[sub_0000000140AFD7F0(3)] = nLocal5;
    sub_0000000140AF40A0((UNIT*)hMissile, *(int*)((char*)&tLocal2 + 0));
}

// 0x0000000140AF51E0
void sub_0000000140AF51E0(void* hMissile, Object_140AF51E0* pArg2, Object_140AF51E0_1* pArg3, Object_140AF51E0_2* pArg4, Object_140AF51E0_3* pArg5)
{
#line 2016 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(hMissile, "hMissile != nullptr");
    if (!hMissile)
    {
        pArg2->n00 = 0;
        pArg3->n00 = 0;
        pArg4->n00 = 0;
        pArg5->n00 = 0;
        return;
    }
    unsigned char aLocal1[4];
    *(int*)((char*)&aLocal1 + 0) = sub_0000000140AF3FC0((UNIT*)hMissile);
    pArg2->n00 = (char)aLocal1[(long long)(char)sub_0000000140AFD7E0(0)];
    pArg3->n00 = (char)aLocal1[(long long)(char)sub_0000000140AFD7E0(1)];
    pArg4->n00 = (char)aLocal1[(long long)(char)sub_0000000140AFD7E0(2)];
    pArg5->n00 = (char)aLocal1[(long long)(char)sub_0000000140AFD7E0(3)];
}

// 0x0000000140AF52E0
bool sub_0000000140AF52E0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    Object_140AF52E0_2* pLocal1 = (Object_140AF52E0_2*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x864)));
    if (!pLocal1)
    {
        return false;
    }
    Object_140AF52E0 tLocal2;
    tLocal2.p18 = UnitGetPath((UNIT*)pArg2);
    if (!tLocal2.p18)
    {
        return false;
    }
    sub_00000001408A5970(&tLocal2);
    sub_0000000140AF83E0(pArg2, (Object_140AF83E0_2*)(&tLocal2));
    unsigned int nLocal3 = tLocal2.n00;
    int nLocal4 = tLocal2.n04;
    unsigned int nLocal5 = tLocal2.n08;
    unsigned int nLocal6 = nLocal4 * 2 + 1;
    if (nLocal3 >= nLocal6)
    {
        return false;
    }
    int nLocal7 = 1;
    int nLocal8 = ((Object_140AF52E0_1*)bcMax((int*)(&nLocal7), (int*)(&pLocal1->a5C[0])))->n00;
    int nLocal9 = 1;
    int nLocal10 = ((Object_140AF52E0_1*)bcMax((int*)(&nLocal9), (int*)(&pLocal1->a5C[1])))->n00;
    if (!(MISSILE_GetHitClass((UNIT*)pArg2) & 4))
    {
        sub_0000000140AEFE90((UNIT*)pArg2, MISSILE_GetHitClass((UNIT*)pArg2) | 4);
        if (!sub_0000000140AF8610(pArg2, nArg4, (Object_140AF8610*)(&tLocal2)))
        {
            return false;
        }
    }
    if (MISSILE_GetRemainingFrames((UNIT*)pArg2) % nLocal8)
    {
        return false;
    }
    int nLocal11 = UnitGetGameX((UNIT*)pArg2);
    int nLocal12 = UnitGetGameY((UNIT*)pArg2);
    int nLocal13 = sub_00000001409F5770(pArg2);
    int nLocal14 = sub_00000001409F57A0(pArg2);
    int nLocal15 = MISSILE_GetSkill((UNIT*)pArg2);
    int nLocal16 = MISSILE_GetLevel((UNIT*)pArg2);
    int nLocal17 = GetUnitCastId((UNIT*)pArg2);
    Object_140AF52E0_4 tLocal18;
    sub_0000000140AFD4D0(&tLocal18);
    sub_00000001409DCDE0(nLocal11, nLocal12, nLocal13, nLocal14, nLocal4, &tLocal18);
    unsigned int nLocal19 = nLocal3 + (int)(long long)sub_0000000140571070(nLocal10) * 2;
    if (!nLocal3)
    {
        ++nLocal19;
    }
    int nLocal20 = ((int(*)(void*))sub_00000001403D26B0)(sub_0000000140B000C0(&tLocal18));
    nLocal19 = ((Object_140AF52E0_5*)sub_0000000140344000(&nLocal19, &nLocal20))->n00;
    sub_0000000140B00000(pArg6, (void*)(unsigned long long)(nLocal19 - nLocal3));
    for (; nLocal3 < nLocal19; ++nLocal3)
    {
        if (!sub_0000000140AF8870((Object_140AF8870*)(&tLocal2), nLocal3))
        {
            continue;
        }
        Object_140AF52E0_6* pLocal21 = (Object_140AF52E0_6*)sub_0000000140AFD6F0(&tLocal18, (void*)(unsigned long long)nLocal3);
        sub_000000014057F5D0((Object_14057F5D0*)(&tLocal2.n20));
        sub_00000001403361E0(&tLocal2.n20, (void*)152);
        tLocal2.n20 = 33;
        tLocal2.p28 = pArg3;
        tLocal2.n44 = nLocal11 + pLocal21->n00;
        tLocal2.n48 = nLocal12 + pLocal21->n04;
        tLocal2.n4C = nLocal13 + pLocal21->n00;
        tLocal2.n50 = nLocal14 + pLocal21->n04;
        tLocal2.n5C = nLocal15;
        tLocal2.n60 = nLocal16;
        tLocal2.n40 = nArg4;
        tLocal2.n88 = nLocal17;
        tLocal2.n98 = 0x10000;
        if (nLocal5 > 0)
        {
            tLocal2.n58 = 1;
            tLocal2.n20 |= 4;
        }
        int nLocal22 = sub_0000000140AF89F0(nArg1, nArg4, nArg5, pArg3, tLocal2.n60, nLocal3, nLocal4);
        tLocal2.n90 = 9;
        sub_0000000140AF8910((Object_140AF8910*)(&tLocal2.n94), nLocal3, nLocal4, nLocal5, nLocal22);
        sub_0000000140AFFEC0((Object_140AFFEC0*)pArg6, (Object_140AFCF70*)(&tLocal2.n20));
    }
    tLocal2.n00 = nLocal3;
    sub_0000000140AF50B0(pArg2, (Object_140AF50B0*)(&tLocal2));
    unsigned char nLocal23 = 1;
    sub_0000000140AFD680(&tLocal18);
    return *(bool*)&nLocal23;
}

// 0x0000000140AF5820
bool sub_0000000140AF5820(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, void* pArg6)
{
    D2MissilesTxt* pLocal1 = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x8EB)));
    if (!pLocal1)
    {
        return false;
    }
    void* pLocal2 = UnitGetPath((UNIT*)pArg2);
    if (!pLocal2)
    {
        return false;
    }
    int nLocal3 = 0;
    int nLocal4 = 0;
    unsigned int nLocal5 = 0;
    int nLocal6 = 0;
    sub_0000000140AF51E0(pArg2, (Object_140AF51E0*)(&nLocal3), (Object_140AF51E0_1*)(&nLocal4), (Object_140AF51E0_2*)(&nLocal5), (Object_140AF51E0_3*)(&nLocal6));
    if (!nLocal4)
    {
        return false;
    }
    int nLocal7 = MISSILE_GetRemainingFrames((UNIT*)pArg2);
    if (nLocal5 > 0)
    {
        int nLocal8 = PATH_GetVelocity((D2DynamicPathStrc*)pLocal2);
        if (nLocal7 >= sub_00000001403A66D0((unsigned int)nLocal5) && nLocal8 <= 256)
        {
            int nLocal11 = pLocal1->nVelocity + pLocal1->nVelocityPerLevel * MISSILE_GetLevel((UNIT*)pArg2) / 8 << 8;
            PATH_SetVelocity((D2DynamicPathStrc*)pLocal2, nLocal11, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x90A);
        }
    }
    int nLocal12 = pLocal1->n15D + nLocal5;
    unsigned char nLocal13 = nLocal7 >= nLocal12 && sub_0000000140A65920((D2DynamicPathStrc*)pLocal2) ? true : false;
    if (!nLocal13)
    {
        return false;
    }
    int nLocal14 = UnitGetGameX((UNIT*)pArg2);
    int nLocal15 = UnitGetGameY((UNIT*)pArg2);
    Object_140AF5820_1 tLocal16;
    sub_000000014057F5D0((Object_14057F5D0*)(&tLocal16));
    sub_00000001403361E0(&tLocal16, (void*)152);
    tLocal16.n00 = 0x8001;
    tLocal16.p08 = pArg3;
    tLocal16.n24 = nLocal14;
    tLocal16.n28 = nLocal15;
    tLocal16.n3C = MISSILE_GetSkill((UNIT*)pArg2);
    tLocal16.n40 = MISSILE_GetLevel((UNIT*)pArg2);
    tLocal16.n68 = GetUnitCastId((UNIT*)pArg2);
    if (nArg4 >= 0)
    {
        tLocal16.n20 = nArg4;
        tLocal16.n5C = nLocal6;
        sub_0000000140AFFEC0((Object_140AFFEC0*)pArg6, (Object_140AFCF70*)(&tLocal16));
    }
    if (nArg5 >= 0)
    {
        void* pLocal17 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg5));
        if (pLocal17)
        {
            int nLocal18 = ((int(*)(unsigned char, void*, void*, int, int, int))sub_0000000140AF8B90)(nArg1, pArg2, pArg3, nArg5, nLocal3, nLocal4);
            if (nLocal18 > 0)
            {
                tLocal16.n20 = nArg5;
                tLocal16.n5C = nLocal18;
                sub_0000000140AFFEC0((Object_140AFFEC0*)pArg6, (Object_140AFCF70*)(&tLocal16));
            }
        }
    }
    return true;
}

// 0x0000000140AF5BB0
int sub_0000000140AF5BB0(UNIT* pArg1, UNIT* pArg2, void* pArg3)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (DungeonTestRoomTown((Room*)pLocal1))
        return 2;
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    if (!pLocal2)
        return 2;
    int nLocal3 = sub_0000000140AF1860(pArg1);
    unsigned short nLocal4 = PATH_GetCollidedWithMask(pLocal2);
    bool bLocal5 = !pArg3 && nLocal4 & 4;
    if (!(nLocal3 & 4))
    {
        unsigned char nLocal6 = 0;
        if (bLocal5)
            nLocal6 = 1;
        else if (MISSILE_GetFramesLeft(pArg1) <= 0)
            nLocal6 = 1;
        if (nLocal6)
        {
            if (!pArg2)
                return 2;
            int nLocal7 = 50;
            int nLocal8 = sub_00000001409A26A0(pArg1, pArg2);
            int nLocal9 = *(int*)sub_0000000140618580((Object_140618580*)(&nLocal8), (Object_140618580_1*)(&nLocal7));
            nLocal9 <<= 16;
            int nLocal10 = PATH_GetVelocity(pLocal2);
            int nLocal11 = sub_00000001404AA320(&nLocal10) << 4;
            if (nLocal11 == 0)
                return 2;
            int nLocal12 = nLocal9 / nLocal11;
            int nLocal13 = 1;
            nLocal12 = *(int*)bcMax((int*)(&nLocal13), (int*)(&nLocal12));
            sub_0000000140AF18A0(pArg1, 4);
            MISSILE_SetTotalFrames(pArg1, nLocal12);
            MISSILE_SetCurrentFrame(pArg1, nLocal12);
            PATH_SetPathTarget(pLocal2, pArg2);
            PATH_CalculatePath(pLocal2, pArg1, 0, 1);
            return 0;
        }
    }
    else
    {
        if (bLocal5)
            return 2;
        if (MISSILE_GetFramesLeft(pArg1) <= 0)
            return 2;
    }
    return 1;
}

// 0x0000000140AF5DE0
void sub_0000000140AF5DE0(void* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    sub_0000000140AF40A0((UNIT*)pArg1, nLocal1);
}

// 0x0000000140AF5E10
int sub_0000000140AF5E10(void* pArg1)
{
    int nLocal1 = sub_0000000140AF3FC0((UNIT*)pArg1);
    return nLocal1;
}

// 0x0000000140AF5E40
bool sub_0000000140AF5E40(UNIT* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (!pArg1)
    {
        bool bLocal1 = false;
        sub_0000000140AFD6A0(pArg3);
        return bLocal1;
    }
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    if (!pLocal2)
    {
        bool bLocal3 = false;
        sub_0000000140AFD6A0(pArg3);
        return bLocal3;
    }
    int nLocal4 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x9C6);
    Record_1400C5F30_inF5E40* pLocal5 = ((Record_1400C5F30_inF5E40*)DataTables_GetMissileTxt(UnitGetGameVersion((UNIT const*)pArg1), nLocal4));
    if (!pLocal5)
    {
        bool bLocal6 = false;
        sub_0000000140AFD6A0(pArg3);
        return bLocal6;
    }
    unsigned char nLocal7 = sub_0000000140AF5E10(pArg1) == 1 ? true : false;
    unsigned char nLocal8 = nLocal7 && MISSILE_GetFramesLeft(pArg1) <= 0 ? true : false;
    unsigned short nLocal9 = (unsigned short)(PATH_GetCollidedWithMask(pLocal2) & nArg2);
    if (nLocal9 & 0x80)
    {
        ROOM* pLocal10 = UnitGetRoom(pArg1);
        int nLocal11 = UnitGetGameX(pArg1);
        int nLocal12 = UnitGetGameY(pArg1);
        int nLocal13 = sub_0000000140AF13C0(pArg1);
        void* pLocal14 = sub_00000001409A2E60(UnitGetGameVersion((UNIT const*)pArg1), pLocal10, nLocal11, nLocal12, (int(*)(bool,void*,void*))sub_0000000140AF8D50, nullptr, nLocal13, 128);
        if (pLocal14 && pLocal14 == pArg4)
            nLocal9 = 0;
    }
    if (nLocal8 || nLocal9)
    {
        bool bLocal15 = false;
        if (sub_0000000140AFD7B0(pArg3))
            bLocal15 = sub_0000000140AFF790(pArg3, pArg1);
        bool bLocal16 = true;
        if (!bLocal15)
        {
            unsigned char nLocal17 = pLocal5->an5C[2] > 0 ? true : false;
            if (nLocal17)
            {
                ROOM* pLocal18;
                int nLocal19;
                int nLocal20;
                bLocal16 = !(pLocal18 = UnitGetRoom(pArg1), (nLocal19 = UnitGetGameX(pArg1), (nLocal20 = UnitGetGameY(pArg1), COLLISION_CheckMask(pLocal18, nLocal19, nLocal20, 0x1C09))));
            }
        }
        if (bLocal16)
            MISSILE_SetCurrentFrame(pArg1, MISSILE_GetTotalFrames(pArg1));
        else
            MISSILE_SetCurrentFrame(pArg1, 0);
        sub_0000000140AF5DE0(pArg1, 0);
        UNITS_ChangeAnimMode(pArg1, 0);
        PATH_SetVelocity(pLocal2, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA07);
        bool bLocal21 = true;
        sub_0000000140AFD6A0(pArg3);
        return bLocal21;
    }
    bool bLocal22 = false;
    sub_0000000140AFD6A0(pArg3);
    return bLocal22;
}

// 0x0000000140AF6210
void sub_0000000140AF6210(void* pArg1, Object_140AF6210* pArg2)
{
    sub_0000000140AF40A0((UNIT*)pArg1, pArg2->n74);
    sub_0000000140AF3EF0((UNIT*)pArg1, pArg2->n70);
    if (((long long*)g_00000001499AF1F0)[pArg2->n70])
    {
        ((void (*)(void*, int))((void*)((long long*)g_00000001499AF1F0)[pArg2->n70]))(pArg1, pArg2->n74);
    }
}

// 0x0000000140AF6290
void sub_0000000140AF6290(void* pArg1, int nArg2, int nArg3)
{
    sub_0000000140AF40A0((UNIT*)pArg1, nArg3);
    sub_0000000140AF3EF0((UNIT*)pArg1, nArg2);
    if (((long long*)g_00000001499AF1F0)[nArg2])
    {
        ((void (*)(void*, int))((void*)((long long*)g_00000001499AF1F0)[nArg2]))(pArg1, nArg3);
    }
}

// 0x0000000140AF6300
void sub_0000000140AF6300(void* pArg1, UNIT* hMissile)
{
#line 4114 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile != nullptr);
    if (hMissile)
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hMissile);
        StatListSetStat(nLocal1, pArg1, 354, UnitGetIdEx(hMissile, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x1017), 0);
        StatListSetStat(nLocal1, pArg1, 353, UnitGetType(hMissile), 0);
        sub_0000000140AEFE90(hMissile, MISSILE_GetHitClass(hMissile) | 8);
    }
}

// 0x0000000140AF63E0
bool sub_0000000140AF63E0(unsigned char nArg1, D2StatListStrc* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1 = STATLIST_GetStatValue(nArg1, pArg2, 354, 0);
    int nLocal2 = STATLIST_GetStatValue(nArg1, pArg2, 353, 0);
    bool bLocal3 = nLocal1 != 0 && nLocal1 != -1 && nLocal2 == 3 ? true : false;
    if (pArg3)
        *pArg3 = bLocal3 ? nLocal2 : 6;
    if (pArg4)
        *pArg4 = bLocal3 ? nLocal1 : -1;
    return bLocal3;
}

// 0x0000000140AF64D0
void sub_0000000140AF64D0(void* pArg1)
{
    sub_0000000140AEFE90((UNIT*)pArg1, MISSILE_GetHitClass((UNIT*)pArg1) & 0xFFFFFFF7);
}

// 0x0000000140AF6500
void MISSILE_GetSpecialParamValue(Object_140AF6500_4* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, unsigned char nArg6, unsigned char nArg7)
{
    Object_140AF6500 tLocal1 = {};
    *(Object_140AF6500*)pArg1 = tLocal1;
#line 2670 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(pArg2 && pArg4 && UnitGetType((UNIT*)pArg4) == 3, "hUnit && hMissile && UnitGetType(hMissile) == UNIT_MISSILE");
    if (!pArg2 || !pArg4 || UnitGetType((UNIT*)pArg4) != 3)
    {
        return;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg4);
    int nLocal3 = UnitGetClassEx((UNIT*)pArg4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA75);
    Object_140AF6500_2* ptStats = (Object_140AF6500_2*)((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal2, nLocal3));
#line 2679 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(ptStats, "ptStats");
    if (!ptStats)
    {
        return;
    }
    int nLocal7;
    int nLocal8;
    int nLocal9;
    int nLocal10;
    int nLocal11;
    int nLocal12;
    int nLocal13;
    int nLocal14;
    if (ptStats->n1B6 > 0 || ptStats->a24[1] & ((int*)gdwBitMasks)[7])
    {
        int nLocal5 = ptStats->n1B6;
        if (ptStats->a24[1] & ((int*)gdwBitMasks)[7])
        {
            nLocal5 = MISSILE_GetSkill((UNIT*)pArg4);
            if (nLocal5 <= 0)
            {
                nLocal5 = ptStats->n1B6;
            }
        }
        D2SkillsTxt_inF6500* ptSkill = (D2SkillsTxt_inF6500*)((const D2SkillsTxt_inF6500*)SKILLS_GetSkillsTxtRecord(nLocal2, nLocal5));
#line 2703 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
        D2_ASSERT_TEXT(ptSkill, "ptSkill");
        if (!ptSkill)
        {
            return;
        }
        nLocal7 = 0;
        nLocal8 = ptSkill->nSrcDamage;
        if (ptStats->n155 == 255)
        {
            nLocal8 = 0;
        }
        nLocal9 = SKILLS_GetMinPhysDamage(nLocal2, pArg2, nLocal5, nArg5, 0);
        nLocal10 = SKILLS_GetMaxPhysDamage(nLocal2, pArg2, nLocal5, nArg5, 0);
        nLocal11 = ptSkill->n284;
        nLocal12 = SKILLS_GetMinElemDamage(nLocal2, pArg2, nLocal5, nArg5, 1);
        nLocal13 = SKILLS_GetMaxElemDamage(nLocal2, pArg2, nLocal5, nArg5, 1);
        nLocal14 = SKILLS_GetElementalLength(nLocal2, pArg2, nLocal5, nArg5, 1);
    }
    else
    {
        nLocal8 = ptStats->n155;
        nLocal7 = ptStats->n156;
        nLocal9 = MISSILE_GetMinDamage(nLocal2, pArg4, pArg2, nLocal3, nArg5);
        nLocal10 = MISSILE_GetMaxDamage(nLocal2, pArg4, pArg2, nLocal3, nArg5);
        nLocal11 = ptStats->n10C;
        nLocal12 = MISSILE_GetMinElemDamage(nLocal2, pArg4, pArg2, nLocal3, nArg5);
        nLocal13 = MISSILE_GetMaxElemDamage(nLocal2, pArg4, pArg2, nLocal3, nArg5);
        nLocal14 = MISSILE_GetElementalLength(nLocal2, pArg4, pArg2, nLocal3, nArg5);
        if (ptStats->a24[1] & ((int*)gdwBitMasks)[0])
        {
            nLocal12 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal12, SKILLS_CalculateMasteryBonus(pArg2, nLocal11), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xAB0);
            nLocal13 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal13, SKILLS_CalculateMasteryBonus(pArg2, nLocal11), 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xAB1);
        }
    }
    if (ptStats->n157 & 1)
    {
        pArg1->n00 |= 256;
    }
    if (ptStats->n157 & 2)
    {
        pArg1->n00 |= 512;
    }
    if (ptStats->n157 & 4)
    {
        pArg1->n00 |= 0x400;
    }
    int nLocal15 = 0;
    int nLocal16 = 0;
    int nLocal17 = 0;
    int nLocal18 = 0;
    int nLocal19 = 0;
    void* pLocal20 = 0;
    if (nLocal8)
    {
        pArg1->n00 |= 1;
        if (!UnitGetType((UNIT*)pArg2))
        {
            pLocal20 = Weapon((UNIT*)pArg2);
        }
        else
        {
            if (UnitGetType((UNIT*)pArg2) == 1 && UnitGetInventoryEx((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xACF))
            {
                pLocal20 = UNITS_GetEquippedWeaponFromMonster((UNIT*)pArg2);
            }
        }
        unsigned char nLocal21 = nArg6 ? nArg7 : (unsigned char)sub_0000000140AF4FB0((Unit*)pArg2, (Unit*)pLocal20);
        if (nLocal21)
        {
            pArg1->n00 |= 2;
        }
        int nLocal22 = 0;
        if (pLocal20 && UnitGetType((UNIT*)pLocal20) == 4)
        {
            if (ptStats->a24[1] & ((int*)gdwBitMasks)[6] && ITEMS_CheckWeaponIfTwoHanded(pLocal20))
            {
                nLocal8 = nLocal8 / 2;
            }
            nLocal22 += SKILLS_GetWeaponMasteryBonus(pArg2, pLocal20, 0, 1);
            int nLocal23 = (short)ITEMS_GetStrengthBonus((UNIT*)pLocal20);
            if (nLocal23)
            {
                nLocal22 += StatsGetCurrentStat((UNIT*)pArg2, 0, 0) * nLocal23 / 100;
            }
            nLocal23 = (short)ITEMS_GetDexBonus((UNIT*)pLocal20);
            if (nLocal23)
            {
                nLocal22 += StatsGetCurrentStat((UNIT*)pArg2, 2, 0) * nLocal23 / 100;
            }
            if (ITEMS_CheckIfThrowable((UNIT*)pLocal20))
            {
                nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 159, 0) << 8;
                nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, 160, 0) << 8;
            }
            else
            {
                void* pLocal24 = UnitGetInventoryEx((Object_1409F4B40*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xAF8);
                unsigned char nLocal25 = 0;
                if (pLocal24 && INVENTORY_GetWieldType(pArg2, pLocal24, 0) == 2)
                {
                    nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 23, 0) << 8;
                    nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, 24, 0) << 8;
                }
                else
                {
                    nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0) << 8;
                    nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0) << 8;
                }
            }
            if (ITEMSIsA((UNIT*)pLocal20, 57))
            {
                pArg1->n78 += 50;
            }
        }
        else
        {
            if (UnitGetType((UNIT*)pArg2) == 1 && MonsterIsHireable((UNIT*)pArg2))
            {
                nLocal17 += StatsGetCurrentStat((UNIT*)pArg2, 2, 0);
            }
            nLocal15 = StatsGetCurrentStat((UNIT*)pArg2, 21, 0) << 8;
            nLocal16 = StatsGetCurrentStat((UNIT*)pArg2, 22, 0) << 8;
        }
        nLocal15 = nLocal15 * nLocal8 / 128;
        nLocal16 = nLocal16 * nLocal8 / 128;
        nLocal17 += nLocal22;
        nLocal17 += StatsGetCurrentStat((UNIT*)pArg2, 25, 0);
        nLocal18 += StatsGetCurrentStat((UNIT*)pArg2, 18, 0);
        nLocal19 += StatsGetCurrentStat((UNIT*)pArg2, 17, 0);
        int nLocal26 = StatsGetCurrentStat((UNIT*)pArg2, 121, 0);
        int nLocal27 = pArg1->n74;
        pArg1->n74 = nLocal27 + nLocal26;
        int nLocal28 = StatsGetCurrentStat((UNIT*)pArg2, 122, 0);
        int nLocal29 = pArg1->n78;
        pArg1->n78 = nLocal29 + nLocal28;
        int nLocal30 = StatsGetCurrentStat((UNIT*)pArg2, 120, 0);
        int nLocal31 = pArg1->n7C;
        pArg1->n7C = nLocal31 + nLocal30;
        if (StatsGetCurrentStat((UNIT*)pArg2, 103, 0))
        {
            pArg1->n00 |= 256;
        }
        if (StatsGetCurrentStat((UNIT*)pArg2, 104, 0))
        {
            pArg1->n00 |= 512;
        }
        if (StatsGetCurrentStat((UNIT*)pArg2, 106, 0))
        {
            pArg1->n00 |= 0x400;
        }
    }
    else
    {
        if (nLocal7 && pArg3)
        {
            unsigned char nLocal32 = nArg6 ? nArg7 : (unsigned char)sub_0000000140AF4FB0((Unit*)pArg2, (Unit*)pLocal20);
            if (nLocal32)
            {
                pArg1->n00 |= 2;
            }
            nLocal15 = StatsGetCurrentStat((UNIT*)pArg3, 21, 0);
            nLocal16 = StatsGetCurrentStat((UNIT*)pArg3, 22, 0);
            nLocal15 = nLocal15 * nLocal7 / 128;
            nLocal16 = nLocal16 * nLocal7 / 128;
            nLocal17 += StatsGetCurrentStat((UNIT*)pArg3, 25, 0);
            nLocal18 += StatsGetCurrentStat((UNIT*)pArg3, 18, 0);
            nLocal19 += StatsGetCurrentStat((UNIT*)pArg3, 17, 0);
            int nLocal33 = StatsGetCurrentStat((UNIT*)pArg3, 121, 0);
            int nLocal34 = pArg1->n74;
            pArg1->n74 = nLocal34 + nLocal33;
            int nLocal35 = StatsGetCurrentStat((UNIT*)pArg3, 122, 0);
            int nLocal36 = pArg1->n78;
            pArg1->n78 = nLocal36 + nLocal35;
            int nLocal37 = StatsGetCurrentStat((UNIT*)pArg3, 120, 0);
            int nLocal38 = pArg1->n7C;
            pArg1->n7C = nLocal38 + nLocal37;
        }
    }
    if (pArg4)
    {
        nLocal17 += StatsGetCurrentStat((UNIT*)pArg4, 25, 0);
    }
    if (nLocal18 > nLocal19)
    {
        nLocal17 += nLocal18;
    }
    else
    {
        nLocal17 += nLocal19;
    }
    nLocal17 = nLocal17 > -90 ? nLocal17 : -90;
    pArg1->n80 = nLocal17;
    nLocal15 += nLocal9;
    nLocal16 += nLocal10;
    pArg1->n04 = nLocal15;
    pArg1->n08 = nLocal16;
    if (nLocal11)
    {
        nLocal15 = nLocal12;
        nLocal16 = nLocal13;
        switch (nLocal11)
        {
        case 1:
            pArg1->n0C = nLocal15;
            pArg1->n10 = nLocal16;
            pArg1->n14 = nLocal14;
            break;
        case 2:
            pArg1->n18 = nLocal15;
            pArg1->n1C = nLocal16;
            break;
        case 3:
            pArg1->n20 = nLocal15;
            pArg1->n24 = nLocal16;
            break;
        case 4:
        case 12:
            pArg1->n28 = nLocal15;
            pArg1->n2C = nLocal16;
            pArg1->n30 = nLocal14;
            break;
        case 5:
            pArg1->n34 = nLocal15;
            pArg1->n38 = nLocal16;
            pArg1->n3C = nLocal14;
            break;
        case 6:
            pArg1->n4C = nLocal15;
            pArg1->n50 = nLocal16;
            break;
        case 7:
            pArg1->n54 = nLocal15;
            pArg1->n58 = nLocal16;
            break;
        case 8:
            pArg1->n5C = nLocal15;
            pArg1->n60 = nLocal16;
            break;
        case 9:
            pArg1->n64 = nLocal14;
            break;
        case 11:
            pArg1->n68 = nLocal15;
            pArg1->n6C = nLocal16;
            pArg1->n70 = nLocal14;
        }
    }
    if (nLocal8)
    {
        sub_0000000140A00380((UNIT*)pArg2);
        sub_0000000140AF8D70((Object_140AF8D70*)pArg1, (UNIT*)pArg2, 8);
        sub_0000000140AF9870((Stats_140292150*)pArg1, nLocal8);
        return;
    }
    if (nLocal7 && pArg3)
    {
        sub_0000000140AF8D70((Object_140AF8D70*)pArg1, (UNIT*)pArg3, 0);
        sub_0000000140AF9870((Stats_140292150*)pArg1, nLocal7);
    }
}

// 0x0000000140AF76A0
void sub_0000000140AF76A0(void* pArg1, void* pArg2, Object_140AF76A0* pArg3, int nArg4)
{
#line 2994 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(pArg2 && UnitGetType((UNIT*)pArg2) == 3, "hMissile && UnitGetType(hMissile) == UNIT_MISSILE");
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 3)
    {
        return;
    }
    int nLocal1 = MISSILE_GetHitClass((UNIT*)pArg2);
    if (pArg3->n00 & 1)
    {
        nLocal1 |= 1;
    }
    if (pArg3->n00 & 4)
    {
        nLocal1 |= 2;
    }
    sub_0000000140AEFE90((UNIT*)pArg2, nLocal1);
    STATLIST_SetUnitStat((UNIT*)pArg2, 12, nArg4, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 21, pArg3->n04, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 22, pArg3->n08, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 48, pArg3->n0C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 49, pArg3->n10, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 315, pArg3->n14, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 50, pArg3->n18, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 51, pArg3->n1C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 52, pArg3->n20, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 53, pArg3->n24, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 54, pArg3->n28, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 55, pArg3->n2C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 56, pArg3->n30, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 57, pArg3->n34, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 58, pArg3->n38, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 59, pArg3->n3C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 326, pArg3->n40, 0);
    if (pArg3->n44)
    {
        void* pLocal2 = sub_0000000140915D10(pArg2);
        Object_140AF76A0_1 tLocal3;
        sub_000000014091E600(pLocal2, sub_0000000140AFD3D0(&tLocal3, (Object_140AFD3D0*)sub_0000000140915D10(pArg1)));
        sub_000000014091E490(&tLocal3);
    }
    STATLIST_SetUnitStat((UNIT*)pArg2, 332, pArg3->n48, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 60, pArg3->n4C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 61, pArg3->n50, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 62, pArg3->n54, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 63, pArg3->n58, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 64, pArg3->n5C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 65, pArg3->n60, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 66, pArg3->n64, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 316, pArg3->n68, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 317, pArg3->n6C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 315, pArg3->n70, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 121, pArg3->n74, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 122, pArg3->n78, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 120, pArg3->n7C, 0);
    STATLIST_SetUnitStat((UNIT*)pArg2, 25, pArg3->n80, 0);
    if (pArg3->n00 & 256)
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 103, 1, 0);
    }
    if (pArg3->n00 & 512)
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 104, 1, 0);
    }
    if (pArg3->n00 & 0x400)
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 106, 1, 0);
    }
    if (pArg3->n00 & 2)
    {
        STATLIST_SetUnitStat((UNIT*)pArg2, 141, 1, 0);
    }
    if (pArg1)
    {
        Object_140AF76A0_2 tLocal5;
        int nLocal4 = sub_0000000140916770((UNIT*)pArg1, 180, &tLocal5, 128);
        int nLocal6 = 0;
        for (; nLocal6 < nLocal4; ++nLocal6)
        {
            STATLIST_SetUnitStat((UNIT*)pArg2, 180, tLocal5.a00[nLocal6].n04, (unsigned short)(tLocal5.a00[nLocal6].n00 & 0xFFFF));
        }
    }
}

// 0x0000000140AF7D60
void* sub_0000000140AF7D60(UNIT* hMissile)
{
#line 1632 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return nullptr;
    UNIT* pLocal1 = hMissile;
    Object_140AF7D60* ptMissileData = (*(Object_140AF7D60**)&pLocal1->uTypeData);
#line 1640 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return nullptr;
    return &ptMissileData->n30;
}

// 0x0000000140AF7E30
void sub_0000000140AF7E30(UNIT* hMissile, Object_140AF7E30_1* pArg2)
{
#line 1653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF7E30* ptMissileData = (*(Object_140AF7E30**)&pLocal1->uTypeData);
#line 1661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->t30 = *pArg2;
}

// 0x0000000140AF7F00
void* sub_0000000140AF7F00(UNIT* hMissile)
{
#line 1676 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return nullptr;
    UNIT* pLocal1 = hMissile;
    Object_140AF7F00* ptMissileData = (*(Object_140AF7F00**)&pLocal1->uTypeData);
#line 1684 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return nullptr;
    return &ptMissileData->n34;
}

// 0x0000000140AF7FD0
void sub_0000000140AF7FD0(UNIT* hMissile, Object_140AF7FD0_1* pArg2)
{
#line 1697 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF7FD0* ptMissileData = (*(Object_140AF7FD0**)&pLocal1->uTypeData);
#line 1705 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->t34 = *pArg2;
}

// 0x0000000140AF80A0
void sub_0000000140AF80A0(UNIT* hMissile, void* pArg2)
{
#line 759 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF80A0* ptMissileData = (*(Object_140AF80A0**)&pLocal1->uTypeData);
#line 767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->p48 = pArg2;
}

// 0x0000000140AF8170
void* sub_0000000140AF8170(UNIT* hMissile)
{
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return nullptr;
    UNIT* pLocal1 = hMissile;
    Object_140AF8170* ptMissileData = (*(Object_140AF8170**)&pLocal1->uTypeData);
#line 790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return nullptr;
    return ptMissileData->p48;
}

// 0x0000000140AF8240
void sub_0000000140AF8240(UNIT* hMissile, int nArg2)
{
#line 803 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return;
    UNIT* pLocal1 = hMissile;
    Object_140AF8240* ptMissileData = (*(Object_140AF8240**)&pLocal1->uTypeData);
#line 811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return;
    ptMissileData->n44 = nArg2;
}

// 0x0000000140AF8310
int sub_0000000140AF8310(UNIT* hMissile)
{
#line 822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(hMissile && UnitGetType(hMissile) == UNIT_MISSILE);
    if (!hMissile || UnitGetType(hMissile) != 3)
        return 0;
    UNIT* pLocal1 = hMissile;
    Object_140AF8310* ptMissileData = (*(Object_140AF8310**)&pLocal1->uTypeData);
#line 830 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptMissileData);
    if (!ptMissileData)
        return 0;
    return ptMissileData->n44;
}

// 0x0000000140AF83E0
static void sub_0000000140AF83E0(void* hMissile, Object_140AF83E0_2* pArg2)
{
#line 1867 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT_TEXT(hMissile, "hMissile != nullptr");
    if (!hMissile)
    {
        Object_140AF83E0 tLocal1;
        tLocal1.n00 = 0;
        tLocal1.n04 = 0;
        tLocal1.n08 = 0;
        tLocal1.n0C = 0;
        tLocal1.n10 = 0;
        *(Object_140AF83E0_1*)pArg2 = *(Object_140AF83E0_1*)(&tLocal1);
        return;
    }
    unsigned char aLocal2[4];
    *(int*)((char*)&aLocal2 + 0) = sub_0000000140AF3FC0((UNIT*)hMissile);
    pArg2->n00 = (char)aLocal2[sub_0000000140AFD7F0(0)];
    pArg2->n04 = (char)aLocal2[sub_0000000140AFD7F0(1)];
    pArg2->n08 = (char)aLocal2[sub_0000000140AFD7F0(2)];
    pArg2->n0C = (char)aLocal2[sub_0000000140AFD7F0(3)] >> 4 & 15;
    pArg2->n10 = (char)aLocal2[sub_0000000140AFD7F0(3)] & 15;
}

// 0x0000000140AF8500
static bool sub_0000000140AF8500(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return false;
    if (nArg3 == 0 || nArg4 == 0)
        return false;
    Record_1400C5F30_inF8500* ptStats = ((Record_1400C5F30_inF8500*)DataTables_GetMissileTxt(UnitGetGameVersion((UNIT const*)pArg1), nArg2));
#line 1901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return false;
    int nLocal2 = 5;
    int nLocal3 = ptStats->n1B2;
    return !COLLISION_CheckMaskWithSizeXY(pLocal1, nArg3, nArg4, nLocal3, nLocal3, 5);
}

// 0x0000000140AF8610
static bool sub_0000000140AF8610(void* pArg1, int nArg2, Object_140AF8610* pArg3)
{
    int nLocal1 = UnitGetGameX((UNIT*)pArg1);
    int nLocal2 = UnitGetGameY((UNIT*)pArg1);
    int nLocal3 = sub_00000001409F5770(pArg1);
    int nLocal4 = sub_00000001409F57A0(pArg1);
    int nLocal5 = pArg3->n04;
    unsigned int nLocal6 = nLocal5 * 2 + 1;
    if (!sub_0000000140AF8500((UNIT*)pArg1, nArg2, nLocal1, nLocal2))
    {
        return false;
    }
    Object_140AF8610_1 tLocal7;
    sub_0000000140AFD4D0(&tLocal7);
    sub_00000001409DCDE0(nLocal1, nLocal2, nLocal3, nLocal4, nLocal5, &tLocal7);
    pArg3->n10 = 0;
    unsigned int nLocal8 = 1;
    for (; nLocal8 < nLocal6; nLocal8 += 2)
    {
        Object_140AF8610_2* pLocal9 = (Object_140AF8610_2*)sub_0000000140AFD6F0(&tLocal7, (void*)(unsigned long long)nLocal8);
        if (!sub_0000000140AF8500((UNIT*)pArg1, nArg2, nLocal1 + pLocal9->n00, nLocal2 + pLocal9->n04))
        {
            break;
        }
        ++pArg3->n10;
    }
    pArg3->n0C = 0;
    unsigned int nLocal10 = 2;
    for (; nLocal10 < nLocal6; nLocal10 += 2)
    {
        Object_140AF8610_3* pLocal11 = (Object_140AF8610_3*)sub_0000000140AFD6F0(&tLocal7, (void*)(unsigned long long)nLocal10);
        if (!sub_0000000140AF8500((UNIT*)pArg1, nArg2, nLocal1 + pLocal11->n00, nLocal2 + pLocal11->n04))
        {
            break;
        }
        ++pArg3->n0C;
    }
    unsigned char nLocal12 = 1;
    sub_0000000140AFD680(&tLocal7);
    return *(bool*)&nLocal12;
}

// 0x0000000140AF8870
static bool sub_0000000140AF8870(Object_140AF8870* pArg1, int nArg2)
{
    if (nArg2 == 0)
        return true;
    if ((unsigned int)nArg2 % 2)
        return (unsigned int)(nArg2 + 1) / 2 <= pArg1->n10;
    else
        return (unsigned int)nArg2 / 2 <= pArg1->n0C;
}

// 0x0000000140AF8910
static void sub_0000000140AF8910(Object_140AF8910* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_140AF8910_1 tLocal1 = {};
    pArg1->n00 = tLocal1.n00;
    unsigned char nLocal2 = (unsigned char)sub_0000000140AFD1C0(nArg2);
    ((unsigned char*)pArg1)[(long long)(char)sub_0000000140AFD7E0(0)] = nLocal2;
    unsigned char nLocal3 = (unsigned char)sub_0000000140AFD1C0(nArg3);
    ((unsigned char*)pArg1)[(long long)(char)sub_0000000140AFD7E0(1)] = nLocal3;
    unsigned char nLocal4 = (unsigned char)sub_0000000140AFD1C0(nArg4);
    ((unsigned char*)pArg1)[(long long)(char)sub_0000000140AFD7E0(2)] = nLocal4;
    unsigned char nLocal5 = (unsigned char)sub_0000000140AFD1C0(nArg5);
    ((unsigned char*)pArg1)[(long long)(char)sub_0000000140AFD7E0(3)] = nLocal5;
}

// 0x0000000140AF89F0
static int sub_0000000140AF89F0(unsigned char nArg1, int nArg2, int nArg3, void* pArg4, int nArg5, unsigned int nArg6, int nArg7)
{
    Record_1400C5F30_inF89F0* pLocal1 = ((Record_1400C5F30_inF89F0*)DataTables_GetMissileTxt(nArg1, nArg2));
    if (!pLocal1)
        return 0;
    Record_1400C5F30_inF89F0* pLocal2 = ((Record_1400C5F30_inF89F0*)DataTables_GetMissileTxt(nArg1, nArg3));
    if (!pLocal2)
        return 0;
    int nLocal3 = sub_0000000140AE7410(nArg1, nullptr, pArg4, (unsigned int)(pLocal2->nBC), nArg3, nArg5);
    int nLocal4 = pLocal1->an5C[0];
    if (nArg6 > 0)
    {
        int nLocal5 = (unsigned int)nArg7 / 2;
        int nLocal6 = (sub_00000001403A66D0((unsigned int)nArg6) + 1) / 2;
        int nLocal7 = *(int*)sub_0000000140618580((Object_140618580*)(&nLocal6), (Object_140618580_1*)(&nLocal5));
        int nLocal8 = sub_00000001404AA320(&nLocal4);
        int nLocal9 = nLocal5 - nLocal7;
        int nLocal10 = *(int*)sub_0000000140618580((Object_140618580*)(&nLocal9), (Object_140618580_1*)(&nLocal8));
        if (nLocal10 <= nLocal8)
        {
            int nLocal11 = nLocal8 - nLocal10;
            nLocal3 -= nLocal11 * sub_00000001404D38A0((Object_1404D38A0*)(&nLocal4));
        }
    }
    if (nLocal3 < 0)
        nLocal3 = 0;
    return ((int(*)(int))sub_0000000140571070)(nLocal3);
}

// 0x0000000140AF8B90
static int sub_0000000140AF8B90(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Object_140AF8B90_1* pLocal2 = (Object_140AF8B90_1*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x83A)));
    if (!pLocal2)
    {
        return 0;
    }
    D2MissilesTxt* pLocal3 = (D2MissilesTxt*)((Record_1400C5F30*)DataTables_GetMissileTxt(nArg1, nArg4));
    if (!pLocal3)
    {
        return 0;
    }
    int nLocal4 = MISSILE_GetLevel((UNIT*)pArg2);
    unsigned int nLocal5 = pLocal3->dwRangeCalc;
    int nLocal1 = sub_0000000140AE7410(nArg1, 0, pArg3, nLocal5, nArg4, nLocal4);
    int nLocal6 = pLocal2->a5C[1];
    int nLocal7 = 0;
    if (pArg3)
    {
        nLocal7 = UnitGetIdEx((UNIT*)pArg3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0x850);
    }
    int nLocal8 = nLocal7 % 1;
    int nLocal9 = MISSILE_GetRemainingFrames((UNIT*)pArg2) - pLocal2->n15D;
    int nLocal10 = nLocal9 % 9;
    int nLocal11 = (unsigned int)(nArg5 + nLocal9) % 9;
    nLocal1 = ((int*)((Object_140AF8B90_2*)g_00000001499AF0A0 + nLocal8))[nLocal10 * 9 + nLocal11] * (nLocal1 + nLocal6);
    return nLocal1;
}

// 0x0000000140AF8D70
static void sub_0000000140AF8D70(Object_140AF8D70* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = StatsGetCurrentStat(pArg2, 48, 0) << nArg3;
    int nLocal2 = pArg1->n0C;
    pArg1->n0C = nLocal2 + nLocal1;
    int nLocal3 = StatsGetCurrentStat(pArg2, 49, 0) << nArg3;
    int nLocal4 = pArg1->n10;
    pArg1->n10 = nLocal4 + nLocal3;
    int nLocal5 = StatsGetCurrentStat(pArg2, 50, 0) << nArg3;
    int nLocal6 = pArg1->n18;
    pArg1->n18 = nLocal6 + nLocal5;
    int nLocal7 = StatsGetCurrentStat(pArg2, 51, 0) << nArg3;
    int nLocal8 = pArg1->n1C;
    pArg1->n1C = nLocal8 + nLocal7;
    int nLocal9 = StatsGetCurrentStat(pArg2, 52, 0) << nArg3;
    int nLocal10 = pArg1->n20;
    pArg1->n20 = nLocal10 + nLocal9;
    int nLocal11 = StatsGetCurrentStat(pArg2, 53, 0) << nArg3;
    int nLocal12 = pArg1->n24;
    pArg1->n24 = nLocal12 + nLocal11;
    int nLocal13 = StatsGetCurrentStat(pArg2, 54, 0) << nArg3;
    int nLocal14 = pArg1->n28;
    pArg1->n28 = nLocal14 + nLocal13;
    int nLocal15 = StatsGetCurrentStat(pArg2, 55, 0) << nArg3;
    int nLocal16 = pArg1->n2C;
    pArg1->n2C = nLocal16 + nLocal15;
    int nLocal17 = StatsGetCurrentStat(pArg2, 56, 0);
    int nLocal18 = pArg1->n30;
    pArg1->n30 = nLocal18 + nLocal17;
    pArg1->b44 = ((bool(*)(unsigned char, int))sub_0000000140AFF8A0)(UnitGetGameVersion((UNIT const*)pArg2), 2);
    int nLocal19 = StatsGetCurrentStat(pArg2, 57, 0);
    int nLocal20 = pArg1->n34;
    pArg1->n34 = nLocal20 + nLocal19;
    int nLocal21 = StatsGetCurrentStat(pArg2, 58, 0);
    int nLocal22 = pArg1->n38;
    pArg1->n38 = nLocal22 + nLocal21;
    int nLocal23 = StatsGetCurrentStat(pArg2, 101, 0);
    if (nLocal23 > 0)
        pArg1->n3C += nLocal23;
    else
    {
        int nLocal24 = StatsGetCurrentStat(pArg2, 59, 0);
        int nLocal25 = pArg1->n3C;
        pArg1->n3C = nLocal25 + nLocal24;
        int nLocal26 = StatsGetCurrentStat(pArg2, 326, 0);
        int nLocal27 = pArg1->n40;
        pArg1->n40 = nLocal27 + nLocal26;
    }
    int nLocal28 = StatsGetCurrentStat(pArg2, 60, 0);
    int nLocal29 = pArg1->n4C;
    pArg1->n4C = nLocal29 + nLocal28;
    int nLocal30 = StatsGetCurrentStat(pArg2, 62, 0);
    int nLocal31 = pArg1->n54;
    pArg1->n54 = nLocal31 + nLocal30;
    int nLocal32 = StatsGetCurrentStat(pArg2, 316, 0);
    int nLocal33 = pArg1->n68;
    pArg1->n68 = nLocal33 + nLocal32;
    int nLocal34 = StatsGetCurrentStat(pArg2, 317, 0);
    int nLocal35 = pArg1->n6C;
    pArg1->n6C = nLocal35 + nLocal34;
    int nLocal36 = StatsGetCurrentStat(pArg2, 315, 0);
    int nLocal37 = pArg1->n70;
    pArg1->n70 = nLocal37 + nLocal36;
    int nLocal38 = SKILLS_CalculateMasteryBonus(pArg2, 1);
    int nLocal39 = pArg1->n0C;
    int nLocal40 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal39, nLocal38, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA36);
    int nLocal41 = pArg1->n0C;
    pArg1->n0C = nLocal41 + nLocal40;
    int nLocal42 = SKILLS_CalculateMasteryBonus(pArg2, 1);
    int nLocal43 = pArg1->n10;
    int nLocal44 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal43, nLocal42, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA37);
    int nLocal45 = pArg1->n10;
    pArg1->n10 = nLocal45 + nLocal44;
    int nLocal46 = SKILLS_CalculateMasteryBonus(pArg2, 2);
    int nLocal47 = pArg1->n18;
    int nLocal48 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal47, nLocal46, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA38);
    int nLocal49 = pArg1->n18;
    pArg1->n18 = nLocal49 + nLocal48;
    int nLocal50 = SKILLS_CalculateMasteryBonus(pArg2, 2);
    int nLocal51 = pArg1->n1C;
    int nLocal52 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal51, nLocal50, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA39);
    int nLocal53 = pArg1->n1C;
    pArg1->n1C = nLocal53 + nLocal52;
    int nLocal54 = SKILLS_CalculateMasteryBonus(pArg2, 3);
    int nLocal55 = pArg1->n20;
    int nLocal56 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal55, nLocal54, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3A);
    int nLocal57 = pArg1->n20;
    pArg1->n20 = nLocal57 + nLocal56;
    int nLocal58 = SKILLS_CalculateMasteryBonus(pArg2, 3);
    int nLocal59 = pArg1->n24;
    int nLocal60 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal59, nLocal58, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3B);
    int nLocal61 = pArg1->n24;
    pArg1->n24 = nLocal61 + nLocal60;
    int nLocal62 = SKILLS_CalculateMasteryBonus(pArg2, 4);
    int nLocal63 = pArg1->n28;
    int nLocal64 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal63, nLocal62, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3C);
    int nLocal65 = pArg1->n28;
    pArg1->n28 = nLocal65 + nLocal64;
    int nLocal66 = SKILLS_CalculateMasteryBonus(pArg2, 4);
    int nLocal67 = pArg1->n2C;
    int nLocal68 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal67, nLocal66, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3D);
    int nLocal69 = pArg1->n2C;
    pArg1->n2C = nLocal69 + nLocal68;
    int nLocal70 = SKILLS_CalculateMasteryBonus(pArg2, 5);
    int nLocal71 = pArg1->n34;
    int nLocal72 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal71, nLocal70, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3E);
    int nLocal73 = pArg1->n34;
    pArg1->n34 = nLocal73 + nLocal72;
    int nLocal74 = SKILLS_CalculateMasteryBonus(pArg2, 5);
    int nLocal75 = pArg1->n38;
    int nLocal76 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal75, nLocal74, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xA3F);
    int nLocal77 = pArg1->n38;
    pArg1->n38 = nLocal77 + nLocal76;
}

// 0x0000000140AF9870
static void sub_0000000140AF9870(Stats_140292150* pStats, int nScale)
{
    pStats->nScale = nScale;
    if (nScale == 0x80)
        return;
    pStats->n0C = pStats->n0C * nScale / 128;
    pStats->n10 = pStats->n10 * nScale / 128;
    pStats->n18 = pStats->n18 * nScale / 128;
    pStats->n1C = pStats->n1C * nScale / 128;
    pStats->n20 = pStats->n20 * nScale / 128;
    pStats->n24 = pStats->n24 * nScale / 128;
    pStats->n28 = pStats->n28 * nScale / 128;
    pStats->n2C = pStats->n2C * nScale / 128;
    pStats->n30 = pStats->n30 * nScale / 128;
    pStats->n34 = pStats->n34 * nScale / 128;
    pStats->n38 = pStats->n38 * nScale / 128;
    pStats->n40 = pStats->n40 * nScale / 128;
    pStats->n4C = pStats->n4C * nScale / 128;
    pStats->n54 = pStats->n54 * nScale / 128;
    pStats->n68 = pStats->n68 * nScale / 128;
    pStats->n6C = pStats->n6C * nScale / 128;
    pStats->n70 = pStats->n70 * nScale / 128;
}

// 0x0000000140AF9AA0
void sub_0000000140AF9AA0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    int nLocal1 = nArg2;
    int nLocal2 = MISSILE_GetTotalFrames(pArg1);
    if (nLocal2 >= 78)
    {
        nLocal2 = 77;
        MISSILE_SetTotalFrames(pArg1, nLocal2);
        MISSILE_SetCurrentFrame(pArg1, nLocal2);
    }
    D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg1);
    int nLocal4 = sub_00000001409E9060(pLocal3) + nLocal1;
    D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg1);
    sub_0000000140A3EC10(pLocal5, nLocal4);
    PATH_SetType(pLocal3, 10);
    PATH_SetNewDistance(pLocal3, (unsigned char)nLocal2);
    PATH_CalculatePath(pLocal3, pArg1, 0, 1);
}

// 0x0000000140AF9B80
void sub_0000000140AF9B80(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    int nLocal1 = nArg2;
    int nLocal2 = MISSILE_GetTotalFrames(pArg1);
    if (nLocal2 >= 78)
    {
        nLocal2 = 77;
        MISSILE_SetTotalFrames(pArg1, nLocal2);
        MISSILE_SetCurrentFrame(pArg1, nLocal2);
    }
    D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg1);
    sub_0000000140A3EC10(UNITS_GetSeed(pArg1), nLocal1);
    PATH_SetType(pLocal3, 10);
    PATH_SetNewDistance(pLocal3, (unsigned char)nLocal2);
    PATH_CalculatePath(pLocal3, pArg1, 0, 1);
}

// 0x0000000140AF9C50
void sub_0000000140AF9C50(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    int nLocal1 = MISSILE_GetTotalFrames(pArg1);
    if (nLocal1 >= 78)
    {
        nLocal1 = 77;
        MISSILE_SetTotalFrames(pArg1, nLocal1);
        MISSILE_SetCurrentFrame(pArg1, nLocal1);
    }
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    sub_0000000140A3EC10(UNITS_GetSeed(pArg1), nArg2);
    PATH_SetType(pLocal2, 10);
    PATH_SetNewDistance(pLocal2, (unsigned char)nLocal1);
    Object_140AF9C50* pLocal3;
    PATH_GetPathPoints((Object_1409E8A10*)pLocal2, (void**)(&pLocal3));
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    int nLocal5 = UnitGetGameX(pArg1);
    int nLocal6 = UnitGetGameY(pArg1);
    int nLocal7 = sub_00000001409F57A0(pArg1);
    int nLocal8 = sub_00000001409F5770(pArg1);
    int nLocal9 = ((bool(*)(void*, int, int))sub_00000001409FBDE0)(pArg1, nLocal8, nLocal7);
    int nLocal10 = sub_0000000140491090(pLocal4, 2) ? 1 : -1;
    int nLocal11 = sub_0000000140491090(pLocal4, 3) + g_00000001499AFA20;
    for (int nLocal12 = 0; nLocal12 < nLocal1; ++nLocal12)
    {
        nLocal9 += nLocal10 * nLocal11;
        bool bLocal13 = sub_0000000140ADBB00((unsigned char)(nLocal9 & 0x3F));
        nLocal5 += g_0000000145CF1230[(unsigned long long)bLocal13];
        nLocal6 += g_0000000145CF1258[(unsigned long long)bLocal13];
        pLocal3[nLocal12].n00 = (short)nLocal5;
        pLocal3[nLocal12].n02 = (short)nLocal6;
        if (!(nLocal12 % g_00000001499AFA1C))
        {
            nLocal10 = -nLocal10;
            nLocal11 = sub_0000000140491090(pLocal4, 3) + g_00000001499AFA20;
        }
    }
    PATH_SetNumberOfPathPoints(pLocal2, nLocal1);
}

// 0x0000000140AF9EC0
void sub_0000000140AF9EC0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    if (nLocal1 != 0)
    {
        int nLocal2 = StatsGetCurrentStat(pArg1, 25, 0);
        nLocal2 += nLocal1;
        STATLIST_SetUnitStat(pArg1, 25, nLocal2, 0);
    }
}

// 0x0000000140AF9F30
void sub_0000000140AF9F30(UNIT* pArg1, int nArg2)
{
    Record_1400C5F30_inF9F30* pLocal1 = ((Record_1400C5F30_inF9F30*)DataTables_GetMissileTxt(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp", 0xF5F)));
    if (!pLocal1)
        return;
    UNIT* pLocal2 = nullptr;
    if (((int(*)(void*))sub_00000001409F4340)(pArg1))
        pLocal2 = (UNIT*)sub_000000014039C7B0(nArg2, 3);
    else
        pLocal2 = (UNIT*)UnitGetFromId(nArg2, 3);
    if (!pLocal2)
        return;
    int nLocal3 = 0;
    if (pLocal1->an7C[1] > 0)
        nLocal3 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pLocal2)), pLocal1->an7C[1]) - pLocal1->an7C[1] / 2;
    GFXUTIL_SetMotionVectorA(pArg1, 0, 0, nLocal3);
    PATH_SetDirection((D2DynamicPathStrc*)UnitGetPath(pArg1), ((bool(*)(void*))PATH_GetDirection)(UnitGetPath(pLocal2)));
    sub_00000001409E9CF0(UnitGetPath(pArg1), 0);
    sub_00000001409F5610(pArg1, sub_0000000140491100(UNITS_GetSeed(pArg1), pLocal1->n1A0));
}

// 0x0000000140AFA0F0
void sub_0000000140AFA0F0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    int nLocal1 = MISSILE_GetTotalFrames(pArg1) > 255 ? 255 : MISSILE_GetTotalFrames(pArg1);
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    int nLocal3 = sub_00000001409E9060(pLocal2);
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    sub_0000000140A3EC10(pLocal4, nLocal3);
    PATH_SetType(pLocal2, 10);
    PATH_SetNewDistance(pLocal2, (unsigned char)nLocal1);
    PATH_CalculatePath(pLocal2, pArg1, 0, 1);
}

// 0x0000000140AFA1C0
void sub_0000000140AFA1C0(UNIT* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    int nLocal1 = MISSILE_GetTotalFrames(pArg1);
    if (nLocal1 >= 78)
    {
        nLocal1 = 77;
        MISSILE_SetTotalFrames(pArg1, nLocal1);
        MISSILE_SetCurrentFrame(pArg1, nLocal1);
    }
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    int nLocal3 = sub_00000001409E9060(pLocal2) + nArg2;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    sub_0000000140A3EC10(pLocal4, nLocal3);
    if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100) < 20)
        return;
    PATH_SetType(pLocal2, 10);
    PATH_SetNewDistance(pLocal2, (unsigned char)nLocal1);
    PATH_CalculatePath(pLocal2, pArg1, 0, 1);
}

// 0x0000000140AFA2B0
void sub_0000000140AFA2B0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    PATH_SetDirection((D2DynamicPathStrc*)(UnitGetPath(pArg1)), (unsigned char)nLocal1);
}

// 0x0000000140AFA320
void sub_0000000140AFA320(void* pArg1, unsigned int nArg2)
{
    sub_0000000140AF40A0((UNIT*)pArg1, nArg2);
    if (nArg2 > 0)
    {
        sub_0000000140AF4310((UNIT*)pArg1, sub_0000000140639780(sub_0000000140AF43E0((UNIT*)pArg1), 0x40000));
    }
}

// 0x0000000140AFA370
static bool sub_0000000140AFA370(int nArg1, int nArg2, int nArg3, int nArg4)
{
    return false;
}

// 0x0000000140AFCEE0
void* sub_0000000140AFCEE0(void* pArg1)
{
    void* pLocal1 = operator new(96, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 96);
    return sub_0000000140AFD570((Object_140AFD570*)pLocal1);
}

// 0x0000000140AFCF70
void sub_0000000140AFCF70(Object_140AFCF70* pArg1, Object_140AFCF70* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x0000000140AFCFA0
void* sub_0000000140AFCFA0(Object_140AFCFA0* pArg1, Object_140AFCFA0* pArg2, unsigned char nArg3)
{
    return (void*)(pArg2 - pArg1);
}

// 0x0000000140AFCFE0
void* sub_0000000140AFCFE0(Object_140AFCFE0_1* pArg1, Object_140AFCFE0_1* pArg2, Object_140AFCFE0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(160, sub_000000014091D1D0(pArg3));
        sub_0000000140AFD5A0(pLocal1, pArg1);
    }
    return pArg3;
}

// 0x0000000140AFD0F0
void* sub_0000000140AFD0F0(Object_140AFD0F0_1* pArg1, void* pArg2, Object_140AFD0F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AFD0F0*)(&pArg3->n06), pArg1 = (Object_140AFD0F0_1*)(&pArg1->n06))
    {
        *(Object_140AFD0F0_2*)pArg3 = *(Object_140AFD0F0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140AFD1C0
bool sub_0000000140AFD1C0(int nArg1)
{
    char cLocal1 = (char)nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT(cLocal1 == nArg1 && sub_0000000140AFD250(&cLocal1) == ((int(*)(void*))sub_00000001403A6770)(&nArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return *(bool*)&cLocal1;
}

// 0x0000000140AFD250
int sub_0000000140AFD250(char* pArg1)
{
    return *pArg1 < 0 ? -1 : 1;
}

// 0x0000000140AFD340
void* sub_0000000140AFD340(Object_140AFD340* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)96, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x0000000140AFD3D0
void* sub_0000000140AFD3D0(void* pArg1, Object_140AFD3D0* pArg2)
{
    sub_0000000140AFD500(pArg1, pArg2);
    sub_0000000140921F40(pArg1);
    unsigned char nLocal1;
    sub_0000000140AFCDA0(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}

// 0x0000000140AFD570
void* sub_0000000140AFD570(Object_140AFD570* pArg1)
{
    sub_000000014057F580(&pArg1->n50);
    return pArg1;
}

// 0x0000000140AFF8A0
unsigned char sub_0000000140AFF8A0(unsigned char nArg1, int nArg2)
{
    Object_140AFF8A0* pLocal1 = (Object_140AFF8A0*)((void*)sub_000000014070C680(nArg1, nArg2));
    if (pLocal1)
        return pLocal1->n3C;
    return 0;
}

// 0x0000000140AFFDA0
void sub_0000000140AFFDA0(Object_140AFFDA0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140AFD0F0((Object_140AFD0F0_1*)(pArg1->p00), (Object_140AFFDA0_1*)pArg1->p00 + (pArg1->n08), (Object_140AFD0F0*)pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140638630(pArg1->p00, (Object_140AFFDA0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_000000014063A410(pArg1);
}

// 0x0000000140AFFE40
void sub_0000000140AFFE40(void* pArg1, void* pArg2)
{
    Object_140AFFE40_1* pLocal1 = (Object_140AFFE40_1*)sub_00000001436E8960();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x98), 16);
}

// 0x0000000140AFFEA0
void* sub_0000000140AFFEA0(void* pArg1)
{
    return (void*)0xD79435E50D7943;
}

// 0x0000000140AFFEC0
void sub_0000000140AFFEC0(Object_140AFFEC0* pArg1, Object_140AFCF70* pArg2)
{
    unsigned long long nLocal1 = (Object_140AFCF70*)sub_0000000140AFD170(pArg2) - pArg1->p00;
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140B00000(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140AFCF70* pLocal2 = &pArg1->p00[pArg1->n08];
    if (nLocal1 < pArg1->n08)
    {
        unsigned char nLocal3;
        sub_0000000140AFCF70(pLocal2, &pArg1->p00[nLocal1], nLocal3);
    }
    else
    {
        unsigned char nLocal4;
        sub_0000000140AFCF70(pLocal2, pArg2, nLocal4);
    }
    ++pArg1->n08;
}

