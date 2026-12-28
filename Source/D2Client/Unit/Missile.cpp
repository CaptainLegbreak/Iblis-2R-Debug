// Source/D2Client/Unit/Missile.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 197 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "D2Client/UnitPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Class_14062B990_140491100;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2GfxLightStrc;
struct D2UnitStrc;
struct Item_14011C0A0;
struct Object_140468D10;
struct Object_140468ED0;
struct Object_140619D70;
struct Object_14061AB90;
struct Object_14061AB90_1;
struct Object_14061AB90_2;
struct Object_14061AB90_3;
struct Object_14061BEF0;
struct Object_14061BEF0_1;
struct Object_14061BEF0_2;
struct Object_14061BFB0;
struct Object_14061BFB0_1;
struct Object_14061C070;
struct Object_14061C6E0_1;
struct Object_14061C6E0_2;
struct Object_14061D060;
struct Object_14061D060_1;
struct Object_14061D120;
struct Object_14061D520;
struct Object_14061DA60;
struct Object_140621D40;
struct Object_140621D40_1;
struct Object_140622080;
struct Object_140622240;
struct Object_140622240_1;
struct Object_140622E40;
struct Object_140622E40_1;
struct Object_140623F80;
struct Object_140624650;
struct Object_140624650_2;
struct Object_1406250E0;
struct Object_1406250E0_1;
struct Object_1406250E0_2;
struct Object_140626410;
struct Object_140626C10;
struct Object_140627400;
struct Object_140627F60;
struct Object_140627F60_1;
struct Object_140628080;
struct Object_140628350;
struct Object_140628350_1;
struct Object_1406284E0;
struct Object_1406295A0;
struct Object_1406295A0_1;
struct Object_140629B30;
struct Object_140629B30_1;
struct Object_140629DC0;
struct Object_14062B220;
struct Object_14062B340;
struct Object_14062B3E0;
struct Object_14062B4A0;
struct Object_14062B990;
struct Object_14062C290;
struct Object_14062C6F0;
struct Object_14062C6F0_1;
struct Object_14062C9F0;
struct Object_14062C9F0_1;
struct Object_14062C9F0_2;
struct Object_14062D0F0;
struct Object_14062D2C0;
struct Object_14062DD60;
struct Object_14062E040;
struct Object_14062E910;
struct Object_14062F210;
struct Object_14062F210_1;
struct Object_140630AA0;
struct Object_140630AA0_1;
struct Object_140630E10;
struct Object_140631050;
struct Object_1406317F0;
struct Object_1406317F0_1;
struct Object_140631990;
struct Object_140637E60;
struct Object_140637E60_1;
struct Object_140637E60_2;
struct Object_140637ED0;
struct Object_140638820;
struct Object_140638820_1;
struct Object_140638820_2;
struct Object_140639AB0;
struct Object_14063A470;
struct Object_14063A470_1;
struct Object_14063A5A0;
struct Object_14063A930;
struct Object_14063A930_1;
struct Object_14063A930_2;
struct Object_14063A930_3;
struct Object_14063A930_4;
struct Object_14063B800;
struct Object_14063B800_1;
struct Object_14063B800_1_in30E10;
struct Object_14063B980;
struct Object_14063B9D0;
struct Object_140704540;
struct Object_14090BC00;
struct Object_1409E8EF0;
struct Object_1409E9B00_1;
struct Object_1409F3E10;
struct Object_140AF4810;
struct Object_140AF4850_1;
struct Object_140AF4F60;
struct Object_140AF6210;
struct Room;
struct Room_140263330;
struct Search_14061C6E0;


typedef int (*Fn_140619D70)(void*, void*);
typedef void (*Fn_14061C2E0)(void*, float);
struct Class_14062B990_140491100
{
    int sub_0000000140491100(int);   // 0x0000000140491100
};
struct Object_140619D70
{
    UNIT* p00;                              // 0x00
    UNIT* p08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_14061AB90
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int n34;                            // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x8];
    int n50;                            // 0x50
    int n54;                            // 0x54
    char _unk0x58[0x4];
    int n5C;                            // 0x5C
    int n60;                            // 0x60
    char _unk0x64[0x4];
    int n68;                            // 0x68
    unsigned char n6C;                  // 0x6C
    char _unk0x6D[0x3];
    int n70;                            // 0x70
    char _unk0x74[0x4];
    int n78;                            // 0x78
    unsigned char n7C;                  // 0x7C
    char _unk0x7D[0x3];
    int n80;                            // 0x80
    unsigned char n84;                  // 0x84
};
struct Object_14061AB90_1
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
    char _unk0x9D0[0x519];
    unsigned char nEE9;                 // 0xEE9
};
struct Object_14061AB90_2
{
    char _unk0x00[0x24];
    unsigned char a24[14];
    short n32;                          // 0x32
    char _unk0x34[0x88];
    unsigned int nBC;                   // 0xBC
    unsigned char nC0;                  // 0xC0
    unsigned char nC1;                  // 0xC1
    unsigned char nC2;                  // 0xC2
    char _unk0xC3[0x1];
    short nC4;                          // 0xC4
    char _unk0xC6[0x92];
    unsigned char n158;                 // 0x158
    char _unk0x159[0x1];
    unsigned char n15A;                 // 0x15A
    unsigned char n15B;                 // 0x15B
    unsigned char n15C;                 // 0x15C
    unsigned char n15D;                 // 0x15D
    unsigned char n15E;                 // 0x15E
    char _unk0x15F[0x41];
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x7];
    unsigned char n1A8;                 // 0x1A8
    unsigned char n1A9;                 // 0x1A9
    unsigned char n1AA;                 // 0x1AA
    char _unk0x1AB[0x1A];
    unsigned char n1C5;                 // 0x1C5
    char _unk0x1C6[0x2];
    unsigned int n1C8;                  // 0x1C8
};
struct Object_14061AB90_3
{
    unsigned int n00;                   // 0x00
};
#pragma pack(push, 1)
struct Object_14061BEF0
{
    void* _unk0x00[2];
    unsigned char n10;                      // 0x10
    char _unk0x11;
    short _unk0x12;
};
#pragma pack(pop)
struct Object_14061BEF0_1
{
    char _unk0x00[0x4];
    Object_14061BEF0 t04;                   // 0x04
};
struct Object_14061BEF0_2
{
    void* _unk0x00[2];
};
struct Object_14061BFB0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};
struct Object_14061BFB0_1
{
    void* _unk0x00[2];
};
struct Object_14061C070
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
};
struct Object_14061C6E0_1
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};
struct Object_14061C6E0_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_14061D060
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};
struct Object_14061D060_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_14061D120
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
struct Object_14061D520
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x10];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0x14];
    int n5C;                            // 0x5C
    char _unk0x60[0x8];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_14061DA60
{
    char _unk0x00[0x40];
    unsigned short a40[30];
    int a7C[1];
};
struct Object_140621D40
{
    char _unk0x00[0x40];
    unsigned short a40[30];
    int a7C[1];
};
struct Object_140621D40_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_140622080
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_140622240
{
    char _unk0x00[0x40];
    unsigned short a40[30];
    int a7C[1];
};
struct Object_140622240_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_140622E40
{
    char _unk0x00[0x40];
    unsigned short a40[11];
    short n56;                          // 0x56
};
struct Object_140622E40_1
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
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_140623F80
{
    char _unk0x00[0x40];
    short a40[30];                          // 0x40
    int a7C[1];                             // 0x7C
};
struct Object_140624650
{
    char _unk0x00[0x40];
    unsigned short a40[1];
};
struct Object_140624650_2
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
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_1406250E0
{
    char _unk0x00[0x40];
    unsigned short a40[11];
    short n56;                          // 0x56
    char _unk0x58[0x24];
    int a7C[1];
};
struct Object_1406250E0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    void* p08;                          // 0x08
    void* _unk0x10[2];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int _unk0x2C;
    void* _unk0x30[1];
    int _unk0x38;
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int _unk0x44;
    void* _unk0x48[4];
    int n68;                            // 0x68
    int _unk0x6C;
    void* _unk0x70[6];
};
struct Object_1406250E0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x18];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_140626410
{
    char _unk0x00[0x4E];
    unsigned short a4E[33];
    int a90[1];
};
struct Object_140626C10
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_140627400
{
    int an00[1];                            // 0x00
    char _unk0x04[0x10];
};
struct Object_140627F60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct Object_140627F60_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140627F60* p10;                  // 0x10
};
struct Object_140628080
{
    UNIT* p00;                          // 0x00
    UNIT* p08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[1];
};
struct Object_140628350
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_140628350_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140628350* p10;                  // 0x10
};
struct Object_1406284E0
{
    UNIT* p00;                          // 0x00
    UNIT* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int _unk0x2C;
    void* _unk0x30[1];
};
struct Object_1406295A0
{
    char _unk0x00[0x4E];
    unsigned short a4E[33];
    int a90[1];
};
struct Object_1406295A0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_140629B30
{
    char _unk0x00[0x46];
    unsigned short a46[37];
    int a90[1];
};
struct Object_140629B30_1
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
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x4];
    int n70;                            // 0x70
    char _unk0x74[0x2C];
};
struct Object_140629DC0
{
    char _unk0x00[0x4E];
    unsigned short a4E[33];
    int a90[1];
};
struct Object_14062B220
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
    unsigned char n1B0;                     // 0x1B0
};
struct Object_14062B340
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_14062B3E0
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_14062B220* p10;                  // 0x10
};
struct Object_14062B4A0
{
    UNIT* p00;                              // 0x00
    void* p08;                              // 0x08
    Object_14062B220* p10;                  // 0x10
};
struct Object_14062B990
{
    char _unk0x00[0x158];
    unsigned char n158;                 // 0x158
    unsigned char n159;                 // 0x159
};
struct Object_14062C290
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x18];
    int n5C;                            // 0x5C
    char _unk0x60[0x8];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int aA0[1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    int nD4;                            // 0xD4
    int aD8[1];
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
    int nE4;                            // 0xE4
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
    int nF0;                            // 0xF0
    int nF4;                            // 0xF4
    int nF8;                            // 0xF8
    int nFC;                            // 0xFC
    int n100;                           // 0x100
    int n104;                           // 0x104
    int n108;                           // 0x108
    int n10C;                           // 0x10C
};
struct Object_14062C6F0
{
    char _unk0x00[0x5C];
    int a5C[24];
    int nBC;                            // 0xBC
};
struct Object_14062C6F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_14062C9F0
{
    int _unk0x00[3];
};
struct Object_14062C9F0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_14062C9F0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int nA0;                            // 0xA0
    char _unk0xA4[0x4];
    void* pA8;                          // 0xA8
    char _unk0xB0[0x10];
    int nC0;                            // 0xC0
    int nC4;                            // 0xC4
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    int nD0;                            // 0xD0
    char _unk0xD4[0x8];
    int nDC;                            // 0xDC
    int nE0;                            // 0xE0
    char _unk0xE4[0x24];
    int n108;                           // 0x108
    char _unk0x10C[0x34];
};
struct Object_14062D0F0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_14062D2C0
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_14062DD60
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_14062E040
{
    int an00[1];                            // 0x00
    char _unk0x04[0x8];
};
struct Object_14062E910
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    char _unk0x10[0x10];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
    int aA0[1];
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    int aB0[1];
    int nB4;                            // 0xB4
    int nB8;                            // 0xB8
    int nBC;                            // 0xBC
};
struct Object_14062F210
{
    int _unk0x00[3];
};
struct alignas(8) Object_14062F210_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_140630AA0
{
    char _unk0x00[0x4E];
    unsigned short a4E[33];
    int a90[1];
};
struct Object_140630AA0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    int n20;                            // 0x20
    char _unk0x24[0x8];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    char _unk0x34[0x8];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x24];
    int n68;                            // 0x68
    char _unk0x6C[0x34];
};
struct Object_140630E10
{
    char _unk0x00[0x98];
};
struct Object_140631050
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0x50];
};
struct Object_1406317F0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};
struct Object_1406317F0_1
{
    void* _unk0x00[6];
};
struct Object_140631990
{
    char _unk0x00[0x36];
    short n36;                          // 0x36
};
struct Object_140637E60
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140637E60_1
{
    int n00;                            // 0x00
};
struct Object_140637E60_2
{
    int _unk0x00[5];
};
struct Object_140637ED0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140638820
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140638820_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140638820_2
{
    void* _unk0x00[2];
};
struct Object_140639AB0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14063A470
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_14063A470_1
{
    void* _unk0x00[19];
};
struct Object_14063A5A0
{
    Object_14063B980* p00;                  // 0x00
    Object_14063B980* p08;                  // 0x08
    Object_14063B980* p10;                  // 0x10
    char _unk0x18[0x8];
    long long n20;                          // 0x20
};
struct Object_14063A930
{
    Object_14063A930* p00;                  // 0x00
    Object_14063A930* p08;                  // 0x08
    Object_14063A930_2* p10;                // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14063A930_1
{
    Object_14063A930* p00;                  // 0x00
};
struct Object_14063A930_2
{
    char _unk0x00[0x8];
    Object_14063A930_3* p08;                // 0x08
    Object_14063A930_4* p10;                // 0x10
    unsigned char n18;                      // 0x18
};
struct Object_14063A930_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14063A930_4
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_14063B800
{
    char _unk0x00[0x98];
};
struct Object_14063B800_1
{
    Object_14063B800* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_14063B800_1_in30E10
{
    char _unk0x00[0x9A0];
};
struct Object_14063B980
{
    Object_14063B980* p00;                  // 0x00
    Object_14063B980* p08;                  // 0x08
    Object_14063B980* p10;                  // 0x10
    unsigned char n18;                      // 0x18
};
struct Search_14061C6E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};

extern Fn_140619D70 g_0000000149970700[];   // 0x0000000149970700
// iblis: differs this file reads it as another type
extern int g_0000000149970A20;   // 0x0000000149970A20
extern int g_0000000145C593E0[];   // 0x0000000145C593E0
extern int g_0000000145C59430[];   // 0x0000000145C59430
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern int g_0000000149970988;   // 0x0000000149970988
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern int g_0000000149E887D0;   // 0x0000000149E887D0
extern char g_0000000149E887D8[];   // 0x0000000149E887D8
extern Object_14061C070 g_0000000149970990[];   // 0x0000000149970990
extern Fn_14061C2E0 g_0000000149970420[];   // 0x0000000149970420
// iblis: differs this file reads it as another type
extern int g_000000014997098C;   // 0x000000014997098C
extern int gnGameType;   // 0x0000000149D2BB1C
extern int g_00000001499557E8;   // 0x00000001499557E8
extern int g_00000001499557EC;   // 0x00000001499557EC
extern int g_0000000145C59130[];   // 0x0000000145C59130
extern int g_0000000145C59270[];   // 0x0000000145C59270
extern int g_0000000145C593A8[];   // 0x0000000145C593A8
extern int g_0000000145C593C0[];   // 0x0000000145C593C0
extern int g_0000000145C59480[];   // 0x0000000145C59480
extern int g_0000000145C594A8[];   // 0x0000000145C594A8
extern int g_0000000145C594D0[];   // 0x0000000145C594D0
extern int g_0000000145C594F8[];   // 0x0000000145C594F8
extern Object_140627400 g_0000000145C59520[];   // 0x0000000145C59520
extern int g_0000000145C59570[];   // 0x0000000145C59570
extern int g_0000000145C595D0[];   // 0x0000000145C595D0
extern int g_0000000145C59628[];   // 0x0000000145C59628
extern int g_0000000145C59640[];   // 0x0000000145C59640
extern int g_0000000145C59658[];   // 0x0000000145C59658
extern int g_0000000145C59680[];   // 0x0000000145C59680
extern int g_0000000145C596B0[];   // 0x0000000145C596B0
extern int g_0000000145C597F0[];   // 0x0000000145C597F0
extern int g_0000000145C59930[];   // 0x0000000145C59930
extern int g_0000000145C59A70[];   // 0x0000000145C59A70
extern char g_0000000149970410[];   // 0x0000000149970410
extern int g_0000000145C59BB0[];   // 0x0000000145C59BB0
extern int g_0000000145C59C10[];   // 0x0000000145C59C10
extern char g_0000000145C59C70[];   // 0x0000000145C59C70
extern Object_14062D0F0 g_0000000145C59CE0[];   // 0x0000000145C59CE0
extern Object_14062D2C0 g_0000000145C59D38[];   // 0x0000000145C59D38
extern Object_14062E040 g_0000000145C59D80[];   // 0x0000000145C59D80
extern char g_0000000145C59DC8[];   // 0x0000000145C59DC8


void* sub_00000001409A2E60(unsigned char, ROOM*, int, int, int (*)(bool, void*, void*), void*, int, int);   // 0x00000001409A2E60

static int sub_000000014061D060(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6);
static int sub_0000000140620E90(void* pArg1);
static void* sub_0000000140622080(void* pArg1, void* pArg2, int nArg3, int nArg4);
static int sub_0000000140623570(UNIT* pArg1, void* pArg2, D2MissilesTxt* pArg3, int nArg4);
int sub_00000001406260B0(UNIT* pArg1, void* pArg2);
static void sub_0000000140626F20(UNIT* pArg1, UNIT* pArg2);
static int sub_0000000140627190(UNIT* pArg1);
static int MISSILE_CreateCallbackMissile(Object_140627F60_1* pArg1, UNIT* pArg2);
static int MISSILE_HitScanCallback(Object_140628350_1* pArg1, UNIT* pArg2);
static int MISSILE_CreateMissileFan(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7);
static void MISSILE_SpawnHitBurst(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);
int MISSILE_CltHitLob(UNIT* pArg1, void* pArg2);
static int sub_000000014062B220(UNIT* pArg1, void* pArg2, UNIT* pArg3, Object_14062B220* pArg4);
int sub_000000014062B340(unsigned char nArg1, UNIT* pArg2, Object_14062B340* pArg3);
int sub_000000014062B3E0(unsigned char nArg1, UNIT* pArg2, Object_14062B3E0* pArg3);
int sub_000000014062B4A0(unsigned char nArg1, UNIT* pArg2, Object_14062B4A0* pArg3);
int sub_000000014062B550(unsigned char nArg1, UNIT* pArg2, void* pArg3);
static void MISSILE_SpawnScattered(UNIT* pArg1, int nArg2, int nArg3);
int MISSILE_CltHitFollowUp(UNIT* pArg1, void* pArg2);
static void sub_000000014062B990(void* pArg1);
int sub_000000014062BA80(UNIT* pArg1, UNIT* pArg2);
void MISSILE_CltDoTimedSound(UNIT* pArg1, float fArg2);
static void sub_000000014062BBC0(UNIT* pArg1, int nArg2);
void MISSILE_CltDoAnimSpeedSteps(void* pArg1, float fArg2);
static void sub_000000014062BD10(UNIT* pArg1, void* pArg2, int nArg3);
void MISSILE_CltDoOffsetMissileTimer(UNIT* pArg1, float fArg2);
void MISSILE_CltDoClearFrameWithOwner(void* pArg1, float fArg2);
int MISSILE_SpawnOwnerSubMissile(UNIT* pArg1, void* pArg2);
int MISSILE_SpawnHellfireFragments(UNIT* pArg1, void* pArg2);
static void MISSILE_SpawnFragmentRing(void* pArg1, int nArg2);
void MISSILE_CltDoObjectRing(UNIT* pArg1, float fArg2);
void MISSILE_CltDoFallingSpawn(void* pArg1, float fArg2);
void MISSILE_CltDoSpreadSpawn(void* pArg1, float fArg2);
int sub_000000014062CF10(UNIT* pArg1, void* pArg2);
void MISSILE_CltDoRateTable(UNIT* pArg1, float fArg2);
void MISSILE_CltDoRateJitterSpawn(UNIT* pArg1, float fArg2);
int sub_000000014062D6A0(UNIT* pArg1, void* pArg2);
void MISSILE_CltDoLinked(UNIT* pArg1, float fArg2);
void MISSILE_CltDoPeriodicSpawn(void* pArg1, float fArg2);
int sub_000000014062DEE0(UNIT* pArg1, void* pArg2);
void MISSILE_CltDoScatterRate(UNIT* pArg1, float fArg2);
int sub_000000014062E3E0(UNIT* pArg1, void* pArg2);
static void sub_000000014062E4F0(UNIT* pArg1, UNIT* pArg2, int nArg3);
static int sub_000000014062E7C0(int nArg1);
void MISSILE_CltDoOwnerSpawner(UNIT* pArg1, float fArg2);
static void sub_000000014062E910(void* pArg1, void* pArg2);
static void sub_000000014062EBD0(void* pArg1, UNIT* pArg2);
void MISSILE_CltDoSpawner(UNIT* pArg1, float fArg2);
void MISSILE_CltDoRotateTarget(UNIT* pArg1, float fArg2);
static void sub_000000014062F060(UNIT* pArg1, int nArg2, int nArg3);
void MISSILE_CltDoBaalStormMissile(void* pArg1, float fArg2);
void MISSILE_CltDoStateTarget(UNIT* pArg1, float fArg2);
void sub_000000014062FC10(UNIT* pArg1, float fArg2);
void MISSILE_CltDoZRange(void* pArg1, float fArg2);
int sub_000000014062FE30(void* pArg1, void* pArg2);
static void sub_0000000140630260(void* pArg1, UNIT* pArg2, int nArg3, int nArg4);
void MISSILE_CltDoEruption(UNIT* pArg1, float fArg2);
void MISSILE_CltDoMissileSpray(UNIT* pArg1, float fArg2);
void MISSILE_CltDoRotateTargetPoint(void* pArg1, float fArg2);
int sub_0000000140630AA0(void* pArg1, void* pArg2);
int sub_0000000140630D20(UNIT* pArg1, void* pArg2);
int sub_00000001406317B0(UNIT* pMissile, UNIT* pTarget);
static int sub_00000001406318C0(UNIT* pArg1);
static void sub_0000000140631990(void* pArg1);
static void sub_0000000140631A70(UNIT* pArg1, UNIT* pArg2);
static int sub_00000001406393D0(void** pArg1, UNIT* pArg2);
bool sub_0000000140639AB0(Object_140639AB0* pArg1, void* pArg2);

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140619750
void MISSILE_CltDoDefault(UNIT* pArg1)
{
    if (!pArg1)
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x203B)));
    if (pLocal2 && pLocal2->n32 >= 0)
    {
        Item_14011C0A0* pLocal3 = sub_00000001404AFE40(pArg1, pLocal2->n32);
        if (pLocal3)
            sub_0000000140601B50(pLocal3, pArg1, 0);
    }
    void* pLocal4 = UNITS_ResetLightMap(pArg1);
    if (pLocal4)
        sub_0000000140468F30(pLocal4);
    if (sub_00000001409F4340(pArg1) == 1)
    {
        int nLocal5 = UnitGetType(pArg1);
        int nLocal6 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x204F);
        sub_000000014039AB00(nLocal6, nLocal5);
        return;
    }
    int nLocal7 = UnitGetType(pArg1);
    int nLocal8 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x2053);
    CUNIT_RemoveClientSideUnit(nLocal8, nLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2053);
}

// 0x00000001406198A0
void* sub_00000001406198A0(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    if (!sub_00000001409F4340(pArg1))
        return nullptr;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2084);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    int nLocal4 = 3;
    UNIT* pLocal5 = (UNIT*)sub_000000014039A770(pArg1);
    void* pLocal6 = nullptr;
    if (!pArg1 || !pLocal3)
        return nullptr;
    if (pArg2)
    {
        void* pLocal7;
        int nLocal8;
        int nLocal9;
        int nLocal10;
        int nLocal11;
        if (pLocal3->bNextHit && !(nLocal11 = sub_00000001403690C0(), (nLocal10 = UnitGetType(pArg2), (nLocal9 = UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x2093), (nLocal8 = GetUnitCastId(pArg1), (pLocal7 = sub_000000014036B3B0(), sub_00000001409A1EA0(pLocal7, nLocal8, nLocal9, nLocal10, nLocal11)))))))
            return nullptr;
        if (sub_0000000140AF0F10(pArg1, pArg2))
            return nullptr;
        sub_0000000140AF0BC0(pArg1, pArg2);
        if (!sub_00000001409F4750(pArg2))
            return nullptr;
        if (pLocal5 && !CUNIT_IsHostileTo(pLocal5, pArg2, -1) && !pLocal3->n1AF)
            return nullptr;
    }
    if (pLocal5 && pArg2 && pLocal3->an24[0] & gdwBitMasks[2])
    {
        switch (UnitGetType(pLocal5))
        {
        case 0:
        case 1:
            if (StatsGetCurrentStat(pLocal5, 166, 0) || sub_0000000140912590(pLocal5, 156, 0) || StatsGetCurrentStat(pLocal5, 166, 48))
                nLocal4 = sub_00000001406318C0(pArg1);
        }
    }
    if ((pArg2 || nArg3 != 0 || pLocal3->n1B4) && nLocal4 & 2)
    {
        if (pLocal3->bNextHit && pArg2)
        {
            int nLocal12 = pLocal5 ? UnitGetType(pLocal5) : 6;
            int nLocal13 = pLocal5 ? UnitGetIdEx(pLocal5, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x20C6) : -1;
            int nLocal14 = MISSILE_GetSkill(pArg1);
            int nLocal15 = pLocal3->nNextDelay;
            int nLocal16 = sub_00000001403690C0();
            int nLocal17 = UnitGetType(pArg2);
            int nLocal18 = UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x20C8);
            int nLocal19 = GetUnitCastId(pArg1);
            void* pLocal20 = sub_000000014036B3B0();
            sub_00000001409A20F0(pLocal20, nLocal19, nLocal18, nLocal17, nLocal16, nLocal15, nLocal12, nLocal13, nLocal14);
        }
        bool bLocal21 = sub_0000000140619D70(pArg1, pArg2, (UNIT*)pLocal6);
        if (!bLocal21)
            return nullptr;
    }
    if (pArg2 && !pLocal3->bCollideKill)
        return nullptr;
    if (nLocal4 & 1)
        sub_000000014061A0D0(pArg1);
    return pLocal6;
}

// 0x0000000140619D70
bool sub_0000000140619D70(UNIT* pArg1, UNIT* pArg2, UNIT* pArg3)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x20E7);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nLocal2));
    int nLocal4 = pLocal3->n38;
    pArg3 = nullptr;
    sub_000000014063C3E0(0, pArg2, pArg1, nullptr);
    if (pArg2)
    {
        Object_140619D70 tLocal5;
        tLocal5.p00 = pArg1;
        tLocal5.p08 = pArg2;
        void* pLocal6 = sub_000000014063A120(sub_0000000140A2E750());
        sub_0000000140639F70(pLocal6, &tLocal5);
    }
    if (pLocal3->n2A > 0 && pLocal3->n2A < g_0000000149970A20 && g_0000000149970700[pLocal3->n2A] && !g_0000000149970700[pLocal3->n2A](pArg1, pArg2))
        return false;
    if (pLocal3->n34 >= 0)
        SOUNDINST_PlaySound(pLocal3->n34, pArg1, 0, 0, 0);
    if (pLocal3->n38 >= 0 && nLocal4 != -1)
    {
        int nLocal7 = GetUnitCastId(pArg1);
        int nLocal8 = MISSILE_GetLevel(pArg1);
        int nLocal9 = MISSILE_GetSkill(pArg1);
        pArg3 = (UNIT*)MISSILE_SubmitOwnerRequest(pArg1, nLocal4, 0, 0, nLocal9, nLocal8, nLocal7, 0, 0);
        if (pArg3)
        {
            int nLocal10 = GFXUTIL_GetMotionAZ(pArg1);
            int nLocal11 = GFXUTIL_GetMotionAY(pArg1);
            int nLocal12 = sub_00000001405F1080(pArg1);
            GFXUTIL_SetMotionVectorA(pArg3, nLocal12, nLocal11, nLocal10);
            GFXUTIL_SetMotionFlag1(pArg3);
            GFXUTIL_ReplaceMotionFlag1With8(pArg3);
            D2DynamicPathStrc* pLocal13;
            D2DynamicPathStrc* pLocal14;
            bool bLocal15;
            unsigned char nLocal16;
            switch (UnitGetClassEx(pArg3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2110))
            {
            case 146:
                nLocal16 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg3)), 64);
                pLocal14 = UnitGetPath(pArg3);
                sub_00000001409E8B00(pLocal14, nLocal16);
                break;
            default:
                bLocal15 = ((bool(*)(void*))PATH_GetDirection)(UnitGetPath(pArg1));
                pLocal13 = UnitGetPath(pArg3);
                sub_00000001409E8B00(pLocal13, bLocal15);
            }
        }
    }
    return true;
}

// 0x000000014061A0D0
void sub_000000014061A0D0(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2125);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nLocal2));
    if (pLocal3->n32 >= 0)
    {
        Item_14011C0A0* pLocal4 = sub_00000001404AFE40(pArg1, pLocal3->n32);
        if (pLocal4)
            sub_0000000140601B50(pLocal4, pArg1, 0);
    }
    sub_0000000140631990(pArg1);
    void* pLocal5 = UNITS_ResetLightMap(pArg1);
    if (pLocal5)
        sub_0000000140468F30(pLocal5);
    if (sub_00000001409F4340(pArg1) == 1)
    {
        int nLocal6 = UnitGetType(pArg1);
        int nLocal7 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x213B);
        sub_000000014039AB00(nLocal7, nLocal6);
        return;
    }
    int nLocal8 = UnitGetType(pArg1);
    int nLocal9 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x213F);
    CUNIT_RemoveClientSideUnit(nLocal9, nLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x213F);
}

// 0x000000014061A220
void* MISSILE_SubmitOffsetRequest(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    if (!pArg1)
        return nullptr;
    UNIT* pLocal1 = pArg1;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
    {
        pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
        if (!pLocal1)
            return nullptr;
    }
    if ((nArg5 == 0 || nArg6 == 0) && !sub_0000000140704960(pArg1, &nArg5, &nArg6))
        return nullptr;
    (void)(nArg5 != 0 && nArg6 != 0 || (_wassert((wchar_t const*)L"nX && nY", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x238B), 0));
    if (nArg5 == 0 || nArg6 == 0)
        return nullptr;
    if (nArg10 == 0)
        nArg10 = 30;
    D2MissileStrc tLocal2;
    memset(&tLocal2, 0, sizeof(D2MissileStrc));
    tLocal2.nFlags = 0x521;
    tLocal2.p08 = pLocal1;
    tLocal2.n24 = UnitGetGameX(pArg1) + nArg3;
    tLocal2.n28 = UnitGetGameY(pArg1) + nArg4;
    tLocal2.nDX = nArg5;
    tLocal2.nDY = nArg6;
    tLocal2.n34 = nArg10;
    tLocal2.n3C = nArg7;
    tLocal2.n40 = nArg8;
    tLocal2.n68 = nArg9;
    tLocal2.n20 = nArg2;
    return sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
}

// 0x000000014061A430
void* sub_000000014061A430(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1)
        return nullptr;
    UNIT* pLocal1 = pArg1;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
    {
        pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
        if (!pLocal1)
            return nullptr;
    }
    int nLocal2;
    int nLocal3;
    if (!sub_0000000140704960(pLocal1, &nLocal3, &nLocal2))
        return nullptr;
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.nFlags = 0x420;
    tLocal4.p08 = pLocal1;
    tLocal4.p10 = pArg1;
    tLocal4.nDX = nLocal3;
    tLocal4.nDY = nLocal2;
    tLocal4.n3C = nArg3;
    tLocal4.n40 = nArg4;
    tLocal4.n68 = nArg5;
    tLocal4.n20 = nArg2;
    return sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
}

// 0x000000014061A590
void sub_000000014061A590(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    int nLocal1 = UnitGetGameY(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    sub_000000014061A630(pArg1, nLocal2, nLocal1, nArg2, nArg3, nArg4, nArg5, nArg6, nArg7, nArg8);
}

// 0x000000014061A630
void sub_000000014061A630(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9, int nArg10)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nArg5));
    UNIT* pLocal3 = pArg1;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
    {
        pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
        if (!pLocal3)
            return;
    }
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.nFlags = 513;
    if (pLocal2->n1A4 != 0)
        tLocal4.nFlags |= 512;
    tLocal4.p08 = pLocal3;
    tLocal4.n3C = nArg6;
    tLocal4.n40 = nArg7;
    tLocal4.n68 = nArg8;
    tLocal4.n20 = nArg5;
    tLocal4.n68 = nArg8;
    int nLocal5 = 0;
    int nLocal6 = nArg4 * nArg4;
    for (int nLocal7 = -nArg4; nLocal7 <= nArg4; nLocal7 += nArg10)
    {
        int nLocal8 = nLocal7 * nLocal7;
        for (int nLocal9 = -nArg4; nLocal9 <= nArg4; nLocal9 += nArg10)
        {
            int nLocal10;
            if ((nLocal10 = nLocal9 * nLocal9) + nLocal8 > nLocal6)
                continue;
            if ((unsigned int)sub_0000000140491100(UNITS_GetSeed(pArg1), nArg9) > 0)
                continue;
            tLocal4.n24 = nArg2 + nLocal9;
            tLocal4.n28 = nArg3 + nLocal7;
            if (pLocal2->n1A4 != 0)
            {
                int nLocal11 = pLocal2->n1A4;
                D2SeedStrc* pLocal12 = UNITS_GetSeed(pArg1);
                tLocal4.n50 = sub_0000000140491100(pLocal12, nLocal11);
            }
            ROOM* pLocal13 = UnitGetRoom(pArg1);
            pLocal13 = COLLISION_GetRoomBySubTileCoordinates(pLocal13, tLocal4.n24, tLocal4.n28);
            if (pLocal13)
            {
                sub_000000014061AB90((Object_14061AB90*)(&tLocal4), (unsigned int)nLocal5);
                ++nLocal5;
            }
        }
    }
}

// 0x000000014061A920
void sub_000000014061A920(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nArg2));
    if (nArg2 == 0)
        return;
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 23;
    if (nArg5 > 0)
    {
        tLocal3.nFlags |= 8;
        tLocal3.n44 = nArg5;
    }
    (*(void**)&tLocal3.p08) = sub_000000014039A770(pArg1);
    tLocal3.p10 = pArg1;
    tLocal3.n20 = nArg2;
    tLocal3.n24 = UnitGetGameX(pArg1);
    tLocal3.n28 = UnitGetGameY(pArg1);
    tLocal3.n3C = MISSILE_GetSkill(pArg1);
    tLocal3.n40 = MISSILE_GetLevel(pArg1);
    tLocal3.n68 = GetUnitCastId(pArg1);
    tLocal3.n38 = ((int*)&pLocal2->dwPar)[0] << 7;
    nArg4 = nArg4 < 1 ? 1 : nArg4;
    for (int nLocal4 = 0; nLocal4 < 16; nLocal4 += nArg4)
    {
        tLocal3.nDX = g_0000000145C593E0[nLocal4];
        tLocal3.nDY = g_0000000145C59430[nLocal4];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
    }
    if (nArg3 > 0)
    {
        tLocal3.n38 = ((int*)&pLocal2->dwPar)[1] << 7;
        for (int nLocal5 = 1; nLocal5 < 16; nLocal5 += nArg3)
        {
            tLocal3.nDX = g_0000000145C593E0[nLocal5];
            tLocal3.nDY = g_0000000145C59430[nLocal5];
            sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
        }
    }
}

// 0x000000014061AB90
void* sub_000000014061AB90(Object_14061AB90* pArg1, unsigned int nArg2)
{
    unsigned char nLocal1 = pArg1->p08 ? UnitGetGameVersion((UNIT const*)pArg1->p08) : (UnitGetControl(UnitGetControlIndex()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(UnitGetControlIndex())) : ((Object_14061AB90_1*)GetGlobalInitParams())->n9CF);
    Object_14061AB90_2* pLocal2 = (Object_14061AB90_2*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, pArg1->n20));
    pLocal2 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2190), 0);
    if (!pLocal2)
    {
        return 0;
    }
    int nLocal3;
    int nLocal4;
    if (pArg1->n00 & 1)
    {
        nLocal3 = pArg1->n24;
        nLocal4 = pArg1->n28;
    }
    else
    {
        pArg1->p10 || (_wassert(L"ptCreate->hSpawnLocation", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x219F), 0);
        if (!pArg1->p10)
        {
            return 0;
        }
        nLocal3 = UnitGetGameX((UNIT*)pArg1->p10);
        nLocal4 = UnitGetGameY((UNIT*)pArg1->p10);
    }
    if (pArg1->p08)
    {
        unsigned char nLocal5 = (unsigned char)sub_0000000140AF4F60((Object_140AF4F60*)pArg1, UnitGetIdEx(UnitGetControl(UnitGetControlIndex()), "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x21AD));
        if (((Object_14061AB90_1*)GetGlobalInitParams())->nEE9)
        {
            nLocal5 = 0;
        }
        if (!pArg1->n7C && nLocal5)
        {
            return 0;
        }
        if (!COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pArg1->p08), nLocal3, nLocal4) && !sub_000000014090BC00((Object_14090BC00*)gpGlobal_007A0634, nLocal3, nLocal4))
        {
            return 0;
        }
    }
    else
    {
        void* pLocal6 = UnitGetControl(UnitGetControlIndex());
        if (pLocal6 && !COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pLocal6), nLocal3, nLocal4) && !sub_000000014090BC00((Object_14090BC00*)gpGlobal_007A0634, nLocal3, nLocal4))
        {
            return 0;
        }
    }
    int nLocal7;
    int nLocal8;
    if (pArg1->n00 & 2)
    {
        nLocal7 = nLocal3 + pArg1->n2C;
        nLocal8 = nLocal4 + pArg1->n30;
    }
    else
    {
        if (pArg1->n00 & 32)
        {
            nLocal7 = pArg1->n2C;
            nLocal8 = pArg1->n30;
        }
        else
        {
            nLocal7 = nLocal3;
            nLocal8 = nLocal4;
        }
    }
    int nLocal9;
    if (pArg1->n00 & 4)
    {
        if (pArg1->n00 & 16)
        {
            nLocal9 = pArg1->n38;
        }
        else
        {
            nLocal9 = pArg1->n38 << 8;
        }
    }
    else
    {
        nLocal9 = pLocal2->nC0 + pLocal2->nC1 * pArg1->n40 / 8 << 8;
    }
    int nLocal10 = 100;
    int nLocal11 = 100;
    if (pArg1->p08 && pLocal2->a24[0] & ((int*)gdwBitMasks)[3] && StatsGetState((UNIT*)pArg1->p08, 87))
    {
        void* pLocal12 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1->p08, 87);
        if (pLocal12)
        {
            nLocal10 = STATLIST_GetStatValue(nLocal1, (D2StatListStrc*)pLocal12, 161, 0);
            nLocal9 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal9, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x21FE);
            if (sub_0000000140388CA0(nLocal1) < sub_0000000140388CA0(3))
            {
                nLocal11 = nLocal10;
            }
        }
    }
    if (g_0000000149E887D0)
    {
        nLocal10 = g_0000000149E887D0;
        nLocal9 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal9, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2212);
    }
    if (nLocal9)
    {
        nLocal9 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal9, 75, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2218);
    }
    void* pLocal13 = pArg1->p18;
    if (nLocal9)
    {
        if (pArg1->p08 && !pLocal13 && nLocal7 == nLocal3 && nLocal8 == nLocal4)
        {
            ++nLocal7;
            ++nLocal8;
        }
        else
        {
            if (pLocal13 && pArg1->p08 && pLocal13 != pArg1->p08 && UnitGetGameX((UNIT*)pLocal13) == UnitGetGameX((UNIT*)pArg1->p08) && UnitGetGameY((UNIT*)pLocal13) == UnitGetGameY((UNIT*)pArg1->p08))
            {
                sub_0000000140704840(pArg1->p08, &nLocal7, &nLocal8);
                pLocal13 = 0;
            }
        }
        int nLocal14 = nLocal7;
        int nLocal15 = nLocal8;
        if (pLocal13)
        {
            nLocal14 = UnitGetGameX((UNIT*)pLocal13);
            nLocal15 = UnitGetGameY((UNIT*)pLocal13);
        }
        if (sub_000000014041DF40(nLocal14 - nLocal3) >= 100 || sub_000000014041DF40(nLocal15 - nLocal4) >= 100)
        {
            return 0;
        }
    }
    void* pLocal16 = 0;
    if (pArg1->n7C)
    {
        pLocal16 = CUNIT_AllocClientUnit(nLocal1, pArg1->n80, pArg1->n20, nLocal3, nLocal4, 3, 0);
    }
    else
    {
        pLocal16 = sub_000000014039B510(pArg1->n20, nLocal3, nLocal4, 3, 0);
    }
    if (!pLocal16)
    {
        return 0;
    }
    sub_00000001403A02E0(pLocal16);
    sub_0000000140910DA0(pLocal16, 0, 0, 0);
    UNITS_SetFrameCount((UNIT*)pLocal16, pLocal2->n1A0);
    sub_0000000140AF1740((UNIT*)pLocal16, pLocal2->n1C5 << 4);
    int nLocal17;
    if (pArg1->n00 & 0x8000)
    {
        nLocal17 = pArg1->n5C;
    }
    else
    {
        nLocal17 = sub_0000000140AE7410(nLocal1, pLocal16, pArg1->p08, pLocal2->nBC, pArg1->n20, pArg1->n40);
        if (pArg1->n00 & 8 && pLocal2->n1A8)
        {
            nLocal17 += pArg1->n44 * (pLocal2->n1AA - pLocal2->n1A9);
        }
        if (nLocal11 && nLocal11 != 100)
        {
            nLocal17 += (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal17, 100, nLocal11, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x225D);
        }
    }
    if (pArg1->n00 & 512)
    {
        nLocal17 -= pArg1->n50;
        sub_00000001409F5610((UNIT*)pLocal16, pArg1->n50);
    }
    MISSILE_SetTotalFrames((UNIT*)pLocal16, nLocal17);
    MISSILE_SetCurrentFrame((UNIT*)pLocal16, nLocal17);
    if (pArg1->n00 & 0x800)
    {
        sub_0000000140AF1490((UNIT*)pLocal16, nLocal17 - pArg1->n54);
    }
    else
    {
        sub_0000000140AF1490((UNIT*)pLocal16, nLocal17 - pLocal2->n15E);
    }
    void* pLocal18 = UnitGetPath((UNIT*)pLocal16);
    pLocal18 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2275), 0);
    if (!pLocal18)
    {
        int nLocal19 = UnitGetType((UNIT*)pLocal16);
        int nLocal20 = UnitGetIdEx((UNIT*)pLocal16, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2278);
        sub_000000014039AB00(nLocal20, nLocal19);
        return 0;
    }
    PATH_SetVelocity((D2DynamicPathStrc*)pLocal18, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x227B);
    if (pLocal13)
    {
        PATH_SetPathTarget(pLocal18, pLocal13);
    }
    else
    {
        PATH_SetTargetPos((Object_1409E8EF0*)pLocal18, nLocal7, nLocal8);
    }
    if (nLocal9)
    {
        PATH_SetVelocity((D2DynamicPathStrc*)pLocal18, nLocal9, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2286);
        PATH_CalculatePath(pLocal18, pLocal16, 0, 1);
        sub_00000001409E88D0((UNIT*)pLocal18, nLocal10);
    }
    if (pLocal2->n15D)
    {
        sub_00000001409F4060((UNIT*)pLocal16, 1);
    }
    sub_0000000140AF0BC0((UNIT*)pLocal16, (UNIT*)pArg1->p08);
    PATH_SetAcceleration((D2DynamicPathStrc*)pLocal18, pLocal2->nC4);
    PATH_SetMaxVelocity((D2DynamicPathStrc*)pLocal18, pLocal2->nC2 << 8);
    if (pArg1->n00 & 0x2000)
    {
        unsigned char nLocal21 = (unsigned char)((bool(*)(D2SeedStrc*, int))sub_0000000140491090)(UNITS_GetSeed((UNIT*)pLocal16), 64);
        void* pLocal22 = UnitGetPath((UNIT*)pLocal16);
        PATH_SetDirection((D2DynamicPathStrc*)pLocal22, nLocal21);
    }
    sub_00000001405F0EB0(pLocal16);
    GFXUTIL_ReplaceMotionFlag1With8((UNIT*)pLocal16);
    if (pArg1->n00 & 0x400)
    {
        unsigned int nLocal23 = sub_00000001409A27E0((UNIT*)pLocal16, nLocal7, nLocal8);
        if (!nLocal23)
        {
            nLocal23 = 1;
        }
        nLocal23 <<= 16;
        int nLocal24 = nLocal9;
        nLocal24 <<= 4;
        nLocal24 || (_wassert(L"nXYVel", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x22A5), 0);
        if (nLocal24)
        {
            int nLocal25 = nLocal23 / (unsigned int)nLocal24;
            MISSILE_SetCurrentFrame((UNIT*)pLocal16, nLocal25);
            MISSILE_SetTotalFrames((UNIT*)pLocal16, nLocal25);
        }
    }
    if (pArg1->n00 & 256)
    {
        int nLocal26 = MISSILE_GetTotalFrames((UNIT*)pLocal16);
        int nLocal27 = pArg1->n34;
        GFXUTIL_SetBallistic((UNIT*)pLocal16, nLocal27, nLocal26);
        GFXUTIL_UpdateMotion((UNIT*)pLocal16, sub_0000000140369130());
        unsigned char nLocal28 = (unsigned char)(nLocal7 + nLocal8 & 63);
        PATH_SetDirection((D2DynamicPathStrc*)pLocal18, nLocal28);
        sub_00000001409E9CF0(pLocal18, 0);
    }
    if (pArg1->n68)
    {
        UnitSetCastId((UNIT*)pLocal16, pArg1->n68);
    }
    else
    {
        if (pArg1->p08)
        {
            UnitSetCastId((UNIT*)pLocal16, GetUnitCastId((UNIT*)pArg1->p08));
        }
        else
        {
            UnitSetCastId((UNIT*)pLocal16, -1);
        }
    }
    MISSILE_SetSkill((UNIT*)pLocal16, pArg1->n3C);
    MISSILE_SetLevel((UNIT*)pLocal16, pArg1->n40);
    sub_0000000140AF4170((UNIT*)pLocal16, nArg2);
    sub_0000000140AF4310((UNIT*)pLocal16, pArg1->n78);
    if (pArg1->p08)
    {
        UNITS_StoreOwner((D2UnitStrc*)pLocal16, (UNIT*)pArg1->p08);
        sub_0000000140631A70((UNIT*)pLocal16, (UNIT*)pArg1->p08);
    }
    sub_00000001409F47E0((UNIT*)pLocal16, 0);
    if (g_0000000149970988 && !(pArg1->n00 & 0x4000))
    {
        if (pLocal2->n158 || pArg1->n6C)
        {
            sub_000000014039F370((UNIT*)pLocal16);
            void* pLocal29 = DLIGHTMAP_MakeLightEntry((UNIT*)pLocal16, 1, pLocal2->n158, 255, pLocal2->n15A, pLocal2->n15B, pLocal2->n15C);
            UnitSetSfxData((UNIT*)pLocal16, pLocal29);
        }
    }
    else
    {
        sub_000000014039F370((UNIT*)pLocal16);
    }
    if (pArg1->n60 > 0)
    {
        int nLocal30 = 0x7FFF;
        int nLocal31 = 0;
        sub_0000000140AF12B0((UNIT*)pLocal16, ((Object_14061AB90_3*)sub_0000000140502C70(&pArg1->n60, &nLocal31, &nLocal30))->n00);
    }
    else
    {
        if (pLocal2->n1C8 != -1)
        {
            int nLocal32 = sub_0000000140AE7410(nLocal1, pLocal16, pArg1->p08, pLocal2->n1C8, pArg1->n20, pArg1->n40);
            int nLocal33 = 0x7FFF;
            int nLocal34 = 0;
            sub_0000000140AF12B0((UNIT*)pLocal16, ((Object_14061AB90_3*)sub_0000000140502C70(&nLocal32, &nLocal34, &nLocal33))->n00);
        }
    }
    if (MissileLinkIsValid((Object_140AF4810*)(&pArg1->n84)))
    {
        sub_0000000140AF4850((UNIT*)pLocal16, (Object_140AF4850_1*)(&pArg1->n84));
    }
    if (pLocal2->a24[2] & ((int*)gdwBitMasks)[0])
    {
        sub_0000000140AF4310((UNIT*)pLocal16, sub_0000000140639780(sub_0000000140AF43E0((UNIT*)pLocal16), 0x20000));
    }
    if (pArg1->n70)
    {
        sub_0000000140AF6210(pLocal16, (Object_140AF6210*)pArg1);
    }
    if (pLocal2->n32)
    {
        int nLocal35 = pLocal2->n32;
        if (nLocal35)
        {
            SOUNDINST_PlaySound(nLocal35, (UNIT*)pLocal16, 0, 0, 0);
            if (pArg1->p08)
            {
                void* pLocal36 = sub_00000001404AFE40((UNIT*)pArg1->p08, 314);
                if (pLocal36)
                {
                    StopByKey_140178AF0(pLocal36);
                }
            }
        }
    }
    if (pArg1->p08)
    {
        sub_0000000140692180(pArg1->p08, pLocal16);
    }
    return pLocal16;
}

// 0x000000014061BCA0
void* MISSILE_SubmitMissileRequest(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    D2MissileStrc tLocal1;
    if (!pArg1)
        return nullptr;
    memset(&tLocal1, 0, sizeof(D2MissileStrc));
    tLocal1.nFlags = 1;
    (*(void**)&tLocal1.p08) = pArg1;
    tLocal1.n24 = nArg3;
    tLocal1.n28 = nArg4;
    tLocal1.n3C = nArg5;
    tLocal1.n40 = nArg6;
    tLocal1.n68 = nArg7;
    tLocal1.n20 = nArg2;
    tLocal1.n78 = nArg9;
    return sub_000000014061AB90((Object_14061AB90*)(&tLocal1), (unsigned int)nArg8);
}

// 0x000000014061BDA0
void* MISSILE_SubmitOwnerRequest(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8, int nArg9)
{
    if (!pArg1)
        return nullptr;
    UNIT* pLocal1 = pArg1;
    if (UnitGetType(pArg1) && UnitGetType(pArg1) != 1)
    {
        pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
        if (!pLocal1)
            return nullptr;
    }
    D2MissileStrc tLocal2;
    memset(&tLocal2, 0, sizeof(D2MissileStrc));
    tLocal2.nFlags = 32;
    tLocal2.p08 = pLocal1;
    tLocal2.p10 = pArg1;
    tLocal2.nDX = nArg3;
    tLocal2.nDY = nArg4;
    tLocal2.n3C = nArg5;
    tLocal2.n40 = nArg6;
    tLocal2.n68 = nArg7;
    tLocal2.n20 = nArg2;
    tLocal2.n78 = nArg9;
    return sub_000000014061AB90((Object_14061AB90*)(&tLocal2), (unsigned int)nArg8);
}

// 0x000000014061BEF0
void sub_000000014061BEF0(int nArg1, Object_14061BEF0* pArg2)
{
    pArg2->n10 = 1;
    void* pLocal1;
    sub_000000014063B880(g_0000000149E887D8, &pLocal1, &nArg1);
    void* pLocal2;
    if (sub_0000000140639160(&pLocal1, sub_000000014063B7C0(g_0000000149E887D8, &pLocal2)))
    {
        Object_14061BEF0 tLocal3;
        tLocal3 = *pArg2;
        ((Object_14061BEF0_1*)sub_0000000140639230(&pLocal1))->t04 = tLocal3;
        return;
    }
    Object_14061BEF0_2 tLocal4;
    sub_0000000140638820(g_0000000149E887D8, &tLocal4, &nArg1, pArg2);
}

// 0x000000014061BFB0
void sub_000000014061BFB0()
{
    void* pLocal1;
    sub_000000014063B680(g_0000000149E887D8, &pLocal1);
    void* pLocal2;
    while (sub_0000000140639160(&pLocal1, sub_000000014063B7C0(g_0000000149E887D8, &pLocal2)))
    {
        if (!((Object_14061BFB0*)sub_0000000140639230(&pLocal1))->n14)
        {
            void* pLocal3 = pLocal1;
            void* pLocal4;
            pLocal1 = *(void**)sub_000000014063B830(g_0000000149E887D8, &pLocal4, pLocal3);
        }
        Object_14061BFB0_1 tLocal5;
        if (sub_0000000140639160(&pLocal1, sub_000000014063B7C0(g_0000000149E887D8, &tLocal5)))
            sub_0000000140639260(&pLocal1);
    }
}

// 0x000000014061C070
void sub_000000014061C070(UNIT* pArg1, void* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x14A6)));
    (void)(pLocal2 || (_wassert((wchar_t const*)L"ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x14A7), 0));
    if (!pLocal2)
        return;
    D2MissileDataStrc_Alloc(pArg1);
    sub_00000001403A0330(pArg1, pLocal2->nCollideType);
    PATH_AllocDynamicPath(pArg2, (int)nArg3, (int)nArg4, pArg1, 1);
    D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg1);
    if (pLocal2->bSize)
        PATH_SetFootprintCollisionMask(pLocal3, 64);
    else
        PATH_SetFootprintCollisionMask(pLocal3, 0);
    PATH_SetMoveTestCollisionMask(pLocal3, g_0000000149970990[(unsigned long long)(unsigned int)pLocal2->nCollideType].n08);
    UNITS_SetUnitFlag04(pArg1, pLocal2->an24[0] & gdwBitMasks[4]);
    sub_00000001409F4720(pArg1, 0);
    sub_00000001409F47E0(pArg1, 0);
    sub_00000001409F4840(pArg1, 1);
}

// 0x000000014061C200
void MISSILE_FreeMissileUnit(D2UnitStrc* pMissile)
{
    sub_0000000140B19B70(pMissile);
    sub_0000000140AEFD10(pMissile);
    sub_00000001405F0F70(pMissile);
    sub_000000014053A070(pMissile);
    if (gpGlobal_007A0634)
    {
        PATH_RemoveCollisionFootprint((UNIT*)pMissile);
        UNITROOM_RemoveUnitFromRoom((UNIT*)pMissile);
    }

    PATH_FreeDynamicPath(UnitGetPath((UNIT*)pMissile));
    UnitSetPath(pMissile, nullptr);
}

// 0x000000014061C280
bool sub_000000014061C280(void* pArg1)
{
    return !sub_00000001409F4400(pArg1) && GFXUTIL_TestMotionFlags(pArg1) && PATH_GetVelocity(UnitGetPath((UNIT*)pArg1));
}

// 0x000000014061C2E0
void MISSILE_CltDoMissile(UNIT* hUnit)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)hUnit);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1EB9)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(hUnit);
        return;
    }
    if (pLocal2->n159)
        sub_000000014062B990(hUnit);
    ROOM* pLocal3 = UnitGetRoom(hUnit);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetGameY(hUnit);
        int nLocal5 = UnitGetGameX(hUnit);
        pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal5, nLocal4);
    }
    if (!(pLocal2->an24[1] & gdwBitMasks[2]) && DungeonTestRoomTown((Room*)pLocal3))
    {
        MISSILE_CltDoDefault(hUnit);
        return;
    }
    if (pLocal2->n28 < 0 || pLocal2->n28 >= g_000000014997098C)
        return;
    float fLocal6 = sub_0000000140369130();
    int nLocal7 = (int)fLocal6;
    int nLocal8 = nLocal7;
    if (fLocal6 > (float)nLocal7)
        ++nLocal8;
    fLocal6 /= (float)nLocal8;
    int nLocal9 = UnitGetIdEx(hUnit, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x1EE5);
#line 7910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MISSILE);
    unsigned char nLocal10 = sub_00000001409F4340(hUnit) ? true : false;
    for (int nLocal11 = 0; nLocal11 < nLocal8; ++nLocal11)
    {
        if (nLocal11 > 0 && (nLocal10 && !sub_000000014039C7B0(nLocal9, 3) || !nLocal10 && !UnitGetFromId(nLocal9, 3)))
            break;
        if (sub_0000000140AF0A30(hUnit))
            MISSILE_CltDoCommon(hUnit, fLocal6);
        else
            g_0000000149970420[pLocal2->n28](hUnit, fLocal6);
    }
}

// 0x000000014061C590
void sub_000000014061C590(UNIT* ptUnit)
{
#line 7939 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"
    D2_ASSERT(UnitGetType(ptUnit) == UNIT_MISSILE);
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)ptUnit);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(ptUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1F06)));
    if (!pLocal2 || pLocal2->n28 < 0 || pLocal2->n28 >= g_000000014997098C)
        return;
    ROOM* pLocal3 = UnitGetRoom(ptUnit);
    if (!pLocal3)
    {
        int nLocal4 = UnitGetGameY(ptUnit);
        int nLocal5 = UnitGetGameX(ptUnit);
        pLocal3 = COLLISION_GetRoomBySubTileCoordinates(pLocal3, nLocal5, nLocal4);
    }
    if (!(pLocal2->an24[1] & gdwBitMasks[2]) && DungeonTestRoomTown((Room*)pLocal3))
        return;
    sub_000000014061CD20(ptUnit, sub_0000000140369130());
}

// 0x000000014061C6E0
void MISSILE_CltDoCommon(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = (D2MissilesTxt*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1F1E)));
    pLocal2 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1F1F), 0);
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = 0;
    switch (gnGameType)
    {
    case 0:
    case 5:
    case 7:
    {
        void* pLocal4 = sub_000000014039A770((UNIT*)pArg1);
        if (pLocal4 == UnitGetControl(UnitGetControlIndex()))
        {
            nLocal3 = 1;
        }
    }
    default:
    {
L_61C7BA:;
        int nLocal5 = MISSILE_GetFramesLeft((UNIT*)pArg1) <= sub_0000000140AF15F0((UNIT*)pArg1);
        if (nLocal5 && MISSILE_GetRemainingFrames((UNIT*)pArg1) > pLocal2->n15D)
        {
            sub_00000001409F4060((UNIT*)pArg1, 0);
        }
        if (!GFXUTIL_TestMotionFlags(pArg1))
        {
            sub_00000001406198A0((UNIT*)pArg1, 0, 1);
            return;
        }
        if (nLocal5)
        {
            if (!pLocal2->n15F)
            {
                if (!sub_00000001409FB4E0((UNIT*)pArg1))
                {
                    UNITS_UpdateFrame((UNIT*)pArg1, fArg2);
                }
            }
            else
            {
                if (pLocal2->n1A8)
                {
                    if (MISSILE_GetFramesLeft((UNIT*)pArg1) <= pLocal2->n1A0 - pLocal2->n1AA + 1)
                    {
                        sub_00000001409F9880((UNIT*)pArg1, fArg2);
                    }
                    else
                    {
                        UNITS_GetBaseVelocity((UNIT*)pArg1, pLocal2->n1A9, pLocal2->n1AA, fArg2);
                    }
                }
                else
                {
                    sub_00000001409F9880((UNIT*)pArg1, fArg2);
                }
            }
        }
        void* pLocal6 = UnitGetPath((UNIT*)pArg1);
        if (PATH_GetVelocity((D2DynamicPathStrc*)pLocal6))
        {
            sub_0000000140A651C0((UNIT*)pArg1, fArg2, 1);
        }
        sub_0000000140AF0750((UNIT*)pArg1, 1, fArg2);
        if (MISSILE_GetFramesLeft((UNIT*)pArg1) <= 0)
        {
            sub_00000001406198A0((UNIT*)pArg1, 0, 0);
            return;
        }
        if (!nLocal5)
        {
            break;
        }
        if (pLocal2->n154 > 0)
        {
            int nLocal7 = 0;
            void* pLocal8 = sub_000000014039A770((UNIT*)pArg1);
            if (!pLocal8)
            {
                nLocal7 = 1;
            }
            else
            {
                void* pLocal9 = UnitGetRoom((UNIT*)pLocal8);
                if (pLocal9 && DungeonTestRoomTown((Room*)pLocal9))
                {
                    nLocal7 = 1;
                }
            }
            if (nLocal7 && MISSILE_GetFramesLeft((UNIT*)pArg1) >= pLocal2->n154)
            {
                MISSILE_SetCurrentFrame((UNIT*)pArg1, pLocal2->n154);
                if (!pLocal2->n15F)
                {
                    int nLocal10 = pLocal2->n1A0 - pLocal2->n154;
                    if (nLocal10 > 0)
                    {
                        sub_00000001409F5610((UNIT*)pArg1, nLocal10);
                    }
                }
            }
        }
        int nLocal11 = UnitGetMode((UNIT const*)pArg1);
        if (!nLocal11)
        {
            break;
        }
        unsigned short nLocal12 = PATH_GetCollidedWithMask((D2DynamicPathStrc*)pLocal6);
        if (nLocal12 & 5)
        {
            sub_00000001406198A0((UNIT*)pArg1, 0, 1);
            return;
        }
        if (nLocal11 == 6)
        {
            break;
        }
        Search_14061C6E0 tSearch = { pArg1, sub_000000014039A770((UNIT*)pArg1), pLocal2 };
        if (pLocal2->n1AD && nLocal12)
        {
                void* pLocal14;
            int nLocal13 = sub_00000001409E9B00(pLocal6, (Object_1409E9B00_1*)(&pLocal14));
            void* pLocal15 = UnitGetRoom((UNIT*)pArg1);
            void* pLocal16 = 0;
            int nLocal17 = 0;
            for (; nLocal17 < nLocal13; ++nLocal17)
            {
                int nLocal18 = GetCachedSizeX((UNIT*)pArg1);
                void* pLocal19 = ((Object_14061C6E0_1*)g_0000000149970990)[nLocal11].p00;
                int nLocal20 = ((Object_14061C6E0_2*)pLocal14)[nLocal17].n02;
                int nLocal21 = ((Object_14061C6E0_2*)pLocal14)[nLocal17].n00;
                pLocal16 = sub_00000001409A2E60(nLocal1, (ROOM*)pLocal15, nLocal21, nLocal20, (int(*)(bool,void*,void*))pLocal19, &tSearch, nLocal18, 448);
                if (pLocal16 && !UnitIsDead((UNIT*)pLocal16))
                {
                    sub_00000001406198A0((UNIT*)pArg1, (UNIT*)pLocal16, 0);
                    return;
                }
            }
        }
        if (nLocal3 && MISSILE_GetRemainingFrames((UNIT*)pArg1) == 1 && PATH_GetVelocity((D2DynamicPathStrc*)pLocal6))
        {
            nLocal3 = 0;
            goto L_61C7BA;
        }
    }
    }
}

// 0x000000014061CD20
void sub_000000014061CD20(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* ptStats = (D2MissilesTxt*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1FCD)));
#line 8142 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"
    D2_ASSERT_TEXT(ptStats, "ptStats");
    if (!ptStats)
    {
        return;
    }
    int nLocal3 = MISSILE_GetFramesLeft((UNIT*)pArg1) <= sub_0000000140AF15F0((UNIT*)pArg1);
    if (nLocal3 && MISSILE_GetRemainingFrames((UNIT*)pArg1) > ptStats->n15D)
    {
        sub_00000001409F4060((UNIT*)pArg1, 0);
    }
    if (!GFXUTIL_TestMotionFlags(pArg1))
    {
        return;
    }
    if (nLocal3)
    {
        if (!ptStats->n15F)
        {
            if (!sub_00000001409FB4E0((UNIT*)pArg1))
            {
                UNITS_UpdateFrame((UNIT*)pArg1, fArg2);
            }
        }
        else
        {
            if (ptStats->n1A8)
            {
                if (MISSILE_GetFramesLeft((UNIT*)pArg1) <= ptStats->n1A0 - ptStats->n1AA + 1)
                {
                    sub_00000001409F9880((UNIT*)pArg1, fArg2);
                }
                else
                {
                    UNITS_GetBaseVelocity((UNIT*)pArg1, ptStats->n1A9, ptStats->n1AA, fArg2);
                }
            }
            else
            {
                sub_00000001409F9880((UNIT*)pArg1, fArg2);
            }
        }
    }
    void* pLocal4 = UnitGetPath((UNIT*)pArg1);
    if (PATH_GetVelocity((D2DynamicPathStrc*)pLocal4))
    {
        PathStepVisual((UNIT*)pArg1, fArg2, 1, 0);
    }
}

// 0x000000014061CF30
void* sub_000000014061CF30(UNIT* pArg1, int nArg2)
{
    D2MissileStrc tLocal1;
    UNIT* pLocal2 = nullptr;
    D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg1);
    if (pLocal3)
    {
        bool bLocal4 = ((bool(*)(void*))PATH_GetDirection)(pLocal3);
        memset(&tLocal1, 0, sizeof(D2MissileStrc));
        tLocal1.p08 = pArg1;
        tLocal1.p10 = pArg1;
        tLocal1.n20 = 84;
        tLocal1.n40 = 1;
        tLocal1.n68 = -1;
        pLocal2 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
        if (pLocal2)
        {
            sub_00000001409F5610(pLocal2, nArg2);
            pLocal3 = UnitGetPath(pLocal2);
            if (pLocal3)
                sub_00000001409E8B00(pLocal3, bLocal4);
            CUNIT_MarkUnitDead(pLocal2);
        }
    }
    return pLocal2;
}

// 0x000000014061D060
static int sub_000000014061D060(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (!pArg1)
        return 0;
    if (nArg5 * nArg5 + nArg6 * nArg6 > nArg2)
        return 0;
    Object_14061D060 tLocal1;
    tLocal1.n00 = nArg3;
    tLocal1.n04 = nArg4;
    Object_14061D060_1 tLocal2;
    tLocal2.n00 = nArg3 + nArg5;
    tLocal2.n04 = nArg4 + nArg6;
    return !sub_0000000140A36AA0(pArg1, &tLocal1, &tLocal2, 4) ? 1 : 0;
}

// 0x000000014061D120
void MISSILE_SpawnMissilesInRange(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    if (!UnitGetRoom((UNIT*)pArg1))
    {
        return;
    }
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    Object_14061D120 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal2)));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 1;
    if (nArg5)
    {
        tLocal2.n00 |= 0x8000;
    }
    tLocal2.p08 = sub_000000014039A770((UNIT*)pArg1);
    tLocal2.n3C = MISSILE_GetSkill((UNIT*)pArg1);
    tLocal2.n40 = MISSILE_GetLevel((UNIT*)pArg1);
    tLocal2.n68 = GetUnitCastId((UNIT*)pArg1);
    int nLocal3 = UnitGetGameX((UNIT*)pArg1);
    int nLocal4 = UnitGetGameY((UNIT*)pArg1);
    int nLocal5 = nArg4 * nArg4;
    int nLocal6 = -nArg4;
    for (; nLocal6 <= nArg4; ++nLocal6)
    {
        int nLocal7 = -nArg4;
        for (; nLocal7 <= nArg4; ++nLocal7)
        {
            if (sub_000000014061D060(UnitGetRoom((UNIT*)pArg1), nLocal5, nLocal6 + nLocal3, nLocal7 + nLocal4, nLocal6, nLocal7))
            {
                void* pLocal8 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom((UNIT*)pArg1), nLocal6 + nLocal3, nLocal7 + nLocal4);
                if (pLocal8 && !DungeonTestRoomTown((Room*)pLocal8))
                {
                    if (nArg5)
                    {
                        tLocal2.n5C = nArg5 + sub_0000000140491090((D2SeedStrc*)pLocal1, 25) - 12;
                    }
                    tLocal2.n24 = nLocal6 + nLocal3;
                    tLocal2.n28 = nLocal7 + nLocal4;
                    tLocal2.n20 = ((int*)pArg2)[sub_0000000140491090((D2SeedStrc*)pLocal1, nArg3)];
                    if (sub_0000000140491090((D2SeedStrc*)pLocal1, 100) < nArg6)
                    {
                        sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
                    }
                }
            }
        }
    }
}

// 0x000000014061D420
void MISSILE_CltDoOnScreen(UNIT* pArg1, float fArg2)
{
    if (sub_00000001409FB4E0(pArg1))
    {
        CUNIT_MarkUnitDead(pArg1);
        PATH_SetVelocity((D2DynamicPathStrc*)UnitGetPath(pArg1), 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 138);
    }
    int nLocal1 = UNITS_GetClientCoordX(pArg1);
    int nLocal2 = nLocal1 - sub_00000001403F3050();
    if (nLocal2 < 0 || nLocal2 > g_00000001499557E8)
    {
        sub_00000001406198A0(pArg1, nullptr, 0);
        return;
    }
    int nLocal3 = UNITS_GetClientCoordY(pArg1);
    int nLocal4 = nLocal3 - sub_00000001403F3070();
    if (nLocal4 < 0 || nLocal4 > g_00000001499557EC + 64)
    {
        sub_00000001406198A0(pArg1, nullptr, 0);
        return;
    }
    MISSILE_SetCurrentFrame(pArg1, 128);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061D520
void MISSILE_SpawnFollowUp(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14061D520 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal1)));
    if (sub_0000000140A65920((D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg1)))
    {
        memset(&tLocal1, 0, 152);
        tLocal1.n00 = 5;
        if (nArg3 > 0)
        {
            tLocal1.n5C = nArg3;
            tLocal1.n00 |= 0x8000;
        }
        if (nArg4 > 0)
        {
            tLocal1.n44 = nArg4;
            tLocal1.n00 |= 8;
        }
        tLocal1.p08 = sub_000000014039A770((UNIT*)pArg1);
        tLocal1.p10 = pArg1;
        tLocal1.n20 = nArg2;
        tLocal1.n24 = UnitGetGameX((UNIT*)pArg1);
        tLocal1.n28 = UnitGetGameY((UNIT*)pArg1);
        tLocal1.n3C = MISSILE_GetSkill((UNIT*)pArg1);
        tLocal1.n40 = MISSILE_GetLevel((UNIT*)pArg1);
        tLocal1.n68 = GetUnitCastId((UNIT*)pArg1);
        tLocal1.n44 = tLocal1.n40 * 2 - 2;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
        sub_0000000140AF0910(pArg1);
    }
}

// 0x000000014061D6A0
void MISSILE_CltDoFollowUp(UNIT* pArg1, float fArg2)
{
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
        D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 208)));
        if (pLocal2 && pLocal2->an40[0] >= 0)
        {
            int nLocal3 = MISSILE_GetLevel(pArg1);
            int nLocal4 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 211);
            int nLocal5 = pLocal2->anA8[0];
            void* pLocal6 = sub_000000014039A770(pArg1);
            int nLocal7 = sub_0000000140AE7410(nLocal1, pArg1, pLocal6, (unsigned int)nLocal5, nLocal4, nLocal3);
            MISSILE_SpawnFollowUp(pArg1, pLocal2->an40[0], 0, nLocal7);
        }
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061D7F0
void MISSILE_SpawnRingAround(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (nArg5 < 0 || nArg5 >= DataTablesGetNumMissileStats(UnitGetGameVersion((UNIT const*)pArg1)))
        return;
    if (MISSILE_GetFramesLeft(pArg1) && (unsigned int)sub_0000000140491100(UNITS_GetSeed(pArg1), nArg2) > 0)
        return;
    D2MissileStrc tLocal1;
    memset(&tLocal1, 0, sizeof(D2MissileStrc));
    tLocal1.nFlags = 32;
    (*(void**)&tLocal1.p08) = sub_000000014039A770(pArg1);
    tLocal1.p10 = pArg1;
    tLocal1.n3C = MISSILE_GetSkill(pArg1);
    tLocal1.n40 = MISSILE_GetLevel(pArg1);
    tLocal1.n68 = GetUnitCastId(pArg1);
    tLocal1.n20 = nArg5;
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = UnitGetGameY(pArg1);
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    for (int nLocal5 = 0; nLocal5 < nArg3; ++nLocal5)
    {
        int nLocal6 = sub_0000000140491100(pLocal4, nArg4 << 1) - nArg4;
        int nLocal7 = sub_0000000140491100(pLocal4, nArg4 << 1) - nArg4;
        nLocal6 += nLocal6 < 0 ? -nArg4 : nArg4;
        nLocal7 += nLocal7 < 0 ? -nArg4 : nArg4;
        tLocal1.nDX = nLocal2 + nLocal6;
        tLocal1.nDY = nLocal3 + nLocal7;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
    }
}

// 0x000000014061DA60
void MISSILE_CltDoParamCall(void* pArg1, float fArg2)
{
    Object_14061DA60* pLocal1 = (Object_14061DA60*)((D2MissilesTxt*)DataTables_GetMissileTxt(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 272)));
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    MISSILE_SpawnRingAround((UNIT*)pArg1, pLocal1->a7C[0], pLocal1->a7C[1], pLocal1->a7C[2], (short)pLocal1->a40[0]);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061DB50
void MISSILE_CltDoSubLoop(UNIT* pArg1, float fArg2)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 292);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal4 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    if (nLocal4 == pLocal3->n1A9 - 1)
    {
        int nLocal5 = pLocal3->n1AA - pLocal3->n1A9;
        D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg1);
        nLocal4 += sub_0000000140491100(pLocal6, nLocal5);
        sub_00000001409F5610(pArg1, nLocal4);
    }
    else if (MISSILE_GetFramesLeft(pArg1) == pLocal3->n1A9)
    {
        nLocal4 = pLocal3->n1A9 - 3;
        (void)(nLocal4 >= 0 || (_wassert((wchar_t const*)L"nFrame >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 309), 0));
        nLocal4 = nLocal4 < 0 ? 0 : nLocal4;
        sub_00000001409F5610(pArg1, nLocal4);
    }
    else if (MISSILE_GetFramesLeft(pArg1) < pLocal3->n1A9)
    {
        nLocal4 -= 2;
        nLocal4 = nLocal4 < 0 ? 0 : nLocal4;
        sub_00000001409F5610(pArg1, nLocal4);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061DD30
void MISSILE_CltDoRandomTrail(UNIT* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 337)));
        if (!pLocal3 || pLocal3->an40[0] < 0)
        {
            MISSILE_CltDoDefault(pArg1);
            return;
        }
        int nLocal4 = UnitGetGameX(pArg1);
        int nLocal5 = UnitGetGameY(pArg1);
        D2MissileStrc tLocal6;
        memset(&tLocal6, 0, sizeof(D2MissileStrc));
        tLocal6.nFlags = 33;
        (*(void**)&tLocal6.p08) = pLocal1;
        tLocal6.n24 = nLocal4;
        tLocal6.n28 = nLocal5;
        tLocal6.n3C = MISSILE_GetSkill(pArg1);
        tLocal6.n40 = MISSILE_GetLevel(pArg1);
        tLocal6.n68 = GetUnitCastId(pArg1);
        tLocal6.n20 = pLocal3->an40[0];
        D2MissilesTxt* pLocal7 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, tLocal6.n20));
        if (!pLocal7)
        {
            MISSILE_CltDoDefault(pArg1);
            return;
        }
        int nLocal8 = sub_0000000140AE7410(nLocal2, nullptr, pLocal1, (unsigned int)(pLocal7->dwRangeCalc), tLocal6.n20, tLocal6.n40);
        if (nLocal8 != 0)
        {
            tLocal6.nFlags |= 0x8000;
            tLocal6.n5C = nLocal8;
        }
        if (pLocal3->an40[1] >= 0)
        {
            if (pLocal3->an40[2] >= 0)
            {
                switch (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 3))
                {
                case 0:
                    tLocal6.n20 = pLocal3->an40[1];
                    break;
                case 1:
                    tLocal6.n20 = pLocal3->an40[2];
                }
            }
            else
            {
                switch (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
                {
                case 0:
                    tLocal6.n20 = pLocal3->an40[1];
                }
            }
        }
        int nLocal9 = pLocal3->an7C[0];
        if (nLocal9 == 0 || sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), nLocal9))
            tLocal6.nFlags |= 0x4000;
        tLocal6.nDX = UnitGetGameX(pArg1);
        tLocal6.nDY = UnitGetGameY(pArg1);
        int nLocal10 = 0;
        if (UnitGetType(pArg1) == 3)
        {
            nLocal10 = sub_0000000140AF4240(pArg1);
            sub_0000000140AF4170(pArg1, nLocal10 + 1);
        }
        UNIT* pLocal11 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)(&tLocal6), (unsigned int)nLocal10);
        if (pLocal11)
        {
            sub_0000000140AF1DA0(pLocal11, sub_0000000140AF1D60(pArg1));
            int nLocal12 = UNITS_GetPrecisionX(pArg1);
            int nLocal13 = UNITS_GetPrecisionY(pArg1);
            D2DynamicPathStrc* pLocal14 = UnitGetPath(pLocal11);
            sub_00000001409E9AA0((int*)pLocal14, nLocal12);
            sub_00000001409E9AD0(pLocal14, nLocal13);
        }
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061E1A0
void MISSILE_CltDoSeekTarget(UNIT* pArg1, float fArg2)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 432);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    void* pLocal4 = sub_000000014039A770(pArg1);
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg1)))
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (sub_0000000140AF1860(pArg1) & 1)
    {
        sub_000000014049AD40(pArg1);
        UNIT* pLocal5 = (UNIT*)PATH_GetTargetUnit((D2DynamicPathStrc*)UnitGetPath(pArg1));
        if (pLocal5 && (UnitIsDead(pLocal5) || pLocal4 && !CUNIT_IsHostileTo((UNIT*)pLocal4, pLocal5, -1)))
            pLocal5 = nullptr;
        int nLocal6 = pLocal3->an7C[0];
        if (nLocal6 <= 0)
            nLocal6 = 5;
        if (pLocal5 && !(MISSILE_GetRemainingFrames(pArg1) % nLocal6))
        {
            int nLocal7 = sub_00000001409A26A0(pArg1, pLocal5);
            if (nLocal7 > 3 && nLocal7 < 25)
                PATH_CalculatePath(UnitGetPath(pArg1), pArg1, 0, 1);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061E360
void MISSILE_CltDoTimedSubMissile(UNIT* pArg1, float fArg2)
{
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 484);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (pLocal3->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (MISSILE_GetRemainingFrames(pArg1) >= pLocal3->n15D && sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        D2MissileStrc tLocal4;
        memset(&tLocal4, 0, sizeof(D2MissileStrc));
        tLocal4.nFlags = 1;
        (*(void**)&tLocal4.p08) = sub_000000014039A770(pArg1);
        tLocal4.n24 = UnitGetGameX(pArg1);
        tLocal4.n28 = UnitGetGameY(pArg1);
        tLocal4.n3C = MISSILE_GetSkill(pArg1);
        tLocal4.n40 = MISSILE_GetLevel(pArg1);
        tLocal4.n68 = GetUnitCastId(pArg1);
        tLocal4.n20 = pLocal3->an40[0];
        tLocal4.n44 = pLocal3->an7C[0] < 1 ? 1 : pLocal3->an7C[0];
        tLocal4.n70 = 5;
        tLocal4.n74 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 512);
        sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061E5B0
void MISSILE_CltDoLightGrow(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 540)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = MISSILE_GetSkill(pArg1);
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
    if (!pLocal4)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal5 = pLocal2->an7C[0] < 1 ? 1 : pLocal2->an7C[0];
    int nLocal6 = pLocal2->an7C[1] < 1 ? 1 : pLocal2->an7C[1];
    int nLocal7 = nLocal5 * nLocal6;
    int nLocal8 = pLocal2->an7C[2] < 1 ? 1 : pLocal2->an7C[2];
    int nLocal9 = nLocal8 * nLocal5;
    int nLocal10 = MISSILE_GetLevel(pArg1);
    int nLocal11 = ((int*)&pLocal4->dwCalc)[0];
    UNIT* pLocal12 = (UNIT*)sub_000000014039A770(pArg1);
    int nLocal13 = sub_0000000140AE7590(nLocal1, pLocal12, (unsigned int)nLocal11, nLocal3, nLocal10);
    nLocal13 = (nLocal13 > 1 ? nLocal13 : 1) < 60 ? nLocal13 > 1 ? nLocal13 : 1 : 60;
    int nLocal14 = 60 / nLocal13;
    D2GfxLightStrc* pLocal15 = UNITS_GetLight((UNIT const*)pArg1);
    int nLocal16 = pLocal15 ? DLIGHTMAP_GetLightSize(pLocal15) : 0;
    int nLocal17 = MISSILE_GetRemainingFrames(pArg1);
    if (!((nLocal17 + 1) % nLocal14) && nLocal16 < nLocal13)
    {
        ++nLocal16;
        if (pLocal15)
            DLIGHTMAP_ResetLightSize(pLocal15, nLocal16);
    }
    if (nLocal17 == 0)
    {
        D2MissileStrc tLocal18;
        memset(&tLocal18, 0, sizeof(D2MissileStrc));
        tLocal18.nFlags = 1;
        (*(void**)&tLocal18.p08) = sub_000000014039A770(pArg1);
        tLocal18.n24 = UnitGetGameX(pArg1);
        tLocal18.n28 = UnitGetGameY(pArg1);
        tLocal18.n20 = pLocal2->an40[0];
        tLocal18.n3C = MISSILE_GetSkill(pArg1);
        tLocal18.n40 = MISSILE_GetLevel(pArg1);
        tLocal18.n68 = GetUnitCastId(pArg1);
        void* pLocal19 = sub_000000014061AB90((Object_14061AB90*)(&tLocal18), 0);
        if (pLocal19)
        {
            GFXUTIL_SetMotionVectorA(pLocal19, -nLocal9, 0, nLocal7);
            GFXUTIL_SetMotionVectorB((UNIT*)pLocal19, nLocal8, 0, -nLocal6, 1);
        }
        if (pLocal2->an40[1] > 0)
        {
            tLocal18.n20 = pLocal2->an40[1];
            pLocal19 = sub_000000014061AB90((Object_14061AB90*)(&tLocal18), 0);
            if (pLocal19)
            {
                GFXUTIL_SetMotionVectorA(pLocal19, -nLocal9, 0, nLocal7);
                GFXUTIL_SetMotionVectorB((UNIT*)pLocal19, nLocal8, 0, -nLocal6, 1);
            }
        }
    }
    if (nLocal17 == nLocal5 - 2)
    {
        void* pLocal20 = sub_00000001404AFEE0(pArg1);
        if (pLocal20)
            sub_0000000140601B50(pLocal20, pArg1, 1);
        if (pLocal2->n56 > 0)
            SOUNDINST_PlaySound(pLocal2->n56, pArg1, 0, 0, 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061EB60
void* MISSILE_SpawnAtRandomUnitInRange(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (nArg3 <= 0)
        return nullptr;
    if (MISSILE_GetRemainingFrames(pArg1) % nArg3)
        return nullptr;
    void* pLocal1 = sub_000000014039A770(pArg1);
    if (!pLocal1)
        return nullptr;
    ROOM* pLocal2 = UnitGetRoom(pArg1);
    if (!pLocal2)
        return nullptr;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    int nLocal4 = UnitGetGameX(pArg1);
    sub_0000000140A3EC10(pLocal3, nLocal4 + MISSILE_GetRemainingFrames(pArg1));
    D2MissileStrc tLocal5;
    memset(&tLocal5, 0, sizeof(D2MissileStrc));
    tLocal5.nFlags = 0x2003;
    (*(void**)&tLocal5.p08) = pLocal1;
    tLocal5.n3C = MISSILE_GetSkill(pArg1);
    tLocal5.n40 = MISSILE_GetLevel(pArg1);
    tLocal5.n68 = GetUnitCastId(pArg1);
    tLocal5.n20 = nArg4;
    --nArg2;
    int nLocal6 = nArg2 - sub_0000000140491100(pLocal3, nArg2 << 1);
    int nLocal7 = nArg2 - sub_0000000140491100(pLocal3, nArg2 << 1);
    tLocal5.n24 = UnitGetGameX(pArg1) + nLocal6;
    tLocal5.n28 = UnitGetGameY(pArg1) + nLocal7;
    if (COLLISION_CheckMask(pLocal2, tLocal5.n24, tLocal5.n28, 4))
        return nullptr;
    return sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
}

// 0x000000014061ED90
void sub_000000014061ED90(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 694)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = pLocal2->an7C[1] < 1 ? 1 : pLocal2->an7C[1];
    int nLocal4 = nLocal3 > pLocal2->an7C[0] ? nLocal3 : pLocal2->an7C[0];
    GFXUTIL_SetMotionVectorA(pArg1, 0, 0, nLocal4);
    GFXUTIL_SetMotionVectorB(pArg1, 0, 0, -nLocal3, 1);
    MISSILE_SetTotalFrames(pArg1, nLocal4 / nLocal3);
    MISSILE_SetCurrentFrame(pArg1, nLocal4 / nLocal3);
}

// 0x000000014061EED0
void MISSILE_CltDoRangeSpawn(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 716)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = pLocal2->an40[0];
    if (pLocal2->an40[1] > nLocal3)
    {
        int nLocal4 = pLocal2->an40[1];
        int nLocal5 = pLocal2->an40[0];
        D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg1);
        nLocal3 = sub_000000014063A140(pLocal6, nLocal5, nLocal4);
    }
    int nLocal7 = MISSILE_GetLevel(pArg1);
    int nLocal8 = pLocal2->an7C[2] < 1 ? 1 : pLocal2->an7C[2];
    int nLocal9 = pLocal2->an7C[0] + (nLocal7 / nLocal8 < 2 ? 2 : nLocal7 / nLocal8);
    int nLocal10 = pLocal2->an7C[1] - nLocal7 / nLocal8 < 3 ? 3 : pLocal2->an7C[1] - nLocal7 / nLocal8;
    void* pLocal11 = MISSILE_SpawnAtRandomUnitInRange(pArg1, nLocal9, nLocal10, nLocal3);
    if (pLocal11)
        sub_000000014061ED90((UNIT*)pLocal11);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061F140
void sub_000000014061F140(void* pArg1, float fArg2)
{
    if (sub_00000001409FB4E0((UNIT*)pArg1))
    {
        CUNIT_MarkUnitDead((UNIT*)pArg1);
        sub_000000014039F370((UNIT*)pArg1);
        return;
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061F190
void sub_000000014061F190(UNIT* pArg1, float fArg2)
{
    if (sub_00000001409FB4E0(pArg1))
    {
        CUNIT_MarkUnitDead(pArg1);
        sub_000000014039F370(pArg1);
        float* pLocal1 = (float*)sub_0000000140AF7D60(pArg1);
        *pLocal1 -= 4e+01f * fArg2;
        if (0.0f >= *pLocal1)
        {
            sub_00000001406198A0(pArg1, nullptr, 0);
            return;
        }
        return;
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061F240
void sub_000000014061F240(UNIT* pArg1, float fArg2)
{
    if (sub_00000001409FB4E0(pArg1))
    {
        CUNIT_MarkUnitDead(pArg1);
        sub_000000014039F370(pArg1);
        void* pLocal1 = sub_000000014039A770(pArg1);
        if (!pLocal1)
            sub_000000014061A0D0(pArg1);
        return;
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061F2B0
void MISSILE_CltDoTiming(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 821)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (pLocal2->an7C[0] <= 0 || pLocal2->an7C[1] <= 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (!MISSILE_GetRemainingFrames(pArg1))
    {
        int nLocal3 = pLocal2->an7C[1];
        int nLocal4 = nLocal3 / 3;
        int nLocal5 = nLocal4;
        int nLocal6 = nLocal3 - nLocal4 - nLocal5;
        int nLocal7 = nLocal4 * 25 * 1000 / 25;
        int nLocal8 = nLocal6 * 25 * 1000 / 25;
        int nLocal9 = nLocal5 * 25 * 1000 / 25;
        sub_000000014048E7B0(pLocal2->an7C[0], (unsigned int)nLocal7, nLocal8, nLocal9);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061F430
void MISSILE_CltDoTimedRequests(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 859)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (pLocal2->an40[0] > 0 && MISSILE_GetRemainingFrames(pArg1) == pLocal2->an7C[0])
    {
        int nLocal3 = GetUnitCastId(pArg1);
        int nLocal4 = MISSILE_GetLevel(pArg1);
        int nLocal5 = MISSILE_GetSkill(pArg1);
        int nLocal6 = UnitGetGameY(pArg1);
        int nLocal7 = UnitGetGameX(pArg1);
        int nLocal8 = pLocal2->an40[0];
        void* pLocal9 = sub_000000014039A770(pArg1);
        MISSILE_SubmitMissileRequest(pLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3, 0, 0);
    }
    if (pLocal2->an40[1] > 0 && MISSILE_GetRemainingFrames(pArg1) == pLocal2->an7C[1])
    {
        int nLocal10 = GetUnitCastId(pArg1);
        int nLocal11 = MISSILE_GetLevel(pArg1);
        int nLocal12 = MISSILE_GetSkill(pArg1);
        int nLocal13 = UnitGetGameY(pArg1);
        int nLocal14 = UnitGetGameX(pArg1);
        int nLocal15 = pLocal2->an40[1];
        void* pLocal16 = sub_000000014039A770(pArg1);
        MISSILE_SubmitMissileRequest(pLocal16, nLocal15, nLocal14, nLocal13, nLocal12, nLocal11, nLocal10, 0, 0);
    }
    if (pLocal2->an40[2] > 0 && MISSILE_GetRemainingFrames(pArg1) == pLocal2->an7C[2])
    {
        int nLocal17 = GetUnitCastId(pArg1);
        int nLocal18 = MISSILE_GetLevel(pArg1);
        int nLocal19 = MISSILE_GetSkill(pArg1);
        int nLocal20 = UnitGetGameY(pArg1);
        int nLocal21 = UnitGetGameX(pArg1);
        int nLocal22 = pLocal2->an40[2];
        void* pLocal23 = sub_000000014039A770(pArg1);
        MISSILE_SubmitMissileRequest(pLocal23, nLocal22, nLocal21, nLocal20, nLocal19, nLocal18, nLocal17, 0, 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061F820
void MISSILE_ClientMissileDo(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 900)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = pLocal2->an40[0];
    if (pLocal2->an40[1] > nLocal3)
    {
        int nLocal4 = pLocal2->an40[1];
        int nLocal5 = pLocal2->an40[0];
        D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg1);
        nLocal3 = sub_000000014063A140(pLocal6, nLocal5, nLocal4);
    }
    int nLocal7 = MISSILE_GetSkill(pArg1);
    D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal7);
    if (!pLocal8)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    UNIT* pLocal9 = (UNIT*)sub_000000014039A770(pArg1);
    int nLocal10 = MISSILE_GetLevel(pArg1);
    int nLocal11 = sub_0000000140AE7590(nLocal1, pLocal9, (unsigned int)(((int*)&pLocal8->dwCalc)[0]), nLocal7, nLocal10);
    int nLocal12 = sub_0000000140AE7590(nLocal1, pLocal9, (unsigned int)(((int*)&pLocal8->dwCalc)[1]), nLocal7, nLocal10);
    if (nLocal12 == 0 || nLocal11 <= 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    void* pLocal13 = MISSILE_SpawnAtRandomUnitInRange(pArg1, nLocal11, nLocal12, nLocal3);
    if (pLocal13)
        sub_000000014061ED90((UNIT*)pLocal13);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061FA80
void MISSILE_CltDoHoming(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 950)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    UNIT* pLocal4 = UnitGetEnemy(pArg1);
    if (!pLocal4)
        pLocal4 = UnitGetEnemy(pLocal3);
    if (!pLocal4)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal5 = pLocal2->an7C[2];
    if (nLocal5 <= 0)
        nLocal5 = 5;
    if (MISSILE_GetRemainingFrames(pArg1) % nLocal5)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal6 = sub_00000001409A26A0(pArg1, pLocal4);
    if (nLocal6 <= pLocal2->an7C[3])
    {
        int nLocal7 = UnitGetGameX(pArg1);
        int nLocal8 = UnitGetGameY(pArg1);
        int nLocal9 = UnitGetGameX(pLocal4);
        int nLocal10 = UnitGetGameY(pLocal4);
        int nLocal11 = pLocal2->an7C[4] < 1 ? 1 : pLocal2->an7C[4];
        int nLocal12 = 0;
        int nLocal13 = 0;
        if (nLocal9 > nLocal7)
            nLocal12 = nLocal11;
        else if (nLocal9 < nLocal7)
            nLocal12 = -nLocal11;
        if (nLocal10 > nLocal8)
            nLocal13 = nLocal11;
        else if (nLocal10 < nLocal8)
            nLocal13 = -nLocal11;
        int nLocal14 = UnitGetGameY(pArg1) + nLocal13;
        int nLocal15 = UnitGetGameX(pArg1) + nLocal12;
        D2DynamicPathStrc* pLocal16 = UnitGetPath(pArg1);
        PATH_SetTargetPos(pLocal16, nLocal15, nLocal14);
        PATH_CalculatePath(UnitGetPath(pArg1), pArg1, 0, 1);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014061FD70
void MISSILE_CltDoHomingSubMissile(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x404)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal4 = sub_0000000140AF18E0(pArg1);
    if (nLocal4 <= -pLocal2->an7C[1])
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (nLocal4 <= 0)
        sub_0000000140AF1920(pArg1, nLocal4 - 1);
    if (!PATH_GetVelocity(UnitGetPath(pArg1)))
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    UNIT* pLocal5 = (UNIT*)PATH_GetTargetUnit((D2DynamicPathStrc*)UnitGetPath(pArg1));
    if (!pLocal5)
        pLocal5 = UnitGetEnemy(pLocal3);
    int nLocal6 = pLocal2->an7C[2];
    if (nLocal6 <= 0)
        nLocal6 = 5;
    int nLocal7;
    if (pLocal5 && !(MISSILE_GetFramesLeft(pArg1) % nLocal6) && nLocal4 > 0 && (nLocal7 = sub_00000001409A26A0(pArg1, pLocal5)) < pLocal2->an7C[3])
    {
        int nLocal8 = UnitGetGameX(pArg1);
        int nLocal9 = UnitGetGameY(pArg1);
        int nLocal10 = UnitGetGameX(pLocal5);
        int nLocal11 = UnitGetGameY(pLocal5);
        int nLocal12 = pLocal2->an7C[4] < 1 ? 1 : pLocal2->an7C[4];
        int nLocal13 = 0;
        int nLocal14 = 0;
        if (nLocal10 > nLocal8)
            nLocal13 = nLocal12;
        else if (nLocal10 < nLocal8)
            nLocal13 = -nLocal12;
        if (nLocal11 > nLocal9)
            nLocal14 = nLocal12;
        else if (nLocal11 < nLocal9)
            nLocal14 = -nLocal12;
        int nLocal15 = UnitGetGameY(pArg1) + nLocal14;
        int nLocal16 = UnitGetGameX(pArg1) + nLocal13;
        D2DynamicPathStrc* pLocal17 = UnitGetPath(pArg1);
        PATH_SetTargetPos(pLocal17, nLocal16, nLocal15);
        PATH_CalculatePath(UnitGetPath(pArg1), pArg1, 0, 1);
    }
    if (pLocal2->an40[0] > 0)
    {
        int nLocal18 = pLocal2->an7C[0] > 1 ? pLocal2->an7C[0] : 1;
        if (!(MISSILE_GetFramesLeft(pArg1) % nLocal18) && pLocal3 && nLocal4 > 0)
        {
            D2MissileStrc tLocal19;
            memset(&tLocal19, 0, sizeof(D2MissileStrc));
            tLocal19.nFlags = 5;
            tLocal19.n24 = UnitGetGameX(pArg1);
            tLocal19.n28 = UnitGetGameY(pArg1);
            tLocal19.n5C = MISSILE_GetTotalFrames(pArg1) - 1;
            tLocal19.n38 = 0;
            tLocal19.n20 = pLocal2->an40[0];
            tLocal19.p08 = pLocal3;
            tLocal19.n3C = MISSILE_GetSkill(pArg1);
            tLocal19.n40 = MISSILE_GetLevel(pArg1);
            tLocal19.n68 = GetUnitCastId(pArg1);
            void* pLocal20 = sub_000000014061AB90((Object_14061AB90*)(&tLocal19), 0);
            if (pLocal20)
                sub_0000000140AF1920(pLocal20, 0);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140620290
void MISSILE_CltDoRandomSubMissile(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x474)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (!sub_000000014039A770(pArg1))
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        D2MissileStrc tLocal3;
        memset(&tLocal3, 0, sizeof(D2MissileStrc));
        tLocal3.nFlags = 33;
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 4))
            tLocal3.nFlags |= 0x4000;
        (*(void**)&tLocal3.p08) = sub_000000014039A770(pArg1);
        tLocal3.n24 = UnitGetGameX(pArg1);
        tLocal3.n28 = UnitGetGameY(pArg1);
        tLocal3.nDX = UnitGetGameX(pArg1);
        tLocal3.nDY = UnitGetGameY(pArg1);
        tLocal3.n3C = MISSILE_GetSkill(pArg1);
        tLocal3.n40 = MISSILE_GetLevel(pArg1);
        tLocal3.n68 = GetUnitCastId(pArg1);
        tLocal3.n20 = pLocal2->an40[0];
        int nLocal4 = 0;
        if (UnitGetType(pArg1) == 3)
        {
            nLocal4 = sub_0000000140AF4240(pArg1);
            sub_0000000140AF4170(pArg1, nLocal4 + 1);
        }
        sub_000000014061AB90((Object_14061AB90*)(&tLocal3), (unsigned int)nLocal4);
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406204F0
void MISSILE_CltDoBurst(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x4AB)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = sub_0000000140AF11E0(pArg1);
    if (nLocal3 == 0)
        nLocal3 = pLocal2->an40[0];
    if (nLocal3 < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal4 = sub_0000000140AF13C0(pArg1);
    if (nLocal4 <= 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (MISSILE_GetRemainingFrames(pArg1) < pLocal2->an7C[0] && !(MISSILE_GetRemainingFrames(pArg1) % 3))
    {
        int nLocal5;
        if (nLocal4 > 4)
            nLocal5 = 2;
        else
            nLocal5 = 1;
        int nLocal6;
        if (nLocal4 > 4)
            nLocal6 = nLocal4 / 2;
        else
            nLocal6 = nLocal4;
        int nLocal7 = GetUnitCastId(pArg1);
        int nLocal8 = MISSILE_GetLevel(pArg1);
        int nLocal9 = MISSILE_GetSkill(pArg1);
        sub_000000014061A590(pArg1, nLocal4, nLocal3, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406206E0
void MISSILE_CltDoCopySubMissile(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x4D7)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    if (MISSILE_GetRemainingFrames(pArg1) >= pLocal2->n15D && sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        int nLocal3 = UnitGetGameX(pArg1);
        int nLocal4 = UnitGetGameY(pArg1);
        D2MissileStrc tLocal5;
        memset(&tLocal5, 0, sizeof(D2MissileStrc));
        tLocal5.nFlags = 1;
        (*(void**)&tLocal5.p08) = sub_000000014039A770(pArg1);
        tLocal5.n24 = nLocal3;
        tLocal5.n28 = nLocal4;
        tLocal5.n3C = MISSILE_GetSkill(pArg1);
        tLocal5.n40 = MISSILE_GetLevel(pArg1);
        tLocal5.n68 = GetUnitCastId(pArg1);
        tLocal5.n20 = pLocal2->an40[0];
        tLocal5.n44 = pLocal2->an7C[0];
        UNIT* pLocal6 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
        if (pLocal6)
        {
            bool bLocal7 = ((bool(*)(void*))PATH_GetDirection)(UnitGetPath(pArg1));
            D2DynamicPathStrc* pLocal8 = UnitGetPath(pLocal6);
            PATH_SetDirection(pLocal8, bLocal7);
            int nLocal9 = UNITS_GetPrecisionX(pArg1);
            D2DynamicPathStrc* pLocal10 = UnitGetPath(pLocal6);
            sub_00000001409E9AA0((int*)pLocal10, nLocal9);
            int nLocal11 = UNITS_GetPrecisionY(pArg1);
            D2DynamicPathStrc* pLocal12 = UnitGetPath(pLocal6);
            sub_00000001409E9AD0(pLocal12, nLocal11);
            GFXUTIL_SetMotionVectorA(pLocal6, 0, 0, GFXUTIL_GetMotionAZ(pArg1));
        }
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406209B0
void MISSILE_CltDoRing(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x50A)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    int nLocal4 = pLocal2->an7C[0] < 1 ? 1 : pLocal2->an7C[0];
    if (MISSILE_GetRemainingFrames(pArg1) % nLocal4 > 0)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    D2MissileStrc tLocal5;
    memset(&tLocal5, 0, sizeof(D2MissileStrc));
    tLocal5.nFlags = 2;
    (*(void**)&tLocal5.p08) = pLocal3;
    tLocal5.p10 = pArg1;
    tLocal5.n3C = MISSILE_GetSkill(pArg1);
    tLocal5.n40 = MISSILE_GetLevel(pArg1);
    tLocal5.n68 = GetUnitCastId(pArg1);
    tLocal5.n20 = pLocal2->an40[0];
    unsigned int nLocal6 = sub_0000000140AF1960(pArg1);
    (void)(nLocal6 >= 0 && nLocal6 < 64 || (_wassert((wchar_t const*)L"nDirectionIndex >= 0 && nDirectionIndex < nDirections", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x523), 0));
    nLocal6 %= 64;
    tLocal5.nDX = g_0000000145C59130[(unsigned long long)nLocal6];
    tLocal5.nDY = g_0000000145C59270[(unsigned long long)nLocal6];
    nLocal6 = (nLocal6 + pLocal2->an7C[1]) % 64;
    sub_0000000140AF19A0(pArg1, nLocal6);
    sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140620C50
void MISSILE_CltDoPeriodicRetarget(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x538)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = pLocal2->an7C[1] < 1 ? 1 : pLocal2->an7C[1];
    int nLocal4 = MISSILE_GetRemainingFrames(pArg1);
    if (nLocal4 >= pLocal2->an7C[0] || nLocal4 % nLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal5 = sub_0000000140AF19E0(pArg1);
    int nLocal6 = sub_0000000140AF2160(pArg1);
    int nLocal7;
    int nLocal8;
    if (nLocal5 > 0)
    {
        if (nLocal6 > 0)
        {
            nLocal8 = -nLocal6;
            nLocal7 = nLocal5;
        }
        else
        {
            nLocal8 = -nLocal6;
            nLocal7 = nLocal5;
        }
    }
    else if (nLocal6 <= 0)
    {
        nLocal8 = -nLocal6;
        nLocal7 = nLocal5;
    }
    else
    {
        nLocal8 = -nLocal6;
        nLocal7 = nLocal5;
    }
    nLocal5 = (nLocal5 + nLocal8) / 2;
    nLocal6 = (nLocal6 + nLocal7) / 2;
    int nLocal9 = UnitGetGameY(pArg1) + nLocal6;
    int nLocal10 = UnitGetGameX(pArg1) + nLocal5;
    D2DynamicPathStrc* pLocal11 = UnitGetPath(pArg1);
    PATH_SetTargetPos(pLocal11, nLocal10, nLocal9);
    PATH_CalculatePath(UnitGetPath(pArg1), pArg1, 0, 1);
    sub_0000000140AF1A20(pArg1, nLocal5);
    sub_0000000140AF21A0(pArg1, nLocal6);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140620E90
static int sub_0000000140620E90(void* pArg1)
{
    int nLocal1 = MISSILE_GetRemainingFrames((UNIT*)pArg1);
    if (nLocal1 < 125)
    {
        return 25;
    }
    if (nLocal1 < 175)
    {
        return 10;
    }
    if (nLocal1 < 300)
    {
        return 3;
    }
    return 15;
}

// 0x0000000140620EF0
void MISSILE_CltDoDelayedSpawn(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x592)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal4 = sub_0000000140AF1B60(pArg1);
    if (nLocal4 == 0)
    {
        D2MissileStrc tLocal5;
        memset(&tLocal5, 0, sizeof(D2MissileStrc));
        tLocal5.nFlags = 2;
        tLocal5.n20 = pLocal2->an40[0];
        tLocal5.n3C = MISSILE_GetSkill(pArg1);
        tLocal5.n40 = MISSILE_GetLevel(pArg1);
        tLocal5.n68 = GetUnitCastId(pArg1);
        (*(void**)&tLocal5.p08) = pLocal3;
        (*(void**)&tLocal5.p10) = pLocal3;
        int nLocal6 = pLocal2->an7C[0] * 2 + 1;
        D2SeedStrc* pLocal7 = UNITS_GetSeed(pArg1);
        tLocal5.nDX = sub_0000000140491090(pLocal7, nLocal6) - pLocal2->an7C[0];
        int nLocal8 = pLocal2->an7C[0] * 2 + 1;
        D2SeedStrc* pLocal9 = UNITS_GetSeed(pArg1);
        tLocal5.nDY = sub_0000000140491090(pLocal9, nLocal8) - pLocal2->an7C[0];
        if (tLocal5.nDX == 0 && tLocal5.nDY == 0)
        {
            int nLocal10 = pLocal2->an7C[0];
            D2SeedStrc* pLocal11 = UNITS_GetSeed(pArg1);
            tLocal5.nDX = sub_0000000140491090(pLocal11, nLocal10) + 1;
        }
        void* pLocal12 = sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
        if (pLocal12)
        {
            sub_0000000140AF1A20(pLocal12, tLocal5.nDX);
            sub_0000000140AF21A0(pLocal12, tLocal5.nDY);
        }
        nLocal4 = sub_0000000140620E90(pArg1);
    }
    sub_0000000140AF1BA0(pArg1, nLocal4 - 1);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140621200
void MISSILE_CltDoWeave(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x5CB)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    if (pLocal2->an40[0] >= 0 && sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        D2MissileStrc tLocal4;
        memset(&tLocal4, 0, sizeof(D2MissileStrc));
        (*(void**)&tLocal4.p08) = pLocal3;
        tLocal4.p10 = pArg1;
        tLocal4.n3C = MISSILE_GetSkill(pArg1);
        tLocal4.n40 = MISSILE_GetLevel(pArg1);
        tLocal4.n68 = GetUnitCastId(pArg1);
        tLocal4.n20 = pLocal2->an40[0];
        tLocal4.n70 = 5;
        tLocal4.n74 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x5E3);
        void* pLocal5 = sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
        if (pLocal5)
            GFXUTIL_SetMotionVectorA(pLocal5, 0, 0, GFXUTIL_GetMotionAZ(pArg1));
        sub_0000000140AF0910(pArg1);
    }
    int nLocal6 = pLocal2->an7C[0] < 1 ? 1 : pLocal2->an7C[0];
    if (!(MISSILE_GetRemainingFrames(pArg1) % nLocal6))
    {
        int nLocal7 = sub_0000000140AF19E0(pArg1);
        int nLocal8 = sub_0000000140AF2160(pArg1);
        int nLocal9 = 0;
        int nLocal10 = 0;
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
        {
            nLocal9 = nLocal7 - nLocal8;
            nLocal10 = nLocal7 + nLocal8;
        }
        else
        {
            nLocal9 = nLocal7 + nLocal8;
            nLocal10 = nLocal8 - nLocal7;
        }
        nLocal9 = nLocal9 * 3 / 4;
        nLocal10 = nLocal10 * 3 / 4;
        if (nLocal9 != 0 || nLocal10 != 0)
        {
            int nLocal11 = UnitGetGameY(pArg1) + nLocal10;
            int nLocal12 = UnitGetGameX(pArg1) + nLocal9;
            D2DynamicPathStrc* pLocal13 = UnitGetPath(pArg1);
            PATH_SetTargetPos(pLocal13, nLocal12, nLocal11);
            PATH_CalculatePath(UnitGetPath(pArg1), pArg1, 0, 1);
        }
        sub_0000000140AF1A20(pArg1, nLocal9);
        sub_0000000140AF21A0(pArg1, nLocal10);
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406215E0
void MISSILE_CltDoFrameFloor(void* pArg1, float fArg2)
{
    if (MISSILE_GetFramesLeft((UNIT*)pArg1) < 100)
    {
        MISSILE_SetCurrentFrame((UNIT*)pArg1, 500);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140621630
void sub_0000000140621630(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x629)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (pLocal2->an7C[1] <= 0)
        return;
    GFXUTIL_SetMotionVectorA(pArg1, 0, 0, pLocal2->an7C[0]);
    GFXUTIL_SetMotionVectorB(pArg1, 0, 0, -pLocal2->an7C[1], 1);
    int nLocal3 = pLocal2->an7C[0] / pLocal2->an7C[1];
    MISSILE_SetTotalFrames(pArg1, nLocal3);
    MISSILE_SetCurrentFrame(pArg1, nLocal3);
}

// 0x0000000140621750
void MISSILE_CltDoObjectSpawn(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x643)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = MISSILE_GetFramesLeft(pArg1);
    void* pLocal4 = sub_000000014039A770(pArg1);
    int nLocal5 = MISSILE_GetLevel(pArg1);
    int nLocal6 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x64D);
    int nLocal7 = pLocal2->dwRangeCalc;
    int nLocal8 = sub_0000000140AE7410(nLocal1, pArg1, pLocal4, (unsigned int)nLocal7, nLocal6, nLocal5);
    int nLocal9 = nLocal8 - pLocal2->an7C[0];
    int nLocal10 = pLocal2->an7C[0];
    int nLocal11 = pLocal2->an7C[0] + 125;
    int nLocal12 = pLocal2->an7C[0];
    int nLocal13 = 8;
    if (nLocal3 < nLocal9 && nLocal3 > nLocal10 && pLocal2->an40[0] > 0)
    {
        UNIT* pLocal14 = (UNIT*)MISSILE_SpawnAtRandomUnitInRange(pArg1, pLocal2->an7C[2], pLocal2->an7C[1], pLocal2->an40[0]);
        if (pLocal14)
            sub_0000000140621630(pLocal14);
    }
    if (nLocal3 < nLocal11 && nLocal3 > nLocal12)
    {
        UNIT* pLocal15 = (UNIT*)sub_000000014090E170(UnitGetRoom(pArg1));
        while (pLocal15)
        {
            if (UnitGetType(pLocal15) == 2 && (unsigned int)UnitGetClassEx(pLocal15, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x668) >= 17 && (unsigned int)UnitGetClassEx(pLocal15, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x669) < 22)
            {
                if (pLocal2->an40[0] > 0)
                {
                    int nLocal16 = GetUnitCastId(pArg1);
                    int nLocal17 = MISSILE_GetLevel(pArg1);
                    int nLocal18 = MISSILE_GetSkill(pArg1);
                    int nLocal19 = UnitGetGameY(pLocal15);
                    int nLocal20 = UnitGetGameX(pLocal15);
                    int nLocal21 = pLocal2->an40[0];
                    UNIT* pLocal22 = (UNIT*)MISSILE_SubmitMissileRequest(pLocal4, nLocal21, nLocal20, nLocal19, nLocal18, nLocal17, nLocal16, 0, 0);
                    if (pLocal22)
                        sub_0000000140621630(pLocal22);
                }
                if (pLocal2->an40[1] > 0 && !(nLocal3 % nLocal13))
                {
                    int nLocal23 = sub_0000000140AF1AE0(pArg1);
                    UNIT* pLocal24 = nullptr;
                    if (nLocal23 != 0)
                        pLocal24 = (UNIT*)UnitGetFromId(nLocal23, 2);
                    if (!pLocal24)
                        sub_0000000140AF1B20(pArg1, UnitGetIdEx(pLocal15, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x680));
                    else
                    {
                        D2MissileStrc tLocal25;
                        memset(&tLocal25, 0, sizeof(D2MissileStrc));
                        tLocal25.nFlags = 0x421;
                        (*(void**)&tLocal25.p08) = pLocal4;
                        tLocal25.n24 = UnitGetGameX(pLocal15);
                        tLocal25.n28 = UnitGetGameY(pLocal15);
                        tLocal25.n3C = MISSILE_GetSkill(pArg1);
                        tLocal25.n40 = MISSILE_GetLevel(pArg1);
                        tLocal25.n68 = GetUnitCastId(pArg1);
                        tLocal25.n20 = pLocal2->an40[1];
                        tLocal25.nDX = UnitGetGameX(pLocal24);
                        tLocal25.nDY = UnitGetGameY(pLocal24);
                        sub_000000014061AB90((Object_14061AB90*)(&tLocal25), 0);
                        if (!sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pLocal24)), 4))
                            sub_0000000140AF1B20(pArg1, UnitGetIdEx(pLocal15, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x695));
                    }
                }
            }
            pLocal15 = sub_00000001409F4150(pLocal15);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140621D40
void MISSILE_CltDoPickSubMissile(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140621D40* pLocal2 = (Object_140621D40*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x6AB)));
    if (!pLocal2 || (short)pLocal2->a40[0] < 0)
    {
        MISSILE_CltDoDefault((UNIT*)pArg1);
        return;
    }
    int nLocal3 = pLocal2->a7C[2] < 1 ? 1 : pLocal2->a7C[2];
    if (MISSILE_GetRemainingFrames((UNIT*)pArg1) % nLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    void* pLocal4 = UNITS_GetSeed((UNIT*)pArg1);
    int nLocal5 = sub_0000000140491100(pLocal4, pLocal2->a7C[0] * 2 + 1) - pLocal2->a7C[0];
    int nLocal6 = sub_0000000140491100(pLocal4, pLocal2->a7C[0] * 2 + 1) - pLocal2->a7C[0];
    int nLocal7 = UnitGetGameX((UNIT*)pArg1) + sub_0000000140491100(pLocal4, pLocal2->a7C[1] * 2 + 1) - pLocal2->a7C[1];
    int nLocal8 = UnitGetGameY((UNIT*)pArg1) + sub_0000000140491100(pLocal4, pLocal2->a7C[1] * 2 + 1) - pLocal2->a7C[1];
    Object_140621D40_1 tLocal9;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal9)));
    memset(&tLocal9, 0, 152);
    tLocal9.n00 = 33;
    tLocal9.p08 = sub_000000014039A770((UNIT*)pArg1);
    tLocal9.n24 = nLocal7;
    tLocal9.n28 = nLocal8;
    tLocal9.n2C = nLocal7 + nLocal5;
    tLocal9.n30 = nLocal8 + nLocal6;
    tLocal9.n3C = MISSILE_GetSkill((UNIT*)pArg1);
    tLocal9.n40 = MISSILE_GetLevel((UNIT*)pArg1);
    tLocal9.n68 = GetUnitCastId((UNIT*)pArg1);
    tLocal9.n20 = (short)pLocal2->a40[0];
    sub_000000014061AB90((Object_14061AB90*)(&tLocal9), 0);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140622080
static void* sub_0000000140622080(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_140622080 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal2)));
    memset(&tLocal2, 0, 152);
    tLocal2.n00 = 2;
    tLocal2.n20 = nArg3;
    tLocal2.p08 = pArg1;
    tLocal2.p10 = pArg2;
    tLocal2.n3C = MISSILE_GetSkill((UNIT*)pArg2);
    tLocal2.n40 = MISSILE_GetLevel((UNIT*)pArg2);
    tLocal2.n68 = GetUnitCastId((UNIT*)pArg2);
    tLocal2.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), nArg4 * 2 + 1) - nArg4;
    tLocal2.n30 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), nArg4 * 2 + 1) - nArg4;
    if (!tLocal2.n2C && !tLocal2.n30)
    {
        tLocal2.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), nArg4 - 1) + 1;
    }
    void* pLocal1 = sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
    if (pLocal1)
    {
        sub_0000000140AF1A20(pLocal1, tLocal2.n2C);
        sub_0000000140AF21A0(pLocal1, tLocal2.n30);
    }
    sub_0000000140AF0910(pArg2);
    return pLocal1;
}

// 0x0000000140622240
void MISSILE_CltDoSubMissileTimers(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140622240* pLocal2 = (Object_140622240*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x6FC)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault((UNIT*)pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal4 = pLocal2->a7C[2];
    if ((short)pLocal2->a40[0] > 0)
    {
        int nLocal5 = sub_0000000140AF1B60(pArg1);
        if (nLocal5 <= 0)
        {
            sub_0000000140622080(pLocal3, pArg1, (short)pLocal2->a40[0], nLocal4);
            nLocal5 = pLocal2->a7C[0];
        }
        sub_0000000140AF1BA0(pArg1, nLocal5 - 1);
    }
    if ((short)pLocal2->a40[1] > 0)
    {
        int nLocal6 = sub_0000000140AF2260(pArg1);
        if (nLocal6 <= 0)
        {
            Object_140622240_1 tLocal7;
            sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal7)));
            memset(&tLocal7, 0, 152);
            tLocal7.n00 = 258;
            tLocal7.n20 = (short)pLocal2->a40[1];
            tLocal7.p08 = pLocal3;
            tLocal7.p10 = pArg1;
            tLocal7.n3C = MISSILE_GetSkill((UNIT*)pArg1);
            tLocal7.n40 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 5) + 1;
            tLocal7.n68 = GetUnitCastId((UNIT*)pArg1);
            tLocal7.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal4 * 2 + 1) - nLocal4;
            tLocal7.n30 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal4 * 2 + 1) - nLocal4;
            if (!tLocal7.n2C && !tLocal7.n30)
            {
                tLocal7.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal4 - 1) + 1;
            }
            void* pLocal8 = sub_000000014061AB90((Object_14061AB90*)(&tLocal7), 0);
            if (pLocal8)
            {
                sub_0000000140AF1DA0(pLocal8, sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 5));
            }
            nLocal6 = pLocal2->a7C[1];
        }
        sub_0000000140AF22A0(pArg1, nLocal6 - 1);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406225C0
void MISSILE_CltDoTurn(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x743)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    if (pLocal2->an40[0] > 0 && sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        D2MissileStrc tLocal4;
        memset(&tLocal4, 0, sizeof(D2MissileStrc));
        (*(void**)&tLocal4.p08) = pLocal3;
        tLocal4.p10 = pArg1;
        tLocal4.n3C = MISSILE_GetSkill(pArg1);
        tLocal4.n40 = MISSILE_GetLevel(pArg1);
        tLocal4.n68 = GetUnitCastId(pArg1);
        tLocal4.n20 = pLocal2->an40[0];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
        sub_0000000140AF0910(pArg1);
    }
    int nLocal5 = pLocal2->an7C[0] < 1 ? 1 : pLocal2->an7C[0];
    if (!(MISSILE_GetRemainingFrames(pArg1) % nLocal5))
    {
        int nLocal6 = sub_0000000140AF19E0(pArg1);
        int nLocal7 = sub_0000000140AF2160(pArg1);
        int nLocal8;
        int nLocal9;
        switch (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 4))
        {
        case 0:
            nLocal9 = (nLocal6 - nLocal7) * 3 / 4;
            nLocal8 = (nLocal6 + nLocal7) * 3 / 4;
            break;
        case 2:
            nLocal9 = (nLocal6 + nLocal7) * 3 / 4;
            nLocal8 = (nLocal7 - nLocal6) * 3 / 4;
            break;
        default:
            nLocal9 = nLocal6;
            nLocal8 = nLocal7;
        }
        int nLocal10 = UnitGetGameY(pArg1) + nLocal8;
        int nLocal11 = UnitGetGameX(pArg1) + nLocal9;
        D2DynamicPathStrc* pLocal12 = UnitGetPath(pArg1);
        PATH_SetTargetPos(pLocal12, nLocal11, nLocal10);
        PATH_CalculatePath(UnitGetPath(pArg1), pArg1, 0, 1);
        sub_0000000140AF1A20(pArg1, nLocal9);
        sub_0000000140AF21A0(pArg1, nLocal8);
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140622960
void MISSILE_CltDoOwnerQuad(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x78F)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    if (MISSILE_GetRemainingFrames(pArg1) != pLocal2->an7C[0])
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal4 = UnitGetGameX(pLocal3);
    int nLocal5 = UnitGetGameY(pLocal3);
    D2MissileStrc tLocal6;
    memset(&tLocal6, 0, sizeof(D2MissileStrc));
    tLocal6.nFlags = 0x2001;
    tLocal6.p08 = pLocal3;
    tLocal6.n3C = MISSILE_GetSkill(pArg1);
    tLocal6.n40 = MISSILE_GetLevel(pArg1);
    tLocal6.n68 = GetUnitCastId(pArg1);
    tLocal6.n20 = pLocal2->an40[0];
    for (int nLocal7 = 0; nLocal7 < 4; ++nLocal7)
    {
        tLocal6.n24 = nLocal4 + g_0000000145C593A8[nLocal7];
        tLocal6.n28 = nLocal5 + g_0000000145C593C0[nLocal7];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal6), 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140622BA0
void sub_0000000140622BA0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nArg3));
    if (!pLocal2)
        return;
    int nLocal3 = (nArg4 << 3) - nArg4;
    int nLocal4 = nLocal3 > 8 ? 8 : nLocal3;
    for (int nLocal5 = 0; nLocal5 < nLocal4; ++nLocal5)
    {
        D2MissileStrc tLocal6;
        memset(&tLocal6, 0, sizeof(D2MissileStrc));
        (*(void**)&tLocal6.p08) = pArg1;
        tLocal6.p10 = pArg2;
        tLocal6.n3C = MISSILE_GetSkill(pArg2);
        tLocal6.n40 = MISSILE_GetLevel(pArg2);
        tLocal6.n68 = GetUnitCastId(pArg2);
        tLocal6.n20 = nArg3;
        void* pLocal7 = sub_000000014061AB90((Object_14061AB90*)(&tLocal6), 0);
        if (pLocal7)
        {
            int nLocal8 = sub_0000000140491100(UNITS_GetSeed(pArg2), nLocal3);
            int nLocal9 = nLocal8 - nLocal3 / 2;
            int nLocal10 = sub_0000000140491100(UNITS_GetSeed(pArg2), nLocal3);
            int nLocal11 = nLocal10 - nLocal3 / 2;
            int nLocal12 = pLocal2->an7C[1];
            D2SeedStrc* pLocal13 = UNITS_GetSeed(pArg2);
            int nLocal14 = sub_0000000140491090(pLocal13, nLocal12);
            sub_00000001405F0EB0(pLocal7);
            GFXUTIL_SetMotionVectorA(pLocal7, nLocal9, nLocal11, pLocal2->an7C[0]);
            GFXUTIL_SetMotionVectorB((UNIT*)pLocal7, 0, 0, nLocal14, 1);
            GFXUTIL_SetMotionVectorD((UNIT*)pLocal7, 0, 0, pLocal2->an7C[2], 1);
        }
    }
}

// 0x0000000140622E40
void MISSILE_SpawnPeriodicMissile(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_140622E40* pLocal2 = (Object_140622E40*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nArg3));
    if (!pLocal2)
    {
        return;
    }
    if ((short)pLocal2->a40[0] > 0)
    {
        sub_0000000140622BA0(pArg1, (UNIT*)pArg2, (short)pLocal2->a40[0], nArg5);
    }
    if (pLocal2->n56 > 0 && nArg4 == 315)
    {
        SOUNDINST_PlaySound(pLocal2->n56, (UNIT*)pArg1, 0, 0, 0);
    }
    if (nArg4 % 2)
    {
        return;
    }
    if (nArg5 < 3 && nArg4 % 16)
    {
        return;
    }
    int nLocal3 = 4;
    if (nArg5 < 3)
    {
        nLocal3 = 1;
    }
    else
    {
        if (nArg5 < 6)
        {
            nLocal3 = 2;
        }
        else
        {
            if (nArg5 < 9)
            {
                nLocal3 = 3;
            }
        }
    }
    int nLocal4 = 0;
    int nLocal5 = 0;
    if (nLocal3 > 1)
    {
        int nLocal6 = sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg2), nLocal3);
        nLocal4 = nLocal6 - nLocal3 / 2;
        int nLocal7 = sub_0000000140491100(UNITS_GetSeed((UNIT*)pArg2), nLocal3);
        nLocal5 = nLocal7 - nLocal3 / 2;
    }
    Object_140622E40_1 tLocal8;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal8)));
    memset(&tLocal8, 0, 152);
    tLocal8.n00 = 1;
    tLocal8.p08 = pArg1;
    tLocal8.n3C = MISSILE_GetSkill((UNIT*)pArg2);
    tLocal8.n40 = MISSILE_GetLevel((UNIT*)pArg2);
    tLocal8.n68 = GetUnitCastId((UNIT*)pArg2);
    tLocal8.n20 = nArg3;
    tLocal8.n24 = UnitGetGameX((UNIT*)pArg2) + nLocal4;
    tLocal8.n28 = UnitGetGameY((UNIT*)pArg2) + nLocal5;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal8), 0);
}

// 0x00000001406230F0
void sub_00000001406230F0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg2);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nArg3));
    if (!pLocal2)
        return;
    if (!UnitGetRoom(pArg2))
        return;
    if (pLocal2->an40[0] > nArg3)
    {
        nArg3 = sub_000000014063A140(UNITS_GetSeed(pArg2), nArg3, pLocal2->an40[0]);
        pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nArg3));
        if (!pLocal2)
            return;
    }
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 1;
    (*(void**)&tLocal3.p08) = pArg1;
    tLocal3.n20 = nArg3;
    tLocal3.n3C = MISSILE_GetSkill(pArg2);
    tLocal3.n40 = MISSILE_GetLevel(pArg2);
    tLocal3.n68 = GetUnitCastId(pArg2);
    int nLocal4 = nArg4 * nArg4;
    int nLocal5 = 0;
    while (nLocal5 < 4)
    {
        ++nLocal5;
        int nLocal6 = sub_0000000140491100(UNITS_GetSeed(pArg2), nArg4 * 2 + 1) - nArg4;
        int nLocal7 = sub_0000000140491100(UNITS_GetSeed(pArg2), nArg4 * 2 + 1) - nArg4;
        if (nLocal6 * nLocal6 + nLocal7 * nLocal7 > nLocal4)
            continue;
        nLocal6 += UnitGetGameX(pArg2);
        nLocal7 += UnitGetGameY(pArg2);
        ROOM* pLocal8 = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(pArg2), nLocal6, nLocal7);
        if (pLocal8 && !sub_0000000140A35850((Room_140263330*)pLocal8, nLocal6, nLocal7, 0, 1))
        {
            tLocal3.n24 = nLocal6;
            tLocal3.n28 = nLocal7;
            void* pLocal9 = sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
            if (!pLocal9)
                continue;
            sub_00000001405F0EB0(pLocal9);
            if (nArg4 == 6)
            {
                GFXUTIL_SetMotionVectorA(pLocal9, 0, 0, pLocal2->an7C[0] << 1);
                GFXUTIL_SetMotionVectorB((UNIT*)pLocal9, 0, 0, -pLocal2->an7C[1] << 1, 1);
            }
            else
            {
                GFXUTIL_SetMotionVectorA(pLocal9, 0, 0, pLocal2->an7C[0]);
                GFXUTIL_SetMotionVectorB((UNIT*)pLocal9, 0, 0, -pLocal2->an7C[1], 1);
            }
            break;
        }
    }
}

// 0x00000001406234D0
void sub_00000001406234D0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg4 > 200 && nArg4 < 225)
    {
        sub_00000001406230F0(pArg1, (UNIT*)pArg2, nArg3, 6);
        sub_00000001406230F0(pArg1, (UNIT*)pArg2, nArg3, 6);
        return;
    }
    if (!(nArg4 % 4))
    {
        sub_00000001406230F0(pArg1, (UNIT*)pArg2, nArg3, 20);
    }
}

// 0x0000000140623570
static int sub_0000000140623570(UNIT* pArg1, void* pArg2, D2MissilesTxt* pArg3, int nArg4)
{
    if (nArg4 < 30)
        return 1;
    if (nArg4 < 85)
        return (nArg4 - 15) / 4;
    int nLocal1 = MISSILE_GetLevel(pArg1);
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x8BE);
    int nLocal3 = pArg3->dwRangeCalc;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal5 = sub_0000000140AE7410(nLocal4, pArg1, pArg2, (unsigned int)nLocal3, nLocal2, nLocal1);
    int nLocal6 = nLocal5 - 50;
    if (nArg4 < nLocal6)
        return 12;
    if (nArg4 < nLocal5)
        return 12 - (nArg4 - nLocal6) / 4;
    return 1;
}

// 0x0000000140623680
void MISSILE_CltDoSubMissiles(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x8D8)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal4 = MISSILE_GetRemainingFrames(pArg1);
    if (pLocal2->an40[0] > 0 && nLocal4 > 10)
    {
        int nLocal5 = sub_0000000140623570(pArg1, pLocal3, pLocal2, nLocal4);
        MISSILE_SpawnPeriodicMissile(pLocal3, pArg1, pLocal2->an40[0], nLocal4, nLocal5);
    }
    int nLocal6 = pLocal2->an7C[0] < 1 ? 1 : pLocal2->an7C[0];
    if (pLocal2->an40[1] > 0 && !(nLocal4 % nLocal6))
        sub_0000000140622080(pLocal3, pArg1, pLocal2->an40[1], 20);
    if (pLocal2->an7C[1] > 0 && nLocal4 == 90)
    {
        int nLocal7 = pLocal2->an7C[1];
        int nLocal8 = nLocal7 / 3;
        int nLocal9 = nLocal8;
        int nLocal10 = nLocal7 - nLocal8 - nLocal9;
        int nLocal11 = nLocal8 * 25 * 1000 / 25;
        int nLocal12 = nLocal10 * 25 * 1000 / 25;
        int nLocal13 = nLocal9 * 25 * 1000 / 25;
        sub_000000014048E7B0(8, (unsigned int)nLocal11, nLocal12, nLocal13);
    }
    if (pLocal2->an40[2] > 0 && nLocal4 > 115 && nLocal4 < 315)
        sub_00000001406234D0(pLocal3, pArg1, pLocal2->an40[2], nLocal4);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140623980
void MISSILE_CltDoScatterSub(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x913)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = MISSILE_GetRemainingFrames(pArg1);
    if (nLocal3 == pLocal2->an7C[0])
        sub_0000000140AF2320(pArg1, 1);
    if (sub_0000000140AF22E0(pArg1))
    {
        int nLocal4 = pLocal2->an7C[1] < 1 ? 1 : pLocal2->an7C[1];
        if (!(nLocal3 % nLocal4))
        {
            D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg1);
            int nLocal6 = pLocal2->an7C[2];
            int nLocal7 = sub_0000000140491100(pLocal5, nLocal6 * 2 + 1) - nLocal6;
            int nLocal8 = sub_0000000140491100(pLocal5, nLocal6 * 2 + 1) - nLocal6;
            D2MissileStrc tLocal9;
            memset(&tLocal9, 0, sizeof(D2MissileStrc));
            tLocal9.nFlags = 33;
            (*(void**)&tLocal9.p08) = sub_000000014039A770(pArg1);
            tLocal9.n24 = UnitGetGameX(pArg1);
            tLocal9.n28 = UnitGetGameY(pArg1);
            tLocal9.nDX = UnitGetGameX(pArg1) + nLocal7;
            tLocal9.nDY = UnitGetGameY(pArg1) + nLocal8;
            tLocal9.n3C = MISSILE_GetSkill(pArg1);
            tLocal9.n40 = MISSILE_GetLevel(pArg1);
            tLocal9.n68 = GetUnitCastId(pArg1);
            tLocal9.n20 = pLocal2->an40[0];
            sub_000000014061AB90((Object_14061AB90*)(&tLocal9), 0);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140623C40
void sub_0000000140623C40(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal1)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    switch (UnitGetType(pLocal1))
    {
    case 0:
    case 1:
        if (UnitIsDead(pLocal1))
        {
            sub_00000001406198A0(pArg1, nullptr, 0);
            return;
        }
    }
    D2Common_10235_PATH_UpdateRiderPath(pArg1, pLocal1);
    sub_00000001409F9880(pArg1, fArg2);
}

// 0x0000000140623CE0
void MISSILE_CltDoOwnerSkill(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x965)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        int nLocal3 = UnitGetType(pArg1);
        int nLocal4 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x968);
        sub_000000014039AB00(nLocal4, nLocal3);
        return;
    }
    UNIT* pLocal5 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal5)
    {
        int nLocal6 = UnitGetType(pArg1);
        int nLocal7 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x96F);
        sub_000000014039AB00(nLocal7, nLocal6);
        return;
    }
    D2SkillStrc* pLocal8 = UNITS_GetUsedSkill(pLocal5);
    if (!pLocal8 || sub_00000001409D54B0(pLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x974) != MISSILE_GetSkill(pArg1))
    {
        int nLocal9 = UnitGetType(pArg1);
        int nLocal10 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x976);
        sub_000000014039AB00(nLocal10, nLocal9);
        return;
    }
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        int nLocal11 = GetUnitCastId(pArg1);
        int nLocal12 = MISSILE_GetLevel(pArg1);
        int nLocal13 = MISSILE_GetSkill(pArg1);
        int nLocal14 = pLocal2->an40[0];
        MISSILE_SubmitOwnerRequest(pArg1, nLocal14, 0, 0, nLocal13, nLocal12, nLocal11, 0, 0);
        sub_0000000140AF0910(pArg1);
    }
    D2Common_10235_PATH_UpdateRiderPath(pArg1, pLocal5);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140623F80
void MISSILE_CltDoParamCallSub(UNIT* pMissile, float fArg)
{
    unsigned char nVersion = UnitGetGameVersion((UNIT const*)pMissile);
    Object_140623F80* pMissilesTxt = (Object_140623F80*)((D2MissilesTxt*)DataTables_GetMissileTxt(nVersion, UnitGetClassEx(pMissile, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x98c)));
    if (!pMissilesTxt || pMissilesTxt->a40[0] < 0)
    {
        MISSILE_CltDoDefault(pMissile);
        return;
    }
    MISSILE_SpawnRingAround(pMissile, pMissilesTxt->a7C[0], pMissilesTxt->a7C[1], pMissilesTxt->a7C[2], (short)pMissilesTxt->a40[0]);
    sub_0000000140AF0910(pMissile);
    MISSILE_CltDoCommon((void*)pMissile, fArg);
}

// 0x0000000140624080
void MISSILE_CltDoPerpendicular(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x9A1)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        int nLocal3 = UnitGetType(pArg1);
        int nLocal4 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x9A4);
        sub_000000014039AB00(nLocal4, nLocal3);
        return;
    }
    D2DynamicPathStrc* pLocal5 = UnitGetPath(pArg1);
    if (!pLocal5)
    {
        int nLocal6 = UnitGetType(pArg1);
        int nLocal7 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x9AA);
        sub_000000014039AB00(nLocal7, nLocal6);
        return;
    }
    int nLocal8 = UnitGetGameX(pArg1);
    int nLocal9 = UnitGetGameY(pArg1);
    if (MISSILE_GetRemainingFrames(pArg1) < 2)
    {
        int nLocal10 = sub_00000001409F5770(pArg1) - nLocal8;
        int nLocal11 = sub_00000001409F57A0(pArg1) - nLocal9;
        sub_0000000140AF1A20(pArg1, -nLocal11);
        sub_0000000140AF21A0(pArg1, nLocal10);
    }
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        D2MissileStrc tLocal12;
        memset(&tLocal12, 0, sizeof(D2MissileStrc));
        tLocal12.nFlags = 11;
        (*(void**)&tLocal12.p08) = sub_000000014039A770(pArg1);
        tLocal12.n24 = nLocal8;
        tLocal12.n28 = nLocal9;
        tLocal12.n3C = MISSILE_GetSkill(pArg1);
        tLocal12.n40 = MISSILE_GetLevel(pArg1);
        tLocal12.n68 = GetUnitCastId(pArg1);
        tLocal12.n20 = pLocal2->an40[0];
        tLocal12.n44 = pLocal2->an7C[0];
        tLocal12.nDX = sub_0000000140AF19E0(pArg1);
        tLocal12.nDY = sub_0000000140AF2160(pArg1);
        sub_000000014061AB90((Object_14061AB90*)(&tLocal12), 0);
        tLocal12.nDX = -sub_0000000140AF19E0(pArg1);
        tLocal12.nDY = -sub_0000000140AF2160(pArg1);
        sub_000000014061AB90((Object_14061AB90*)(&tLocal12), 0);
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406243B0
void MISSILE_CltDoPathSubMissile(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x9DC)));
    if (!pLocal2 || !pLocal2->an40[0])
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        D2MissileStrc tLocal3;
        memset(&tLocal3, 0, sizeof(D2MissileStrc));
        tLocal3.nFlags = 9;
        (*(void**)&tLocal3.p08) = sub_000000014039A770(pArg1);
        tLocal3.n24 = UnitGetGameX(pArg1);
        tLocal3.n28 = UnitGetGameY(pArg1);
        tLocal3.n3C = MISSILE_GetSkill(pArg1);
        tLocal3.n40 = MISSILE_GetLevel(pArg1);
        tLocal3.n68 = GetUnitCastId(pArg1);
        tLocal3.n20 = pLocal2->an40[0];
        tLocal3.n44 = pLocal2->an7C[0];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140624570
void MISSILE_CltDoProgSound(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x9FE)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (pLocal2->n56 > 0)
    {
        int nLocal3 = sub_0000000140AF1D60(pArg1);
        int nLocal4 = GFXUTIL_GetMotionFirstParam(pArg1);
        if (nLocal3 != 0 && nLocal3 != nLocal4)
            SOUNDINST_PlaySound(pLocal2->n56, pArg1, 0, 0, 0);
        sub_0000000140AF1DA0(pArg1, nLocal4);
    }
    MISSILE_CltDoRandomTrail(pArg1, fArg2);
}

// 0x0000000140624650
void MISSILE_CltDoSeededSpawn(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140624650* pLocal2 = (Object_140624650*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xA1C)));
    if (!pLocal2 || (short)pLocal2->a40[0] < 0)
    {
        MISSILE_CltDoDefault((UNIT*)pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoDefault((UNIT*)pArg1);
        return;
    }
    void* pLocal4 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal4)
    {
        MISSILE_CltDoDefault((UNIT*)pArg1);
        return;
    }
    int nLocal5 = MISSILE_GetSkill((UNIT*)pArg1);
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal5);
    if (!pLocal6)
    {
        MISSILE_CltDoDefault((UNIT*)pArg1);
        return;
    }
    int nLocal7 = MISSILE_GetLevel((UNIT*)pArg1);
    unsigned int nLocal8 = ((int*)&pLocal6->dwCalc)[0];
    void* pLocal9 = sub_000000014039A770((UNIT*)pArg1);
    int nLocal10 = sub_0000000140AE7590(nLocal1, (UNIT*)pLocal9, nLocal8, nLocal5, nLocal7);
    unsigned int nLocal11 = ((int*)&pLocal6->dwCalc)[1];
    void* pLocal12 = sub_000000014039A770((UNIT*)pArg1);
    int nLocal13 = sub_0000000140AE7590(nLocal1, (UNIT*)pLocal12, nLocal11, nLocal5, nLocal7);
    nLocal13 = nLocal13 < 1 ? 1 : nLocal13;
    int nLocal14 = MISSILE_GetRemainingFrames((UNIT*)pArg1);
    if (nLocal14 % nLocal13)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    void* pLocal15 = UNITS_GetSeed((UNIT*)pArg1);
    sub_0000000140A3EC10((D2SeedStrc*)pLocal15, UnitGetGameX((UNIT*)pArg1) + nLocal14);
    --nLocal10;
    int nLocal16 = UnitGetGameX((UNIT*)pArg1) + sub_0000000140491100(pLocal15, nLocal10 << 1) - nLocal10;
    int nLocal17 = UnitGetGameY((UNIT*)pArg1) + sub_0000000140491100(pLocal15, nLocal10 << 1) - nLocal10;
    int nLocal18 = 69;
    if (COLLISION_CheckMask((ROOM*)pLocal4, nLocal16, nLocal17, nLocal18))
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    Object_140624650_2 tLocal19;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal19)));
    memset(&tLocal19, 0, 152);
    tLocal19.n00 = 0x2001;
    tLocal19.p08 = pLocal3;
    tLocal19.n3C = MISSILE_GetSkill((UNIT*)pArg1);
    tLocal19.n40 = MISSILE_GetLevel((UNIT*)pArg1);
    tLocal19.n68 = GetUnitCastId((UNIT*)pArg1);
    tLocal19.n20 = (short)pLocal2->a40[0];
    tLocal19.n24 = nLocal16;
    tLocal19.n28 = nLocal17;
    void* pLocal20 = sub_000000014061AB90((Object_14061AB90*)(&tLocal19), 0);
    if (pLocal20)
    {
        CUNIT_MarkUnitDead((UNIT*)pLocal20);
    }
    if ((short)pLocal2->a40[1] >= 0)
    {
        tLocal19.n20 = (short)pLocal2->a40[1];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal19), 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140624AF0
void MISSILE_SubmitWithDirection(UNIT* pArg1, int nArg2)
{
    int nLocal1 = GetUnitCastId(pArg1);
    int nLocal2 = MISSILE_GetLevel(pArg1);
    int nLocal3 = MISSILE_GetSkill(pArg1);
    UNIT* pLocal4 = (UNIT*)MISSILE_SubmitOwnerRequest(pArg1, nArg2, 0, 0, nLocal3, nLocal2, nLocal1, 0, 0);
    if (pLocal4)
    {
        bool bLocal5 = ((bool(*)(void*))PATH_GetDirection)(UnitGetPath(pArg1));
        D2DynamicPathStrc* pLocal6 = UnitGetPath(pLocal4);
        PATH_SetDirection(pLocal6, bLocal5);
    }
}

// 0x0000000140624BD0
void MISSILE_CltDoPeriodicSub(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xA82)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = MISSILE_GetRemainingFrames(pArg1);
    int nLocal4 = pLocal2->an7C[0] < 1 ? 1 : pLocal2->an7C[0];
    if (!(nLocal3 % nLocal4))
        MISSILE_SubmitWithDirection(pArg1, pLocal2->an40[0]);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140624CF0
void MISSILE_CltDoVolcano(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xA9E)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = MISSILE_GetSkill(pArg1);
    D2SkillsTxt* pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
    if (!pLocal4)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal5 = MISSILE_GetLevel(pArg1);
    UNIT* pLocal6 = (UNIT*)sub_000000014039A770(pArg1);
    int nLocal7 = pLocal2->an7C[1];
    if (nLocal7 <= 0)
    {
        nLocal7 = sub_0000000140AE7590(nLocal1, pLocal6, (unsigned int)(pLocal4->dwAuraRangeCalc), nLocal3, nLocal5);
        nLocal7 = nLocal7 < 1 ? 1 : nLocal7;
    }
    int nLocal8 = pLocal2->an7C[0];
    if (nLocal8 <= 0)
    {
        nLocal8 = sub_0000000140AE7590(nLocal1, pLocal6, (unsigned int)(((int*)&pLocal4->dwCalc)[3]), nLocal3, nLocal5);
        nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    }
    int nLocal9 = MISSILE_GetRemainingFrames(pArg1);
    if (nLocal9 > pLocal2->an7C[2] && nLocal9 < pLocal2->an7C[3] && !(nLocal9 % nLocal8))
    {
        D2SeedStrc* pLocal10 = UNITS_GetSeed(pArg1);
        int nLocal11 = sub_0000000140AF1BE0(pArg1);
        sub_0000000140A3EC10(pLocal10, nLocal11);
        int nLocal12 = UnitGetGameX(pArg1) + sub_0000000140491090(pLocal10, nLocal7 * 2 + 1) - nLocal7;
        int nLocal13 = UnitGetGameY(pArg1) + sub_0000000140491090(pLocal10, nLocal7 * 2 + 1) - nLocal7;
        nLocal11 = PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal10);
        sub_0000000140AF1C20(pArg1, nLocal11);
        MISSILE_SubmitOffsetRequest(pArg1, pLocal2->an40[0], 0, 0, nLocal12, nLocal13, MISSILE_GetSkill(pArg1), nLocal5, GetUnitCastId(pArg1), pLocal2->an7C[4]);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406250E0
void MISSILE_CltDoTimedBurst(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1406250E0* pLocal2 = (Object_1406250E0*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xAD8)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault((UNIT*)pArg1);
        return;
    }
    int nLocal3 = MISSILE_GetRemainingFrames((UNIT*)pArg1);
    if ((short)pLocal2->a40[0] >= 0 && nLocal3 == pLocal2->a7C[0])
    {
        int nLocal4 = UnitGetGameX((UNIT*)pArg1);
        int nLocal5 = UnitGetGameY((UNIT*)pArg1);
        Object_1406250E0_1 tLocal6;
        sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal6)));
        memset(&tLocal6, 0, 152);
        tLocal6.n00 = 0x2001;
        tLocal6.n20 = (short)pLocal2->a40[0];
        tLocal6.p08 = sub_000000014039A770((UNIT*)pArg1);
        tLocal6.n3C = MISSILE_GetSkill((UNIT*)pArg1);
        tLocal6.n40 = MISSILE_GetLevel((UNIT*)pArg1);
        tLocal6.n68 = GetUnitCastId((UNIT*)pArg1);
        tLocal6.n24 = nLocal4;
        tLocal6.n28 = nLocal5;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal6), 0);
        int nLocal7 = pLocal2->a7C[3];
        int nLocal8 = 0;
        for (; nLocal8 < pLocal2->a7C[2]; ++nLocal8)
        {
            tLocal6.n24 = nLocal4 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal7 * 2 + 1) - nLocal7;
            tLocal6.n28 = nLocal5 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal7 * 2 + 1) - nLocal7;
            sub_000000014061AB90((Object_14061AB90*)(&tLocal6), 0);
        }
    }
    if ((short)pLocal2->a40[1] >= 0 && nLocal3 == pLocal2->a7C[1])
    {
        void* pLocal9 = sub_000000014039A770((UNIT*)pArg1);
        if (pLocal9)
        {
            UNITS_SetFlag((UNIT*)pLocal9, 0x40000, 1);
            Object_1406250E0_2 tLocal10;
            sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal10)));
            memset(&tLocal10, 0, 152);
            tLocal10.n00 = 0x2000;
            tLocal10.n20 = (short)pLocal2->a40[1];
            tLocal10.p08 = pLocal9;
            tLocal10.p10 = pArg1;
            tLocal10.n3C = MISSILE_GetSkill((UNIT*)pArg1);
            tLocal10.n40 = MISSILE_GetLevel((UNIT*)pArg1);
            tLocal10.n68 = GetUnitCastId((UNIT*)pArg1);
            void* pLocal11 = sub_000000014061AB90((Object_14061AB90*)(&tLocal10), 0);
            if (pLocal11 && pLocal2->n56 > 0)
            {
                SOUNDINST_PlaySound(pLocal2->n56, (UNIT*)pLocal11, 0, 0, 0);
            }
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406254E0
void MISSILE_CltDoMirrorPair(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xB1F)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        int nLocal4 = sub_0000000140AF19E0(pArg1);
        int nLocal5 = sub_0000000140AF2160(pArg1);
        D2MissileStrc tLocal6;
        memset(&tLocal6, 0, sizeof(D2MissileStrc));
        tLocal6.nFlags = 2;
        (*(void**)&tLocal6.p08) = pLocal3;
        tLocal6.p10 = pArg1;
        tLocal6.n3C = MISSILE_GetSkill(pArg1);
        tLocal6.n40 = MISSILE_GetLevel(pArg1);
        tLocal6.n68 = GetUnitCastId(pArg1);
        tLocal6.n20 = pLocal2->an40[0];
        int nLocal7 = 0;
        if (UnitGetType(pArg1) == 3)
        {
            nLocal7 = sub_0000000140AF4240(pArg1);
            sub_0000000140AF4170(pArg1, nLocal7 + 2);
        }
        tLocal6.nDX = nLocal4;
        tLocal6.nDY = nLocal5;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal6), (unsigned int)nLocal7);
        tLocal6.nDX = -nLocal4;
        tLocal6.nDY = -nLocal5;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal6), (unsigned int)(nLocal7 + 1));
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140625730
void MISSILE_CltDoOwnerSubMissile(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xB5B)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (sub_0000000140A65920((D2DynamicPathStrc*)(UnitGetPath(pArg1))))
    {
        D2MissileStrc tLocal3;
        memset(&tLocal3, 0, sizeof(D2MissileStrc));
        (*(void**)&tLocal3.p08) = sub_000000014039A770(pArg1);
        tLocal3.p10 = pArg1;
        tLocal3.n3C = MISSILE_GetSkill(pArg1);
        tLocal3.n40 = MISSILE_GetLevel(pArg1);
        tLocal3.n68 = GetUnitCastId(pArg1);
        tLocal3.n20 = pLocal2->an40[0];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
        sub_0000000140AF0910(pArg1);
    }
    MISSILE_CltDoSeekTarget(pArg1, fArg2);
}

// 0x00000001406258C0
void sub_00000001406258C0(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xB7C)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = MISSILE_GetRemainingFrames(pArg1);
    int nLocal4 = 0;
    for (; nLocal4 < 3; ++nLocal4)
    {
        if (pLocal2->an40[nLocal4] < 0 || pLocal2->an7C[nLocal4 + 1] <= 0)
            break;
    }
    if (nLocal4 <= 0)
    {
        sub_00000001406198A0(pArg1, nullptr, 0);
        return;
    }
    if (nLocal3 < pLocal2->an7C[0])
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal5 = UnitGetGameX(pArg1);
    sub_0000000140A3EC10(UNITS_GetSeed(pArg1), nLocal5);
    int nLocal6 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), nLocal4);
    int nLocal7 = pLocal2->an7C[nLocal6 + 1];
    if (nLocal3 % nLocal7)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    D2MissileStrc tLocal8;
    memset(&tLocal8, 0, sizeof(D2MissileStrc));
    (*(void**)&tLocal8.p08) = sub_000000014039A770(pArg1);
    tLocal8.p10 = pArg1;
    tLocal8.n3C = MISSILE_GetSkill(pArg1);
    tLocal8.n40 = MISSILE_GetLevel(pArg1);
    tLocal8.n68 = GetUnitCastId(pArg1);
    tLocal8.n20 = pLocal2->an40[nLocal6];
    void* pLocal9 = sub_000000014061AB90((Object_14061AB90*)(&tLocal8), 0);
    if (pLocal9)
        sub_00000001406198A0((UNIT*)pLocal9, nullptr, 1);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140625B60
void MISSILE_CltDoOwnerTarget(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xBBE)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    sub_0000000140623C40(pArg1, fArg2);
    int nLocal4;
    int nLocal5;
    if (!sub_0000000140704960(pLocal3, &nLocal5, &nLocal4))
        return;
    unsigned int nLocal6 = sub_0000000140AF1D60(pArg1);
    unsigned int nLocal7 = sub_0000000140AF26E0(pArg1);
    if (nLocal7 < nLocal6)
        sub_0000000140AF2720(pArg1, nLocal7 + 1);
    D2MissileStrc tLocal8;
    memset(&tLocal8, 0, sizeof(D2MissileStrc));
    tLocal8.nFlags = 32;
    tLocal8.p08 = pLocal3;
    tLocal8.p10 = pLocal3;
    tLocal8.nDX = nLocal5;
    tLocal8.nDY = nLocal4;
    tLocal8.n3C = MISSILE_GetSkill(pArg1);
    tLocal8.n40 = MISSILE_GetLevel(pArg1);
    tLocal8.n68 = GetUnitCastId(pArg1);
    tLocal8.n20 = pLocal2->an40[0];
    UNIT* pLocal9 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)(&tLocal8), 0);
    if (pLocal9)
    {
        PATH_SetType((D2DynamicPathStrc*)(UnitGetPath(pLocal9)), 14);
        PATH_CalculatePath(UnitGetPath(pLocal9), pLocal9, 0, 1);
    }
    sub_0000000140AF2720(pArg1, 0);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140625DD0
void MISSILE_CltDoZigZag(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xBFA)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = ((int*)&pLocal2->dwPar)[0] < 1 ? 1 : ((int*)&pLocal2->dwPar)[0];
    if (MISSILE_GetRemainingFrames(pArg1) % nLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    if (!pLocal4)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    sub_0000000140A3EC10(pLocal4, sub_0000000140AF1BE0(pArg1));
    unsigned int nLocal5 = sub_0000000140AF2460(pArg1);
    short nLocal6 = (short)(nLocal5 & 0xFFFF);
    short nLocal7 = (short)(nLocal5 >> 16);
    int nLocal8 = nLocal6;
    int nLocal9 = nLocal7;
    int nLocal10;
    int nLocal11;
    if (sub_0000000140491090(pLocal4, 2))
    {
        nLocal11 = -nLocal9;
        nLocal10 = nLocal8;
    }
    else
    {
        nLocal11 = nLocal9;
        nLocal10 = -nLocal8;
    }
    int nLocal12 = (nLocal11 + nLocal8 * 4) / 4;
    int nLocal13 = (nLocal10 + nLocal9 * 4) / 4;
    if (nLocal12 == 0)
        nLocal12 = 1;
    if (nLocal13 == 0)
        nLocal13 = 1;
    int nLocal14 = UnitGetGameY(pArg1) + nLocal13;
    int nLocal15 = UnitGetGameX(pArg1) + nLocal12;
    D2DynamicPathStrc* pLocal16 = UnitGetPath(pArg1);
    PATH_SetTargetPos(pLocal16, nLocal15, nLocal14);
    PATH_CalculatePath(UnitGetPath(pArg1), pArg1, 0, 1);
    sub_0000000140AF1C20(pArg1, PATH_GetPrecisionX((D2DynamicPathStrc const*)pLocal4));
    nLocal5 = (unsigned short)nLocal13;
    nLocal5 <<= 16;
    nLocal5 += (unsigned short)nLocal12;
    sub_0000000140AF24A0(pArg1, nLocal5);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406260B0
int sub_00000001406260B0(UNIT* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"hSource", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xCDC), 0));
    if (!pLocal1)
        return 1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xCE3)));
    if (!pLocal3 || pLocal3->an4E[0] < 0)
        return 1;
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.nFlags = 2;
    (*(void**)&tLocal4.p08) = pLocal1;
    tLocal4.p10 = pArg1;
    tLocal4.n3C = MISSILE_GetSkill(pArg1);
    tLocal4.n40 = MISSILE_GetLevel(pArg1);
    tLocal4.n68 = GetUnitCastId(pArg1);
    int nLocal5 = pLocal3->an90[0];
    nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    for (int nLocal6 = 0; nLocal6 < 8; nLocal6 += nLocal5)
    {
        tLocal4.nDX = g_0000000145C59480[nLocal6];
        tLocal4.nDY = g_0000000145C594A8[nLocal6];
        void* pLocal7 = sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
        if (pLocal7)
        {
            sub_0000000140AF1A20(pLocal7, g_0000000145C59480[nLocal6]);
            sub_0000000140AF21A0(pLocal7, g_0000000145C594A8[nLocal6]);
        }
    }
    return 1;
}

// 0x00000001406262F0
int MISSILE_CltHitSubMissileBurst(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xD0D)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = pLocal2->an90[1];
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = MISSILE_GetLevel(pArg1);
    int nLocal6 = MISSILE_GetSkill(pArg1);
    int nLocal7 = pLocal2->an90[0];
    sub_000000014061A590(pArg1, nLocal7, 265, nLocal6, nLocal5, nLocal4, nLocal3, 1);
    return 1;
}

// 0x0000000140626410
int sub_0000000140626410(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140626410* pLocal2 = (Object_140626410*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xD20)));
    if (!pLocal2 || (short)pLocal2->a4E[0] < 0)
    {
        return 1;
    }
    sub_000000014061A920((UNIT*)pArg1, (short)pLocal2->a4E[0], pLocal2->a90[0], pLocal2->a90[1], pLocal2->a90[2]);
    return 1;
}

// 0x0000000140626500
int MISSILE_CltHitTwoSubMissiles(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xD32)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = GetUnitCastId(pArg1);
    int nLocal4 = MISSILE_GetLevel(pArg1);
    int nLocal5 = MISSILE_GetSkill(pArg1);
    int nLocal6 = pLocal2->an4E[0];
    MISSILE_SubmitOwnerRequest(pArg1, nLocal6, 0, 0, nLocal5, nLocal4, nLocal3, 0, 0);
    if (pLocal2->an4E[1] >= 0)
    {
        int nLocal7 = pLocal2->an4E[1];
        if (pLocal2->an4E[2] > pLocal2->an4E[1])
        {
            int nLocal8 = pLocal2->an4E[2];
            int nLocal9 = pLocal2->an4E[1];
            D2SeedStrc* pLocal10 = UNITS_GetSeed(pArg1);
            nLocal7 = sub_000000014063A140(pLocal10, nLocal9, nLocal8);
        }
        int nLocal11 = GetUnitCastId(pArg1);
        int nLocal12 = MISSILE_GetLevel(pArg1);
        int nLocal13 = MISSILE_GetSkill(pArg1);
        void* pLocal14 = MISSILE_SubmitOwnerRequest(pArg1, nLocal7, 0, 0, nLocal13, nLocal12, nLocal11, 0, 0);
        if (pLocal14)
            CUNIT_MarkUnitDead((UNIT*)pLocal14);
    }
    return 1;
}

// 0x0000000140626770
int MISSILE_CltHitUnit(UNIT* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xD52)));
    if (!pLocal2)
        return 1;
    if (!pArg2)
        return 1;
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (pLocal2->an90[0] != 0 && pLocal3)
    {
        int nLocal4 = MISSILE_GetSkill(pArg1);
        if (CUNIT_IsPetSkillTarget(pLocal3, pArg2, nLocal4) || CUNIT_IsTargetBlocked(pLocal3, pArg2, nLocal4))
        {
            if (pLocal2->wHitOverlay > 0)
                sub_000000014053BCA0(pArg2, pLocal2->wHitOverlay, 2, 0, 0, 0, 0);
            if (pLocal2->an90[2] == 1 || pLocal2->an90[2] == 3)
                return 1;
            else
                return 0;
        }
    }
    bool bLocal5 = false;
    switch (UnitGetType(pArg2))
    {
    case 1:
        switch (pLocal2->an90[1])
        {
        case 0:
            bLocal5 = true;
            break;
        case 1:
            bLocal5 = MONSTERS_IsUndead(pArg2) ? true : false;
            break;
        case 2:
            bLocal5 = MONSTERS_IsDemon(pArg2) ? true : false;
            break;
        case 3:
            bLocal5 = MONSTERS_IsDemon(pArg2) || MONSTERS_IsUndead(pArg2);
        }
        break;
    case 0:
        bLocal5 = pLocal2->an90[1] == 0;
        break;
    default:
        return 0;
    }
    if (bLocal5)
    {
        if (pLocal2->an4E[0] >= 0)
        {
            D2MissileStrc tLocal6;
            memset(&tLocal6, 0, sizeof(D2MissileStrc));
            tLocal6.p08 = pLocal3;
            tLocal6.p10 = pArg1;
            tLocal6.n3C = MISSILE_GetSkill(pArg1);
            tLocal6.n40 = MISSILE_GetLevel(pArg1);
            tLocal6.n68 = GetUnitCastId(pArg1);
            tLocal6.n20 = 204;
            sub_000000014061AB90((Object_14061AB90*)(&tLocal6), 0);
        }
        if (pLocal2->an90[2] == 2 || pLocal2->an90[2] == 3)
            return 1;
    }
    return 0;
}

// 0x0000000140626B50
int sub_0000000140626B50(UNIT* pArg1, void* pArg2)
{
    if (!pArg2)
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0xDB6)));
    if (!pLocal2)
        return 1;
    if (pLocal2->wHitOverlay > 0)
        sub_000000014053BCA0(pArg2, pLocal2->wHitOverlay, 2, 0, 0, 0, 0);
    return 1;
}

// 0x0000000140626C10
int MISSILE_CltHitSpawnSubMissiles(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xDCD)));
    if (!pLocal2)
        return 1;
    int nLocal3 = MISSILE_GetSkill(pArg1);
    int nLocal4 = MISSILE_GetLevel(pArg1);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
    if (!pLocal5)
        return 1;
    int nLocal6 = 0;
    Object_140626C10 tLocal7;
    for (; nLocal6 < 3; ++nLocal6)
    {
        if (pLocal2->an4E[nLocal6] < 0)
            break;
        tLocal7.an00[nLocal6] = pLocal2->an4E[nLocal6];
    }
    if (nLocal6 <= 0)
        return 1;
    int nLocal8 = pLocal2->an90[0];
    if (nLocal8 <= 0)
    {
        int nLocal9 = ((int*)&pLocal5->dwCalc)[0];
        UNIT* pLocal10 = (UNIT*)sub_000000014039A770(pArg1);
        nLocal8 = sub_0000000140AE7590(nLocal1, pLocal10, (unsigned int)nLocal9, nLocal3, nLocal4);
        nLocal8 = nLocal8 < 1 ? 1 : nLocal8;
    }
    int nLocal11 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xDEF);
    int nLocal12 = pLocal2->dwSubCalc[0];
    void* pLocal13 = sub_000000014039A770(pArg1);
    int nLocal14 = sub_0000000140AE7410(nLocal1, pArg1, pLocal13, (unsigned int)nLocal12, nLocal11, nLocal4);
    if (nLocal14 <= 0)
    {
        int nLocal15 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xDF2);
        int nLocal16 = pLocal2->dwRangeCalc;
        void* pLocal17 = sub_000000014039A770(pArg1);
        nLocal14 = sub_0000000140AE7410(nLocal1, pArg1, pLocal17, (unsigned int)nLocal16, nLocal15, nLocal4 - 1);
    }
    MISSILE_SpawnMissilesInRange(pArg1, &tLocal7, nLocal6, nLocal8, nLocal14, pLocal2->an90[1]);
    return 1;
}

// 0x0000000140626F20
static void sub_0000000140626F20(UNIT* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xE02)));
    if (!pLocal2)
        return;
    if (pArg2 && UnitIsDead(pArg2))
        pArg2 = nullptr;
    int nLocal3 = MISSILE_GetLevel(pArg1) - 1;
    int nLocal4 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xE0D);
    int nLocal5 = pLocal2->dwRangeCalc;
    void* pLocal6 = sub_000000014039A770(pArg1);
    int nLocal7 = sub_0000000140AE7410(nLocal1, pArg1, pLocal6, (unsigned int)nLocal5, nLocal4, nLocal3);
    MISSILE_SetTotalFrames(pArg1, nLocal7);
    MISSILE_SetCurrentFrame(pArg1, nLocal7);
    D2DynamicPathStrc* pLocal8 = UnitGetPath(pArg1);
    int nLocal9;
    if (pArg2)
    {
        PATH_SetPathTarget(pLocal8, pArg2);
        sub_0000000140AF18A0(pArg1, 5);
        nLocal9 = sub_00000001409A26A0(pArg1, pArg2);
    }
    else
    {
        unsigned int nLocal10 = sub_0000000140AF2460(pArg1);
        short nLocal11 = (short)(nLocal10 & 0xFFFF);
        short nLocal12 = (short)(nLocal10 >> 16);
        int nLocal13 = nLocal11;
        int nLocal14 = nLocal13 + UnitGetGameX(pArg1);
        int nLocal15 = nLocal12;
        int nLocal16 = nLocal15 + UnitGetGameY(pArg1);
        PATH_SetTargetPos(pLocal8, nLocal14, nLocal16);
        sub_0000000140AF18A0(pArg1, 6);
        nLocal9 = sub_00000001409A27E0(pArg1, nLocal14, nLocal16);
    }
    if (nLocal9 < 25)
        PATH_CalculatePath(pLocal8, pArg1, 0, 1);
}

// 0x0000000140627190
static int sub_0000000140627190(UNIT* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xE33)));
    if (!pLocal2)
        return 1;
    int nLocal3 = ((int*)&pLocal2->dwPar)[1];
    if (sub_0000000140AF1860(pArg1) & 4)
        return 1;
    void* pLocal4 = sub_000000014039A770(pArg1);
    if (!pLocal4)
        return 1;
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = UnitGetGameX(pArg1);
    void* pLocal7 = SKILLS_ScanFindUnit(pLocal4, nLocal6, nLocal5, nLocal3, 3, -1, nullptr);
    sub_0000000140626F20(pArg1, (UNIT*)pLocal7);
    return 0;
}

// 0x00000001406272C0
int sub_00000001406272C0(UNIT* pArg1, void* pArg2)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    UNIT* pLocal2 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal2 || UnitIsDead(pLocal2))
        return 1;
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    if (pLocal3 && DungeonTestRoomTown((Room*)pLocal3))
        return 1;
    int nLocal4 = sub_0000000140AF1860(pArg1);
    if (!pArg2 && nLocal4 & 4)
        return 1;
    if (nLocal4 & 1)
    {
        if (!pArg2 || pArg2 == PATH_GetTargetUnit(pLocal1))
            return 1;
        else
            return 0;
    }
    if (nLocal4 & 2)
    {
        if (MISSILE_GetFramesLeft(pArg1) <= 0)
        {
            if (sub_0000000140627190(pArg1))
                return 1;
            else
                return 0;
        }
        else if (nLocal4 & 4)
            return 1;
        else
            return 0;
    }
    return 1;
}

// 0x0000000140627400
int MISSILE_CltHitPatternSubMissiles(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xEA4)));
    if (!pLocal2)
        return 1;
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    if (pLocal2->an4E[0] >= 0)
    {
        int nLocal5 = GetUnitCastId(pArg1);
        int nLocal6 = MISSILE_GetLevel(pArg1);
        int nLocal7 = MISSILE_GetSkill(pArg1);
        int nLocal8 = pLocal2->an4E[0];
        MISSILE_SubmitOwnerRequest(pArg1, nLocal8, 0, 0, nLocal7, nLocal6, nLocal5, 0, 0);
    }
    if (pLocal2->an4E[1] >= 0)
    {
        int nLocal9 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 3);
        int nLocal10 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 8);
        for (int nLocal11 = 0; nLocal11 < (&g_0000000145C59520[nLocal9])->an00[0]; ++nLocal11)
        {
            int nLocal12 = (&g_0000000145C59520[nLocal9])->an00[nLocal11 + 1] + nLocal10 & 7;
            int nLocal13 = GetUnitCastId(pArg1);
            int nLocal14 = MISSILE_GetLevel(pArg1);
            int nLocal15 = MISSILE_GetSkill(pArg1);
            int nLocal16 = pLocal2->an4E[1];
            UNIT* pLocal17 = (UNIT*)MISSILE_SubmitOwnerRequest(pArg1, nLocal16, 0, 0, nLocal15, nLocal14, nLocal13, 0, 0);
            if (pLocal17)
            {
                int nLocal18 = nLocal4 + g_0000000145C594F8[nLocal12];
                int nLocal19 = nLocal3 + g_0000000145C594D0[nLocal12];
                D2DynamicPathStrc* pLocal20 = UnitGetPath(pLocal17);
                PATH_SetDirectionToPoint(pLocal20, nLocal19, nLocal18, 0);
            }
        }
    }
    return 1;
}

// 0x0000000140627730
int sub_0000000140627730(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0xECD)));
    if (!pLocal2)
        return 1;
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3 || !pArg2)
        return 1;
    if (pLocal2->wHitOverlay > 0)
        sub_000000014053BCA0(pArg2, pLocal2->wHitOverlay, 2, 0, 0, 0, 0);
    return 1;
}

// 0x0000000140627800
int MISSILE_CltHitRingSubMissiles(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xEEC)));
    if (!pLocal2)
        return 1;
    int nLocal3 = MISSILE_GetSkill(pArg1);
    int nLocal4 = MISSILE_GetLevel(pArg1);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
    if (!pLocal5)
        return 1;
    void* pLocal6 = sub_000000014039A770(pArg1);
    int nLocal7 = UnitGetGameX(pArg1);
    int nLocal8 = UnitGetGameY(pArg1);
    D2MissileStrc tLocal9;
    memset(&tLocal9, 0, sizeof(D2MissileStrc));
    tLocal9.nFlags = 0x4001;
    (*(void**)&tLocal9.p08) = pLocal6;
    tLocal9.n3C = nLocal3;
    tLocal9.n40 = nLocal4;
    tLocal9.n68 = GetUnitCastId(pArg1);
    if (pLocal2->an4E[0] >= 0)
    {
        tLocal9.n20 = pLocal2->an4E[0];
        int nLocal10 = pLocal2->an90[0];
        for (int nLocal11 = 0; nLocal11 < nLocal10; ++nLocal11)
        {
            tLocal9.n24 = nLocal7 + g_0000000145C59628[nLocal11 % 5];
            tLocal9.n28 = nLocal8 + g_0000000145C59640[nLocal11 % 5];
            sub_000000014061AB90((Object_14061AB90*)(&tLocal9), 0);
        }
    }
    if (pLocal2->an4E[1] >= 0)
    {
        tLocal9.n20 = pLocal2->an4E[1];
        tLocal9.nFlags = 0x8001;
        tLocal9.n5C = MISSILE_GetSkillMissileRange(nLocal1, nLocal3, nLocal4);
        tLocal9.n24 = nLocal7;
        tLocal9.n28 = nLocal8;
        UNIT* pLocal12 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)(&tLocal9), 0);
        if (pLocal12)
        {
            D2GfxLightStrc* pLocal13 = UNITS_GetLight((UNIT const*)pLocal12);
            if (pLocal13)
                DLIGHTMAP_ResetLightSize(pLocal13, 12);
        }
    }
    tLocal9.nFlags = 0xC001;
    int nLocal14 = 0;
    if (pLocal2->an4E[2] >= 0)
    {
        tLocal9.n20 = pLocal2->an4E[2];
        int nLocal15 = pLocal2->an90[1];
        nLocal14 = nLocal15;
        for (int nLocal16 = 0; nLocal16 < nLocal15; ++nLocal16)
        {
            tLocal9.n24 = nLocal7 + g_0000000145C59570[nLocal16 % 18];
            tLocal9.n28 = nLocal8 + g_0000000145C595D0[nLocal16 % 18];
            sub_000000014061AB90((Object_14061AB90*)(&tLocal9), 0);
        }
    }
    if (pLocal2->an4E[3] >= 0)
    {
        tLocal9.n20 = pLocal2->an4E[3];
        int nLocal17 = pLocal2->an90[2];
        for (int nLocal18 = nLocal14; nLocal18 < nLocal17 + nLocal14; ++nLocal18)
        {
            tLocal9.n24 = nLocal7 + g_0000000145C59570[nLocal18 % 18];
            tLocal9.n28 = nLocal8 + g_0000000145C595D0[nLocal18 % 18];
            sub_000000014061AB90((Object_14061AB90*)(&tLocal9), 0);
        }
    }
    return 1;
}

// 0x0000000140627CC0
int MISSILE_CltHitRandomSubMissile(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xF4C)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = pLocal2->an4E[0];
    if (pLocal2->an4E[1] > pLocal2->an4E[0])
    {
        int nLocal4 = pLocal2->an4E[1];
        D2SeedStrc* pLocal5 = UNITS_GetSeed(pArg1);
        nLocal3 = sub_000000014063A140(pLocal5, nLocal3, nLocal4);
    }
    int nLocal6 = GetUnitCastId(pArg1);
    int nLocal7 = MISSILE_GetLevel(pArg1);
    int nLocal8 = MISSILE_GetSkill(pArg1);
    MISSILE_SubmitOwnerRequest(pArg1, nLocal3, 0, 0, nLocal8, nLocal7, nLocal6, 0, 0);
    return 1;
}

// 0x0000000140627E40
int MISSILE_CltHitOwnerRequest(UNIT* pArg1, void* pArg2)
{
    if (!pArg2)
        return 1;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xF68)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = GetUnitCastId(pArg1);
    int nLocal4 = MISSILE_GetLevel(pArg1);
    int nLocal5 = MISSILE_GetSkill(pArg1);
    int nLocal6 = pLocal2->an4E[0];
    MISSILE_SubmitOwnerRequest(pArg1, nLocal6, 0, 0, nLocal5, nLocal4, nLocal3, 0, 0);
    return 0;
}

// 0x0000000140627F60
static int MISSILE_CreateCallbackMissile(Object_140627F60_1* pArg1, UNIT* pArg2)
{
    Object_140627F60* pLocal1 = pArg1->p10;
    if (pArg1->n08 >= pLocal1->n18)
        return 0;
    D2MissileStrc tLocal2;
    memset(&tLocal2, 0, sizeof(D2MissileStrc));
    tLocal2.nFlags = 32;
    (*(void**)&tLocal2.p08) = pLocal1->p00;
    (*(void**)&tLocal2.p10) = pLocal1->p08;
    tLocal2.n3C = pLocal1->n10;
    tLocal2.n40 = pLocal1->n14;
    tLocal2.n68 = pLocal1->n20;
    tLocal2.n20 = pLocal1->n1C;
    tLocal2.nDX = UnitGetGameX(pArg2);
    tLocal2.nDY = UnitGetGameY(pArg2);
    sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
    return 1;
}

// 0x0000000140628080
int MISSILE_ScanAreaCreateMissiles(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xFA4)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = MISSILE_GetSkill(pArg1);
    int nLocal4 = MISSILE_GetLevel(pArg1);
    D2SkillsTxt* pLocal5 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal3);
    if (!pLocal5)
        return 1;
    UNIT* pLocal6 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal6)
        return 1;
    int nLocal7 = UnitGetGameX(pArg1);
    int nLocal8 = UnitGetGameY(pArg1);
    int nLocal9 = pLocal2->an90[0];
    if (nLocal9 <= 0)
    {
        nLocal9 = sub_0000000140AE7590(nLocal1, pLocal6, (unsigned int)(pLocal5->dwAuraRangeCalc), nLocal3, nLocal4);
        nLocal9 = nLocal9 < 1 ? 1 : nLocal9;
    }
    int nLocal10 = pLocal2->an90[1];
    if (nLocal10 <= 0)
    {
        nLocal10 = sub_0000000140AE7590(nLocal1, pLocal6, (unsigned int)(((int*)&pLocal5->dwCalc)[0]), nLocal3, nLocal4);
        nLocal10 = nLocal10 < 1 ? 1 : nLocal10;
    }
    int nLocal11 = pLocal5->dwAuraFilter;
    if (nLocal11 == 0)
        nLocal11 = 0xA783;
    Object_140628080 tLocal12;
    tLocal12.p00 = pLocal6;
    tLocal12.p08 = pArg1;
    tLocal12.n10 = nLocal3;
    tLocal12.n14 = nLocal4;
    tLocal12.n20 = GetUnitCastId(pArg1);
    tLocal12.n18 = nLocal10;
    tLocal12.n1C = pLocal2->an4E[0];
    SKILLS_ScanArea(pLocal6, nLocal7, nLocal8, nLocal9, nLocal11, (void*)((void(*)(void*, void*))MISSILE_CreateCallbackMissile), &tLocal12, 1);
    return 1;
}

// 0x0000000140628350
static int MISSILE_HitScanCallback(Object_140628350_1* pArg1, UNIT* pArg2)
{
    Object_140628350* pLocal1 = pArg1->p10;
    UNIT* pLocal2 = pArg2;
    if (pLocal1->n20 > 0 && pArg1->n08 >= pLocal1->n20)
        return 0;
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 32;
    tLocal3.p08 = pLocal1->p00;
    (*(void**)&tLocal3.p10) = pLocal1->p08;
    tLocal3.n3C = pLocal1->n18;
    tLocal3.n40 = pLocal1->n1C;
    tLocal3.n68 = pLocal1->n28;
    tLocal3.n20 = pLocal1->n24;
    int nLocal4 = UnitGetGameX(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    if (pArg2 == pLocal1->p10)
    {
        nLocal4 = UnitGetGameX(tLocal3.p08);
        nLocal5 = UnitGetGameY(tLocal3.p08);
        pLocal2 = pLocal1->p00;
    }
    tLocal3.nDX = nLocal4;
    tLocal3.nDY = nLocal5;
    tLocal3.p18 = pLocal2;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
    return 1;
}

// 0x00000001406284E0
int MISSILE_CltHitScanArea(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1020)));
    if (!pLocal2 || ((short*)&pLocal2->nHitSubMissile)[0] < 0)
        return 1;
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
        return 1;
    int nLocal4 = MISSILE_GetSkill(pArg1);
    int nLocal5 = MISSILE_GetLevel(pArg1);
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal4);
    if (!pLocal6)
        return 1;
    int nLocal7 = sub_0000000140AF1CE0(pArg1);
    int nLocal8 = sub_0000000140AF2360(pArg1);
    pArg2 = UnitGetFromId(nLocal8, nLocal7);
    if (!pArg2)
        return 0;
    int nLocal9 = UnitGetGameX(pArg1);
    int nLocal10 = UnitGetGameY(pArg1);
    int nLocal11 = pLocal2->an90[0];
    if (nLocal11 <= 0)
    {
        nLocal11 = sub_0000000140AE7590(nLocal1, pLocal3, (unsigned int)(pLocal6->dwAuraRangeCalc), nLocal4, nLocal5);
        nLocal11 = nLocal11 < 1 ? 1 : nLocal11;
    }
    int nLocal12 = pLocal2->an90[1];
    if (nLocal12 <= 0)
    {
        nLocal12 = sub_0000000140AE7590(nLocal1, pLocal3, (unsigned int)(((int*)&pLocal6->dwCalc)[3]), nLocal4, nLocal5);
        nLocal12 = nLocal12 < 1 ? 1 : nLocal12;
    }
    int nLocal13 = pLocal6->dwAuraFilter;
    if (nLocal13 != 0)
        nLocal13 = 0xA683;
    Object_1406284E0 tLocal14;
    tLocal14.p00 = pLocal3;
    tLocal14.p08 = pArg1;
    tLocal14.p10 = pArg2;
    tLocal14.n18 = nLocal4;
    tLocal14.n1C = nLocal5;
    tLocal14.n28 = GetUnitCastId(pArg1);
    tLocal14.n24 = pLocal2->an4E[0];
    tLocal14.n20 = nLocal12;
    SKILLS_ScanArea(pLocal3, nLocal9, nLocal10, nLocal11, nLocal13, (void*)MISSILE_HitScanCallback, &tLocal14, 0);
    return 1;
}

// 0x0000000140628810
static int MISSILE_CreateMissileFan(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nArg3));
    if (!pLocal2)
        return 0;
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 31;
    tLocal3.p08 = pArg1;
    tLocal3.p10 = pArg2;
    tLocal3.n20 = nArg3;
    tLocal3.n24 = UnitGetGameX(pArg2);
    tLocal3.n28 = UnitGetGameY(pArg2);
    tLocal3.n3C = nArg4;
    tLocal3.n40 = nArg5;
    tLocal3.n68 = nArg6;
    tLocal3.n44 = tLocal3.n40 - 1;
    tLocal3.n38 = ((int*)&pLocal2->dwPar)[0] << 7;
    for (int nLocal4 = 0; nLocal4 < 8; nLocal4 += nArg7)
    {
        tLocal3.nDX = g_0000000145C59658[nLocal4];
        tLocal3.nDY = g_0000000145C59680[nLocal4];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
    }
    return 1;
}

// 0x00000001406289A0
int MISSILE_CltHitForward(UNIT* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1090)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
        return 1;
    if (!pArg2)
        pArg2 = pArg1;
    int nLocal4 = pLocal2->an90[0] < 1 ? 1 : pLocal2->an90[0];
    int nLocal5 = GetUnitCastId(pArg1);
    int nLocal6 = MISSILE_GetLevel(pArg1);
    int nLocal7 = MISSILE_GetSkill(pArg1);
    int nLocal8 = pLocal2->an4E[0];
    MISSILE_CreateMissileFan((UNIT*)pLocal3, pArg2, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4);
    return 1;
}

// 0x0000000140628B30
int sub_0000000140628B30(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x10AE)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    UNIT* pLocal3 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal3)
        return 1;
    int nLocal4 = MISSILE_GetSkill(pArg1);
    int nLocal5 = MISSILE_GetLevel(pArg1);
    D2SkillsTxt* pLocal6 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal4);
    if (!pLocal6)
        return 1;
    int nLocal7 = pLocal2->an90[0];
    if (nLocal7 == 0)
    {
        nLocal7 = sub_0000000140AE7590(nLocal1, pLocal3, (unsigned int)(((int*)&pLocal6->dwCalc)[0]), nLocal4, nLocal5);
        nLocal7 = nLocal7 < 5 ? 5 : nLocal7;
    }
    D2MissileStrc tLocal8;
    memset(&tLocal8, 0, sizeof(D2MissileStrc));
    tLocal8.nFlags = 1;
    tLocal8.p08 = pLocal3;
    tLocal8.n20 = pLocal2->an4E[0];
    tLocal8.n3C = nLocal5;
    tLocal8.n40 = nLocal5;
    tLocal8.n68 = GetUnitCastId(pArg1);
    tLocal8.n24 = UnitGetGameX(pArg1);
    tLocal8.n28 = UnitGetGameY(pArg1);
    if (nLocal7 > 0)
    {
        tLocal8.nFlags |= 0x8000;
        tLocal8.n5C = nLocal7;
    }
    UNIT* pLocal9 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)(&tLocal8), 0);
    if (pLocal9)
    {
        bool bLocal10 = ((bool(*)(void*))PATH_GetDirection)(UnitGetPath(pArg1));
        D2DynamicPathStrc* pLocal11 = UnitGetPath(pLocal9);
        PATH_SetDirection(pLocal11, bLocal10);
    }
    return 1;
}

// 0x0000000140628DD0
int MISSILE_HitRing64(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = 64;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x10EB)));
    if (!pLocal3 || pLocal3->an4E[0] < 0)
        return 1;
    void* pLocal4 = sub_000000014039A770(pArg1);
    if (!pLocal4)
        return 1;
    D2MissileStrc tLocal5;
    memset(&tLocal5, 0, sizeof(D2MissileStrc));
    tLocal5.nFlags = 2;
    (*(void**)&tLocal5.p08) = pLocal4;
    tLocal5.p10 = pArg1;
    tLocal5.n3C = MISSILE_GetSkill(pArg1);
    tLocal5.n40 = MISSILE_GetLevel(pArg1);
    tLocal5.n68 = GetUnitCastId(pArg1);
    tLocal5.n20 = pLocal3->an4E[0];
    int nLocal6 = pLocal3->an90[0] < 1 ? 1 : pLocal3->an90[0];
    for (int nLocal7 = 0; nLocal7 < nLocal1; nLocal7 += nLocal6)
    {
        tLocal5.nDX = g_0000000145C596B0[nLocal7];
        tLocal5.nDY = g_0000000145C597F0[nLocal7];
        void* pLocal8 = sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
        if (pLocal8)
        {
            sub_0000000140AF1A20(pLocal8, g_0000000145C596B0[nLocal7]);
            sub_0000000140AF21A0(pLocal8, g_0000000145C597F0[nLocal7]);
        }
    }
    return 1;
}

// 0x0000000140629020
int sub_0000000140629020(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = 64;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x111C)));
    if (!pLocal3 || pLocal3->an4E[0] < 0)
        return 1;
    void* pLocal4 = sub_000000014039A770(pArg1);
    if (!pLocal4)
        return 1;
    D2MissileStrc tLocal5;
    memset(&tLocal5, 0, sizeof(D2MissileStrc));
    tLocal5.nFlags = 2;
    (*(void**)&tLocal5.p08) = pLocal4;
    tLocal5.p10 = pArg1;
    tLocal5.n3C = MISSILE_GetSkill(pArg1);
    tLocal5.n40 = MISSILE_GetLevel(pArg1);
    tLocal5.n68 = GetUnitCastId(pArg1);
    tLocal5.n20 = pLocal3->an4E[0];
    int nLocal6 = pLocal3->an90[0] < 1 ? 1 : pLocal3->an90[0];
    for (int nLocal7 = 0; nLocal7 < nLocal1; nLocal7 += nLocal6)
    {
        tLocal5.nDX = g_0000000145C59930[nLocal7];
        tLocal5.nDY = g_0000000145C59A70[nLocal7];
        void* pLocal8 = sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
        if (pLocal8)
        {
            sub_0000000140AF1A20(pLocal8, g_0000000145C59930[nLocal7]);
            sub_0000000140AF21A0(pLocal8, g_0000000145C59A70[nLocal7]);
        }
    }
    return 1;
}

// 0x0000000140629270
int sub_0000000140629270(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1146)));
    if (!pLocal2)
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    switch (sub_0000000140AF5BB0((UNIT*)pArg1, (UNIT*)pLocal3, pArg2))
    {
    case 0:
    case 1:
        return 0;
    case 2:
    default:
        return 1;
    }
}

// 0x0000000140629320
int MISSILE_CltHitSubMissiles(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1161)));
    if (!pLocal2)
        return 1;
    int nLocal3 = MISSILE_GetSkill(pArg1);
    int nLocal4 = MISSILE_GetLevel(pArg1);
    if (pLocal2->an4E[0] >= 0)
    {
        int nLocal5 = GetUnitCastId(pArg1);
        int nLocal6 = pLocal2->an4E[0];
        MISSILE_SubmitOwnerRequest(pArg1, nLocal6, 0, 0, nLocal3, nLocal4, nLocal5, 0, 0);
    }
    if (pLocal2->an4E[1] >= 0)
    {
        int nLocal7 = pLocal2->an90[1];
        int nLocal8 = GetUnitCastId(pArg1);
        int nLocal9 = pLocal2->an4E[1];
        int nLocal10 = pLocal2->an90[0];
        sub_000000014061A590(pArg1, nLocal10, nLocal9, nLocal3, nLocal4, nLocal8, nLocal7, 1);
    }
    if (pArg2)
        sub_000000014053BCA0(pArg2, 151, 2, 0, 0, 0, 0);
    void* pLocal11 = sub_000000014039A770(pArg1);
    if (pLocal11 && pArg2 && pLocal2->wHitOverlay > 0)
        sub_000000014053BCA0(pLocal11, pLocal2->wHitOverlay, 2, 0, 0, 0, 0);
    return 1;
}

// 0x00000001406295A0
int MISSILE_CltHitScatter(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_1406295A0* pLocal2 = (Object_1406295A0*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1189)));
    if (!pLocal2 || (short)pLocal2->a4E[0] < 0)
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 1;
    }
    Object_1406295A0_1 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal4)));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 258;
    tLocal4.n20 = (short)pLocal2->a4E[0];
    tLocal4.p08 = pLocal3;
    tLocal4.p10 = pArg1;
    tLocal4.n3C = MISSILE_GetSkill((UNIT*)pArg1);
    tLocal4.n68 = GetUnitCastId((UNIT*)pArg1);
    int nLocal5 = pLocal2->a90[0] < 3 ? 3 : pLocal2->a90[0];
    int nLocal6 = sub_0000000140AF1D60(pArg1);
    int nLocal7 = 0;
    for (; nLocal7 < nLocal6; ++nLocal7)
    {
        tLocal4.n40 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 5) + 1;
        tLocal4.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal5 * 2 + 1) - nLocal5;
        tLocal4.n30 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal5 * 2 + 1) - nLocal5;
        if (!tLocal4.n2C && !tLocal4.n30)
        {
            tLocal4.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal5) + 1;
        }
        sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
    }
    return 1;
}

// 0x0000000140629830
int sub_0000000140629830(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal1)
    {
        return 1;
    }
    UNITS_SetFlag((UNIT*)pLocal1, 0x40000, 1);
    return 1;
}

// 0x0000000140629890
int MISSILE_CltHitCollisionBurst(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    int nLocal1 = UnitGetGameY(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    ROOM* pLocal3 = UnitGetRoom(pArg1);
    if ((unsigned short)sub_0000000140A355A0(pLocal3, nLocal2, nLocal1, 3, 1))
        return 1;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal5 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal4, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x11CF)));
    if (!pLocal5)
        return 1;
    MISSILE_SpawnMissilesInRange(pArg1, g_0000000149970410, 3, ((int*)&pLocal5->dwPar)[0], 25, 75);
    return 1;
}

// 0x00000001406299A0
int MISSILE_CltHitSubMissileOwner(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x11E6)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = GetUnitCastId(pArg1);
    int nLocal4 = MISSILE_GetLevel(pArg1);
    int nLocal5 = MISSILE_GetSkill(pArg1);
    int nLocal6 = pLocal2->an4E[0];
    UNIT* pLocal7 = (UNIT*)MISSILE_SubmitOwnerRequest(pArg1, nLocal6, 0, 0, nLocal5, nLocal4, nLocal3, 0, 0);
    if (pLocal7)
    {
        D2DynamicPathStrc* pLocal8 = UnitGetPath(pArg1);
        D2DynamicPathStrc* pLocal9 = UnitGetPath(pLocal7);
        PATH_SetDirection(pLocal9, ((bool(*)(void*))PATH_GetDirection)(pLocal8));
        sub_00000001409E9CF0(pLocal9, 0);
        sub_0000000140AF27A0(pArg1, pLocal7);
    }
    return 1;
}

// 0x0000000140629B30
int sub_0000000140629B30(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140629B30* pLocal2 = (Object_140629B30*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1202)));
    if (!pLocal2 || (short)pLocal2->a46[0] < 0)
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 1;
    }
    Object_140629B30_1 tLocal4;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal4)));
    memset(&tLocal4, 0, 152);
    tLocal4.n00 = 3;
    tLocal4.n24 = UnitGetGameX((UNIT*)pArg1);
    tLocal4.n28 = UnitGetGameY((UNIT*)pArg1);
    tLocal4.p08 = pLocal3;
    tLocal4.n20 = (short)pLocal2->a46[0];
    tLocal4.n3C = MISSILE_GetSkill((UNIT*)pArg1);
    tLocal4.n40 = MISSILE_GetLevel((UNIT*)pArg1);
    tLocal4.n68 = GetUnitCastId((UNIT*)pArg1);
    tLocal4.n70 = 6;
    int nLocal5 = pLocal2->a90[0] + pLocal2->a90[1] * (MISSILE_GetLevel((UNIT*)pArg1) - 1);
    if (nLocal5 <= 0)
    {
        int nLocal6 = MISSILE_GetSkill((UNIT*)pArg1);
        int nLocal7 = MISSILE_GetLevel((UNIT*)pArg1);
        D2SkillsTxt* pLocal8 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal6);
        if (!pLocal8)
        {
            return 1;
        }
        nLocal5 = sub_0000000140AE7590(nLocal1, (UNIT*)pLocal3, ((int*)&pLocal8->dwCalc)[3], nLocal6, nLocal7);
        nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    }
    sub_0000000140704540(nLocal5, (Object_140704540*)(&tLocal4));
    return 1;
}

// 0x0000000140629DC0
int MISSILE_CltHitBurst(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140629DC0* pLocal2 = (Object_140629DC0*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1231)));
    if (!pLocal2 || (short)pLocal2->a4E[0] < 0)
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 1;
    }
    int nLocal4 = MISSILE_GetLevel((UNIT*)pArg1);
    int nLocal5 = pLocal2->a90[0] + pLocal2->a90[1] * (nLocal4 - 1);
    if (nLocal5 <= 0)
    {
        int nLocal6 = MISSILE_GetSkill((UNIT*)pArg1);
        D2SkillsTxt* pLocal7 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal1, nLocal6);
        if (!pLocal7)
        {
            return 1;
        }
        nLocal5 = sub_0000000140AE7590(nLocal1, (UNIT*)pLocal3, ((int*)&pLocal7->dwCalc)[3], nLocal6, nLocal4);
        nLocal5 = nLocal5 < 1 ? 1 : nLocal5;
    }
    int nLocal8 = nLocal5 / 4;
    int nLocal9 = GetUnitCastId((UNIT*)pArg1);
    int nLocal10 = MISSILE_GetSkill((UNIT*)pArg1);
    int nLocal11 = (short)pLocal2->a4E[0];
    sub_0000000140705360((UNIT*)pArg1, nLocal11, nLocal5, nLocal8, nLocal10, nLocal4, nLocal9);
    if ((short)pLocal2->a4E[1] >= 0)
    {
        int nLocal12 = GetUnitCastId((UNIT*)pArg1);
        int nLocal13 = MISSILE_GetLevel((UNIT*)pArg1);
        int nLocal14 = MISSILE_GetSkill((UNIT*)pArg1);
        int nLocal15 = UnitGetGameY((UNIT*)pArg1);
        int nLocal16 = UnitGetGameX((UNIT*)pArg1);
        int nLocal17 = (short)pLocal2->a4E[1];
        MISSILE_SubmitOwnerRequest((UNIT*)pArg1, nLocal17, nLocal16, nLocal15, nLocal14, nLocal13, nLocal12, 0, 0);
    }
    return 1;
}

// 0x000000014062A0D0
static void MISSILE_SpawnHitBurst(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    if (!pLocal1)
        return;
    int nLocal2 = MISSILE_GetSkill(pArg1);
    int nLocal3 = MISSILE_GetLevel(pArg1);
    int nLocal4 = UnitGetGameX(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    if (nArg4 >= 0)
    {
        D2MissileStrc tLocal6;
        memset(&tLocal6, 0, sizeof(D2MissileStrc));
        tLocal6.nFlags = 0x524;
        (*(void**)&tLocal6.p08) = pLocal1;
        tLocal6.p10 = pArg1;
        tLocal6.n20 = 456;
        tLocal6.n3C = nLocal2;
        tLocal6.n40 = nLocal3;
        tLocal6.n68 = GetUnitCastId(pArg1);
        tLocal6.n38 = nArg3;
        D2SeedStrc* pLocal7 = UNITS_GetSeed(pArg1);
        int nLocal8 = nArg2 << 1;
        int nLocal9 = 0;
        for (int nLocal10 = 0; nLocal10 < nArg2; ++nLocal10)
        {
            int nLocal11 = nLocal4 + sub_0000000140491100(pLocal7, nLocal8 * 2 + 1) - nLocal8;
            int nLocal12 = nLocal5 + sub_0000000140491100(pLocal7, nLocal8 * 2 + 1) - nLocal8;
            if (sub_00000001409A27E0(pArg1, nLocal11, nLocal12) > 3)
            {
                tLocal6.nDX = nLocal11;
                tLocal6.nDY = nLocal12;
                sub_000000014061AB90((Object_14061AB90*)(&tLocal6), (unsigned int)nLocal9);
                ++nLocal9;
            }
        }
    }
    if (nArg5 >= 0)
    {
        for (int nLocal13 = 0; nLocal13 < 18; ++nLocal13)
        {
            int nLocal14 = GetUnitCastId(pArg1);
            int nLocal15 = nLocal5 + g_0000000145C59C10[nLocal13];
            int nLocal16 = nLocal4 + g_0000000145C59BB0[nLocal13];
            MISSILE_SubmitMissileRequest(pLocal1, nArg5, nLocal16, nLocal15, nLocal2, nLocal3, nLocal14, nLocal13, 0);
        }
    }
}

// 0x000000014062A3E0
int MISSILE_CltHitParamBurst(UNIT* pMissile, UNIT* pHitUnit)
{
    unsigned char nVersion = UnitGetGameVersion((UNIT const*)pMissile);
    D2MissilesTxt* pMissilesTxt = ((D2MissilesTxt*)DataTables_GetMissileTxt(nVersion, UnitGetClassEx(pMissile, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x129f)));
    if (!pMissilesTxt)
        return 1;
    MISSILE_SpawnHitBurst(pMissile, pMissilesTxt->an90[0], pMissilesTxt->an90[1], pMissilesTxt->an4E[0], pMissilesTxt->an4E[1]);
    return 1;
}

// 0x000000014062A4B0
int sub_000000014062A4B0(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x12B0)));
    if (!pLocal2 || pLocal2->an4E[0] < 0 || pLocal2->an90[0] <= 0)
        return 1;
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 3;
    tLocal3.n24 = UnitGetGameX(pArg1);
    tLocal3.n28 = UnitGetGameY(pArg1);
    tLocal3.n3C = MISSILE_GetSkill(pArg1);
    (*(void**)&tLocal3.p08) = sub_000000014039A770(pArg1);
    tLocal3.n20 = pLocal2->an4E[0];
    tLocal3.n40 = MISSILE_GetLevel(pArg1);
    tLocal3.n68 = GetUnitCastId(pArg1);
    if (pLocal2->an90[1] != 0)
        tLocal3.n70 = 1;
    int nLocal4 = pLocal2->an90[0];
    sub_0000000140704540(nLocal4, &tLocal3);
    return 1;
}

// 0x000000014062A670
int MISSILE_CltHitBurstSub(UNIT* pArg1, UNIT* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x12D2)));
    if (!pLocal2)
        return 1;
    int nLocal3 = 0;
    if (!pArg2)
        nLocal3 = 1;
    else if (UnitGetType(pArg2) == 1 && sub_00000001403A8D60(nLocal1, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x12DF), 11))
        nLocal3 = 1;
    if (nLocal3 != 0)
    {
        if (pLocal2->an4E[0] >= 0)
        {
            int nLocal4 = GetUnitCastId(pArg1);
            int nLocal5 = MISSILE_GetLevel(pArg1);
            int nLocal6 = MISSILE_GetSkill(pArg1);
            int nLocal7 = UnitGetGameY(pArg1);
            int nLocal8 = UnitGetGameX(pArg1);
            int nLocal9 = pLocal2->an4E[0];
            void* pLocal10 = sub_000000014039A770(pArg1);
            MISSILE_SubmitMissileRequest(pLocal10, nLocal9, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, 0, 0);
        }
        MISSILE_SpawnHitBurst(pArg1, pLocal2->an90[0], pLocal2->an90[1], pLocal2->an4E[1], pLocal2->an4E[2]);
        return 1;
    }
    return 0;
}

// 0x000000014062A8B0
int MISSILE_CltHitLob(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x12FA)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    tLocal3.nFlags = 33;
    (*(void**)&tLocal3.p08) = sub_000000014039A770(pArg1);
    tLocal3.n24 = UnitGetGameX(pArg1);
    tLocal3.n28 = UnitGetGameY(pArg1);
    tLocal3.n3C = MISSILE_GetSkill(pArg1);
    tLocal3.n40 = MISSILE_GetLevel(pArg1);
    tLocal3.n68 = GetUnitCastId(pArg1);
    tLocal3.n20 = pLocal2->an4E[0];
    tLocal3.nDX = sub_00000001409F5770(pArg1);
    tLocal3.nDY = sub_00000001409F57A0(pArg1);
    UNIT* pLocal4 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
    if (pLocal4)
    {
        GFXUTIL_SetMotionParams(pLocal4, pLocal2->an90[0], pLocal2->an90[1]);
        GFXUTIL_SetBallistic(pLocal4, 0, pLocal2->an90[2]);
        GFXUTIL_ClearMotionFlagTwo(pLocal4);
    }
    return 1;
}

// 0x000000014062AAA0
int MISSILE_CltHitCreateSubMissile(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x131F)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    if (!pArg2)
    {
        MISSILE_SubmitWithDirection(pArg1, pLocal2->an4E[0]);
        return 1;
    }
    else
        return 0;
}

// 0x000000014062AB50
int MISSILE_CltHitTripleSubMissiles(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1338)));
    if (!pLocal2)
        return 1;
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
        return 1;
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    (*(void**)&tLocal4.p08) = pLocal3;
    tLocal4.p10 = pArg1;
    tLocal4.n3C = MISSILE_GetSkill(pArg1);
    tLocal4.n40 = MISSILE_GetLevel(pArg1);
    tLocal4.n68 = GetUnitCastId(pArg1);
    if (pLocal2->an4E[0] >= 0)
    {
        tLocal4.n20 = pLocal2->an4E[0];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
    }
    if (pLocal2->an4E[1] >= 0)
    {
        tLocal4.n20 = pLocal2->an4E[1];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
    }
    if (pLocal2->an4E[2] >= 0)
    {
        tLocal4.n20 = pLocal2->an4E[2];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
    }
    return 1;
}

// 0x000000014062AD30
int MISSILE_CltHitSubMissileDir(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1366)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    void* pLocal3 = sub_000000014039A770(pArg1);
    if (!pLocal3)
        return 1;
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.n20 = pLocal2->an4E[0];
    tLocal4.n3C = MISSILE_GetSkill(pArg1);
    tLocal4.n40 = MISSILE_GetLevel(pArg1);
    tLocal4.n68 = GetUnitCastId(pArg1);
    (*(void**)&tLocal4.p08) = pLocal3;
    tLocal4.p10 = pArg1;
    UNIT* pLocal5 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
    if (pLocal5)
    {
        bool bLocal6 = ((bool(*)(void*))PATH_GetDirection)(UnitGetPath(pArg1));
        D2DynamicPathStrc* pLocal7 = UnitGetPath(pLocal5);
        PATH_SetDirection(pLocal7, bLocal6);
    }
    return 1;
}

// 0x000000014062AEE0
int sub_000000014062AEE0(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x138A)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    if (pArg2)
        return 0;
    int nLocal3 = pLocal2->an90[1];
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = MISSILE_GetLevel(pArg1);
    int nLocal6 = MISSILE_GetSkill(pArg1);
    int nLocal7 = pLocal2->an4E[0];
    int nLocal8 = pLocal2->an90[0];
    sub_000000014061A590(pArg1, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3, 1);
    return 1;
}

// 0x000000014062B030
int MISSILE_CltHitSubMissilesWithMotion(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x13A0)));
    if (!pLocal2)
        return 1;
    D2MissileStrc tLocal3;
    memset(&tLocal3, 0, sizeof(D2MissileStrc));
    (*(void**)&tLocal3.p08) = sub_000000014039A770(pArg1);
    tLocal3.p10 = pArg1;
    tLocal3.n3C = MISSILE_GetSkill(pArg1);
    tLocal3.n40 = MISSILE_GetLevel(pArg1);
    tLocal3.n68 = GetUnitCastId(pArg1);
    if (pLocal2->an4E[0] >= 0)
    {
        tLocal3.n20 = pLocal2->an4E[0];
        sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
    }
    if (pLocal2->an4E[1] >= 0)
    {
        tLocal3.n20 = pLocal2->an4E[1];
        void* pLocal4 = sub_000000014061AB90((Object_14061AB90*)(&tLocal3), 0);
        if (pLocal4)
            GFXUTIL_SetMotionVectorA(pLocal4, 0, 0, pLocal2->an90[0]);
    }
    return 1;
}

// 0x000000014062B1E0
int sub_000000014062B1E0(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        sub_000000014048E820();
        return 1;
    }
    else
        return 0;
}

// 0x000000014062B220
static int sub_000000014062B220(UNIT* pArg1, void* pArg2, UNIT* pArg3, Object_14062B220* pArg4)
{
    if (!sub_00000001409F47B0(pArg3))
        return 0;
    if (!sub_00000001409F4750(pArg3))
        return 0;
    void* pLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    if (pArg4->n1B0 && !(nLocal5 = sub_00000001403690C0(), (nLocal4 = UnitGetType(pArg3), (nLocal3 = UnitGetIdEx(pArg3, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x13F9), (nLocal2 = GetUnitCastId(pArg1), (pLocal1 = sub_000000014036B3B0(), sub_00000001409A1EA0(pLocal1, nLocal2, nLocal3, nLocal4, nLocal5)))))))
        return 0;
    if (sub_0000000140AF0F10(pArg1, pArg3))
        return 0;
    if (pArg2 && !CUNIT_IsHostileTo((UNIT*)pArg2, pArg3, -1) && !pArg4->n1AF)
        return 0;
    return 1;
}

// 0x000000014062B340
int sub_000000014062B340(unsigned char nArg1, UNIT* pArg2, Object_14062B340* pArg3)
{
    Object_14062B340* pLocal1 = pArg3;
    (void)(pLocal1 && pLocal1->p10 || (_wassert((const wchar_t*)L"ptData && ptData->ptStats", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1423), 0));
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (!sub_000000014062B220((UNIT*)(pLocal1->p00), pLocal1->p08, pArg2, (Object_14062B220*)(pLocal1->p10)))
        return 0;
    return 1;
}

// 0x000000014062B3E0
int sub_000000014062B3E0(unsigned char nArg1, UNIT* pArg2, Object_14062B3E0* pArg3)
{
    Object_14062B3E0* pLocal1 = pArg3;
    (void)(pLocal1 && pLocal1->p10 || (_wassert((wchar_t const*)L"ptData && ptData->ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1436), 0));
    int nLocal2 = UnitGetType(pArg2);
    if (nLocal2 == 1 && StatsGetAlignment(pArg2) == 2)
        return 1;
    if (nLocal2 != 0)
        return 0;
    if (!sub_000000014062B220(pLocal1->p00, pLocal1->p08, pArg2, pLocal1->p10))
        return 0;
    return 1;
}

// 0x000000014062B4A0
int sub_000000014062B4A0(unsigned char nArg1, UNIT* pArg2, Object_14062B4A0* pArg3)
{
    Object_14062B4A0* pLocal1 = pArg3;
    (void)(pLocal1 && pLocal1->p10 || (_wassert((wchar_t const*)L"ptData && ptData->ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x144E), 0));
    switch (UnitGetType(pArg2))
    {
    default:
        return 0;
    case 0:
    case 1:
        if (!sub_000000014062B220(pLocal1->p00, pLocal1->p08, pArg2, pLocal1->p10))
            return 0;
        return 1;
    }
}

// 0x000000014062B550
int sub_000000014062B550(unsigned char nArg1, UNIT* pArg2, void* pArg3)
{
    if (!pArg2 || UnitGetType(pArg2) != 3)
        return 0;
    D2MissilesTxt* pLocal1 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nArg1, UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x1468)));
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptStats", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1469), 0));
    if (!pLocal1 || !(pLocal1->an24[0] & gdwBitMasks[4]))
        return 0;
    return 1;
}

// 0x000000014062B620
static void MISSILE_SpawnScattered(UNIT* pArg1, int nArg2, int nArg3)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    int nLocal2 = sub_0000000140491100(pLocal1, nArg2 << 1) - nArg2;
    int nLocal3 = sub_0000000140491100(pLocal1, nArg2 << 1) - nArg2;
    D2MissileStrc tLocal4;
    memset(&tLocal4, 0, sizeof(D2MissileStrc));
    tLocal4.nFlags = 33;
    (*(void**)&tLocal4.p08) = sub_000000014039A770(pArg1);
    tLocal4.n24 = UnitGetGameX(pArg1);
    tLocal4.n28 = UnitGetGameY(pArg1);
    tLocal4.nDX = UnitGetGameX(pArg1) + nLocal2;
    tLocal4.nDY = UnitGetGameY(pArg1) + nLocal3;
    tLocal4.n3C = MISSILE_GetSkill(pArg1);
    tLocal4.n40 = MISSILE_GetLevel(pArg1);
    tLocal4.n68 = GetUnitCastId(pArg1);
    tLocal4.n20 = nArg3;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal4), 0);
}

// 0x000000014062B790
int MISSILE_CltHitFollowUp(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    int nLocal1 = -1;
    switch (MissileGetClassIdFromUnit(pArg1))
    {
    case 272:
        nLocal1 = 344;
        break;
    case 273:
        nLocal1 = 345;
        break;
    case 274:
        nLocal1 = 345;
        break;
    case 417:
        nLocal1 = 345;
    }
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (pArg1 && UnitGetType(pArg1) == 3)
    {
        nLocal2 = sub_0000000140AF4240(pArg1);
        nLocal3 = sub_0000000140AF43E0(pArg1);
    }
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = MISSILE_GetLevel(pArg1);
    int nLocal6 = MISSILE_GetSkill(pArg1);
    int nLocal7 = UnitGetGameY(pArg1);
    int nLocal8 = UnitGetGameX(pArg1);
    void* pLocal9 = sub_000000014039A770(pArg1);
    UNIT* pLocal10 = (UNIT*)MISSILE_SubmitMissileRequest(pLocal9, nLocal1, nLocal8, nLocal7, nLocal6, nLocal5, nLocal4, nLocal2, nLocal3);
    if (pLocal10)
    {
        D2DynamicPathStrc* pLocal11 = UnitGetPath(pArg1);
        D2DynamicPathStrc* pLocal12 = UnitGetPath(pLocal10);
        PATH_SetDirection(pLocal12, ((bool(*)(void*))PATH_GetDirection)(pLocal11));
        sub_00000001409F9A70(pLocal10, 128);
    }
    return 1;
}

// 0x000000014062B990
static void sub_000000014062B990(void* pArg1)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14062B990* pLocal2 = (Object_14062B990*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1515)));
    int nLocal3 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    if (!(nLocal3 & 3))
    {
        void* pLocal4 = UNITS_GetLight((UNIT const*)pArg1);
        if (pLocal4)
        {
            int nLocal5 = DLIGHTMAP_GetLightSize((Object_140468ED0*)pLocal4);
            if (nLocal5 >= pLocal2->n158)
            {
                int nLocal6 = pLocal2->n159;
                nLocal5 = pLocal2->n158 + ((Class_14062B990_140491100*)((UNITS_GetSeed((UNIT*)pArg1))))->sub_0000000140491100(nLocal6);
                DLIGHTMAP_SetLightSize((Object_140468D10*)pLocal4, nLocal5);
            }
        }
    }
}

// 0x000000014062BA80
int sub_000000014062BA80(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 1;
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
    if (!pLocal1)
        return 1;
    if (UnitGetType(pLocal1))
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    int nLocal2 = ROSTERPETS_FindRosterIndex(UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x1566));
    if (nLocal2 != UnitGetIdEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x1567))
        return 0;
    return 1;
}

// 0x000000014062BB40
void MISSILE_CltDoTimedSound(UNIT* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft(pArg1);
    if (nLocal1 == 150)
        sub_000000014048E7B0(0x19, 0, 0xfa0, 0);
    if (nLocal1 == 50)
        SOUNDINST_PlaySound(0x121e, 0, 0, 0, 0);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062BBC0
static void sub_000000014062BBC0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2;
    int nLocal3;
    int nLocal4;
    switch (nArg2)
    {
    case 8:
        pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x15AB)));
        nLocal3 = 256;
        GFXUTIL_SetMotionVectorD(pArg1, 0, 0, nLocal3, 0);
        nLocal4 = UnitGetAnimSpeed(pArg1) >> 1;
        sub_00000001409F9A70(pArg1, nLocal4);
        break;
    case 35:
        pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x15B3)));
        nLocal4 = UnitGetAnimSpeed(pArg1) << 1;
        sub_00000001409F9A70(pArg1, nLocal4);
    }
}

// 0x000000014062BCC0
void MISSILE_CltDoAnimSpeedSteps(void* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetRemainingFrames((UNIT*)pArg1);
    sub_000000014062BBC0((UNIT*)pArg1, nLocal1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062BD10
static void sub_000000014062BD10(UNIT* pArg1, void* pArg2, int nArg3)
{
    D2MissileStrc tLocal1;
    UNIT* pLocal2 = (UNIT*)UnitGetFromId(nArg3, 2);
    if (!pLocal2)
        return;
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = nLocal3 - UnitGetGameX(pLocal2);
    int nLocal5 = UnitGetGameY(pArg1);
    int nLocal6 = nLocal5 - UnitGetGameY(pLocal2);
    memset(&tLocal1, 0, sizeof(D2MissileStrc));
    (*(void**)&tLocal1.p08) = pArg2;
    tLocal1.p10 = pArg1;
    tLocal1.n3C = MISSILE_GetSkill(pArg1);
    tLocal1.n40 = MISSILE_GetLevel(pArg1);
    tLocal1.n68 = GetUnitCastId(pArg1);
    tLocal1.n20 = 377;
    void* pLocal7 = sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
    if (pLocal7)
    {
        sub_00000001405F0EB0(pLocal7);
        GFXUTIL_SetMotionVectorA(pLocal7, 0, 0, 0);
        GFXUTIL_SetMotionVectorB((UNIT*)pLocal7, 0, 0, 2, 1);
        GFXUTIL_SetMotionVectorD((UNIT*)pLocal7, 0, 0, 0, 1);
    }
}

// 0x000000014062BEB0
void MISSILE_CltDoOffsetMissileTimer(UNIT* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal2 = sub_0000000140AF2260(pArg1);
    if (nLocal2 == 0)
    {
        sub_000000014062BD10(pArg1, pLocal1, sub_0000000140AF1AE0(pArg1));
        nLocal2 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 35) + 10;
    }
    sub_0000000140AF22A0(pArg1, nLocal2 - 1);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062BF70
void MISSILE_CltDoClearFrameWithOwner(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770((UNIT*)pArg1);
    if (pLocal1)
        sub_00000001409F5610((UNIT*)pArg1, 0);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062BFC0
int MISSILE_SpawnOwnerSubMissile(UNIT* pArg1, void* pArg2)
{
    D2MissileStrc tLocal1;
    void* pLocal2 = sub_000000014039A770(pArg1);
    if (pLocal2)
    {
        memset(&tLocal1, 0, sizeof(D2MissileStrc));
        (*(void**)&tLocal1.p08) = pLocal2;
        tLocal1.p10 = pArg1;
        tLocal1.n20 = 375;
        tLocal1.n3C = MISSILE_GetSkill(pArg1);
        tLocal1.n40 = MISSILE_GetLevel(pArg1);
        tLocal1.n68 = GetUnitCastId(pArg1);
        void* pLocal3 = sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
        if (pLocal3)
            sub_0000000140AF1B20(pLocal3, sub_0000000140AF1AE0(pArg1));
    }
    return 1;
}

// 0x000000014062C0D0
int MISSILE_SpawnHellfireFragments(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissileStrc tLocal2;
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, 373));
    void* pLocal4 = sub_000000014039A770(pArg1);
    if (pLocal4)
    {
        memset(&tLocal2, 0, sizeof(D2MissileStrc));
        tLocal2.nFlags = 0x8005;
        (*(void**)&tLocal2.p08) = pLocal4;
        tLocal2.n20 = 376;
        tLocal2.n3C = MISSILE_GetSkill(pArg1);
        tLocal2.n40 = MISSILE_GetLevel(pArg1);
        tLocal2.n68 = GetUnitCastId(pArg1);
        tLocal2.n38 = 0;
        tLocal2.n5C = sub_0000000140AE7410(nLocal1, nullptr, pLocal4, (unsigned int)(pLocal3->dwRangeCalc), 373, tLocal2.n40);
        tLocal2.n24 = UnitGetGameX(pArg1);
        tLocal2.n28 = UnitGetGameY(pArg1);
        void* pLocal5 = sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
        if (pLocal5)
        {
            sub_0000000140AF1B20(pLocal5, sub_0000000140AF1AE0(pArg1));
            int nLocal6 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 35) + 10;
            sub_0000000140AF22A0(pLocal5, nLocal6);
        }
    }
    return 1;
}

// 0x000000014062C290
static void MISSILE_SpawnFragmentRing(void* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14062C290 tLocal2;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal2)));
    D2MissilesTxt* pLocal3 = (D2MissilesTxt*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, 374));
    *(int*)((char*)&tLocal2 + 216) = -4;
    tLocal2.nDC = 2;
    tLocal2.nE0 = 4;
    tLocal2.nE4 = -3;
    tLocal2.nE8 = -2;
    tLocal2.nEC = 3;
    tLocal2.nF0 = 5;
    tLocal2.nF4 = -3;
    tLocal2.nF8 = -5;
    tLocal2.nFC = 5;
    tLocal2.n100 = -6;
    tLocal2.n104 = -1;
    tLocal2.n108 = 0;
    tLocal2.n10C = 6;
    *(int*)((char*)&tLocal2 + 160) = 6;
    tLocal2.nA4 = 4;
    tLocal2.nA8 = -4;
    tLocal2.nAC = -2;
    tLocal2.nB0 = 1;
    tLocal2.nB4 = 7;
    tLocal2.nB8 = 0;
    tLocal2.nBC = 3;
    tLocal2.nC0 = -4;
    tLocal2.nC4 = -3;
    tLocal2.nC8 = 4;
    tLocal2.nCC = -5;
    tLocal2.nD0 = 5;
    tLocal2.nD4 = -3;
    int nLocal4 = 14;
    void* pLocal5 = sub_000000014039A770((UNIT*)pArg1);
    if (pLocal5)
    {
        memset(&tLocal2, 0, 152);
        tLocal2.n00 = 0x8102;
        tLocal2.n20 = 374;
        tLocal2.p08 = pLocal5;
        tLocal2.p10 = pArg1;
        tLocal2.n3C = MISSILE_GetSkill((UNIT*)pArg1);
        tLocal2.n40 = MISSILE_GetLevel((UNIT*)pArg1);
        tLocal2.n68 = GetUnitCastId((UNIT*)pArg1);
        int nLocal6 = 0;
        for (; nLocal6 < nLocal4; ++nLocal6)
        {
            tLocal2.n2C = tLocal2.aD8[nLocal6];
            tLocal2.n30 = tLocal2.aA0[nLocal6];
            int nLocal7;
            if (tLocal2.aD8[nLocal6] < 0)
            {
                nLocal7 = -tLocal2.aD8[nLocal6];
            }
            else
            {
                nLocal7 = tLocal2.aD8[nLocal6];
            }
            int nLocal8;
            if (tLocal2.aA0[nLocal6] < 0)
            {
                nLocal8 = -tLocal2.aA0[nLocal6];
            }
            else
            {
                nLocal8 = tLocal2.aA0[nLocal6];
            }
            tLocal2.n5C = sub_0000000140AE7410(nLocal1, 0, pLocal5, (unsigned int)(pLocal3->dwRangeCalc), 374, tLocal2.n40) * (tLocal2.aD8[nLocal6] >= tLocal2.aA0[nLocal6] ? nLocal7 + nLocal8 * 2 >> 1 : nLocal8 + nLocal7 * 2 >> 1) / 6;
            void* pLocal9 = sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
            if (pLocal9)
            {
                sub_0000000140AF1B20(pLocal9, nArg2);
            }
        }
    }
}

// 0x000000014062C630
void MISSILE_CltDoObjectRing(UNIT* pArg1, float fArg2)
{
    int nLocal1 = sub_0000000140AF1AE0(pArg1);
    int nLocal2 = MISSILE_GetRemainingFrames(pArg1);
    void* pLocal3 = UnitGetFromId(nLocal1, 2);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    if (nLocal2 == 10)
        MISSILE_SpawnFragmentRing(pArg1, nLocal1);
    if (nLocal2 == 10)
        sub_000000014048E7B0(4, (unsigned int)80, 80, 400);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062C6F0
void MISSILE_CltDoFallingSpawn(void* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = MISSILE_GetFramesLeft((UNIT*)pArg1);
    Object_14062C6F0* pLocal3 = (Object_14062C6F0*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, 379));
    void* pLocal4 = sub_000000014039A770((UNIT*)pArg1);
    MISSILE_SpawnScattered((UNIT*)pArg1, 10, 380);
    int nLocal5 = MISSILE_GetLevel((UNIT*)pArg1);
    int nLocal6 = pLocal3->nBC;
    int nLocal7 = sub_0000000140AE7410(nLocal1, pArg1, pLocal4, (unsigned int)nLocal6, 379, nLocal5);
    if (nLocal2 < nLocal7 - pLocal3->a5C[0] && nLocal2 > nLocal7 - pLocal3->a5C[1])
    {
        void* pLocal8 = UNITS_GetSeed((UNIT*)pArg1);
        int nLocal9 = 5;
        if (pLocal4)
        {
            Object_14062C6F0_1 tLocal10;
            sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal10)));
            int nLocal11 = UnitGetGameX((UNIT*)pLocal4) + sub_0000000140491090((D2SeedStrc*)pLocal8, nLocal9 << 1) - nLocal9;
            int nLocal12 = UnitGetGameY((UNIT*)pLocal4) + sub_0000000140491090((D2SeedStrc*)pLocal8, nLocal9 << 1) - nLocal9;
            memset(&tLocal10, 0, 152);
            tLocal10.n00 = 32;
            tLocal10.p08 = pLocal4;
            tLocal10.p10 = pArg1;
            tLocal10.n2C = nLocal11;
            tLocal10.n30 = nLocal12;
            tLocal10.n3C = MISSILE_GetSkill((UNIT*)pArg1);
            tLocal10.n40 = MISSILE_GetLevel((UNIT*)pArg1);
            tLocal10.n68 = GetUnitCastId((UNIT*)pArg1);
            tLocal10.n20 = 382;
            void* pLocal13 = sub_000000014061AB90((Object_14061AB90*)(&tLocal10), 0);
            if (pLocal13)
            {
                int nLocal14 = sub_0000000140491090((D2SeedStrc*)pLocal8, 3) + 3;
                GFXUTIL_SetMotionVectorD((UNIT*)pLocal13, 0, 0, -nLocal14, 1);
                GFXUTIL_SetBallistic((UNIT*)pLocal13, 0, 15);
                GFXUTIL_ClearMotionFlagTwo(pLocal13);
            }
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062C9F0
void MISSILE_CltDoSpreadSpawn(void* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft((UNIT*)pArg1);
    void* pLocal2 = sub_000000014039A770((UNIT*)pArg1);
    void* pLocal3 = UNITS_GetSeed((UNIT*)pArg1);
    if (nLocal1 == 150)
    {
        sub_000000014048E7B0(25, 0, 0xFA0, 0);
    }
    int nLocal4 = 0;
    for (; nLocal4 < 7; ++nLocal4)
    {
        Object_14062C9F0_1* pLocal5 = (Object_14062C9F0_1*)((Object_14062C9F0*)g_0000000145C59C70 + nLocal4);
        int nLocal6;
        if (nLocal1 > (nLocal6 = 325 - nLocal4 * 25))
        {
            break;
        }
        if (nLocal1 != nLocal6)
        {
            continue;
        }
        int nLocal7 = GetUnitCastId((UNIT*)pArg1);
        int nLocal8 = MISSILE_GetLevel((UNIT*)pArg1);
        int nLocal9 = MISSILE_GetSkill((UNIT*)pArg1);
        int nLocal10 = UnitGetGameY((UNIT*)pArg1) + pLocal5->n04;
        int nLocal11 = UnitGetGameX((UNIT*)pArg1) + pLocal5->n00;
        void* pLocal12 = MISSILE_SubmitMissileRequest(pLocal2, 340, nLocal11, nLocal10, nLocal9, nLocal8, nLocal7, 0, 0);
        if (pLocal12)
        {
            unsigned char nLocal13 = pLocal5->n08;
            void* pLocal14 = UnitGetPath((UNIT*)pLocal12);
            PATH_SetDirection((D2DynamicPathStrc*)pLocal14, nLocal13);
            MISSILE_SetTotalFrames((UNIT*)pLocal12, nLocal1);
            MISSILE_SetCurrentFrame((UNIT*)pLocal12, nLocal1);
        }
    }
    Object_14062C9F0_2 tLocal15;
    if (nLocal1 < 165 && !(nLocal1 % 2))
    {
        sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal15)));
        memset(&tLocal15, 0, 152);
        tLocal15.n00 = 33;
        tLocal15.p08 = pLocal2;
        tLocal15.n24 = UnitGetGameX((UNIT*)pArg1);
        tLocal15.n28 = UnitGetGameY((UNIT*)pArg1);
        tLocal15.n2C = UnitGetGameX((UNIT*)pArg1) + 0xFFFFFFF3;
        tLocal15.n30 = UnitGetGameY((UNIT*)pArg1) + 3;
        tLocal15.n3C = MISSILE_GetSkill((UNIT*)pArg1);
        tLocal15.n40 = MISSILE_GetLevel((UNIT*)pArg1);
        tLocal15.n68 = GetUnitCastId((UNIT*)pArg1);
        tLocal15.n20 = 339;
        void* pLocal16 = sub_000000014061AB90((Object_14061AB90*)(&tLocal15), 0);
        if (pLocal16)
        {
            GFXUTIL_SetMotionVectorA(pLocal16, 0, 0, 70);
            GFXUTIL_SetMotionVectorB((UNIT*)pLocal16, 0, 0, -1, 1);
            void* pLocal17 = UnitGetPath((UNIT*)pLocal16);
            PATH_SetDirection((D2DynamicPathStrc*)pLocal17, 21);
            sub_00000001409E9CF0(pLocal17, 0);
        }
    }
    if (!(nLocal1 >= 150 || false))
    {
        int nLocal18 = UnitGetGameX((UNIT*)pArg1) + 0xFFFFFFF3;
        int nLocal19 = UnitGetGameY((UNIT*)pArg1) + 3;
        sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal15.nA0)));
        memset(&tLocal15.nA0, 0, 152);
        tLocal15.nA0 = 33;
        tLocal15.pA8 = pLocal2;
        tLocal15.nC4 = nLocal18;
        tLocal15.nC8 = nLocal19;
        tLocal15.nCC = nLocal18 + (int)(long long)((void*)sub_0000000140491090((D2SeedStrc*)pLocal3, 5)) + 1;
        tLocal15.nD0 = nLocal19 + (int)(long long)((void*)sub_0000000140491090((D2SeedStrc*)pLocal3, 10)) - 5;
        tLocal15.nDC = MISSILE_GetSkill((UNIT*)pArg1);
        tLocal15.nE0 = MISSILE_GetLevel((UNIT*)pArg1);
        tLocal15.n108 = GetUnitCastId((UNIT*)pArg1);
        tLocal15.nC0 = 150;
        void* pLocal20 = sub_000000014061AB90((Object_14061AB90*)(&tLocal15.nA0), 0);
        if (pLocal20)
        {
            sub_00000001409F9A70((UNIT*)pLocal20, 64);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062CF10
int sub_000000014062CF10(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    sub_0000000140A3EC10(pLocal1, sub_0000000140AF25E0(pArg1));
    int nLocal2 = sub_0000000140AF1D60(pArg1);
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    D2MissileStrc tLocal5;
    memset(&tLocal5, 0, sizeof(D2MissileStrc));
    tLocal5.nFlags = 33;
    (*(void**)&tLocal5.p08) = sub_000000014039A770(pArg1);
    tLocal5.n24 = nLocal3;
    tLocal5.n28 = nLocal4;
    tLocal5.n20 = 349;
    tLocal5.n3C = MISSILE_GetSkill(pArg1);
    tLocal5.n40 = MISSILE_GetLevel(pArg1);
    tLocal5.n68 = GetUnitCastId(pArg1);
    for (int nLocal6 = 0; nLocal6 < nLocal2; ++nLocal6)
    {
        tLocal5.nDX = nLocal3 + (int)((unsigned long long)sub_0000000140491090(pLocal1, 20)) - 10;
        tLocal5.nDY = nLocal4 + (int)((unsigned long long)sub_0000000140491090(pLocal1, 20)) - 10;
        if (tLocal5.nDX == nLocal3 && tLocal5.nDY == nLocal4)
        {
            --nLocal6;
            continue;
        }
        tLocal5.n74 = tLocal5.nDX;
        tLocal5.n70 = 1;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
    }
    return 1;
}

// 0x000000014062D0F0
void MISSILE_CltDoRateTable(UNIT* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft(pArg1);
    void* pLocal2 = sub_000000014039A770(pArg1);
    int nLocal3 = 0;
    for (; nLocal3 < 5; ++nLocal3)
    {
        if (nLocal1 > (&g_0000000145C59CE0[nLocal3])->an00[0])
            break;
    }
    if (!(nLocal1 % (&g_0000000145C59CE0[nLocal3])->an00[1]))
    {
        void* pLocal4 = MISSILE_SubmitMissileRequest(pLocal2, 348, UnitGetGameX(pArg1), UnitGetGameY(pArg1), MISSILE_GetSkill(pArg1), MISSILE_GetLevel(pArg1), GetUnitCastId(pArg1), 0, 0);
        if (pLocal4)
        {
            sub_0000000140AF1DA0(pLocal4, (&g_0000000145C59CE0[nLocal3])->an00[2]);
            sub_0000000140AF2620(pLocal4, nLocal1);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062D2C0
void MISSILE_CltDoRateJitterSpawn(UNIT* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft(pArg1);
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg1);
    int nLocal3 = 0;
    for (; nLocal3 < 4; ++nLocal3)
    {
        if (nLocal1 > (&g_0000000145C59D38[nLocal3])->an00[0])
            break;
    }
    if (!(nLocal1 % (&g_0000000145C59D38[nLocal3])->an00[1]))
    {
        int nLocal4 = UnitGetGameX(pArg1);
        int nLocal5 = UnitGetGameY(pArg1);
        D2MissileStrc tLocal6;
        memset(&tLocal6, 0, sizeof(D2MissileStrc));
        tLocal6.nFlags = 1;
        (*(void**)&tLocal6.p08) = sub_000000014039A770(pArg1);
        tLocal6.n20 = 351;
        tLocal6.n3C = MISSILE_GetSkill(pArg1);
        tLocal6.n3C = MISSILE_GetSkill(pArg1);
        tLocal6.n40 = MISSILE_GetLevel(pArg1);
        tLocal6.n68 = GetUnitCastId(pArg1);
        for (int nLocal7 = 0; nLocal7 < (&g_0000000145C59D38[nLocal3])->an00[2]; ++nLocal7)
        {
            int nLocal8 = sub_0000000140491090(pLocal2, 10) - 5;
            if (sub_000000014041DF40(nLocal8) < 2)
                nLocal8 = 5;
            nLocal8 <<= 1;
            int nLocal9 = sub_0000000140491090(pLocal2, 10) - 5;
            if (sub_000000014041DF40(nLocal9) < 2)
                nLocal9 = 5;
            nLocal9 <<= 1;
            tLocal6.n24 = nLocal4 + nLocal8;
            tLocal6.n28 = nLocal5 + nLocal9;
            void* pLocal10 = sub_000000014061AB90((Object_14061AB90*)(&tLocal6), 0);
            if (pLocal10)
                sub_0000000140AF1B20(pLocal10, UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x1825));
        }
    }
    if (nLocal1 < 25)
        sub_0000000140AF20A0(pArg1, 3);
    else if (nLocal1 < 75)
        sub_0000000140AF20A0(pArg1, 2);
    if (nLocal1 <= 1)
    {
        UNIT* pLocal11 = (UNIT*)UnitGetFromId(sub_0000000140AF2360(pArg1), 2);
        if (pLocal11)
        {
            sub_000000014053BCA0(pLocal11, 182, 3, 0, 0, 0, 0);
            D2GfxLightStrc* pLocal12 = UNITS_GetLight((UNIT const*)pLocal11);
            if (!pLocal12)
            {
                pLocal12 = (D2GfxLightStrc*)DLIGHTMAP_MakeLightEntry(pLocal11, 2, 60, 255, 255, 255, 255);
                UnitSetSfxData(pLocal11, pLocal12);
            }
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062D6A0
int sub_000000014062D6A0(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    UNIT* pLocal1 = (UNIT*)sub_000000014039C7B0(sub_0000000140AF1AE0(pArg1), 3);
    if (!pLocal1)
        return 1;
    D2MissileStrc tLocal2;
    memset(&tLocal2, 0, sizeof(D2MissileStrc));
    tLocal2.nFlags = 0xA021;
    (*(void**)&tLocal2.p08) = sub_000000014039A770(pArg1);
    tLocal2.n20 = 352;
    tLocal2.n3C = MISSILE_GetSkill(pArg1);
    tLocal2.n40 = MISSILE_GetLevel(pArg1);
    tLocal2.n68 = GetUnitCastId(pArg1);
    tLocal2.n5C = MISSILE_GetFramesLeft(pLocal1);
    tLocal2.n24 = UnitGetGameX(pArg1);
    tLocal2.n28 = UnitGetGameY(pArg1);
    tLocal2.nDX = UnitGetGameX(pLocal1);
    tLocal2.nDY = UnitGetGameY(pLocal1);
    void* pLocal3 = sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
    if (pLocal3)
        sub_0000000140AF1B20(pLocal3, UnitGetIdEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x1864));
    return 1;
}

// 0x000000014062D830
void MISSILE_CltDoLinked(UNIT* pArg1, float fArg2)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    UNIT* pLocal2 = (UNIT*)sub_000000014039C7B0(sub_0000000140AF1AE0(pArg1), 3);
    if (!pLocal2)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    int nLocal4 = sub_0000000140AF2060(pLocal2);
    int nLocal5 = sub_00000001409A26A0(pArg1, pLocal2);
    int nLocal6 = sub_0000000140491090(pLocal3, 5) > 1 ? sub_0000000140491090(pLocal3, 5) : 1;
    int nLocal7 = sub_0000000140AF24E0(pArg1);
    if (nLocal7 != nLocal4 && nLocal4 > 1)
    {
        sub_0000000140AF2520(pArg1, nLocal4);
        int nLocal8;
        int nLocal9;
        switch (nLocal4)
        {
        case 2:
            PATH_SetVelocity(pLocal1, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x188E);
            GFXUTIL_ReplaceMotionFlag1With8(pArg1);
            GFXUTIL_SetMotionVectorB(pArg1, 0, 0, 6, 1);
            GFXUTIL_SetMotionVectorC(pArg1, 0, 0, sub_0000000140491090(pLocal3, 40) + 170, 0);
            GFXUTIL_SetMotionFlagMask(pArg1, 1);
            nLocal9 = UnitGetGameY(pLocal2);
            nLocal8 = UnitGetGameX(pLocal2);
            PATH_SetTargetPos(pLocal1, nLocal8, nLocal9);
            PATH_SetVelocity(pLocal1, 768, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1896);
            PATH_CalculatePath(pLocal1, pArg1, 0, 1);
            break;
        case 3:
            GFXUTIL_ReplaceMotionFlag1With8(pArg1);
            GFXUTIL_SetMotionVectorB(pArg1, 0, 0, -6, 1);
            GFXUTIL_SetMotionVectorC(pArg1, 0, 0, sub_0000000140491090(pLocal3, 40), 0);
            GFXUTIL_SetMotionFlagMask(pArg1, 0);
            PATH_CalculatePath(pLocal1, pArg1, 0, 1);
            break;
        case 4:
            GFXUTIL_ReplaceMotionFlag1With8(pArg1);
            GFXUTIL_SetMotionVectorB(pArg1, 0, 0, 20, 1);
            GFXUTIL_SetMotionVectorC(pArg1, 0, 0, 400, 0);
            GFXUTIL_SetMotionFlagMask(pArg1, 1);
            PATH_CalculatePath(pLocal1, pArg1, 0, 1);
        }
    }
    else if (nLocal5 < nLocal6 && nLocal7 == 0)
    {
        sub_0000000140AF2520(pArg1, 1);
        GFXUTIL_ReplaceMotionFlag1With8(pArg1);
        GFXUTIL_SetMotionVectorB(pArg1, 0, 0, 1, 1);
    }
    else if (nLocal7 == 1)
    {
        int nLocal10 = UnitGetGameX(pArg1);
        int nLocal11 = nLocal10 - UnitGetGameX(pLocal2);
        int nLocal12 = UnitGetGameY(pArg1);
        int nLocal13 = nLocal12 - UnitGetGameY(pLocal2);
        if (nLocal11 != 0 || nLocal13 != 0)
        {
            int nLocal14 = UnitGetGameY(pArg1) + nLocal11;
            int nLocal15 = UnitGetGameX(pArg1) - nLocal13;
            PATH_SetTargetPos(pLocal1, nLocal15, nLocal14);
            PATH_SetVelocity(pLocal1, 0xA00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x18BB);
            PATH_CalculatePath(pLocal1, pArg1, 0, 1);
        }
    }
    else if (nLocal7 == 3)
    {
        int nLocal16 = UnitGetGameY(pLocal2);
        int nLocal17 = UnitGetGameX(pLocal2);
        PATH_SetTargetPos(pLocal1, nLocal17, nLocal16);
        PATH_SetVelocity(pLocal1, 512, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x18C4);
        PATH_CalculatePath(pLocal1, pArg1, 0, 1);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062DD60
void MISSILE_CltDoPeriodicSpawn(void* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft((UNIT*)pArg1);
    if (!(nLocal1 % 4))
    {
        Object_14062DD60 tLocal2;
        sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal2)));
        memset(&tLocal2, 0, 152);
        tLocal2.n00 = 0x2521;
        tLocal2.p08 = sub_000000014039A770((UNIT*)pArg1);
        tLocal2.n20 = 354;
        tLocal2.n3C = MISSILE_GetSkill((UNIT*)pArg1);
        tLocal2.n40 = MISSILE_GetLevel((UNIT*)pArg1);
        tLocal2.n68 = GetUnitCastId((UNIT*)pArg1);
        tLocal2.n24 = UnitGetGameX((UNIT*)pArg1);
        tLocal2.n28 = UnitGetGameY((UNIT*)pArg1);
        tLocal2.n2C = tLocal2.n24 - sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 12);
        tLocal2.n30 = tLocal2.n28 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 13) - 6;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062DEE0
int sub_000000014062DEE0(UNIT* pArg1, void* pArg2)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    if ((int)((unsigned long long)sub_0000000140491090(pLocal1, 2)) > 0)
        return 1;
    int nLocal2 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x18F4);
    int nLocal3 = nLocal2 + (int)((unsigned long long)sub_0000000140491090(pLocal1, 2)) + 1;
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = MISSILE_GetLevel(pArg1);
    int nLocal6 = MISSILE_GetSkill(pArg1);
    UNIT* pLocal7 = (UNIT*)MISSILE_SubmitOwnerRequest(pArg1, nLocal3, 0, 0, nLocal6, nLocal5, nLocal4, 0, 0);
    if (pLocal7)
    {
        D2DynamicPathStrc* pLocal8 = UnitGetPath(pArg1);
        D2DynamicPathStrc* pLocal9 = UnitGetPath(pLocal7);
        PATH_SetDirection(pLocal9, ((bool(*)(void*))PATH_GetDirection)(pLocal8));
        sub_00000001409E9CF0(pLocal9, 0);
    }
    return 1;
}

// 0x000000014062E040
void MISSILE_CltDoScatterRate(UNIT* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetFramesLeft(pArg1);
    if (nLocal1 == 325)
        sub_000000014048E7B0(20, 0, 0x1770, 0);
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        if (nLocal1 > (&g_0000000145C59D80[nLocal2])->an00[0])
            break;
    }
    int nLocal3 = UnitGetGameX(pArg1);
    int nLocal4 = UnitGetGameY(pArg1);
    D2MissileStrc tLocal5;
    D2SeedStrc* pLocal6 = UNITS_GetSeed(pArg1);
    if (!(nLocal1 % (&g_0000000145C59D80[nLocal2])->an00[1]))
    {
        memset(&tLocal5, 0, sizeof(D2MissileStrc));
        tLocal5.nFlags = 0x2001;
        (*(void**)&tLocal5.p08) = sub_000000014039A770(pArg1);
        tLocal5.n20 = 42;
        tLocal5.n3C = MISSILE_GetSkill(pArg1);
        tLocal5.n40 = MISSILE_GetLevel(pArg1);
        tLocal5.n68 = GetUnitCastId(pArg1);
        int nLocal7 = sub_0000000140491090(pLocal6, 40) - 20;
        int nLocal8 = sub_0000000140491090(pLocal6, 40) - 20;
        tLocal5.n24 = nLocal3 + nLocal7;
        tLocal5.n28 = nLocal4 + nLocal8;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
    }
    if (!(nLocal1 % (&g_0000000145C59D80[nLocal2])->an00[2]))
    {
        memset(&tLocal5, 0, sizeof(D2MissileStrc));
        tLocal5.nFlags = 0x2001;
        (*(void**)&tLocal5.p08) = sub_000000014039A770(pArg1);
        tLocal5.n20 = 364;
        tLocal5.n3C = MISSILE_GetSkill(pArg1);
        tLocal5.n40 = MISSILE_GetLevel(pArg1);
        tLocal5.n68 = GetUnitCastId(pArg1);
        int nLocal9 = sub_0000000140491090(pLocal6, 40) - 20;
        int nLocal10 = sub_0000000140491090(pLocal6, 40) - 20;
        tLocal5.n24 = nLocal3 + nLocal9;
        tLocal5.n28 = nLocal4 + nLocal10;
        UNIT* pLocal11 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)(&tLocal5), 0);
        if (pLocal11)
        {
            GFXUTIL_SetMotionVectorA(pLocal11, 0, 0, 150);
            GFXUTIL_SetMotionVectorB(pLocal11, 0, 0, -10, 1);
            MISSILE_SetTotalFrames(pLocal11, 15);
            MISSILE_SetCurrentFrame(pLocal11, 15);
            sub_0000000140AF1740(pLocal11, 128);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062E3E0
int sub_000000014062E3E0(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    int nLocal1 = GetUnitCastId(pArg1);
    int nLocal2 = MISSILE_GetLevel(pArg1);
    int nLocal3 = MISSILE_GetSkill(pArg1);
    sub_0000000140705360(pArg1, 365, 3, 6, nLocal3, nLocal2, nLocal1);
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = MISSILE_GetLevel(pArg1);
    int nLocal6 = MISSILE_GetSkill(pArg1);
    MISSILE_SubmitOwnerRequest(pArg1, 366, 0, 0, nLocal6, nLocal5, nLocal4, 0, 0);
    return 1;
}

// 0x000000014062E4F0
static void sub_000000014062E4F0(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    D2MissileStrc tLocal1;
    D2MissilesTxt* pLocal2 = nullptr;
    void* pLocal3 = nullptr;
    int nLocal4 = 0;
    int nLocal5 = 0;
    sub_0000000140ADCE90(pArg1, &nLocal4, &nLocal5);
    (void)(nLocal4 != 0 || nLocal5 != 0 || (_wassert((wchar_t const*)L"nDX || nDY", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1983), 0));
    memset(&tLocal1, 0, sizeof(D2MissileStrc));
    tLocal1.nFlags = 1;
    tLocal1.p08 = pArg1;
    tLocal1.n20 = nArg3;
    tLocal1.n3C = MISSILE_GetSkill(pArg2);
    tLocal1.n40 = MISSILE_GetLevel(pArg2);
    tLocal1.n68 = GetUnitCastId(pArg1);
    int nLocal6 = UnitGetGameX(pArg2);
    tLocal1.n24 = nLocal6 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 20)) - 10;
    int nLocal7 = UnitGetGameY(pArg2);
    tLocal1.n28 = nLocal7 + (int)((unsigned long long)sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 20)) - 10;
    tLocal1.n78 = 2;
    pLocal3 = sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
    if (!pLocal3)
        return;
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg1);
    pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal8, nArg3));
    (void)(sub_0000000140AE7410(nLocal8, pLocal3, pArg1, (unsigned int)(pLocal2->dwRangeCalc), nArg3, tLocal1.n40) == 25 || (_wassert((wchar_t const*)L"SHENK_CATAPULT_FRAMES == MissileEvalValue(ver, hMissile, hUnit, ptStats->wRangeCalc, eMissile, tMissile.nLevel)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1998), 0));
    int nLocal9 = nLocal4 * -25;
    int nLocal10 = nLocal5 * -25;
    int nLocal11 = nLocal4;
    int nLocal12 = nLocal5;
    sub_00000001409D1500(&nLocal9, &nLocal10);
    sub_00000001409D1500(&nLocal11, &nLocal12);
    GFXUTIL_SetMotionVectorA(pLocal3, nLocal9, nLocal10, 400);
    GFXUTIL_SetMotionVectorB((UNIT*)pLocal3, nLocal11, nLocal12, -16, 1);
    GFXUTIL_UpdateMotion((UNIT*)pLocal3, sub_0000000140369130());
}

// 0x000000014062E7C0
static int sub_000000014062E7C0(int nArg1)
{
    if (nArg1 < 150)
    {
        return 20;
    }
    if (nArg1 < 200)
    {
        return 15;
    }
    if (nArg1 < 225)
    {
        return 10;
    }
    if (nArg1 < 375)
    {
        return 5;
    }
    return 25;
}

// 0x000000014062E820
void MISSILE_CltDoOwnerSpawner(UNIT* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    int nLocal2 = sub_0000000140AF1B60(pArg1);
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    if (nLocal2 == 0)
    {
        if (sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 2))
            sub_000000014062E4F0((UNIT*)pLocal1, pArg1, 416);
        else
            sub_000000014062E4F0((UNIT*)pLocal1, pArg1, 422);
        nLocal2 = sub_000000014062E7C0(MISSILE_GetRemainingFrames(pArg1));
    }
    sub_0000000140AF1BA0(pArg1, nLocal2 - 1);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062E910
static void sub_000000014062E910(void* pArg1, void* pArg2)
{
    Object_14062E910 tLocal1;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal1)));
    void* pLocal2 = 0;
    *(int*)((char*)&tLocal1 + 160) = 1;
    tLocal1.nA4 = 0;
    tLocal1.nA8 = -1;
    tLocal1.nAC = 0;
    *(int*)((char*)&tLocal1 + 176) = 0;
    tLocal1.nB4 = 1;
    tLocal1.nB8 = 0;
    tLocal1.nBC = -1;
    int nLocal3 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 125);
    int nLocal4 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 4);
    int nLocal5 = UnitGetGameX((UNIT*)pArg2);
    int nLocal6 = UnitGetGameY((UNIT*)pArg2);
    int nLocal7 = nLocal5 + tLocal1.aA0[nLocal4];
    int nLocal8 = nLocal6 + tLocal1.aB0[nLocal4];
    nLocal5 = nLocal7 - nLocal5;
    nLocal6 = nLocal8 - nLocal6;
    int nLocal9;
    switch (sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg2), 30))
    {
    case 0:
    {
        nLocal9 = 608;
        break;
    }
    case 1:
    {
        nLocal9 = 609;
        break;
    }
    case 2:
    {
        nLocal9 = 610;
        break;
    }
    case 3:
    {
        nLocal9 = 611;
        break;
    }
    default:
    {
        nLocal9 = 607;
    }
    }
    memset(&tLocal1, 0, 152);
    tLocal1.n00 = 3;
    tLocal1.p08 = pArg1;
    tLocal1.n20 = nLocal9;
    tLocal1.n24 = nLocal7;
    tLocal1.n28 = nLocal8;
    tLocal1.n3C = MISSILE_GetSkill((UNIT*)pArg2);
    tLocal1.n40 = MISSILE_GetLevel((UNIT*)pArg2);
    tLocal1.n68 = GetUnitCastId((UNIT*)pArg2);
    tLocal1.n2C = nLocal6;
    tLocal1.n30 = -nLocal5;
    pLocal2 = sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
    if (!pLocal2)
    {
        return;
    }
    GFXUTIL_SetMotionVectorA(pLocal2, 0, 0, nLocal3);
    sub_0000000140AF1AA0(pLocal2, UnitGetGameX((UNIT*)pArg2));
    sub_0000000140AF2220(pLocal2, UnitGetGameY((UNIT*)pArg2));
}

// 0x000000014062EBD0
static void sub_000000014062EBD0(void* pArg1, UNIT* pArg2)
{
    D2MissileStrc tLocal1;
    void* pLocal2 = nullptr;
    memset(&tLocal1, 0, sizeof(D2MissileStrc));
    tLocal1.nFlags = 2;
    (*(void**)&tLocal1.p08) = pArg1;
    tLocal1.p10 = pArg2;
    tLocal1.nDX = 20 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 40);
    tLocal1.nDY = 20 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 40);
    tLocal1.n20 = 285;
    tLocal1.n3C = MISSILE_GetSkill(pArg2);
    tLocal1.n40 = MISSILE_GetLevel(pArg2);
    tLocal1.n68 = GetUnitCastId(pArg2);
    if (tLocal1.nDX == 0 && tLocal1.nDY == 0)
        tLocal1.nDX = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 19) + 1;
    pLocal2 = sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
    if (pLocal2)
    {
        sub_0000000140AF1A20(pLocal2, tLocal1.nDX);
        sub_0000000140AF21A0(pLocal2, tLocal1.nDY);
        GFXUTIL_SetMotionVectorA(pLocal2, 0, 0, -10);
    }
}

// 0x000000014062ED60
void MISSILE_CltDoSpawner(UNIT* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    int nLocal2 = MISSILE_GetRemainingFrames(pArg1);
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    sub_000000014062E910(pLocal1, pArg1);
    sub_000000014062E910(pLocal1, pArg1);
    if (nLocal2 > 60 && !(nLocal2 % 20))
        sub_000000014062EBD0(pLocal1, pArg1);
    if (nLocal2 == 25)
    {
        int nLocal3 = GetUnitCastId(pArg1);
        int nLocal4 = MISSILE_GetLevel(pArg1);
        int nLocal5 = MISSILE_GetSkill(pArg1);
        int nLocal6 = UnitGetGameY(pArg1) + 2;
        int nLocal7 = UnitGetGameX(pArg1) + 2;
        MISSILE_SubmitMissileRequest(pLocal1, 618, nLocal7, nLocal6, nLocal5, nLocal4, nLocal3, 0, 0);
        int nLocal8 = GetUnitCastId(pArg1);
        int nLocal9 = MISSILE_GetLevel(pArg1);
        int nLocal10 = MISSILE_GetSkill(pArg1);
        int nLocal11 = UnitGetGameY(pArg1) + 2;
        int nLocal12 = UnitGetGameX(pArg1) + 2;
        MISSILE_SubmitMissileRequest(pLocal1, 617, nLocal12, nLocal11, nLocal10, nLocal9, nLocal8, 0, 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062EF90
void MISSILE_CltDoRotateTarget(UNIT* pArg1, float fArg2)
{
    D2DynamicPathStrc* pLocal1 = UnitGetPath(pArg1);
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = UnitGetGameY(pArg1);
    int nLocal4 = nLocal2 - sub_0000000140AF1A60(pArg1);
    int nLocal5 = nLocal3 - sub_0000000140AF21E0(pArg1);
    PATH_SetTargetPos(pLocal1, nLocal2 + nLocal5, nLocal3 - nLocal4);
    PATH_CalculatePath(pLocal1, pArg1, 0, 1);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062F060
static void sub_000000014062F060(UNIT* pArg1, int nArg2, int nArg3)
{
    if ((unsigned short)sub_0000000140A355A0(UnitGetRoom(pArg1), nArg2, nArg3, 3, 1))
        return;
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    D2MissileStrc tLocal2;
    memset(&tLocal2, 0, sizeof(D2MissileStrc));
    tLocal2.nFlags = 0x2001;
    (*(void**)&tLocal2.p08) = sub_000000014039A770(pArg1);
    tLocal2.n20 = sub_0000000140491090(pLocal1, 3) + 635;
    tLocal2.n3C = MISSILE_GetSkill(pArg1);
    tLocal2.n40 = MISSILE_GetLevel(pArg1);
    tLocal2.n68 = GetUnitCastId(pArg1);
    tLocal2.n24 = nArg2;
    tLocal2.n28 = nArg3;
    UNIT* pLocal3 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)(&tLocal2), 0);
    if (pLocal3)
    {
        GFXUTIL_SetMotionVectorA(pLocal3, 0, 0, 250);
        GFXUTIL_SetMotionVectorB(pLocal3, 0, 0, -10, 1);
        MISSILE_SetTotalFrames(pLocal3, 25);
        MISSILE_SetCurrentFrame(pLocal3, 25);
        sub_0000000140AF1740(pLocal3, 128);
    }
}

// 0x000000014062F210
void MISSILE_CltDoBaalStormMissile(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal1)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    void* pLocal2 = UNITS_GetSeed((UNIT*)pArg1);
    int nLocal3 = MISSILE_GetFramesLeft((UNIT*)pArg1);
    int nLocal4 = 0;
    for (; nLocal4 < 4; ++nLocal4)
    {
        if (nLocal3 > ((int*)((Object_14062F210*)g_0000000145C59DC8 + nLocal4))[0])
        {
            break;
        }
    }
    if (!(nLocal3 % ((int*)((void*)((Object_14062F210*)g_0000000145C59DC8 + nLocal4)))[1]) && ((int*)((Object_14062F210*)g_0000000145C59DC8 + nLocal4))[2])
    {
        int nLocal6 = sub_0000000140491090((D2SeedStrc*)pLocal2, 1) + 626;
        Object_14062F210_1 tLocal7;
        sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal7)));
        memset(&tLocal7, 0, 152);
        tLocal7.n00 = 2;
        tLocal7.p08 = pLocal1;
        tLocal7.p10 = pArg1;
        tLocal7.n2C = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 40) - 20;
        tLocal7.n30 = sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), 40) - 20;
        tLocal7.n20 = nLocal6;
        tLocal7.n3C = MISSILE_GetSkill((UNIT*)pArg1);
        tLocal7.n40 = MISSILE_GetLevel((UNIT*)pArg1);
        tLocal7.n68 = GetUnitCastId((UNIT*)pArg1);
        void* pLocal8 = sub_000000014061AB90((Object_14061AB90*)(&tLocal7), 0);
        if (pLocal8)
        {
            sub_0000000140AF1B20(pLocal8, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1AE1));
        }
    }
    if (nLocal3 < 210)
    {
        sub_0000000140AF2120(pArg1, 2);
    }
    else
    {
        sub_0000000140AF2120(pArg1, 1);
    }
    switch (nLocal3)
    {
    case 450:
    {
        int nLocal9 = GetUnitCastId((UNIT*)pArg1);
        int nLocal10 = MISSILE_GetLevel((UNIT*)pArg1);
        int nLocal11 = MISSILE_GetSkill((UNIT*)pArg1);
        int nLocal12 = UnitGetGameY((UNIT*)pArg1) + 1;
        int nLocal13 = UnitGetGameX((UNIT*)pArg1) + 1;
        MISSILE_SubmitMissileRequest(pLocal1, 631, nLocal13, nLocal12, nLocal11, nLocal10, nLocal9, 0, 0);
        break;
    }
    case 425:
    {
        int nLocal14 = GetUnitCastId((UNIT*)pArg1);
        int nLocal15 = MISSILE_GetLevel((UNIT*)pArg1);
        int nLocal16 = MISSILE_GetSkill((UNIT*)pArg1);
        int nLocal17 = UnitGetGameY((UNIT*)pArg1);
        int nLocal18 = UnitGetGameX((UNIT*)pArg1);
        MISSILE_SubmitMissileRequest(pLocal1, 632, nLocal18, nLocal17, nLocal16, nLocal15, nLocal14, 0, 0);
        break;
    }
    case 375:
    {
        int nLocal19 = GetUnitCastId((UNIT*)pArg1);
        int nLocal20 = MISSILE_GetLevel((UNIT*)pArg1);
        int nLocal21 = MISSILE_GetSkill((UNIT*)pArg1);
        int nLocal22 = UnitGetGameY((UNIT*)pArg1);
        int nLocal23 = UnitGetGameX((UNIT*)pArg1);
        MISSILE_SubmitMissileRequest(pLocal1, 633, nLocal23, nLocal22, nLocal21, nLocal20, nLocal19, 0, 0);
        break;
    }
    case 325:
    {
        int nLocal24 = GetUnitCastId((UNIT*)pArg1);
        int nLocal25 = MISSILE_GetLevel((UNIT*)pArg1);
        int nLocal26 = MISSILE_GetSkill((UNIT*)pArg1);
        int nLocal27 = UnitGetGameY((UNIT*)pArg1);
        int nLocal28 = UnitGetGameX((UNIT*)pArg1);
        MISSILE_SubmitMissileRequest(pLocal1, 634, nLocal28, nLocal27, nLocal26, nLocal25, nLocal24, 0, 0);
    }
    }
    int nLocal29 = sub_0000000140AF23E0(pArg1);
    if (!(!nLocal29 || false))
    {
        void* pLocal30 = UNITFINDS_FindUnitInNeighboredRooms(UnitGetRoom((UNIT*)pArg1), 1, 521);
        if (pLocal30)
        {
            int nLocal31 = sub_0000000140491090((D2SeedStrc*)pLocal2, 10) - 5;
            int nLocal32 = sub_0000000140491090((D2SeedStrc*)pLocal2, 10) - 5;
            int nLocal33 = UnitGetGameX((UNIT*)pLocal30) + nLocal31;
            int nLocal34 = UnitGetGameY((UNIT*)pLocal30) + nLocal32;
            sub_000000014062F060((UNIT*)pArg1, nLocal33, nLocal34);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062F8F0
void MISSILE_CltDoStateTarget(UNIT* pArg1, float fArg2)
{
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    int nLocal2 = sub_0000000140AF2560(pArg1);
    D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg1);
    if (!pLocal3)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    UNIT* pLocal4 = (UNIT*)sub_000000014039C7B0(sub_0000000140AF1AE0(pArg1), 3);
    if (!pLocal4)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal5 = sub_0000000140AF20E0(pLocal4);
    if (nLocal2 != nLocal5 && nLocal5 >= 2 && !sub_0000000140491090(pLocal1, 25))
    {
        sub_0000000140AF25A0(pArg1, nLocal5);
        switch (nLocal5)
        {
        case 2:
            PATH_SetVelocity(pLocal3, 0xF00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1B39);
            PATH_SetTargetPos(pLocal3, 0x3B1F, 0x170C);
            PATH_CalculatePath(pLocal3, pArg1, 0, 1);
        }
    }
    else if (nLocal2 == 0 && !sub_0000000140491090(pLocal1, 10))
    {
        sub_0000000140AF25A0(pArg1, 1);
        GFXUTIL_ReplaceMotionFlag1With8(pArg1);
        PATH_SetVelocity(pLocal3, 0xF00, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1B44);
        if (sub_0000000140491090(pLocal1, 2))
            GFXUTIL_SetMotionVectorB(pArg1, 0, 0, 1, 1);
    }
    else if (nLocal2 == 1)
    {
        int nLocal6 = UnitGetGameX(pArg1);
        int nLocal7 = nLocal6 - UnitGetGameX(pLocal4);
        int nLocal8 = UnitGetGameY(pArg1);
        int nLocal9 = nLocal8 - UnitGetGameY(pLocal4);
        if ((unsigned int)UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x1B4F) / 2 % 2)
        {
            nLocal7 = -nLocal7;
            nLocal9 = -nLocal9;
        }
        if (nLocal7 != 0 || nLocal9 != 0)
        {
            int nLocal10 = UnitGetGameY(pArg1) + nLocal7;
            int nLocal11 = UnitGetGameX(pArg1) - nLocal9;
            PATH_SetTargetPos(pLocal3, nLocal11, nLocal10);
            PATH_CalculatePath(pLocal3, pArg1, 0, 1);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062FC10
void sub_000000014062FC10(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_000000014039A770(pArg1);
    int nLocal2 = 0;
    int nLocal3 = pLocal1 ? RoomGetLevelID(UnitGetRoom(pLocal1)) : 0;
    switch (nLocal3)
    {
    case 131:
    case 132:
        nLocal2 = 1;
    }
    if (!pLocal1 || nLocal2 == 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    D2Common_10235_PATH_UpdateRiderPath(pArg1, pLocal1);
    sub_00000001409F9880(pArg1, fArg2);
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg1);
    if (!sub_0000000140AF1DE0(pArg1) || !sub_0000000140491090(pLocal4, 64))
    {
        sub_000000014048E7B0(6, (unsigned int)0x7D0, 0xBB8, 0x7D0);
        sub_0000000140AF1E20(pArg1, 1);
    }
    if (!sub_0000000140491090(pLocal4, 10))
    {
        int nLocal5 = sub_0000000140491090(pLocal4, 60) - 30;
        int nLocal6 = sub_0000000140491090(pLocal4, 60) - 30;
        int nLocal7 = UnitGetGameX(pArg1) + nLocal5;
        int nLocal8 = UnitGetGameY(pArg1) + nLocal6;
        sub_000000014062F060(pArg1, nLocal7, nLocal8);
    }
    sub_0000000140AF0910(pArg1);
}

// 0x000000014062FDB0
void MISSILE_CltDoZRange(void* pArg1, float fArg2)
{
    int nLocal1 = -sub_0000000140AF1E60(pArg1);
    int nLocal2 = sub_0000000140AF2660(pArg1);
    int nLocal3 = GFXUTIL_GetMotionAZ((UNIT*)pArg1);
    if (nLocal3 < nLocal1 || nLocal3 > nLocal2)
    {
        MISSILE_CltDoDefault((UNIT*)pArg1);
        return;
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x000000014062FE30
int sub_000000014062FE30(void* pArg1, void* pArg2)
{
    int aLocal10[] = { 0, 1, 1, 1, 0, -1, -1, -1 };
    int aLocal12[] = { 1, 1, 0, -1, -1, -1, 0, 1 };
    int nLocal1 = UnitGetGameX((UNIT*)pArg1);
    int nLocal2 = UnitGetGameY((UNIT*)pArg1);
    int nLocal3 = 0;
    if (pArg1 && UnitGetType((UNIT*)pArg1) == 3)
    {
        nLocal3 = sub_0000000140AF43E0((UNIT*)pArg1);
    }
    int nLocal4 = GetUnitCastId((UNIT*)pArg1);
    int nLocal5 = MISSILE_GetLevel((UNIT*)pArg1);
    int nLocal6 = MISSILE_GetSkill((UNIT*)pArg1);
    MISSILE_SubmitOwnerRequest((UNIT*)pArg1, 88, 0, 0, nLocal6, nLocal5, nLocal4, 0, nLocal3);
    void* pLocal7 = UNITS_GetSeed((UNIT*)pArg1);
    int nLocal8 = 0;
    for (; nLocal8 < 8; ++nLocal8)
    {
        int nLocal9 = nLocal1 + aLocal10[nLocal8];
        int nLocal11 = nLocal2 + aLocal12[nLocal8];
        int nLocal13 = GetUnitCastId((UNIT*)pArg1);
        int nLocal14 = MISSILE_GetLevel((UNIT*)pArg1);
        int nLocal15 = MISSILE_GetSkill((UNIT*)pArg1);
        void* pLocal16 = MISSILE_SubmitOwnerRequest((UNIT*)pArg1, 89, 0, 0, nLocal15, nLocal14, nLocal13, nLocal8, nLocal3);
        if (pLocal16)
        {
            PATH_SetDirectionToPoint((void**)UnitGetPath((UNIT*)pLocal16), nLocal9, nLocal11, 0);
        }
        int nLocal17 = GetUnitCastId((UNIT*)pArg1);
        int nLocal18 = MISSILE_GetLevel((UNIT*)pArg1);
        int nLocal19 = MISSILE_GetSkill((UNIT*)pArg1);
        void* pLocal20 = MISSILE_SubmitOwnerRequest((UNIT*)pArg1, 417, nLocal9, nLocal11, nLocal19, nLocal18, nLocal17, nLocal8, nLocal3);
        if (pLocal20)
        {
            int nLocal21 = MISSILE_GetTotalFrames((UNIT*)pLocal20);
            nLocal21 -= sub_0000000140491090((D2SeedStrc*)pLocal7, nLocal21 / 2);
            MISSILE_SetTotalFrames((UNIT*)pLocal20, nLocal21);
            void* pLocal22 = UnitGetPath((UNIT*)pLocal20);
            int nLocal23 = sub_0000000140491090((D2SeedStrc*)pLocal7, PATH_GetVelocity((D2DynamicPathStrc*)pLocal22));
            PATH_SetVelocity((D2DynamicPathStrc*)pLocal22, nLocal23, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1BE2);
            GFXUTIL_SetBallistic((UNIT*)pLocal20, 30, nLocal21);
        }
    }
    return 1;
}

// 0x0000000140630260
static void sub_0000000140630260(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2MissileStrc tLocal1;
    ROOM* pLocal2 = nullptr;
    int nLocal3 = 1;
    int nLocal4 = 0;
    if (!pArg2 || !pArg1)
        return;
    pLocal2 = UnitGetRoom(pArg2);
    if (!pLocal2)
        return;
    while (nLocal3 != 0 && nLocal4 < 4)
    {
        int nLocal5 = 17 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 34);
        int nLocal6 = 17 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 34);
        if ((nLocal5 < -1 || nLocal5 > 1 || nLocal6 < -1 || nLocal5 > 1) && !COLLISION_CheckMask(pLocal2, nArg3 + nLocal5, nArg4 + nLocal6, 4))
        {
            nArg3 += nLocal5;
            nArg4 += nLocal6;
            nLocal3 = 0;
        }
        ++nLocal4;
    }
    if (nLocal3 != 0)
        return;
    memset(&tLocal1, 0, sizeof(D2MissileStrc));
    tLocal1.nFlags = 1;
    (*(void**)&tLocal1.p08) = pArg1;
    tLocal1.n3C = MISSILE_GetSkill(pArg2);
    tLocal1.n40 = MISSILE_GetLevel(pArg2);
    tLocal1.n68 = GetUnitCastId(pArg2);
    tLocal1.n20 = 615;
    tLocal1.n24 = nArg3;
    tLocal1.n28 = nArg4;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
    tLocal1.n20 = 616;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
}

// 0x00000001406304B0
void MISSILE_CltDoEruption(UNIT* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770(pArg1);
    void* pLocal2 = nullptr;
    int nLocal3 = MISSILE_GetRemainingFrames(pArg1);
    int nLocal4 = UnitGetGameX(pArg1);
    int nLocal5 = UnitGetGameY(pArg1);
    if (nLocal3 < 110)
    {
        if (nLocal3 == 0)
        {
            int nLocal6 = GetUnitCastId(pArg1);
            int nLocal7 = MISSILE_GetLevel(pArg1);
            int nLocal8 = MISSILE_GetSkill(pArg1);
            MISSILE_SubmitMissileRequest(pLocal1, 532, nLocal4, nLocal5, nLocal8, nLocal7, nLocal6, 0, 0);
        }
        int nLocal9;
        if (nLocal3 < 50)
            nLocal9 = 8;
        else if (nLocal3 < 80)
            nLocal9 = 5;
        else
            nLocal9 = 1;
        for (int nLocal10 = 0; nLocal10 < nLocal9; ++nLocal10)
        {
            int nLocal11 = GetUnitCastId(pArg1);
            int nLocal12 = MISSILE_GetLevel(pArg1);
            int nLocal13 = MISSILE_GetSkill(pArg1);
            pLocal2 = MISSILE_SubmitMissileRequest(pLocal1, 597, nLocal4 + 2, nLocal5 + 2, nLocal13, nLocal12, nLocal11, 0, 0);
            if (pLocal2)
            {
                int nLocal14 = 50 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100);
                int nLocal15 = 50 - sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 100);
                int nLocal16 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg1)), 8) + 2;
                GFXUTIL_SetMotionVectorA(pLocal2, nLocal14, nLocal15, 0);
                GFXUTIL_SetMotionVectorB((UNIT*)pLocal2, 0, 0, nLocal16, 1);
            }
        }
    }
    if (nLocal3 == 5)
        sub_000000014048E7B0(3, (unsigned int)600, 0xFA0, 0xBB8);
    if (nLocal3 < 200 && !(nLocal3 % 7))
        sub_0000000140630260(pLocal1, pArg1, nLocal4, nLocal5);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406307D0
void MISSILE_CltDoMissileSpray(UNIT* pArg1, float fArg2)
{
    D2MissileStrc tLocal1;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg1);
    int nLocal3 = MISSILE_GetRemainingFrames(pArg1);
    if (!(nLocal3 % 3))
    {
        int nLocal4 = (int)((unsigned long long(*)(void*, int))sub_0000000140491100)(pLocal2, 20) - 10;
        int nLocal5 = (int)((unsigned long long(*)(void*, int))sub_0000000140491100)(pLocal2, 20) - 10;
        int nLocal6 = UnitGetGameX(pArg1);
        int nLocal7 = nLocal6 + (int)((unsigned long long(*)(void*, int))sub_0000000140491100)(pLocal2, 2) - 1;
        int nLocal8 = UnitGetGameY(pArg1);
        int nLocal9 = nLocal8 + (int)((unsigned long long(*)(void*, int))sub_0000000140491100)(pLocal2, 2) - 1;
        memset(&tLocal1, 0, sizeof(D2MissileStrc));
        tLocal1.nFlags = 33;
        (*(void**)&tLocal1.p08) = sub_000000014039A770(pArg1);
        tLocal1.n24 = nLocal7;
        tLocal1.n28 = nLocal9;
        tLocal1.nDX = nLocal7 + nLocal4;
        tLocal1.nDY = nLocal9 + nLocal5;
        tLocal1.n3C = MISSILE_GetSkill(pArg1);
        tLocal1.n40 = MISSILE_GetLevel(pArg1);
        tLocal1.n68 = GetUnitCastId(pArg1);
        tLocal1.n20 = 542;
        sub_000000014061AB90((Object_14061AB90*)(&tLocal1), 0);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406309B0
void MISSILE_CltDoRotateTargetPoint(void* pArg1, float fArg2)
{
    int nLocal1 = MISSILE_GetRemainingFrames((UNIT*)pArg1);
    if (!(nLocal1 % 2))
    {
        void* pLocal2 = UnitGetPath((UNIT*)pArg1);
        int nLocal3 = UnitGetGameX((UNIT*)pArg1);
        int nLocal4 = UnitGetGameY((UNIT*)pArg1);
        int nLocal5 = nLocal3 - sub_0000000140AF1A60(pArg1);
        int nLocal6 = nLocal4 - sub_0000000140AF21E0(pArg1);
        PATH_SetTargetPos(pLocal2, nLocal3 + nLocal6, nLocal4 - nLocal5);
        PATH_CalculatePath(pLocal2, pArg1, 0, 1);
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140630AA0
int sub_0000000140630AA0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140630AA0* pLocal2 = (Object_140630AA0*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1CC6)));
    if (!pLocal2 || (short)pLocal2->a4E[0] < 0)
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    if (!pLocal3)
    {
        return 1;
    }
    int nLocal4 = UnitGetGameX((UNIT*)pArg1);
    sub_0000000140A3EC10(UNITS_GetSeed((UNIT*)pArg1), nLocal4);
    int nLocal5 = pLocal2->a90[0] < 1 ? 1 : pLocal2->a90[0];
    int nLocal6 = UnitGetGameX((UNIT*)pArg1);
    int nLocal7 = UnitGetGameY((UNIT*)pArg1);
    int nLocal8 = nLocal6 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal5 * 2 + 1) - nLocal5;
    int nLocal9 = nLocal7 + sub_0000000140491090(UNITS_GetSeed((UNIT*)pArg1), nLocal5 * 2 + 1) - nLocal5;
    Object_140630AA0_1 tLocal10;
    sub_000000014057F5D0((Object_14057F5D0*)((D2MissileStrc*)(&tLocal10)));
    memset(&tLocal10, 0, 152);
    tLocal10.n00 = 32;
    tLocal10.p08 = pLocal3;
    tLocal10.p10 = pArg1;
    tLocal10.n3C = 284;
    tLocal10.n40 = MISSILE_GetLevel((UNIT*)pArg1);
    tLocal10.n68 = GetUnitCastId((UNIT*)pArg1);
    tLocal10.n20 = (short)pLocal2->a4E[0];
    tLocal10.n2C = nLocal8;
    tLocal10.n30 = nLocal9;
    sub_000000014061AB90((Object_14061AB90*)(&tLocal10), 0);
    return 1;
}

// 0x0000000140630D20
int sub_0000000140630D20(UNIT* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp"), 0x1CF1)));
    if (!pLocal2 || pLocal2->an4E[0] < 0)
        return 1;
    int nLocal3 = pLocal2->an90[0] < 1 ? 1 : pLocal2->an90[0];
    sub_000000014061A920(pArg1, pLocal2->an4E[0], nLocal3, 2, 0);
    return 1;
}

// 0x0000000140630E10
void sub_0000000140630E10(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1D01)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (!UnitGetPath(pArg1))
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal3 = pLocal2->an40[0];
    if (nLocal3 < 0 || nLocal3 >= DataTablesGetNumMissileStats(nLocal1))
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    D2MissilesTxt* pLocal4 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, nLocal3));
    if (!pLocal4)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    int nLocal5 = pLocal4->an40[0];
    void* pLocal6 = sub_000000014039A770(pArg1);
    Object_14063B800_1_in30E10 tLocal7;
    sub_0000000140638DC0(&tLocal7);
    if (sub_0000000140AF52E0(nLocal1, pArg1, pLocal6, nLocal3, nLocal5, &tLocal7))
    {
        Object_14063B800_1_in30E10* pLocal8 = &tLocal7;
        Object_140630E10* pLocal9 = (Object_140630E10*)sub_000000014063B6C0(pLocal8);
        for (Object_140630E10* pLocal10 = (Object_140630E10*)sub_000000014063B800((Object_14063B800_1*)pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            Object_140630E10* pLocal11 = pLocal9;
            sub_000000014061AB90((Object_14061AB90*)pLocal11, 0);
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
    sub_00000001406390A0(&tLocal7);
}

// 0x0000000140631050
void sub_0000000140631050(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1D34)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    int nLocal3 = pLocal2->an40[0];
    int nLocal4 = pLocal2->an40[1] >= 0 ? pLocal2->an40[1] : nLocal3;
    void* pLocal5 = sub_000000014039A770(pArg1);
    Object_14063B800_1_in30E10 tLocal6;
    sub_0000000140638DC0(&tLocal6);
    if (sub_0000000140AF5820(nLocal1, pArg1, pLocal5, nLocal3, nLocal4, &tLocal6))
    {
        Object_14063B800_1_in30E10* pLocal7 = &tLocal6;
        Object_140631050* pLocal8 = (Object_140631050*)sub_000000014063B6C0(pLocal7);
        for (Object_140631050* pLocal9 = (Object_140631050*)sub_000000014063B800((Object_14063B800_1*)pLocal7); pLocal8 != pLocal9; ++pLocal8)
        {
            Object_140631050* pLocal10 = pLocal8;
            pLocal10->n44 = pLocal2->an7C[0];
            UNIT* pLocal11 = (UNIT*)sub_000000014061AB90((Object_14061AB90*)pLocal10, 0);
            if (pLocal11)
            {
                bool bLocal12 = ((bool(*)(void*))PATH_GetDirection)(UnitGetPath(pArg1));
                D2DynamicPathStrc* pLocal13 = UnitGetPath(pLocal11);
                PATH_SetDirection(pLocal13, bLocal12);
                int nLocal14 = UNITS_GetPrecisionX(pArg1);
                D2DynamicPathStrc* pLocal15 = UnitGetPath(pLocal11);
                sub_00000001409E9AA0((int*)pLocal15, nLocal14);
                int nLocal16 = UNITS_GetPrecisionY(pArg1);
                D2DynamicPathStrc* pLocal17 = UnitGetPath(pLocal11);
                sub_00000001409E9AD0(pLocal17, nLocal16);
                GFXUTIL_SetMotionVectorA(pLocal11, 0, 0, GFXUTIL_GetMotionAZ(pArg1));
            }
            sub_0000000140AF0910(pArg1);
        }
    }
    MISSILE_CltDoCommon(pArg1, fArg2);
    sub_00000001406390A0(&tLocal6);
}

// 0x0000000140631350
void sub_0000000140631350(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1D5A)));
    if (!pLocal2 || pLocal2->an40[0] < 0)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    if (MISSILE_GetHitClass(pArg1) & 4)
    {
        MISSILE_CltDoCommon(pArg1, fArg2);
        return;
    }
    void* pLocal3 = sub_000000014039A770(pArg1);
    int nLocal4 = pLocal2->an40[0];
    int nLocal5 = MISSILE_GetSkill(pArg1);
    int nLocal6 = MISSILE_GetLevel(pArg1);
    int nLocal7 = GetUnitCastId(pArg1);
    int nLocal8 = pLocal2->n1A8;
    D2MissileStrc tLocal9;
    sub_00000001403361E0(&tLocal9, (void*)152);
    tLocal9.nFlags = 1;
    if (nLocal8 > 0)
    {
        tLocal9.nFlags |= 8;
        tLocal9.n44 = nLocal8;
    }
    (*(void**)&tLocal9.p08) = pLocal3;
    tLocal9.n20 = nLocal4;
    tLocal9.n24 = UnitGetGameX(pArg1);
    tLocal9.n28 = UnitGetGameY(pArg1);
    tLocal9.n3C = nLocal5;
    tLocal9.n40 = nLocal6;
    tLocal9.n68 = nLocal7;
    void* pLocal10 = sub_000000014061AB90((Object_14061AB90*)(&tLocal9), 0);
    if (pLocal10)
        sub_0000000140AEFE90(pArg1, MISSILE_GetHitClass(pArg1) | 4);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140631590
void* sub_0000000140631590(void* pArg1)
{
    int nLocal1 = 6;
    int nLocal2 = -1;
    sub_0000000140AF2AA0(pArg1, &nLocal1, &nLocal2);
    if (nLocal1 != 6 && nLocal2 != -1)
        return UnitGetFromId(nLocal2, nLocal1);
    return nullptr;
}

// 0x00000001406315F0
void sub_00000001406315F0(UNIT* pArg1, float fArg2)
{
    UNIT* pLocal1 = (UNIT*)sub_0000000140631590(pArg1);
    if (pLocal1)
        D2Common_10235_PATH_UpdateRiderPath(pArg1, pLocal1);
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x0000000140631650
void sub_0000000140631650(UNIT* pArg1, float fArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal2 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1DA9)));
    if (!pLocal2)
    {
        MISSILE_CltDoDefault(pArg1);
        return;
    }
    if (pArg1 && sub_0000000140AF1860(pArg1) & 4)
    {
        D2DynamicPathStrc* pLocal3 = UnitGetPath(pArg1);
        if (pLocal3)
        {
            void* pLocal4 = sub_000000014039A770(pArg1);
            if (pLocal4)
            {
                int nLocal5 = pLocal2 ? pLocal2->n15D : 1;
                int nLocal6 = 1;
                int nLocal7 = *(int*)bcMax((int*)(&nLocal6), (int*)(&nLocal5));
                if (!(MISSILE_GetRemainingFrames(pArg1) % nLocal7))
                {
                    PATH_SetPathTarget(pLocal3, pLocal4);
                    PATH_CalculatePath(pLocal3, pArg1, 0, 1);
                }
            }
        }
    }
    sub_0000000140AF0910(pArg1);
    MISSILE_CltDoCommon(pArg1, fArg2);
}

// 0x00000001406317B0
int sub_00000001406317B0(UNIT* pMissile, UNIT* pTarget)
{
    if (pMissile && pTarget)
    {
        MISSILE_SetHomeType(pMissile, pTarget);
    }
    return 1;
}

// 0x00000001406317F0
void sub_00000001406317F0(void* pArg1, float fArg2)
{
    void* pLocal1 = sub_000000014039A770((UNIT*)pArg1);
    void* pLocal2;
    sub_0000000140638AC0(&pLocal2, &pLocal1);
    int nLocal3 = UnitGetMode((UNIT const*)pArg1);
    int nLocal4 = ((Object_1406317F0*)g_0000000149970990)[nLocal3].n08;
    void* pLocal5 = pLocal1;
    Object_1406317F0_1 tLocal7;
    void* pLocal6 = &tLocal7;
    void* pLocal8 = sub_00000001406380D0(pLocal6, pLocal2);
    sub_0000000140AF5E40((UNIT*)pArg1, nLocal4, pLocal8, pLocal5);
    sub_00000001406315F0((UNIT*)pArg1, fArg2);
}

// 0x00000001406318C0
static int sub_00000001406318C0(UNIT* pArg1)
{
    int nLocal1 = 3;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, MissileGetClassIdFromUnit(pArg1)));
    if (!(pLocal3->an24[0] & gdwBitMasks[2]))
        return nLocal1;
    int nLocal4 = StatsGetCurrentStat(pArg1, 328, 0);
    if (nLocal4 != 0)
    {
        if (nLocal4 != 0)
            nLocal1 &= -2;
        --nLocal4;
        STATLIST_SetUnitStat(pArg1, 328, nLocal4, 0);
    }
    return nLocal1;
}

// 0x0000000140631990
static void sub_0000000140631990(void* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140631990* pLocal2 = (Object_140631990*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x2061)));
    if (!pLocal2)
    {
        return;
    }
    if (pLocal2->n36 < 0)
    {
        return;
    }
    switch ((long long)sub_00000001404AFE40((UNIT*)pArg1, pLocal2->n36))
    {
    case 0:
    {
        int nLocal3 = 0;
        if (sub_0000000140AF4A70(pArg1))
        {
            nLocal3 |= 3;
        }
        SOUNDINST_PlaySound(pLocal2->n36, (UNIT*)pArg1, 0, nLocal3, 0);
    }
    }
}

// 0x0000000140631A70
static void sub_0000000140631A70(UNIT* pArg1, UNIT* pArg2)
{
    int nLocal1 = 1;
    int nLocal2 = 0;
    if (pArg2 && UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return;
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    D2MissilesTxt* pLocal4 = ((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal3, MissileGetClassIdFromUnit(pArg1)));
    if (!(pLocal4->an24[0] & gdwBitMasks[2]))
        return;
    int nLocal5 = StatsGetCurrentStat(pArg2, 166, 0);
    int nLocal6 = nLocal5 + sub_0000000140912590(pArg2, 156, 0);
    if (!UnitGetType(pArg2))
    {
        void* pLocal7 = Weapon(pArg2);
        nLocal6 += sub_00000001409D8060(pArg2, pLocal7, nullptr, 3, nullptr);
    }
    if (nLocal6 == 0)
        return;
    D2SeedStrc tLocal8;
    if (!UnitGetType(pArg2) && UnitGetControl(UnitGetControlIndex()) != pArg2)
    {
        nLocal6 = 100;
        sub_0000000140A3EC10(&tLocal8, 0);
    }
    else
    {
        int nLocal9 = STATLIST_GetUnitBaseStat(pArg2, 328, 0);
        sub_0000000140A3EC10(&tLocal8, nLocal9);
    }
    int nLocal10 = 4;
    while (nLocal1 != 0 && nLocal2 < nLocal10)
    {
        if (sub_0000000140491100(&tLocal8, 100) < nLocal6)
            ++nLocal2;
        else
            nLocal1 = 0;
    }
    STATLIST_SetUnitStat(pArg1, 328, nLocal2, 0);
}

// 0x0000000140637E60
void* sub_0000000140637E60(Object_140637E60* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_140637E60_1*)sub_00000001406389D0(pArg2))->n00;
    *(Object_140637E60_2*)(&pArg1->n04) = *(Object_140637E60_2*)sub_00000001406389E0(pArg3);
    return pArg1;
}

// 0x0000000140637ED0
void* sub_0000000140637ED0(Object_140637ED0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_00000001406389E0(pArg3);
    void* pLocal3 = sub_00000001406389D0(pArg2);
    sub_0000000140637E60((Object_140637E60*)pLocal1, pLocal3, pLocal2);
    return pArg1;
}

// 0x0000000140638820
void* sub_0000000140638820(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140638000(&nLocal2, sub_000000014063A3A0(pArg1, &nLocal1));
    Object_140638820* pLocal3 = (Object_140638820*)sub_000000014063B620(&nLocal2, (void*)1);
    void* pLocal4 = operator new(56, pLocal3);
    void* pLocal5 = sub_00000001406389E0(pArg4);
    void* pLocal6 = sub_00000001406389D0(pArg3);
    sub_0000000140637ED0((Object_140637ED0*)pLocal4, pLocal6, pLocal5);
    Object_140638820_1 tLocal7;
    sub_000000014063B1D0(pArg1, &tLocal7, &pLocal3->n20);
    if (tLocal7.p08)
    {
        sub_000000014063AE40(pArg1, tLocal7.p00, tLocal7.p08, pLocal3);
        unsigned char nLocal8 = 1;
        void* pLocal9;
        sub_0000000140638130(pArg2, sub_0000000140638F00(&pLocal9, pLocal3), &nLocal8);
        return pArg2;
    }
    else
    {
        sub_000000014063A4D0(pArg1, pLocal3);
        unsigned char nLocal10 = 0;
        Object_140638820_2 tLocal11;
        sub_0000000140638130(pArg2, sub_0000000140638F00(&tLocal11, tLocal7.p00), &nLocal10);
        return pArg2;
    }
}

// 0x00000001406393D0
static int sub_00000001406393D0(void** pArg1, UNIT* pArg2)
{
    void* pLocal1 = sub_0000000140631590(pArg2);
    if (pLocal1)
        return 1;
    int nLocal2 = sub_00000001409F5770(pArg2);
    int nLocal3 = sub_00000001409F57A0(pArg2);
    int nLocal4 = sub_0000000140AF13C0(pArg2);
    UNIT* pLocal5 = (UNIT*)SKILLS_ScanFindUnit(*pArg1, nLocal2, nLocal3, nLocal4, 3, -1, nullptr);
    if (pLocal5)
    {
        MISSILE_SetHomeType(pArg2, pLocal5);
        D2Common_10235_PATH_UpdateRiderPath(pArg2, pLocal5);
        return 1;
    }
    return 0;
}

// 0x0000000140639AB0
bool sub_0000000140639AB0(Object_140639AB0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140639E30(&pArg1->n08);
    void* pLocal2 = *(void**)sub_0000000140638720(pArg2);
    return sub_00000001406393D0((void**)pLocal1, (UNIT*)pLocal2) ? true : false;
}

// 0x000000014063A470
void sub_000000014063A470(Object_14063A470* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140638630(pArg1->p00, (Object_14063A470_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_000000014063A410(pArg1);
}

// 0x000000014063A5A0
void* sub_000000014063A5A0(Object_14063A5A0* pArg1, Object_14063B980* pArg2)
{
    Object_14063B980* pLocal1 = (Object_14063B980*)sub_00000001403C32F0(pArg2);
    Object_14063B980* pLocal2;
    Object_14063B980* pLocal3;
    if (pArg2->p08 && pArg2->p10)
    {
        pLocal3 = pLocal1->p10;
        pArg2->p08->p00 = pLocal1;
        pLocal1->p08 = pArg2->p08;
        if (pArg2->p10 != pLocal1)
        {
            pLocal2 = pLocal1->p00;
            if (pLocal3)
                pLocal3->p00 = pLocal2;
            pLocal1->p00->p08 = pLocal3;
            pLocal1->p10 = pArg2->p10;
            pArg2->p10->p00 = pLocal1;
        }
        else
            pLocal2 = pLocal1;
        if (pArg1->p00 == pArg2)
            pArg1->p00 = pLocal1;
        else if (pArg2->p00->p08 == pArg2)
            pArg2->p00->p08 = pLocal1;
        else
            pArg2->p00->p10 = pLocal1;
        pLocal1->p00 = pArg2->p00;
        sub_0000000140638A30(&pLocal1->n18, &pArg2->n18);
    }
    else
    {
        if (!pArg2->p08)
            pLocal3 = pArg2->p10;
        else
            pLocal3 = pArg2->p08;
        pLocal2 = pArg2->p00;
        if (pLocal3)
            pLocal3->p00 = pLocal2;
        if (pArg1->p00 == pArg2)
            pArg1->p00 = pLocal3;
        else if (pArg2->p00->p08 == pArg2)
            pArg2->p00->p08 = pLocal3;
        else
            pArg2->p00->p10 = pLocal3;
        if (pArg1->p08 == pArg2)
        {
            if (!pArg2->p10)
                pArg1->p08 = pArg2->p00;
            else
                pArg1->p08 = (Object_14063B980*)sub_000000014063B980(pLocal3);
        }
        if (pArg1->p10 == pArg2)
        {
            if (!pArg2->p08)
                pArg1->p10 = pArg2->p00;
            else
                pArg1->p10 = (Object_14063B980*)sub_000000014063B9D0((Object_14063B9D0*)pLocal3);
        }
    }
    if (pArg2->n18 == 1)
        sub_000000014063A930((Object_14063A930_1*)pArg1, (Object_14063A930*)pLocal3, (Object_14063A930*)pLocal2);
    sub_000000014063A4D0(pArg1, pArg2);
    --pArg1->n20;
    return pLocal1;
}

// 0x000000014063A930
void sub_000000014063A930(Object_14063A930_1* pArg1, Object_14063A930* pArg2, Object_14063A930* pArg3)
{
    while (pArg2 != pArg1->p00 && (!pArg2 || pArg2->n18 == 1))
    {
        if (pArg2 == pArg3->p08)
        {
            Object_14063A930_2* pLocal1 = pArg3->p10;
            if (!pLocal1->n18)
            {
                pLocal1->n18 = 1;
                pArg3->n18 = 0;
                sub_000000014063B420(pArg1, pArg3);
                pLocal1 = pArg3->p10;
            }
            if ((!pLocal1->p08 || pLocal1->p08->n18 == 1) && (!pLocal1->p10 || pLocal1->p10->n18 == 1))
            {
                pLocal1->n18 = 0;
                pArg2 = pArg3;
                pArg3 = pArg3->p00;
            }
            else
            {
                if (!pLocal1->p10 || pLocal1->p10->n18 == 1)
                {
                    pLocal1->p08->n18 = 1;
                    pLocal1->n18 = 0;
                    sub_000000014063B520(pArg1, pLocal1);
                    pLocal1 = pArg3->p10;
                }
                pLocal1->n18 = pArg3->n18;
                pArg3->n18 = 1;
                if (pLocal1->p10)
                    pLocal1->p10->n18 = 1;
                sub_000000014063B420(pArg1, pArg3);
                break;
            }
        }
        else
        {
            Object_14063A930* pLocal2 = pArg3->p08;
            if (!pLocal2->n18)
            {
                pLocal2->n18 = 1;
                pArg3->n18 = 0;
                sub_000000014063B520(pArg1, pArg3);
                pLocal2 = pArg3->p08;
            }
            if ((!pLocal2->p10 || pLocal2->p10->n18 == 1) && (!pLocal2->p08 || pLocal2->p08->n18 == 1))
            {
                pLocal2->n18 = 0;
                pArg2 = pArg3;
                pArg3 = pArg3->p00;
            }
            else
            {
                if (!pLocal2->p08 || pLocal2->p08->n18 == 1)
                {
                    pLocal2->p10->n18 = 1;
                    pLocal2->n18 = 0;
                    sub_000000014063B420(pArg1, pLocal2);
                    pLocal2 = pArg3->p08;
                }
                pLocal2->n18 = pArg3->n18;
                pArg3->n18 = 1;
                if (pLocal2->p08)
                    pLocal2->p08->n18 = 1;
                sub_000000014063B520(pArg1, pArg3);
                break;
            }
        }
    }
    if (pArg2)
        pArg2->n18 = 1;
}

// 0x000000014063B800
void* sub_000000014063B800(Object_14063B800_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x000000014063B830
void* sub_000000014063B830(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140638F00(pArg2, sub_000000014063A5A0((Object_14063A5A0*)pArg1, (Object_14063B980*)pArg3));
    return pArg2;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x0000000140638A30
