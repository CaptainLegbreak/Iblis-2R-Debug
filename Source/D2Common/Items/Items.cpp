// Source/D2Common/Items/Items.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 271 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <intrin.h>
#include "D2Assert.h"
#include "D2R/ItemData.h"
#include "D2Common/CmnAccess.h"
#include "Fog/NarrowCast.h"
#include "D2Common/ItemsPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_00000001408B7C80(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001408B7C80(&site, message); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE_sub_000000014082B430(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014082B430(&site, message); }() && (__debugbreak(), 0))))
#define BC_VERIFIED(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Code;
struct D2AssertSite;
struct D2InventoryStrc;
struct D2ItemTypesTxt;
struct D2ItemTypesTxt_in42250;
struct D2ItemsTxt;
struct D2SkillsTxt;
struct D2StatListExStrc;
struct D2StatListStrc;
struct D2StringStrc;
struct D2UniqueItemsTxt;
struct Interface_140A55890;
struct Interface_140A55E60;
struct ItemModifier;
struct Object_140420460;
struct Object_140914E60;
struct Object_1409156D0_2;
struct Object_14095E090_1;
struct Object_1409F3E10;
struct Object_1409F4B40;
struct Object_140A3EF00;
struct Object_140A40AB0;
struct Object_140A40BB0;
struct Object_140A40BB0_in507C0;
struct Object_140A41AB0;
struct Object_140A423C0;
struct Object_140A43490;
struct Object_140A44420;
struct Object_140A446E0;
struct Object_140A447C0;
struct Object_140A448A0;
struct Object_140A44980;
struct Object_140A44A90;
struct Object_140A44B70;
struct Object_140A453D0;
struct Object_140A45EA0;
struct Object_140A45F80;
struct Object_140A46450_1;
struct Object_140A46B40;
struct Object_140A46D60;
struct Object_140A47E50;
struct Object_140A482B0;
struct Object_140A482B0_1;
struct Object_140A482B0_2;
struct Object_140A485B0_1;
struct Object_140A485B0_2;
struct Object_140A48A90;
struct Object_140A49020;
struct Object_140A49020_11;
struct Object_140A49020_13;
struct Object_140A49020_1;
struct Object_140A49020_2;
struct Object_140A49020_4;
struct Object_140A49020_5;
struct Object_140A49020_7;
struct Object_140A49020_9;
struct Object_140A4A230;
struct Object_140A4A230_1;
struct Object_140A4A610;
struct Object_140A4A6C0;
struct Object_140A4AB30;
struct Object_140A4AE40;
struct Object_140A4AE40_1;
struct Object_140A4AE40_2;
struct Object_140A4AF70;
struct Object_140A4B3E0;
struct Object_140A4B3E0_1;
struct Object_140A4B940_1;
struct Object_140A4B940_2;
struct Object_140A4BAB0_1;
struct Object_140A4BC00;
struct Object_140A4BC00_1;
struct Object_140A4BC00_2;
struct Object_140A4BD10;
struct Object_140A4C010;
struct Object_140A4C120;
struct Object_140A4C120_1;
struct Object_140A4C120_2;
struct Object_140A4C120_3;
struct Object_140A4C120_4;
struct Object_140A4C120_6;
struct Object_140A4C120_7;
struct Object_140A4CBA0;
struct Object_140A4CBA0_1;
struct Object_140A4CBA0_2;
struct Object_140A4CBA0_3;
struct Object_140A4CBA0_4;
struct Object_140A4CBA0_5;
struct Object_140A4CEE0;
struct Object_140A4CEE0_1;
struct Object_140A4CEE0_3;
struct Object_140A4D110;
struct Object_140A4D110_10;
struct Object_140A4D110_11;
struct Object_140A4D110_1;
struct Object_140A4D110_2;
struct Object_140A4D110_3;
struct Object_140A4D110_4;
struct Object_140A4D110_5;
struct Object_140A4D110_6;
struct Object_140A4D110_8;
struct Object_140A4D110_9;
struct Object_140A4E250_1;
struct Object_140A4E250_2;
struct Object_140A4E250_3;
struct Object_140A4E250_4;
struct Object_140A4E250_5;
struct Object_140A4E250_6;
struct Object_140A4E250_7;
struct Object_140A4E250_8;
struct Object_140A50290;
struct Object_140A50290_1;
struct Object_140A50330;
struct Object_140A504D0;
struct Object_140A505E0;
struct Object_140A50C70;
struct Object_140A50D80;
struct Object_140A50D80_2;
struct Object_140A516D0;
struct Object_140A51AA0;
struct Object_140A51AA0_12;
struct Object_140A51AA0_13;
struct Object_140A51AA0_1;
struct Object_140A51AA0_3;
struct Object_140A51AA0_4;
struct Object_140A51AA0_5;
struct Object_140A51AA0_6;
struct Object_140A51AA0_7;
struct Object_140A51AA0_8;
struct Object_140A51AA0_9;
struct Object_140A55100;
struct Object_140A55350;
struct Object_140A555D0;
struct Object_140A55890;
struct Object_140A55890_2;
struct Object_140A55E60;
struct Object_140A55E60_10;
struct Object_140A55E60_11;
struct Object_140A55E60_1;
struct Object_140A55E60_2;
struct Object_140A55E60_3;
struct Object_140A55E60_4;
struct Object_140A55E60_5;
struct Object_140A55E60_6;
struct Object_140A55E60_7;
struct Object_140A55E60_8;
struct Object_140A55E60_9;
struct Object_140A58570;
struct Object_140A58770;
struct Object_140A58770_1;
struct Object_140A58770_1_in43060;
struct Object_140A58770_in43060;
struct Object_140A5EF40;
struct Object_140A5F360;
struct Object_140A5F3F0;
struct Object_140A5F5E0;
struct Object_140A5F6C0;
struct Object_140A5FC50;
struct Object_140A5FC50_in482B0;
struct Object_140A5FE00;
struct Object_140A60F90;
struct Object_140A60F90_1;
struct Object_140A60F90_2;
struct Object_140A60F90_3;
struct Object_140A60F90_4;
struct Object_140A646A0;
struct Object_140A648C0_1;
struct Object_140B1AC30;
struct Object_140B1AC30_1;
struct Object_140B1AC30_2;
struct Object_140B1AC30_3;
struct Object_1419F3AF0;
struct Object_1419F3B90;
struct Object_1419F3B90_in4B6B0;
struct Registry_1409A3300;
struct Stat_140A55E60;
struct VerifySite;

enum class Byte : unsigned char {};
enum class ItemModifierParam : unsigned short { None = 0 };
enum class Hi : unsigned short { None };
enum class E8 : unsigned char {};
enum
{
    NUM_ICLASSES = 9,
};
enum
{
    ITEM_FLAG_IDENTIFIED = 16,
};

typedef void (*Fn_140A4A900)(void*, void*, void*);
struct Code { unsigned short lo; Hi hi; };
struct Object_140A46450_1
{
    char _unk0x00[0x20];
};
struct D2ItemTypesTxt
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
    unsigned char nThrowable;               // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    unsigned char n17;                      // 0x17
    unsigned char an18[1];                  // 0x18
    char _unk0x19[0x2];
    unsigned char n1B;                      // 0x1B
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x2];
    unsigned char n1F;                      // 0x1F
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    unsigned char b22;                      // 0x22
    Object_140A46450_1 a23[1];              // 0x23
    char _unk0x43[0xA0];
    bool bE3;                               // 0xE3
    unsigned char anE4[1];                  // 0xE4
    char _unk0xE5[0x1];
    unsigned char nE6;                      // 0xE6
};
struct D2ItemTypesTxt_in42250
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    unsigned char n09;                      // 0x09
    unsigned char n0A;                      // 0x0A
    unsigned char n0B;                      // 0x0B
    char _unk0x0C[0x4];
    unsigned char nThrowable;               // 0x10
    unsigned char n11;                      // 0x11
    unsigned char n12;                      // 0x12
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    unsigned char n15;                      // 0x15
    unsigned char n16;                      // 0x16
    unsigned char n17;                      // 0x17
    unsigned char an18[1];                  // 0x18
    char _unk0x19[0x2];
    unsigned char n1B;                      // 0x1B
    unsigned char n1C;                      // 0x1C
    char _unk0x1D[0x2];
    unsigned char n1F;                      // 0x1F
    unsigned char n20;                      // 0x20
    unsigned char n21;                      // 0x21
    unsigned char b22;                      // 0x22
    Object_140A46450_1 a23[1];              // 0x23
    char _unk0x43[0xA0];
    bool bE3;                               // 0xE3
    unsigned char anE4[1];                  // 0xE4
    char _unk0xE5[0x1];
    unsigned char nE6;                      // 0xE6
};
struct D2ItemsTxt
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    int n8C;                                // 0x8C
    int dwAltCode;                          // 0x90
    char _unk0x94[0x34];
    int nC8;                                // 0xC8
    int nCC;                                // 0xCC
    char _unk0xD0[0x4];
    int nD4;                                // 0xD4
    int nD8;                                // 0xD8
    int nDC;                                // 0xDC
    int nE0;                                // 0xE0
    int nE4;                                // 0xE4
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    char _unk0xF4[0x4];
    int nF8;                                // 0xF8
    char _unk0xFC[0x6];
    unsigned short n102;                    // 0x102
    char _unk0x104[0x9];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x1];
    unsigned char nMinDamage;               // 0x10F
    unsigned char nMaxDamage;               // 0x110
    unsigned char n111;                     // 0x111
    unsigned char n112;                     // 0x112
    unsigned char n113;                     // 0x113
    unsigned char n114;                     // 0x114
    unsigned char n115;                     // 0x115
    unsigned short n116;                    // 0x116
    unsigned short n118;                    // 0x118
    unsigned short n11A;                    // 0x11A
    unsigned short n11C;                    // 0x11C
    unsigned char n11E;                     // 0x11E
    unsigned char n11F;                     // 0x11F
    char _unk0x120[0x1];
    unsigned char n121;                     // 0x121
    unsigned char n122;                     // 0x122
    char _unk0x123[0x1];
    bool b124;                              // 0x124
    char _unk0x125[0x7];
    unsigned char n12C;                     // 0x12C
    short nGemOffset;                       // 0x12E
    short n130;                             // 0x130
    char _unk0x132[0x7];
    unsigned char n139;                     // 0x139
    unsigned char n13A;                     // 0x13A
    unsigned char bQuestDifficulty;         // 0x13B
    char _unk0x13C[0x5];
    unsigned char n141;                     // 0x141
    unsigned char n142;                     // 0x142
    char _unk0x143[0x1];
    unsigned char n144;                     // 0x144
    bool b145;                              // 0x145
    bool b146;                              // 0x146
    unsigned char n147;                     // 0x147
    unsigned char n148;                     // 0x148
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    bool b14C;                              // 0x14C
    unsigned char n14D;                     // 0x14D
    char _unk0x14E[0x3];
    unsigned char n151;                     // 0x151
    unsigned char n152;                     // 0x152
    char _unk0x153[0x2];
    unsigned char n155;                     // 0x155
    char _unk0x156[0x67];
    unsigned char n1BD;                     // 0x1BD
};
struct D2SkillsTxt
{
    char _unk0x00[0x2C];
    char nCharClass;                        // 0x2C
    char _unk0x2D[0x1DD];
    short nItemEffect;                      // 0x20A
    char _unk0x20C[0x8];
    short nAiRating;                        // 0x214
    char _unk0x216[0x26];
    short n23C;                             // 0x23C
};
struct D2UniqueItemsTxt
{
    char _unk0x00[0x30];
    int nCarryOne;                          // 0x30
};
struct Interface_140A55890
{
    virtual void vf0(void*);
};
struct Interface_140A55E60
{
    virtual void vf0(void*);
};
struct ItemModifier
{
    short nCode;                            // 0x00
    ItemModifierParam nParam;               // 0x02
};
struct Object_140A3EF00
{
    int n00;                                // 0x00
    char _unk0x04[0x10];
    int n14;                                // 0x14
};
struct Object_140A40AB0
{
    char _unk0x00[0x10];
};
struct Object_140A40BB0
{
    char _unk0x00[0x10];
};
struct Object_140A40BB0_in507C0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};
struct Object_140A41AB0
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x4];
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};
struct Object_140A423C0
{
    char _unk0x00[0x12E];
    short n12E;                             // 0x12E
    char _unk0x130[0x8C];
    bool b1BC;                              // 0x1BC
};
struct Object_140A43490
{
    int n00;                            // 0x00
};
struct Object_140A44420
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_140A446E0
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_140A447C0
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_140A448A0
{
    char _unk0x00[0x4];
};
struct Object_140A44980
{
    unsigned char n00;                      // 0x00
};
struct Object_140A44A90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140A44B70
{
    char _unk0x00[0x8];
    void* ap08[1];                          // 0x08
};
struct Object_140A453D0
{
    char _unk0x00[0x12B];
    bool b12B;                              // 0x12B
};
struct Object_140A45EA0
{
    char _unk0x00[0xC];
    short n0C;                          // 0x0C
};
struct Object_140A45F80
{
    char _unk0x00[0xE];
    short n0E;                          // 0x0E
};
struct Object_140A46B40
{
    char _unk0x00[0xF4];
    int nF4;                            // 0xF4
};
struct Object_140A46D60
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
};
struct Object_140A47E50
{
    char _unk0x00[0x14E];
    unsigned char n14E;                 // 0x14E
};
struct Object_140A482B0
{
    char _unk0x00[0x30];
};
struct Object_140A482B0_1
{
    char _unk0x00[0x30];
};
struct Object_140A482B0_2
{
    void* _unk0x00[2];
};
struct Object_140A485B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140A485B0_2
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
    char _unk0x45[0x5];
    unsigned short a4A[6];
    unsigned short a56[3];
    int a5C[1];
};
struct Object_140A48A90
{
    int n00;                                // 0x00
    unsigned short n04;                     // 0x04
    char _unk0x06[0x2];
};
struct Object_140A49020
{
    char _unk0x00[0x4B0];
    unsigned char n4B0;                 // 0x4B0
};
struct Object_140A49020_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_140A49020_11
{
    char _unk0x00[0x44];
    char n44;                           // 0x44
    char n45;                           // 0x45
};
struct Object_140A49020_13
{
    char _unk0x00[0x56];
    unsigned char n56;                  // 0x56
};
struct Object_140A49020_2
{
    char _unk0x00[0x2A];
    short n2A;                          // 0x2A
    unsigned char n2C;                  // 0x2C
};
struct Object_140A49020_4
{
    char _unk0x00[0x56];
    unsigned char n56;                  // 0x56
};
struct Object_140A49020_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140A49020_7
{
    char _unk0x00[0x56];
    unsigned char n56;                  // 0x56
};
struct Object_140A49020_9
{
    char _unk0x00[0x3C];
    char n3C;                           // 0x3C
    char n3D;                           // 0x3D
};
struct Object_140A4A230
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
};
struct Object_140A4A230_1
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
    short n32;                          // 0x32
};
struct Object_140A4A610
{
    char _unk0x00[0xC8];
    int nC8;                                // 0xC8
};
struct Object_140A4A6C0
{
    char _unk0x00[0xCC];
    int nCC;                                // 0xCC
};
struct Object_140A4AB30
{
    char _unk0x00[8];
};
struct Object_140A4AE40
{
    int n00;                            // 0x00
};
struct Object_140A4AE40_2
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_140A4AE40_1
{
    Object_140A4AE40_2 a00[64];
};
struct Object_140A4AF70
{
    char _unk0x00[0x32];
    short n32;                              // 0x32
};
struct Object_140A4B3E0
{
    void* _unk0x00[6];
};
struct Object_140A4B3E0_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    int n14;                            // 0x14
};
struct Object_140A4B940_1
{
    void* p00;                          // 0x00
};
struct Object_140A4B940_2
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xD];
    unsigned char n2E;                  // 0x2E
};
struct Object_140A4BAB0_1
{
    char _unk0x00[0x2E];
    short n2E;                          // 0x2E
};
struct Object_140A4BC00
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    short n06;                          // 0x06
};
struct Object_140A4BC00_2
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
    char _unk0x07[0x1];
};
struct Object_140A4BC00_1
{
    Object_140A4BC00_2 a00[1];
};
struct Object_140A4BD10
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x4];
};
struct Object_140A4C010
{
    char _unk0x00[0x65];
    unsigned char n65;                      // 0x65
    char _unk0x66[0x1];
    unsigned char n67;                      // 0x67
    unsigned char n68;                      // 0x68
};
struct Object_140A4C120
{
    char _unk0x00[0x3A];
    short n3A;                          // 0x3A
};
struct Object_140A4C120_1
{
    char _unk0x00[0x36];
    short n36;                          // 0x36
};
struct Object_140A4C120_2
{
    char _unk0x00[0x14F];
    unsigned char n14F;                 // 0x14F
};
struct Object_140A4C120_4
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A4C120_3
{
    Object_140A4C120_4 a00[64];
};
struct Object_140A4C120_7
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A4C120_6
{
    Object_140A4C120_7 a00[64];
};
struct Object_140A4CBA0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A4CBA0
{
    Object_140A4CBA0_1 a00[64];
};
struct Object_140A4CBA0_2
{
    int n00;                            // 0x00
};
struct Object_140A4CBA0_3
{
    char _unk0x00[0x2DC];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};
struct Object_140A4CBA0_4
{
    int n00;                            // 0x00
};
struct Object_140A4CBA0_5
{
    int n00;                            // 0x00
};
struct Object_140A4CEE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140A4CEE0
{
    Object_140A4CEE0_1 a00[64];
};
struct Object_140A4CEE0_3
{
    char _unk0x00[0x214];
    short n214;                         // 0x214
    char _unk0x216[0xC6];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};
struct Object_140A4D110_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A4D110
{
    Object_140A4D110_1 a00[512];
};
struct Object_140A4D110_10
{
    int n00;                            // 0x00
};
struct Object_140A4D110_11
{
    int n00;                            // 0x00
};
struct Object_140A4D110_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x17];
    unsigned char n2C;                  // 0x2C
};
struct Object_140A4D110_3
{
    int n00;                            // 0x00
};
struct Object_140A4D110_4
{
    char _unk0x00[0x2DC];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};
struct Object_140A4D110_5
{
    int n00;                            // 0x00
};
struct Object_140A4D110_6
{
    int n00;                            // 0x00
};
struct Object_140A4D110_8
{
    char _unk0x00[0x2DC];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};
struct Object_140A4D110_9
{
    char _unk0x00[0x2DC];
    int n2DC;                           // 0x2DC
    int n2E0;                           // 0x2E0
};
struct Object_140A4E250_1
{
    void* _unk0x00[5];
};
struct Object_140A4E250_2
{
    void* _unk0x00[4];
};
struct Object_140A4E250_3
{
    char _unk0x00[0xFC];
    unsigned short aFC[1];
};
struct Object_140A4E250_4
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_140A4E250_5
{
    char _unk0x00[0x84];
    int n84;                            // 0x84
    int n88;                            // 0x88
};
struct Object_140A4E250_6
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
    int n84;                            // 0x84
};
struct Object_140A4E250_7
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_140A4E250_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int a10[3];
    int a1C[3];
    int a28[3];
    int a34[3];
    int a40[1];
};
struct Object_140A50290
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};
struct Object_140A50290_1
{
    void* p00;                          // 0x00
};
struct Object_140A50330
{
    char _unk0x00[0x2F];
    unsigned char n2F;                      // 0x2F
};
struct Object_140A504D0
{
    void* _unk0x00[2];
};
struct Object_140A505E0
{
    char _unk0x00[0x153];
    unsigned char n153;                 // 0x153
};
struct Object_140A50C70
{
    char _unk0x00[0x80];
    int n80;                                // 0x80
    char _unk0x84[0x139];
    unsigned char n1BD;                     // 0x1BD
};
struct Object_140A50D80
{
    char n00;                           // 0x00
};
struct Object_140A50D80_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char a15[3];
    int a18[1];
};
struct Object_140A516D0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    unsigned char an15[1];                  // 0x15
    char _unk0x16[0x2];
    int an18[1];                            // 0x18
    char _unk0x1C[0x4];
    int an20[1];                            // 0x20
};
struct Object_140A51AA0
{
    int n00;                            // 0x00
};
struct Object_140A51AA0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140A51AA0_12
{
    char _unk0x00[0x10E];
    unsigned char n10E;                 // 0x10E
};
struct Object_140A51AA0_13
{
    char _unk0x00[0x15];
    unsigned char a15[1];
};
struct Object_140A51AA0_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x120];
    long long a130[1];
};
struct Object_140A51AA0_4
{
    short n00;                          // 0x00
    char _unk0x02[0x26];
    int n28;                            // 0x28
};
struct Object_140A51AA0_5
{
    short n00;                          // 0x00
};
struct Object_140A51AA0_6
{
    char n00;                           // 0x00
};
struct Object_140A51AA0_7
{
    char n00;                           // 0x00
};
struct Object_140A51AA0_8
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char a15[3];
    int a18[1];
};
struct Object_140A51AA0_9
{
    char _unk0x00[0xE0];
    int nE0;                            // 0xE0
    char _unk0xE4[0x3C];
    unsigned char n120;                 // 0x120
};
struct Object_140A55100
{
    long long _unk0x00[32];
};
struct Object_140A55350
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
};
struct Object_140A555D0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xF];
};
struct Object_140A55890
{
    char n00;                           // 0x00
};
struct Object_140A55890_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char a15[3];
    int a18[1];
};
struct Object_140A55E60
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned int n08;                   // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_140A55E60_1
{
    char _unk0x00[0x10E];
    unsigned char n10E;                 // 0x10E
};
struct Object_140A55E60_10
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A55E60_11
{
    int a00[511];
};
struct Object_140A55E60_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_140A55E60_3
{
    char _unk0x00[0x46];
    unsigned short n46;                 // 0x46
};
struct Object_140A55E60_4
{
    char n00;                           // 0x00
};
struct Object_140A55E60_5
{
    char n00;                           // 0x00
};
struct Object_140A55E60_6
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
    unsigned char a15[3];
    int a18[2];
    int a20[1];
};
struct Object_140A55E60_8
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_140A55E60_7
{
    Object_140A55E60_8 a00[1];
};
struct Object_140A55E60_9
{
    Object_140A55E60_10 a00[511];
    char _unk0xFF8[0x4];
};
struct Object_140A58570
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_140A58770
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
};
struct Object_140A58770_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
};
struct Object_140A58770_1_in43060
{
    char _unk0x00[0x28];
};
struct Object_140A58770_in43060
{
    char _unk0x00[0x28];
};
struct Object_140A5EF40
{
    Object_140A5EF40(int&&, void*);   // 0x0000000140A5EF40
    Object_140A5EF40(const Object_140A5EF40&);
    int _unk0x00[1];
};
struct Object_140A5F360
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_140A5F3F0
{
    virtual void Slot0();
    virtual void* Slot1(int, int);
};
struct Object_140A5F5E0
{
    char _unk0x00[0x2];
};
struct Object_140A5F6C0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140A5FC50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A5FC50_in482B0
{
    void* _unk0x00[2];
};
struct Object_140A5FE00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_140A60F90
{
    unsigned char n00;                  // 0x00
};
struct Object_140A60F90_1
{
    Object_140A60F90* p00;              // 0x00
    Object_140A60F90_2* p08;            // 0x08
    Object_140A60F90_3* p10;            // 0x10
    Object_140A60F90_4* p18;            // 0x18
};
struct Object_140A60F90_2
{
    void* p00;                          // 0x00
};
struct Object_140A60F90_3
{
    void* p00;                          // 0x00
};
struct Object_140A60F90_4
{
    int n00;                            // 0x00
};
struct Object_140A646A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_140A648C0_1
{
    char _unk0x00[0x1190];
    unsigned char n1190;                // 0x1190
};
struct Object_1419F3B90
{
    void* _unk0x00[4];
    int n20;                                // 0x20
    int _unk0x24;
};
struct Object_1419F3B90_in4B6B0
{
    void* _unk0x00[6];
};
struct Stat_140A55E60
{
    int n00;
    int n04;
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

extern char g_0000000145CD9A6C[];   // 0x0000000145CD9A6C
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern void* g_00000001499A1D78;   // 0x00000001499A1D78
extern Object_140A48A90 g_00000001499A3F10[];   // 0x00000001499A3F10
extern unsigned int g_00000001499A3F5C;   // 0x00000001499A3F5C
extern unsigned char g_0000000145CD9A6B;   // 0x0000000145CD9A6B
extern Object_140A4BD10 g_0000000145CDC970[];   // 0x0000000145CDC970
extern char g_0000000145CDE800[];   // 0x0000000145CDE800
extern unsigned long long g_0000000149E92040;   // 0x0000000149E92040
extern unsigned long long g_0000000149E92050;   // 0x0000000149E92050
extern long long g_0000000149E92060;   // 0x0000000149E92060
extern long long g_0000000149E92070;   // 0x0000000149E92070


int sub_0000000140A4A900(void* pArg1, UNIT* hPlayer, int nArg3, int nArg4, void* pArg5, Fn_140A4A900 pArg6);   // 0x0000000140A4A900
unsigned int sub_0000000140A5F730(char (&)[8]);   // 0x0000000140A5F730

static unsigned char sub_0000000140A4BC00(void* pArg1);
static int sub_0000000140A4BCA0(void* pArg1);
static void sub_0000000140A4BD10(void* pArg1, int nArg2);
static void sub_0000000140A4BDC0(void* pArg1, unsigned int nArg2);
static int sub_0000000140A4BEA0(UNIT* pArg1);
static void sub_0000000140A4BF40(UNIT* pArg1, int nArg2, int* pArg3);
static int sub_0000000140A4C010(int nArg1, Object_140A4C010* pArg2, void* pArg3);
static int ITEMS_GetRequiredLevel(void* pArg1, void* pArg2);
static void sub_0000000140A4CBA0(void* pArg1, Object_140A4CBA0_2* pArg2, Object_140A4CBA0_4* pArg3, Object_140A4CBA0_5* pArg4, int nArg5);
static void sub_0000000140A4DCE0(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4);
static int sub_0000000140A4DE60(UNIT* pArg1, int nArg2);
static unsigned char sub_0000000140A501F0(int nClass, int nArg2);
static int sub_0000000140A50330(UNIT* pArg1, UNIT* pArg2, bool* pArg3, int nArg4);
static void* sub_0000000140A504D0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);
static int sub_0000000140A50560(void* pArg1);
static int sub_0000000140A505E0(void* pArg1);
static int sub_0000000140A50670(int nArg1);
static int sub_0000000140A506E0(void* pArg1);
static int ITEMS_ReadBits(void* pArg1, void* pArg2);
static void sub_0000000140A507C0(UNIT* pArg1, void* pArg2, int nArg3, unsigned int nArg4);
static void sub_0000000140A50980(void* pArg1, void* pArg2, int nArg3, unsigned int nArg4);
static void sub_0000000140A50A20(UNIT* pArg1, void* pArg2);
static void sub_0000000140A50B30(UNIT* pArg1, void* pArg2);
static bool sub_0000000140A50BF0(int nArg1);
static void sub_0000000140A50C70(void* pArg1, void* pArg2, Object_140A50C70* pArg3, unsigned int nArg4);
static int sub_0000000140A50D80(void* pArg1, void* pArg2, int nArg3, unsigned int nArg4);
static void ITEMS_SetDefenseOrDamage(UNIT* pArg1, int nArg2);
static void ITEMS_ReadStatFromItemBitstream(unsigned char nArg1, void* pArg2, void* pArg3, Object_140A516D0* pArg4, int nArg5, unsigned int nArg6, int nArg7);
static int ITEMS_DecodeItemBitstreamComplete(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_140A51AA0* pArg5, unsigned int nArg6);
static void sub_0000000140A55100(void* pArg1, unsigned int nArg2, void* pArg3, void* pArg4, int nArg5);
static void sub_0000000140A55350(void* pArg1, void* pArg2);
static void sub_0000000140A554C0(UNIT* pArg1, void* pArg2);
static void sub_0000000140A555D0(void* pArg1, void* pArg2, int nArg3);
static void sub_0000000140A556C0(UNIT* pArg1, void* pArg2, int nArg3);
static void sub_0000000140A557E0(void* pArg1, void* pArg2, D2ItemsTxt* pArg3);
static void sub_0000000140A55890(void* pArg1, void* pArg2, int nArg3, void* pArg4);
static void ITEMS_SerializeItemComplete(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5);
static int ITEMS_SerializeItem(UNIT* pArg1, Object_1419F3B90* pArg2, int nArg3, int nArg4, int fGambleItem, void* pArg6);
static void sub_0000000140A58570(UNIT* hUnit, UNIT* hItem, Object_140A58570* pArg3);
static int sub_0000000140A58770(Object_140A58770* pArg1, Object_140A58770_1* pArg2);
static bool sub_0000000140A5F180(int** pArg1, short* pArg2);
static unsigned char sub_0000000140A5F5E0(Object_140A5F5E0* pArg1, Object_140A5F5E0* pArg2, void* pArg3);
static unsigned char sub_0000000140A5F650(int* pArg1, int* pArg2, int nArg3);
static bool sub_0000000140A5F6C0(Object_140A5F6C0* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140A5FC50(Object_140A5FC50* pArg1, void** pArg2, void* pArg3);
static void sub_0000000140A5FE00(Object_140A5FE00* pArg1);
static void sub_0000000140A60F90(Object_140A60F90_1* pArg1);
static bool sub_0000000140A62180(int* pArg1, int nArg2);
static unsigned char sub_0000000140A646A0(Object_140A646A0* pArg1, int nArg2);


// 0x0000000140A3EF00
void sub_0000000140A3EF00(UNIT* hItem)
{
#line 184 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    Object_140A3EF00* pLocal1 = (Object_140A3EF00*)D2ItemDataStrc_Alloc(sub_0000000141A00380());
    pLocal1->n00 = 0xD2D2D2D2;
    pLocal1->n14 = -1;
    UnitSetItemData(hItem, pLocal1);
    ItemSetInvPage(hItem, 255);
    ItemSetBodyLoc(hItem, 0);
}

// 0x0000000140A3EFC0
void ITEMSDataChronicleInit(void* hItem)
{
    if (!hItem || UnitGetType((UNIT*)hItem) != 4)
    {
        DebugTrace(" ----- Invalid or incorrectly typed UNIT passed in at ITEMSDataChronicleInit. From FILE: %s  LINE: %d", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 212);
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT_MESSAGE(hItem, "hItem", "Attempting to init Chronicle Data on an invalid unit");
#line 215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_00000001408B7C80(UnitGetType((UNIT*)hItem) == 4, "UnitGetType(hItem) == UNIT_ITEM", "Attempting to init Chronicle Data on non-item unit");
        return;
    }
    void* pLocal1 = sub_0000000140A5F360(sub_0000000141A00380());
    ItemSetChronicleData((UNIT*)hItem, pLocal1);
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
        sub_0000000140A44B70((UNIT*)hItem, (void*)0xFFFFFFFFULL, nLocal2);
    }
    sub_0000000140A446E0((UNIT*)hItem, 0);
    int nLocal4;
    void* pLocal3 = &nLocal4;
    sub_0000000140A448A0((UNIT*)hItem, (Object_140A448A0*)sub_0000000140A5FCF0(pLocal3, g_0000000145CD9A6C));
}

// 0x0000000140A3F100
void ItemDataFree(UNIT* hItem)
{
#line 248 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemRemoveFromInventory(hItem, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 261);
    sub_0000000140A3F1F0(hItem);
    ItemData* ptItemData = ItemGetData(hItem);
#line 266 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    void* pLocal1 = sub_0000000141A00380();
    sub_0000000140A5F310(pLocal1, ptItemData);
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_000000014040C5E0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140A3F1F0
void sub_0000000140A3F1F0(UNIT* hItem)
{
    if (!hItem || UnitGetType(hItem) != 4)
    {
        DebugTrace(" ----- Invalid or incorrectly typed UNIT passed in at ITEMSDataChronicleInit. From FILE: %s  LINE: %d", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 282);
#line 284 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT_MESSAGE(hItem, "hItem", "Attempting to release Chronicle Data on an invalid unit");
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT_MESSAGE_sub_000000014082B430(UnitGetType(hItem) == 4, "UnitGetType(hItem) == UNIT_ITEM", "Attempting to release Chronicle Data on non-item unit");
        return;
    }
    void* pLocal1 = ItemGetChronicleData(hItem);
    if (!pLocal1)
    {
        return;
    }
    void* pLocal2 = sub_0000000141A00380();
    sub_0000000140A5F280(pLocal2, pLocal1);
    ItemSetChronicleData(hItem, 0);
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140A3F2E0
void sub_0000000140A3F2E0(UNIT* pArg1)
{
    sub_0000000140A3F1F0(pArg1);
    ItemSetFlags(pArg1, 0x20000000, 0);
    ItemSetFlags(pArg1, 0x10000000, 0);
}

// 0x0000000140A3F330
unsigned char ItemGetBodyLoc(UNIT* hItem)
{
#line 330 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n5C;
}

// 0x0000000140A3F3F0
void ItemSetBodyLoc(UNIT* hItem, unsigned char nArg2)
{
#line 356 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 363 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->n5C = nArg2;
}

// 0x0000000140A3F4C0
D2SeedStrc* ITEMS_GetItemSeed(UNIT* hItem)
{
#line 376 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return nullptr;
    ItemData* ptItemData = ItemGetData(hItem);
#line 388 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return nullptr;
    return (D2SeedStrc*)(&ptItemData->tSeed);
}

// 0x0000000140A3F580
void ItemSeedInit(UNIT* hItem)
{
#line 401 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 408 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    sub_0000000140A3EBC0((D2SeedStrc*)(&ptItemData->tSeed));
}

// 0x0000000140A3F650
int ItemGetModSeed(UNIT* hItem)
{
#line 421 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 428 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n18;
}

// 0x0000000140A3F710
void ItemSetModSeed(UNIT* hItem, unsigned int nArg2)
{
#line 442 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 443 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    ItemData* ptItemData = ItemGetData(hItem);
#line 446 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    ptItemData->n18 = nArg2;
}

// 0x0000000140A3F7E0
int ItemGetQuality(UNIT* hItem)
{
#line 455 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 2;
    ItemData* ptItemData = ItemGetData(hItem);
#line 462 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 2;
    return ptItemData->n04;
}

// 0x0000000140A3F8B0
void ItemSetQuality(UNIT* hItem, int nArg2)
{
#line 476 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 483 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->n04 = nArg2;
}

// 0x0000000140A3F980
unsigned short ItemGetAutoAffix(UNIT* hItem)
{
#line 539 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 546 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n4E;
}

// 0x0000000140A3FA40
void ItemSetAutoAffix(UNIT* hItem, unsigned short nArg2)
{
#line 560 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 567 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->n4E = nArg2;
}

// 0x0000000140A3FB10
unsigned short ItemGetMagicPrefix(UNIT* hItem, int nArg2)
{
#line 497 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 504 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->an50[nArg2];
}

// 0x0000000140A3FBE0
void ItemSetMagicPrefix(UNIT* hItem, short nArg2, int nArg3)
{
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 526 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->an50[nArg3] = nArg2;
}

// 0x0000000140A3FCB0
unsigned short ItemGetMagicSuffix(UNIT* hItem, int nArg2)
{
#line 581 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 588 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->an56[nArg2];
}

// 0x0000000140A3FD80
void ItemSetMagicSuffix(UNIT* hItem, short nArg2, int nArg3)
{
#line 603 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->an56[nArg3] = nArg2;
}

// 0x0000000140A3FE50
unsigned short ItemGetRarePrefix(UNIT* hItem)
{
#line 623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 630 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n4A;
}

// 0x0000000140A3FF10
void ItemSetRarePrefix(UNIT* hItem, unsigned short nArg2)
{
#line 644 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->n4A = nArg2;
}

// 0x0000000140A3FFE0
unsigned short ItemGetRareSuffix(UNIT* hItem)
{
#line 664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 671 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n4C;
}

// 0x0000000140A400A0
void ItemSetRareSuffix(UNIT* hItem, unsigned short nArg2)
{
#line 685 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 692 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->n4C = nArg2;
}

// 0x0000000140A40170
int ITEMSDataTestFlagsDebug(UNIT* hItem, int nArg2, int nArg3, void* pArg4)
{
#line 708 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 720 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n20 & nArg2;
}

// 0x0000000140A40250
void ItemSetFlags(UNIT* pArg1, int nArg2, int nArg3)
{
#line 736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType(pArg1) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || UnitGetType(pArg1) != 4)
    {
        return;
    }
    ItemData* ptItemData = (ItemData*)ItemGetData(pArg1);
#line 743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
    {
        return;
    }
    int nLocal3;
    if (nArg3)
    {
        int nLocal2 = ptItemData->n20 | nArg2;
        ptItemData->n20 = nLocal2;
        nLocal3 = nLocal2;
        return;
    }
    nLocal3 = (ptItemData->n20 &= ~nArg2);
}

// 0x0000000140A40370
int ITEMSDataGetFlags(UNIT* hItem)
{
#line 757 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 764 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n20;
}

// 0x0000000140A40430
int ItemTestFlag(UNIT* hItem, int nArg2)
{
#line 778 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n1C & nArg2;
}

// 0x0000000140A40500
void ItemSetCommandFlags(void* pArg1, int nArg2, int nArg3)
{
#line 806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 4)
    {
        return;
    }
    ItemData* ptItemData = (ItemData*)ItemGetData((UNIT*)pArg1);
#line 813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
    {
        return;
    }
    int nLocal3;
    if (nArg3)
    {
        int nLocal2 = ptItemData->n1C | nArg2;
        ptItemData->n1C = nLocal2;
        nLocal3 = nLocal2;
        return;
    }
    nLocal3 = (ptItemData->n1C &= ~nArg2);
}

// 0x0000000140A40620
int ItemGetCommandFlags(UNIT* hItem)
{
#line 827 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 834 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n1C;
}

// 0x0000000140A406E0
bool sub_0000000140A406E0(void* pArg1)
{
    return ITEMSDataTestFlagsDebug((UNIT*)pArg1, (int)0x80000000, 0xAA2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") ? true : false;
}

// 0x0000000140A40730
bool sub_0000000140A40730(void* pArg1)
{
    if (UnitGetType((UNIT*)pArg1) != 4)
    {
        return false;
    }
    return ITEMSDataTestFlagsDebug((UNIT*)pArg1, (int)0x80000000, 0xAAE, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") && ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000000, 0xAAE, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp");
}

// 0x0000000140A407B0
int ItemGetItemLevel(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
        return 1;
    ItemData* ptItemData = ItemGetData(pArg1);
#line 875 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 1;
    if (ptItemData->n40 < 1)
        ptItemData->n40 = 1;
    return ptItemData->n40;
}

// 0x0000000140A40850
void ItemSetItemLevel(UNIT* hItem, int nArg2)
{
#line 908 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    if (nArg2 < 1)
        nArg2 = 1;
    ptItemData->n40 = nArg2;
}

// 0x0000000140A40920
int ItemGetFileIndex(UNIT* hItem)
{
#line 4807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 4808 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    ItemData* ptItemData = ItemGetData(hItem);
#line 4810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    return ptItemData->n3C;
}

// 0x0000000140A409E0
void ITEMS_SetItemRow(UNIT* hItem, int nArg2)
{
#line 4819 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 4820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    ItemData* ptItemData = ItemGetData(hItem);
#line 4822 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    ptItemData->n3C = nArg2;
}

// 0x0000000140A40AB0
unsigned char ItemGetGUID(UNIT* hItem, Object_140A40AB0* pArg2)
{
#line 4832 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
    {
        memset(pArg2, 0, 16);
        return 0;
    }
    ItemData* ptItemData = ItemGetData(hItem);
#line 4839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
    {
        memset(pArg2, 0, 16);
        return 0;
    }
    *pArg2 = (*(Object_140A40AB0*)&ptItemData->t24);
    return ptItemData->n34;
}

// 0x0000000140A40BB0
void ItemSetGUID(UNIT* hItem, Object_140A40BB0* pArg2)
{
#line 4855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 4861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    (*(Object_140A40BB0*)&ptItemData->t24) = *pArg2;
    ptItemData->n34 = 1;
}

// 0x0000000140A40C90
void ItemSetOwnerGUID(UNIT* hItem, int nArg2)
{
#line 4874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 4875 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    ItemData* ptItemData = ItemGetData(hItem);
#line 4877 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    ptItemData->n14 = nArg2;
}

// 0x0000000140A40D60
int ItemGetOwnerGUID(UNIT* hItem)
{
#line 4885 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 4886 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    ItemData* ptItemData = ItemGetData(hItem);
#line 4888 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    return ptItemData->n14;
}

// 0x0000000140A40E20
int ITEMS_CheckItemTypeIdByItemId(unsigned char ver, int nArg2, int nItemType)
{
#line 4639 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(nItemType >= 0 && nItemType < DataTablesGetNumItemTypes(ver));
    if (nItemType < 0 || nItemType >= DataTablesGetNumItemTypes(ver))
        return 0;
    D2ItemsTxt* ptItem = DataTables_GetItemsTxt(ver, nArg2);
#line 4645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItem);
    if (!ptItem)
        return 0;
    int nType = ITEMS_GetItemTypeFromItemId(ver, nArg2);
#line 4651 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(nType >= 0 && nType < DataTablesGetNumItemTypes(ver));
    if (nType < 0 || nType >= DataTablesGetNumItemTypes(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    void* pLocal2 = &pLocal1->n1368;
    int* pLocal3 = (int*)sub_0000000140867EE0(pLocal2, (void*)(long long)(nType * pLocal1->n1360));
    if (pLocal3[nItemType >> 5] & gdwBitMasks[nItemType & 0x1F])
        return 1;
    nType = ptItem->n130;
    if (nType == 0 || nType >= DataTablesGetNumItemTypes(ver))
        return 0;
    void* pLocal4 = &pLocal1->n1368;
    pLocal3 = (int*)sub_0000000140867EE0(pLocal4, (void*)(long long)(nType * pLocal1->n1360));
    return pLocal3[nItemType >> 5] & gdwBitMasks[nItemType & 0x1F];
}

// 0x0000000140A41060
int ITEMS_CheckType(unsigned char ver, int nType, int nItemType)
{
#line 4683 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(nType >= 0 && nType < DataTablesGetNumItemTypes(ver));
    if (nType < 0 || nType >= DataTablesGetNumItemTypes(ver))
        return 0;
#line 4688 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(nItemType >= 0 && nItemType < DataTablesGetNumItemTypes(ver));
    if (nItemType < 0 || nItemType >= DataTablesGetNumItemTypes(ver))
        return 0;
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(ver);
    void* pLocal2 = &pLocal1->n1368;
    int* pLocal3 = (int*)sub_0000000140867EE0(pLocal2, (void*)(long long)(nType * pLocal1->n1360));
    return pLocal3[nItemType >> 5] & gdwBitMasks[nItemType & 0x1F];
}

// 0x0000000140A411A0
int ITEMSIsA(UNIT* hItem, int nArg2)
{
    if (!hItem)
        return 0;
#line 4711 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumItemTypes(UnitGetGameVersion((UNIT const*)hItem)))
        return 0;
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1275);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    int nLocal3 = ITEMS_GetItemTypeFromItemId(nLocal2, nLocal1);
    if (nLocal3 == -1)
        return 0;
    D2DataTablesStrc* pLocal4 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)hItem));
    void* pLocal5 = &pLocal4->n1368;
    int* pLocal6 = (int*)sub_0000000140867EE0(pLocal5, (void*)(long long)(nLocal3 * pLocal4->n1360));
    if (pLocal6[nArg2 >> 5] & gdwBitMasks[nArg2 & 0x1F])
        return 1;
    int nLocal7 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1283);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* pLocal9 = DataTables_GetItemsTxt(nLocal8, nLocal7);
    if (!pLocal9)
        return 0;
    if (pLocal9->n130 <= 0 || pLocal9->n130 >= DataTablesGetNumItemTypes(UnitGetGameVersion((UNIT const*)hItem)))
        return 0;
    nLocal3 = pLocal9->n130;
    void* pLocal10 = &pLocal4->n1368;
    pLocal6 = (int*)sub_0000000140867EE0(pLocal10, (void*)(long long)(nLocal3 * pLocal4->n1360));
    return pLocal6[nArg2 >> 5] & gdwBitMasks[nArg2 & 0x1F];
}

// 0x0000000140A413F0
int sub_0000000140A413F0(UNIT* hItem)
{
#line 4898 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    sub_0000000140A42160(hItem, (unsigned char*)(&nLocal1), (unsigned char*)(&nLocal2));
    if (!nLocal1 && !nLocal2)
        return 0;
    int nLocal3 = ITEMSGetType(hItem);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal5 = DATATBLS_GetItemTypesTxtRecord(nLocal4, nLocal3);
    if (!pLocal5)
        return 0;
    return pLocal5->n09;
}

// 0x0000000140A414E0
int sub_0000000140A414E0(unsigned char nArg1, int nArg2)
{
    D2ItemTypesTxt* pLocal1 = DATATBLS_GetItemTypesTxtRecord(nArg1, ITEMS_GetItemTypeFromItemId(nArg1, nArg2));
    if (!pLocal1)
        return 0;
    return pLocal1->n20 >= 0 && pLocal1->n20 < DataTablesGetNumPlayerClass(nArg1) ? 1 : 0;
}

// 0x0000000140A41570
int sub_0000000140A41570(UNIT* hItem)
{
#line 4941 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    return pLocal3->n20 >= 0 && pLocal3->n20 < DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem)) ? 1 : 0;
}

// 0x0000000140A41670
int ITEMS_GetClassOfClassSpecificItem(UNIT* hItem)
{
#line 4962 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem));
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem));
    if (pLocal3->n20 < 0 || pLocal3->n20 >= DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem)))
        return DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem));
    return pLocal3->n20;
}

// 0x0000000140A41790
int sub_0000000140A41790(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* pLocal1 = DataTables_GetItemsTxt(nArg1, nArg2);
    if (!ITEMS_CheckItemTypeIdByItemId(nArg1, nArg2, 50) && !ITEMS_CheckItemTypeIdByItemId(nArg1, nArg2, 45))
        return 0;
    if (pLocal1->n88 != pLocal1->n80 && pLocal1->n8C != pLocal1->n80)
        return 0;
    if (ITEMS_GetItemTypeFromItemId(nArg1, nArg2) == 38)
        return 0;
    if (pLocal1->n13A)
        return 0;
    return 1;
}

// 0x0000000140A41860
int sub_0000000140A41860(UNIT* hItem)
{
#line 2279 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 2280 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x8E9);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return sub_0000000140A41790(nLocal2, nLocal1);
}

// 0x0000000140A41910
int sub_0000000140A41910(UNIT* hItem)
{
#line 2289 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 2290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x8F4);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (pLocal3->n84 != 0)
        return pLocal3->n84;
    else
        return pLocal3->n80;
}

// 0x0000000140A419F0
int sub_0000000140A419F0(UNIT* hItem)
{
#line 2305 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 2306 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x904);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    return sub_0000000140A41AB0((Object_140A41AB0*)pLocal3);
}

// 0x0000000140A41AB0
int sub_0000000140A41AB0(Object_140A41AB0* ptItemStats)
{
#line 2314 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    int nLocal1 = 0;
    if (ptItemStats)
    {
        int nLocal2 = ptItemStats->n80;
        if (nLocal2 == ptItemStats->n88)
            nLocal1 = 1;
        else if (nLocal2 == ptItemStats->n8C)
            nLocal1 = 2;
    }
    return nLocal1;
}

// 0x0000000140A41B50
int ITEMS_GetWeaponClassCode(UNIT* hItem)
{
#line 1746 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)hItem), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x6D8);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1753 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return 0;
    return ptStats->nC8;
}

// 0x0000000140A41C40
int ITEMS_Get2HandWeaponClassCode(UNIT* hItem)
{
#line 1766 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 1767 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x6E9);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptStats);
    return ptStats->nCC;
}

// 0x0000000140A41D30
int UnitGetItemCode(UNIT* hItem)
{
#line 1779 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 1780 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x6F6);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
    if (!ptStats)
    {
#line 1785 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(ptStats);
        return 0;
    }
    return ptStats->n80;
}

// 0x0000000140A41E30
int ITEMS_GetAltGfx(UNIT* hItem)
{
#line 1796 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 1797 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x707);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1800 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptStats);
    return ptStats->dwAltCode != 0 ? ptStats->dwAltCode : ptStats->n80;
}

// 0x0000000140A41F50
bool ITEMS_GetComponent(UNIT* hItem)
{
#line 1809 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 1810 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x714);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1813 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptStats);
    return ptStats->b124;
}

// 0x0000000140A42040
void ITEMS_GetDimensions(UNIT* hItem, unsigned char* pArg2, unsigned char* pArg3, const char* pArg4, int pArg5)
{
#line 1826 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x72E);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 1839 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptStats);
    if (ptStats)
    {
        *pArg2 = ptStats->n11E;
        *pArg3 = ptStats->n11F;
    }
}

// 0x0000000140A42160
void sub_0000000140A42160(UNIT* hItem, unsigned char* pArg2, unsigned char* pArg3)
{
#line 1855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
    {
        *pArg2 = 0;
        *pArg3 = 0;
        return;
    }
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
    {
        *pArg2 = 0;
        *pArg3 = 0;
        return;
    }
    *pArg2 = pLocal3->n0A;
    *pArg3 = pLocal3->n0B;
}

// 0x0000000140A42250
int sub_0000000140A42250_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType)
{
    D2ItemTypesTxt_in42250* pItemTypesTxtRecord = ((D2ItemTypesTxt_in42250*)DATATBLS_GetItemTypesTxtRecord(nDataFlag, nItemType));
    if (!pItemTypesTxtRecord)
    {
        return 0;
    }

    return pItemTypesTxtRecord->nThrowable;
}

// 0x0000000140A42290
int ITEMS_CheckIfThrowable(UNIT* hItem)
{
#line 2616 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return sub_0000000140A42250_GetItemTypeThrowable(nLocal2, nLocal1);
}

// 0x0000000140A42330
unsigned char sub_0000000140A42330(unsigned char nArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_000000014095E590(nArg1, nArg2);
    if (pLocal1)
        return sub_0000000140A3EEB0(pLocal1, nArg1);
    return 0;
}

// 0x0000000140A42380
bool sub_0000000140A42380(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = DataTables_GetItemsTxt(nArg1, nArg2);
    return sub_0000000140A423C0(nArg1, (Object_140A423C0*)pLocal1);
}

// 0x0000000140A423C0
bool sub_0000000140A423C0(unsigned char nArg1, Object_140A423C0* ptItemStats)
{
    bool bLocal1 = false;
#line 1891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    if (!BC_VERIFIED(ptItemStats, "ptItemStats"))
        return bLocal1;
    if (ptItemStats->b1BC < DataTablesGetNumItemUICategories(nArg1) && ptItemStats->b1BC != sub_0000000140A5FE80(46))
        bLocal1 = ptItemStats->b1BC;
    else
    {
        D2ItemTypesTxt* pLocal2 = DATATBLS_GetItemTypesTxtRecord(nArg1, ptItemStats->n12E);
        if (pLocal2 && pLocal2->bE3 < DataTablesGetNumItemUICategories(nArg1))
            bLocal1 = pLocal2->bE3;
    }
    return bLocal1;
}

// 0x0000000140A424D0
bool sub_0000000140A424D0(void* hItem)
{
#line 1915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(hItem, "hItem");
    if (UnitGetType((UNIT*)hItem) != 4)
    {
        return false;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)hItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x781);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return sub_0000000140A42380(nLocal2, nLocal1);
}

// 0x0000000140A42560
int sub_0000000140A42560(unsigned char nArg1, void* pArg2)
{
    bool bLocal1 = sub_0000000140A423C0(nArg1, (Object_140A423C0*)pArg2);
    return ((int(*)(unsigned char, int))sub_000000014095E590)(nArg1, bLocal1);
}

// 0x0000000140A425A0
int ITEMS_GetItemTypeFromItemId(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* pLocal1 = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, nArg2);
    if (!pLocal1)
    {
#line 1990 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(false, "false");
        return -1;
    }
    return pLocal1->nGemOffset;
}

// 0x0000000140A42620
int ITEMSGetType(UNIT* hItem)
{
#line 1943 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(hItem, "hItem");
    if (UnitGetType(hItem) != 4)
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx(hItem, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x79D);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return ITEMS_GetItemTypeFromItemId(nLocal2, nLocal1);
}

// 0x0000000140A426B0
int sub_0000000140A426B0(UNIT* pArg1)
{
    if (pArg1->dwUnitType == 4 && ITEMSGetType(pArg1) == 4)
    {
        int nLocal1 = StatsGetCurrentStat(pArg1, 14, 0);
        if (nLocal1 < 100)
        {
            return 0;
        }
        else
        {
            if (nLocal1 < 500)
            {
                return 1;
            }
            else
            {
                if (nLocal1 < 0x1388)
                {
                    return 2;
                }
                else
                {
                    return 3;
                }
            }
        }
    }
    return -1;
}

// 0x0000000140A42740
bool ITEMS_GetItemQlvl(UNIT* hItem)
{
#line 2002 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 2003 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x7D5);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 2006 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptStats);
    return (*(bool*)&ptStats->n10D);
}

// 0x0000000140A42850
void sub_0000000140A42850(int* pArg1, int nArg2, int nArg3)
{
    int nLocal1;
    if (nArg3 != 0)
    {
        *pArg1 |= nArg2;
        nLocal1 = *pArg1;
        return;
    }
    *pArg1 &= ~nArg2;
    nLocal1 = *pArg1;
}

// 0x0000000140A428C0
int sub_0000000140A428C0(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140912590((UNIT*)pArg2, 91, 0);
    return nLocal1 + SKILLS_GetWeaponMasteryBonus(pArg1, pArg2, nullptr, 6);
}

// 0x0000000140A42910
int sub_0000000140A42910(UNIT* hItem, UNIT* pArg2, int nArg3, int* pArg4, int* pArg5, int* pArg6, int nArg7)
{
    if (pArg4)
        *pArg4 = 0;
    if (pArg5)
        *pArg5 = 0;
    if (pArg6)
        *pArg6 = 0;
#line 2086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x82B);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 2092 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 0;
    int nLocal3 = 1;
    int nLocal4 = 1;
    int nLocal5 = 1;
    int nLocal6 = ITEMSDataTestFlagsDebug(hItem, 16, 0x835, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp");
    int nLocal7 = ptItemStats->n11A;
    int nLocal8 = ptItemStats->n11C;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = sub_0000000140A428C0(pArg2, hItem);
    if (nLocal11 != 0)
    {
        nLocal9 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal7, nLocal11, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x840);
        nLocal10 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal8, nLocal11, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x841);
    }
    if (ITEMSDataTestFlagsDebug(hItem, 0x400000, 0x843, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        nLocal9 -= 10;
        nLocal10 -= 10;
    }
    int nLocal12 = StatsGetCurrentStat(pArg2, 0, 0);
    if (nLocal12 <= 0)
        nLocal3 = 0;
    else if (nLocal12 < nLocal7 + nLocal9)
        nLocal3 = 0;
    else if (nArg3 != 0 && sub_0000000140913120(hItem, nullptr))
    {
        int nLocal13 = 0;
        sub_0000000140A4BF40(hItem, 0, (int*)(&nLocal13));
        nLocal12 -= nLocal13;
        if (nLocal12 <= 0)
            nLocal3 = 0;
        else if (nLocal12 < nLocal7 + nLocal9)
            nLocal3 = 0;
    }
    nLocal12 = StatsGetCurrentStat(pArg2, 2, 0);
    if (nLocal12 <= 0)
        nLocal4 = 0;
    else if (nLocal12 < nLocal8 + nLocal10)
        nLocal4 = 0;
    else if (nArg3 != 0)
    {
        int nLocal14 = 0;
        sub_0000000140A4BF40(hItem, 2, (int*)(&nLocal14));
        nLocal12 -= nLocal14;
        if (nLocal12 <= 0)
            nLocal4 = 0;
        if (nLocal12 < nLocal8 + nLocal10)
            nLocal4 = 0;
    }
    int nLocal15 = sub_0000000140A42F60(hItem, pArg2);
    if (nLocal15 != -1)
    {
        nLocal12 = StatsGetCurrentStat(pArg2, 12, 0);
        if (nLocal12 < nLocal15)
            nLocal5 = 0;
    }
    if (pArg4)
        *pArg4 = nLocal3;
    if (pArg5)
        *pArg5 = nLocal4;
    if (pArg6)
        *pArg6 = nLocal5;
    if (nLocal3 == 0 || nLocal4 == 0 || nLocal5 == 0 || nLocal6 == 0)
        return 0;
    if (ITEMSGetType(hItem) == 18 && StatsGetCurrentStat(hItem, 70, 0) <= 0)
        return 0;
    int nLocal16 = 0;
    if (nArg7 != 0)
        nLocal16 = sub_0000000140A482B0(pArg2, hItem, nArg7);
    else
    {
        unsigned char nLocal17;
        unsigned char nLocal18;
        sub_0000000140A42160(hItem, &nLocal18, &nLocal17);
        bool bLocal19 = sub_0000000140A482B0(pArg2, hItem, nLocal18);
        bool bLocal20 = sub_0000000140A482B0(pArg2, hItem, nLocal17);
        nLocal16 = bLocal19 && bLocal20 ? 1 : 0;
    }
    if (nLocal16 != 0)
        return 0;
    int nLocal21 = ITEMS_GetClassOfClassSpecificItem(hItem);
    if (nLocal21 != 8)
    {
        if (UnitGetType(pArg2) == 1)
        {
            if (MonsterIsHireable(pArg2))
                return nLocal21 == sub_00000001409FF7D0(pArg2) ? 1 : 0;
            return 1;
        }
        if (UnitGetType(pArg2))
            return 0;
        if (nLocal21 != UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x8C8))
            return 0;
    }
    return 1;
}

// 0x0000000140A42F60
int sub_0000000140A42F60(void* pArg1, void* pArg2)
{
    int nLocal1 = ITEMS_GetRequiredLevel(pArg1, pArg2);
    return nLocal1;
}

// 0x0000000140A42F90
int sub_0000000140A42F90(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
    {
        DebugTrace((char const*)" ----- JONM NOTE: Would have crashed, see code at ITEMSCheckBodyLocation. From FILE: %s  LINE: %d", "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xA0D);
        return 0;
    }
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 0;
    sub_0000000140A42160(pArg1, (unsigned char*)(&nLocal1), (unsigned char*)(&nLocal2));
    if (nLocal1 == nArg2 || nLocal2 == nArg2)
        return 1;
    if ((nArg2 == 11 || nArg2 == 12) && (nLocal1 == 4 || nLocal2 == 4 || nLocal1 == 5 || nLocal2 == 5))
        return 1;
    return 0;
}

// 0x0000000140A43060
int sub_0000000140A43060(UNIT* hUnit, UNIT* hItem, int* pArg3, int nArg4)
{
#line 8755 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
#line 8756 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
    if (nArg4 != 0)
    {
        if (!sub_0000000140A413F0(hItem) || !ITEMSDataTestFlagsDebug(hItem, 16, 0x2238, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") || !ITEMS_CanBeEquipped(hItem) || ((int(*)(void*))ITEMSGetType)(hItem) == 38)
            return 0;
    }
    else if (!((int(*)(void*, void*, int, void*, void*, void*, int))sub_0000000140A42910)(hItem, hUnit, 0, nullptr, nullptr, nullptr, 0) || !sub_0000000140A413F0(hItem) || !ITEMSDataTestFlagsDebug(hItem, 16, 0x223D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") || !ITEMS_CanBeEquipped(hItem) || ((int(*)(void*))ITEMSGetType)(hItem) == 38)
        return 0;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x2242);
    void* pLocal2 = sub_0000000140A6C8B0(pLocal1, 4);
    void* pLocal3 = sub_0000000140A6C8B0(pLocal1, 5);
    int nLocal4 = ((int(*)(void*))ITEMSGetType)(hItem);
    if (sub_0000000140A45F80(UnitGetGameVersion((UNIT const*)hItem), nLocal4) && (!pLocal2 || !ITEMSIsA(hItem, ((int(*)(void*))ITEMS_GetAmmoType)(pLocal2))) && (!pLocal3 || !ITEMSIsA(hItem, ((int(*)(void*))ITEMS_GetAmmoType)(pLocal3))))
        return 0;
    unsigned char nLocal5;
    unsigned char nLocal6;
    sub_0000000140A42160(hItem, &nLocal6, &nLocal5);
    if (nLocal6 == nLocal5)
    {
        void* pLocal7;
        if (!(pLocal7 = sub_0000000140A6C8B0(pLocal1, nLocal6)))
        {
            *pArg3 = nLocal6;
            return 1;
        }
    }
    else
    {
        Object_140A58770_in43060 tLocal8;
        ((void(*)(void*, void*, void*))sub_0000000140A58570)(hUnit, hItem, &tLocal8);
        void* pLocal9 = sub_0000000140A6C8B0(pLocal1, nLocal6);
        void* pLocal10 = sub_0000000140A6C8B0(pLocal1, nLocal5);
        if (pLocal9 && pLocal10)
            return 0;
        else if (!pLocal9 && !pLocal10)
        {
            *pArg3 = nLocal6;
            return 1;
        }
        else
        {
            Object_140A58770_1_in43060 tLocal11;
            if (pLocal9 && !pLocal10)
            {
                ((void(*)(void*, void*, void*))sub_0000000140A58570)(hUnit, pLocal9, &tLocal11);
                if (((int(*)(Object_140A58770_in43060*, Object_140A58770_1_in43060*))sub_0000000140A58770)(&tLocal8, &tLocal11))
                {
                    *pArg3 = nLocal5;
                    return 1;
                }
            }
            else if (!pLocal9 && pLocal10)
            {
                ((void(*)(void*, void*, void*))sub_0000000140A58570)(hUnit, pLocal10, &tLocal11);
                if (((int(*)(Object_140A58770_in43060*, Object_140A58770_1_in43060*))sub_0000000140A58770)(&tLocal8, &tLocal11))
                {
                    *pArg3 = nLocal6;
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x0000000140A43490
int sub_0000000140A43490(void* hUnit, void* hItem, Object_140A43490* pArg3, int nArg4, int nArg5)
{
#line 8840 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
#line 8841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(hItem, "hItem");
    pArg3->n00 = 0;
    if (!sub_0000000140A413F0((UNIT*)hItem) || !ITEMSDataTestFlagsDebug((UNIT*)hItem, 16, 0x228D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") || !ITEMS_CanBeEquipped(hItem))
    {
        return 0;
    }
    if (!nArg5 && !sub_0000000140A42910((UNIT*)hItem, (UNIT*)hUnit, 0, 0, 0, 0, 0))
    {
        return 0;
    }
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_0000000140A42160((UNIT*)hItem, &nLocal1, &nLocal2);
    bool nLocal3 = UnitGetType((UNIT*)hUnit) == 1;
    unsigned char nLocal4 = 1;
    unsigned char nLocal5 = 1;
    bool nLocal6 = nLocal1 == 4 || nLocal1 == 5 || nLocal2 == 4 || nLocal2 == 5;
    if (nLocal3 && nLocal6)
    {
        int nLocal7;
        int nLocal8;
        sub_0000000140ADD070((UNIT*)hUnit, &nLocal7, &nLocal8);
        bool nLocal9 = nLocal7 != -1 && ITEMSIsA((UNIT*)hItem, nLocal7);
        bool nLocal10 = nLocal8 != -1 && ITEMSIsA((UNIT*)hItem, nLocal8);
        nLocal4 = nLocal1 == 4 ? (unsigned char)nLocal9 : (unsigned char)nLocal10;
        nLocal5 = nLocal2 == 4 ? (unsigned char)nLocal9 : (unsigned char)nLocal10;
    }
    if (!nLocal4 && !nLocal5)
    {
        return 0;
    }
    else
    {
        if (nLocal1 == nLocal2)
        {
            if (nLocal4)
            {
                pArg3->n00 = nLocal1;
                return 1;
            }
        }
        else
        {
            void* pLocal11 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)hUnit), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x22B8);
            void* pLocal12 = sub_0000000140A6C8B0(pLocal11, nLocal1);
            void* pLocal13 = sub_0000000140A6C8B0(pLocal11, nLocal2);
            if (ITEMSIsA((UNIT*)hItem, 54) && nLocal5)
            {
                pArg3->n00 = nLocal2;
                return 1;
            }
            else
            {
                if (pLocal12 && pLocal13)
                {
                    if (nArg4 && nLocal4)
                    {
                        pArg3->n00 = nLocal1;
                        return 1;
                    }
                    else
                    {
                        if (nArg4 && nLocal5)
                        {
                            pArg3->n00 = nLocal2;
                            return 1;
                        }
                    }
                }
                else
                {
                    if (!pLocal12 && !pLocal13)
                    {
                        if (nLocal4)
                        {
                            pArg3->n00 = nLocal1;
                            return 1;
                        }
                        else
                        {
                            if (nLocal5)
                            {
                                pArg3->n00 = nLocal2;
                                return 1;
                            }
                        }
                    }
                    else
                    {
                        if (pLocal12)
                        {
                            unsigned char nLocal14 = ItemGetBodyLoc((UNIT*)pLocal12);
                            bool nLocal15 = nLocal14 == 5 || nLocal14 == 12 || nLocal14 == 4 || nLocal14 == 11;
                            bool nLocal16 = nLocal2 == 5 || nLocal2 == 12 || nLocal2 == 4 || nLocal2 == 11;
                            if (nLocal5 && (!nLocal15 || !nLocal16 || sub_0000000140A716B0((UNIT*)hUnit, (UNIT*)pLocal12, (UNIT*)hItem, nLocal14)))
                            {
                                pArg3->n00 = nLocal2;
                                return 1;
                            }
                            else
                            {
                                if (nArg4 && nLocal4)
                                {
                                    pArg3->n00 = nLocal1;
                                    return 1;
                                }
                            }
                        }
                        else
                        {
                            if (pLocal13)
                            {
                                unsigned char nLocal17 = ItemGetBodyLoc((UNIT*)pLocal13);
                                bool nLocal18 = nLocal17 == 5 || nLocal17 == 12 || nLocal17 == 4 || nLocal17 == 11;
                                bool nLocal19 = nLocal1 == 5 || nLocal1 == 12 || nLocal1 == 4 || nLocal1 == 11;
                                if (nLocal4 && (!nLocal18 || !nLocal19 || sub_0000000140A716B0((UNIT*)hUnit, (UNIT*)pLocal13, (UNIT*)hItem, nLocal17)))
                                {
                                    pArg3->n00 = nLocal1;
                                    return 1;
                                }
                                else
                                {
                                    if (nLocal4 && ITEMSIsA((UNIT*)pLocal13, 54))
                                    {
                                        pArg3->n00 = nLocal1;
                                        return 1;
                                    }
                                    else
                                    {
                                        if (nArg4 && nLocal5)
                                        {
                                            pArg3->n00 = nLocal2;
                                            return 1;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// 0x0000000140A43BA0
int ITEMS_GetMissileType(UNIT* hItem)
{
#line 2630 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return -1;
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xA4B);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    return pLocal3->n102;
}

// 0x0000000140A43C60
unsigned char sub_0000000140A43C60(UNIT* hItem)
{
#line 2645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xA5B);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* pLocal3 = DataTables_GetItemsTxt(nLocal2, nLocal1);
    return pLocal3->n115;
}

// 0x0000000140A43D20
unsigned char ItemGetInvPage(UNIT* hItem)
{
#line 946 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 255;
    ItemData* ptItemData = ItemGetData(hItem);
#line 958 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 255;
    return ptItemData->n5D;
}

// 0x0000000140A43DE0
void ItemSetInvPage(UNIT* hItem, unsigned char nArg2)
{
#line 973 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 980 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->n5D = nArg2;
}

// 0x0000000140A43EB0
int ItemGetSavedBodyLoc(UNIT* hItem)
{
#line 993 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 1000 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n60;
}

// 0x0000000140A43F70
void ItemSetSavedBodyLoc(UNIT* hItem, int nArg2)
{
#line 1014 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 1021 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->n60 = nArg2;
}

// 0x0000000140A44040
unsigned char ItemGetItemCell(UNIT* hItem)
{
#line 1034 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 255;
    ItemData* ptItemData = ItemGetData(hItem);
#line 1041 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 255;
    return ptItemData->n64;
}

// 0x0000000140A44100
void ItemSetItemCell(UNIT* hItem, unsigned char nArg2)
{
#line 1055 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 1062 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->n64 = nArg2;
}

// 0x0000000140A441D0
void* ItemGetPlayerNamePtr(UNIT* hItem)
{
#line 1075 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return nullptr;
    ItemData* ptItemData = ItemGetData(hItem);
#line 1082 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return nullptr;
    return &ptItemData->n67;
}

// 0x0000000140A44290
void ItemSetPlayerName(UNIT* hItem, void* pArg2)
{
#line 1097 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 1104 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    sub_00000001404853B0((Registry_1409A3300*)(&ptItemData->n67), pArg2);
}

// 0x0000000140A44360
unsigned char ItemGetEarLevel(UNIT* hItem)
{
#line 1118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 1;
    ItemData* ptItemData = ItemGetData(hItem);
#line 1125 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 1;
    return ptItemData->n65;
}

// 0x0000000140A44420
int sub_0000000140A44420(void* pArg1)
{
    int nLocal1 = -1;
    Object_140A44420* pSuffix = 0;
    if (ITEMSIsA((UNIT*)pArg1, 18))
    {
        int nLocal3 = ItemGetMagicSuffix((UNIT*)pArg1, 0);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        pSuffix = (Object_140A44420*)((void*(*)(unsigned char, int))sub_000000014095EE40)(nLocal4, nLocal3);
#line 9009 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(pSuffix, "pSuffix");
        nLocal1 = pSuffix->n0C;
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg1, 22))
        {
            int nLocal5 = ItemGetMagicSuffix((UNIT*)pArg1, 0);
            unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
            pSuffix = (Object_140A44420*)((void*(*)(unsigned char, int))sub_000000014095EE40)(nLocal6, nLocal5);
#line 9015 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(pSuffix, "pSuffix");
            nLocal1 = pSuffix->n08;
        }
    }
    return nLocal1;
}

// 0x0000000140A44550
void ItemSetEarLevel(UNIT* hItem, unsigned char nArg2)
{
#line 1139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 1146 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->n65 = nArg2;
}

// 0x0000000140A44620
unsigned char ItemGetInvGfxIndex(UNIT* hItem)
{
#line 1159 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    ItemData* ptItemData = ItemGetData(hItem);
#line 1166 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return 0;
    return ptItemData->n66;
}

// 0x0000000140A446E0
void sub_0000000140A446E0(UNIT* pArg1, unsigned short nArg2)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1234 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
        return;
    Object_140A446E0* ptChronData = (Object_140A446E0*)ItemGetChronicleData(pArg1);
#line 1241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
        return;
    ptChronData->n04 = nArg2;
}

// 0x0000000140A447C0
unsigned short sub_0000000140A447C0(UNIT* pArg1)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
        return 0;
    Object_140A447C0* ptChronData = (Object_140A447C0*)ItemGetChronicleData(pArg1);
#line 1262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
        return 0;
    return ptChronData->n04;
}

// 0x0000000140A448A0
void sub_0000000140A448A0(UNIT* pArg1, Object_140A448A0* pArg2)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
        return;
    Object_140A448A0* ptChronData = (Object_140A448A0*)ItemGetChronicleData(pArg1);
#line 1186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
        return;
    *ptChronData = *pArg2;
}

// 0x0000000140A44980
void* sub_0000000140A44980(void* pArg1, UNIT* pArg2)
{
    bool bIsValidAndCorrectType = pArg2 && UnitGetType(pArg2) == 4;
#line 1214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
    {
        sub_0000000140A5FCF0(pArg1, g_0000000145CD9A6C);
        return pArg1;
    }
    Object_140A44980* ptChronData = (Object_140A44980*)ItemGetChronicleData(pArg2);
#line 1221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
    {
        sub_0000000140A5FCF0(pArg1, g_0000000145CD9A6C);
        return pArg1;
    }
    sub_0000000140A5FCF0(pArg1, &ptChronData->n00);
    return pArg1;
}

// 0x0000000140A44A90
void* sub_0000000140A44A90(UNIT* pArg1)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
        return nullptr;
    Object_140A44A90* ptChronData = (Object_140A44A90*)ItemGetChronicleData(pArg1);
#line 1308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
        return nullptr;
    return &ptChronData->n08;
}

// 0x0000000140A44B70
void sub_0000000140A44B70(UNIT* pArg1, void* pArg2, int nArg3)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
        return;
    Object_140A44B70* ptChronData = (Object_140A44B70*)ItemGetChronicleData(pArg1);
#line 1282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
        return;
    if (nArg3 < 0 || nArg3 >= 8)
        return;
    ptChronData->ap08[nArg3] = pArg2;
}

// 0x0000000140A44C70
void* ItemGetChronicleData(UNIT* hUnit)
{
#line 303 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
    ItemData* pLocal1 = ItemGetData(hUnit);
    return pLocal1->pD8;
}

// 0x0000000140A44CD0
void ItemSetChronicleData(UNIT* hUnit, void* pArg2)
{
#line 313 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
    ItemData* pLocal1 = ItemGetData(hUnit);
    pLocal1->pD8 = pArg2;
}

// 0x0000000140A44D40
bool sub_0000000140A44D40(void* pArg1)
{
    int nLocal1;
    sub_0000000140A44980(&nLocal1, (UNIT*)pArg1);
    if (sub_0000000140A5EFD0(&nLocal1, g_0000000145CD9A6C))
        return true;
    void* pLocal2;
    void* pLocal3 = sub_00000001408A7800(&pLocal2);
    void* pLocal4;
    int nLocal5;
    int nLocal6 = sub_000000014065C780(sub_0000000140A5F7A0(&nLocal5, sub_00000001408A7A40(pLocal3, &pLocal4)));
    int nLocal7;
    return nLocal6 - sub_000000014065C780(sub_0000000140A44980(&nLocal7, (UNIT*)pArg1)) > 0x5A0;
}

// 0x0000000140A44E00
bool ItemGetAdvancedStashStackSize(UNIT* pArg1)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1339 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    if (!BC_VERIFIED(bIsValidAndCorrectType, "bIsValidAndCorrectType"))
        return false;
    ItemData* ptItemData = ItemGetData(pArg1);
#line 1345 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    if (!BC_VERIFIED(ptItemData, "ptItemData"))
        return false;
    return (*(bool*)&ptItemData->nA4);
}

// 0x0000000140A44ED0
void ItemSetAdvancedStashStackSize(UNIT* pArg1, unsigned char nArg2)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1358 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    if (!BC_VERIFIED(bIsValidAndCorrectType, "bIsValidAndCorrectType"))
        return;
    ItemData* ptItemData = ItemGetData(pArg1);
#line 1364 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    if (!BC_VERIFIED(ptItemData, "ptItemData"))
        return;
    ptItemData->nA4 = nArg2;
}

// 0x0000000140A44FB0
int ITEMS_CheckWeaponIfTwoHanded(void* pArg1)
{
#line 2752 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 4)
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xAC5);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    return ((int(*)(unsigned char, int))sub_0000000140A453D0)(nLocal2, nLocal1);
}

// 0x0000000140A45060
int ITEMS_CheckIfStackable(UNIT* hItem)
{
#line 2765 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xAD2);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 2771 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->n142;
}

// 0x0000000140A45150
bool sub_0000000140A45150(unsigned char* pArg1)
{
    return !(pArg1[0] & gdwBitMasks[2]);
}

// 0x0000000140A451B0
bool sub_0000000140A451B0(unsigned char* pArg1)
{
    return pArg1[0] & gdwBitMasks[0] ? true : false;
}

// 0x0000000140A45200
bool sub_0000000140A45200(void* pArg1)
{
    return ((unsigned char*)pArg1)[0] & ((int*)gdwBitMasks)[3] ? true : false;
}

// 0x0000000140A45250
bool sub_0000000140A45250(void* pArg1)
{
    return sub_0000000140A45150((unsigned char*)pArg1) && !sub_0000000140A45200(pArg1);
}

// 0x0000000140A452A0
int ITEMS_CheckWeaponClassByItemId(unsigned char nArg1, int nArg2, int nArg3)
{
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nArg1, nArg2);
#line 2661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (ptItemStats->nC8 == nArg3)
        return 1;
    return 0;
}

// 0x0000000140A45320
int sub_0000000140A45320(UNIT* hItem, int nArg2)
{
#line 2674 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xA77);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return ITEMS_CheckWeaponClassByItemId(nLocal2, nLocal1, nArg2);
}

// 0x0000000140A453D0
bool sub_0000000140A453D0(unsigned char nArg1, int nArg2)
{
    Object_140A453D0* ptItemStats = (Object_140A453D0*)DataTables_GetItemsTxt(nArg1, (int)nArg2);
#line 2743 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->b12B;
}

// 0x0000000140A45440
int ITEMSIsBeltable(UNIT* hItem)
{
#line 2781 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    return pLocal3->n17;
}

// 0x0000000140A45500
int sub_0000000140A45500(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg1 || !pArg2)
        return 0;
    int nLocal1 = ITEMSGetType(pArg1);
    int nLocal2 = ITEMSGetType(pArg2);
    switch (nLocal1)
    {
    case 18:
    case 22:
        return nLocal1 == nLocal2 && ItemGetMagicSuffix(pArg1, 0) == ItemGetMagicSuffix(pArg2, 0) ? 1 : 0;
    }
    return nLocal1 == nLocal2 ? 1 : 0;
    return 0;
}

// 0x0000000140A455E0
int sub_0000000140A455E0(void* pArg1, short nArg2, int nArg3)
{
    if (!pArg1)
        return 0;
    int nLocal1 = ITEMSGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetItemCode((UNIT*)pArg1);
    return nArg3 == 0x20202020 ? nLocal1 == nArg2 ? 1 : 0 : nLocal2 == nArg3 ? 1 : 0;
}

// 0x0000000140A45680
int ITEMS_CheckIfAutoBeltable(void* pArg1, UNIT* hItem)
{
#line 2845 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 2846 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xB1F);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 2848 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (ptItemStats->n141 || sub_0000000140A75CB0(pArg1, hItem))
        return 1;
    return 0;
}

// 0x0000000140A457A0
int ITEMS_CheckIfUseable(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
    {
        DebugTrace((char const*)" ----- JONM NOTE: Would have crashed, see code at ITEMSIsUseable. From FILE: %s  LINE: %d", "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xB38);
        return 0;
    }
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xB3D);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 2878 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->n12C;
}

// 0x0000000140A45860
int ITEMS_GetUniqueColumnFromItemsTxt(UNIT* hItem)
{
#line 2887 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 2888 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xB4A);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 2891 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->n139;
}

// 0x0000000140A45950
int ITEMS_IsQuestItem(UNIT* hItem)
{
#line 2900 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 2901 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xB57);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 2904 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->n13A;
}

// 0x0000000140A45A40
int sub_0000000140A45A40(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, (int)nArg2);
#line 4760 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->nE4 & 1;
}

// 0x0000000140A45AB0
int sub_0000000140A45AB0(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, (int)nArg2);
#line 4770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->nE4 & 2;
}

// 0x0000000140A45B20
int sub_0000000140A45B20(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, (int)nArg2);
#line 4780 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->nE4 & 4;
}

// 0x0000000140A45B90
int sub_0000000140A45B90(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, nArg2);
#line 4790 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    if (!ptItemStats)
    {
        return 0;
    }
    if (ptItemStats->n13A >= 1 || ptItemStats->nGemOffset == 39)
    {
        return 0;
    }
    return 1;
}

// 0x0000000140A45C20
int sub_0000000140A45C20(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
    return sub_0000000140A4E250(pArg1, pArg2, nArg3, pArg4, nArg5, nArg6);
}

// 0x0000000140A45C70
void ItemSetInvGfxIndex(UNIT* hItem, unsigned char nArg2)
{
#line 1404 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    ItemData* ptItemData = ItemGetData(hItem);
#line 1411 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    if (!ptItemData)
        return;
    ptItemData->n66 = nArg2;
}

// 0x0000000140A45D40
int ITEMS_IsRepairable(UNIT* hItem)
{
#line 1425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    if (!ITEMSDataTestFlagsDebug(hItem, 16, 0x597, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    if (ITEMSDataTestFlagsDebug(hItem, 0x400000, 0x59C, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    int nLocal1;
    int nLocal2 = ITEMS_HasUsedCharges(hItem, (Object_140A4AE40*)(&nLocal1));
    if (nLocal2 != 0 && nLocal1 == 0)
        return 1;
    int nLocal3 = ITEMSGetType(hItem);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal5 = DATATBLS_GetItemTypesTxtRecord(nLocal4, nLocal3);
    if (!pLocal5 || !pLocal5->n08)
        return 0;
    if (sub_0000000140A4BEA0(hItem))
        return 1;
    if (!ITEMS_HasDurability(hItem))
        return 0;
    return 1;
}

// 0x0000000140A45EA0
int sub_0000000140A45EA0(unsigned char nArg1, int nArg2)
{
    Object_140A45EA0* pLocal1 = (Object_140A45EA0*)DATATBLS_GetItemTypesTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->n0C;
}

// 0x0000000140A45EE0
int ITEMS_GetAmmoType(UNIT* hItem)
{
#line 1488 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(!hItem || UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return sub_0000000140A45EA0(nLocal2, nLocal1);
}

// 0x0000000140A45F80
int sub_0000000140A45F80(unsigned char nArg1, int nArg2)
{
    Object_140A45F80* pLocal1 = (Object_140A45F80*)DATATBLS_GetItemTypesTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return pLocal1->n0E;
}

// 0x0000000140A46060
int sub_0000000140A46060_GetItemTypeThrowable(unsigned char nDataFlag, int nItemType)
{
    D2ItemTypesTxt* pItemTypesTxtRecord = DATATBLS_GetItemTypesTxtRecord(nDataFlag, nItemType);
    if (!pItemTypesTxtRecord)
    {
        return 0;
    }

    return pItemTypesTxtRecord->n13;
}

// 0x0000000140A46140
int ITEMS_GetReload(UNIT* hItem)
{
#line 1563 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    return pLocal3->n11;
}

// 0x0000000140A46200
int sub_0000000140A46200(UNIT* hItem)
{
#line 1582 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    return pLocal3->n12;
}

// 0x0000000140A462C0
unsigned char ITEMS_GetStorePage(UNIT* hItem)
{
#line 1601 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 255;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 255;
    if (pLocal3->n21 == 255)
        return 255;
    return pLocal3->n21;
}

// 0x0000000140A46390
bool ITEMS_GetVarInvGfxCount(UNIT* hItem)
{
#line 1624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return false;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return false;
    return (*(bool*)&pLocal3->b22);
}

// 0x0000000140A46450
void* sub_0000000140A46450(void* pArg1, int nArg2)
{
#line 1645 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 4, "hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 4)
    {
        return g_00000001499A1D78;
    }
    int nLocal1 = ITEMSGetType((UNIT*)pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemTypesTxt* pLocal3 = (D2ItemTypesTxt*)DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
    {
        return g_00000001499A1D78;
    }
#line 1655 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pLocal3->b22 > 0, "ptItemType->bVarInvGfx > 0");
    nArg2 = (nArg2 > 0 ? nArg2 : 0) < pLocal3->b22 - 1 ? (nArg2 > 0 ? nArg2 : 0) : pLocal3->b22 - 1;
    return &pLocal3->a23[nArg2];
}

// 0x0000000140A465C0
bool sub_0000000140A465C0(unsigned char nArg1, short nArg2, unsigned char nArg3)
{
    D2ItemTypesTxt* itemTypeData = DATATBLS_GetItemTypesTxtRecord(nArg1, nArg2);
#line 1664 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(itemTypeData);
    if (!itemTypeData)
        return false;
    for (int nLocal1 = 0; nLocal1 < 2; ++nLocal1)
    {
        if (itemTypeData->anE4[nLocal1] == nArg3)
            return true;
    }
    return false;
}

// 0x0000000140A46670
int ITEMS_CanBeRare(UNIT* hItem)
{
#line 1686 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    return pLocal3->n15;
}

// 0x0000000140A46730
int ITEMS_CanBeMagic(UNIT* hItem)
{
#line 1706 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    return pLocal3->n14;
}

// 0x0000000140A467F0
int ITEMS_CanBeNormal(UNIT* hItem)
{
#line 1726 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 1;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 1;
    return pLocal3->n16;
}

// 0x0000000140A468B0
int ITEMS_GetMaxStack(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, (int)nArg2);
#line 3795 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->nF0;
}

// 0x0000000140A46920
int ITEMSGetMaxStack(UNIT* hItem)
{
#line 3806 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 3807 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xEE1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    int nLocal3 = ITEMS_GetMaxStack(nLocal2, nLocal1);
    nLocal3 += StatsGetCurrentStat(hItem, 254, 0);
    nLocal3 = nLocal3 < 511 ? nLocal3 : 511;
    return nLocal3;
}

// 0x0000000140A46A20
int ITEMS_GetMinStackFromItemId(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nArg1, (int)nArg2);
#line 3846 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->nEC;
}

// 0x0000000140A46A90
int ITEMS_GetMinStack(UNIT* hItem)
{
#line 3855 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 3856 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xF11);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return ITEMS_GetMinStackFromItemId(nLocal2, nLocal1);
}

// 0x0000000140A46B40
int sub_0000000140A46B40(unsigned char nArg1, int nArg2)
{
    Object_140A46B40* ptItemStats = (Object_140A46B40*)DataTables_GetItemsTxt(nArg1, nArg2);
#line 3821 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    return ptItemStats->nF4;
}

// 0x0000000140A46BB0
int ITEMS_GetSpawnStack(UNIT* hItem)
{
#line 3832 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 3833 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xEFB);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    int nLocal3 = sub_0000000140A46B40(nLocal2, nLocal1);
    return nLocal3;
}

// 0x0000000140A46C70
int sub_0000000140A46C70(UNIT* hItem)
{
#line 3865 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 3866 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)hItem), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xF1B);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 3868 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->nE4 & 8;
}

// 0x0000000140A46D60
int sub_0000000140A46D60(UNIT* hItem)
{
#line 3880 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 3881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    unsigned char nLocal1;
    if (ITEMSIsA(hItem, 22) || ITEMSIsA(hItem, 18))
    {
        int nLocal2 = ItemGetMagicSuffix(hItem, 0);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)hItem);
        Object_140A46D60* pLocal4 = (Object_140A46D60*)((void*(*)(unsigned char, int))sub_000000014095EE40)(nLocal3, nLocal2);
        if (!pLocal4)
            return -1;
        nLocal1 = pLocal4->n02;
    }
    else
    {
        int nLocal5 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xF33);
        unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)hItem);
        D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal6, nLocal5);
#line 3892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(ptItemStats);
        nLocal1 = ptItemStats->n144;
    }
    return nLocal1;
}

// 0x0000000140A46ED0
bool ITEMS_GetDurWarnCount(UNIT* hItem)
{
#line 3903 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 3904 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xF41);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 3906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->b145;
}

// 0x0000000140A46FC0
bool ITEMS_GetQtyWarnCount(UNIT* hItem)
{
#line 3915 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 3916 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xF4D);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 3918 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    return ptItemStats->b146;
}

// 0x0000000140A470B0
unsigned short ITEMS_GetStrengthBonus(UNIT* hItem)
{
#line 3927 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 100;
    int nLocal1 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)hItem), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xF5C);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)hItem), nLocal1);
#line 3934 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 100;
    if ((short)ptItemStats->n116 == 1)
        return 100;
    else
        return ptItemStats->n116;
}

// 0x0000000140A471C0
unsigned short ITEMS_GetDexBonus(UNIT* hItem)
{
#line 3955 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 100;
    int nLocal1 = UnitGetClassEx((UNIT*)((Object_1409F3E10*)hItem), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xF78);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)hItem), nLocal1);
#line 3962 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 100;
    if ((short)ptItemStats->n118 == 1)
        return 100;
    else
        return ptItemStats->n118;
}

// 0x0000000140A472D0
int ITEMS_CheckIfSocketableByItemId(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nArg1, nArg2);
#line 3985 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 0;
    return ptItemStats->n147;
}

// 0x0000000140A47350
int ITEMS_CheckIfSocketable(UNIT* hItem)
{
#line 3998 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
#line 4003 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xFA3) != -1, "UnitGetClassEx(hItem, \"D:\\\\jenkins\\\\workspace\\\\diablo2_pipeline\\\\Source\\\\D2Common\\\\src\\\\Items\\\\Items.cpp\", 4003u) != -1");
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0xFA4);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return ITEMS_CheckIfSocketableByItemId(nLocal2, nLocal1);
}

// 0x0000000140A47440
int ITEMS_HasDurability(UNIT* hItem)
{
#line 4013 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xFB2);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 4019 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (!ptItemStats)
        return 0;
    if (ptItemStats->n122)
        return 0;
    if (ptItemStats->n121 <= 0)
        return 0;
    if (!StatsGetCurrentMaxDurability(hItem))
        return 0;
    if (StatsGetCurrentStat(hItem, 152, 0) > 0)
        return 0;
    return 1;
}

// 0x0000000140A47580
int ITEMS_GetStaffMods(UNIT* hItem)
{
#line 4050 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem));
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)hItem));
    return pLocal3->n1F;
}

// 0x0000000140A47660
unsigned char ITEMS_GetAllowedGemSocketsFromItemId(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItem = DataTables_GetItemsTxt(nArg1, nArg2);
#line 4072 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItem);
    if (!ptItem)
        return 0;
    return ptItem->n148;
}

// 0x0000000140A476E0
unsigned char ITEMS_GetMaxSockets(UNIT* hItem)
{
#line 4086 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return 0;
    int nLocal1 = ITEMSGetType(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    int nLocal4 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1001);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)hItem);
    int nLocal6 = ((bool(*)(unsigned char, int))ITEMS_GetAllowedGemSocketsFromItemId)(nLocal5, nLocal4);
    int nLocal7 = ItemGetItemLevel(hItem);
    int nLocal8;
    if (nLocal7 <= pLocal3->n1B)
        nLocal8 = pLocal3->an18[0];
    else if (nLocal7 <= pLocal3->n1C)
        nLocal8 = pLocal3->an18[1];
    else
        nLocal8 = pLocal3->an18[2];
    nLocal6 = nLocal6 < nLocal8 ? nLocal6 : nLocal8;
    return (unsigned char)nLocal6;
}

// 0x0000000140A47870
int sub_0000000140A47870(UNIT* pArg1)
{
    int nLocal1 = ITEMS_GetMaxSockets(pArg1);
    switch (ItemGetQuality(pArg1))
    {
    case 4:
        if (nLocal1 > 3)
            return 3;
        break;
    case 9:
        if (nLocal1 > 3)
            return 3;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
        if (nLocal1 > 1)
            return 1;
    }
    return nLocal1;
}

// 0x0000000140A47920
int ITEMS_GetSockets(UNIT* hItem)
{
#line 4123 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 4124 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    return StatsGetCurrentStat(hItem, 194, 0);
}

// 0x0000000140A479B0
void ITEMS_AddSockets(UNIT* hItem, int nArg2)
{
#line 4143 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    int nLocal1 = 1;
    int nLocal2 = 6;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    ITEMS_GetDimensions(hItem, (unsigned char*)(&nLocal3), (unsigned char*)(&nLocal4), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
    int nLocal5 = nLocal3 * nLocal4;
    nLocal2 = nLocal2 < nLocal5 ? nLocal2 : nLocal5;
    if (nLocal5 == 0)
        return;
    int nLocal6 = ItemGetQuality(hItem);
    int nLocal7;
    switch (nLocal6)
    {
    case 5:
    case 7:
        nLocal7 = StatsGetCurrentStat(hItem, 194, 0);
        if (nLocal7 > 0)
            nArg2 = nLocal7;
        else
            nLocal2 = nLocal2 < 1 ? nLocal2 : 1;
        break;
    case 6:
        nLocal2 = nLocal2 < 2 ? nLocal2 : 2;
        break;
    case 4:
        nLocal2 = nLocal2 < 4 ? nLocal2 : 4;
        break;
    case 8:
    case 9:
        nLocal2 = nLocal2 < 3 ? nLocal2 : 3;
    }
    nLocal2 = nLocal2 < ITEMS_GetMaxSockets(hItem) ? nLocal2 : ITEMS_GetMaxSockets(hItem);
    nArg2 = (nArg2 > nLocal1 ? nArg2 : nLocal1) < nLocal2 ? nArg2 > nLocal1 ? nArg2 : nLocal1 : nLocal2;
    if (nArg2 <= 0)
        return;
    ItemSetFlags(hItem, 0x800, 1);
    STATLIST_SetUnitStat(hItem, 194, nArg2, 0);
}

// 0x0000000140A47CB0
void ITEMS_SetSockets(UNIT* hItem, int nArg2)
{
#line 4208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return;
    int nLocal1 = 1;
    int nLocal2 = 6;
    unsigned char nLocal3 = 0;
    unsigned char nLocal4 = 0;
    ITEMS_GetDimensions(hItem, (unsigned char*)(&nLocal3), (unsigned char*)(&nLocal4), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnItems.h"), 0x7AC);
    int nLocal5 = nLocal3 * nLocal4;
    nLocal2 = nLocal2 < nLocal5 ? nLocal2 : nLocal5;
    if (nLocal2 <= 0)
        return;
    nLocal2 = nLocal2 < ((bool(*)(void*))ITEMS_GetMaxSockets)(hItem) ? nLocal2 : ((bool(*)(void*))ITEMS_GetMaxSockets)(hItem);
    nArg2 = nArg2 > nLocal1 ? nArg2 : nLocal1;
    nArg2 = nArg2 < nLocal2 ? nArg2 : nLocal2;
    ItemSetFlags(hItem, 0x800, 1);
    STATLIST_SetUnitStat(hItem, 194, nArg2, 0);
}

// 0x0000000140A47E50
int sub_0000000140A47E50(unsigned char nArg1, int nArg2)
{
    Object_140A47E50* ptItemStats = (Object_140A47E50*)DataTables_GetItemsTxt(nArg1, nArg2);
#line 4242 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    return ptItemStats->n14E;
}

// 0x0000000140A47EC0
int ITEMS_GetGemApplyTypeFromItemId(UNIT* hItem)
{
#line 4251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 4252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x109E);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return sub_0000000140A47E50(nLocal2, nLocal1);
}

// 0x0000000140A47F70
int sub_0000000140A47F70(UNIT* pArg1)
{
    return ITEMSIsA(pArg1, 53);
}

// 0x0000000140A47FA0
unsigned char sub_0000000140A47FA0(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x10B8);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = ITEMS_GetItemTypeFromItemId(nLocal2, nLocal1);
    if (nLocal3 == 0)
        return 0;
    D2ItemTypesTxt* pLocal4 = DATATBLS_GetItemTypesTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal3);
    if (!pLocal4)
        return 0;
    return Byte(pLocal4->nE6) != Byte(0) ? true : false;
}

// 0x0000000140A48060
bool sub_0000000140A48060(void* pArg1)
{
    if (!pArg1 || !ITEMS_CheckIfSocketable((UNIT*)pArg1))
    {
        return false;
    }
    void* pLocal1 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x10CF);
    if (!pLocal1)
    {
        return false;
    }
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    for (; pLocal2; pLocal2 = ItemGetNextItem((UNIT*)pLocal2))
    {
        if (sub_0000000140A47FA0((UNIT*)pLocal2))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140A48100
bool sub_0000000140A48100(UNIT* pArg1, int nArg2)
{
    if (!pArg1 || !ITEMS_CheckIfSocketable(pArg1))
        return false;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x10E8);
    if (!pLocal1)
        return false;
    for (UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1); pLocal2; pLocal2 = (UNIT*)ItemGetNextItem(pLocal2))
    {
        if (!sub_0000000140A47FA0(pLocal2))
            continue;
        int nLocal3 = UnitGetClassEx(pLocal2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x10F5);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pLocal2);
        int nLocal5 = ITEMS_GetItemTypeFromItemId(nLocal4, nLocal3);
        if (nLocal5 != 0 && nLocal5 == nArg2)
            return true;
    }
    return false;
}

// 0x0000000140A481F0
unsigned char sub_0000000140A481F0(UNIT* pArg1, int nArg2, void* pArg3)
{
    if (!pArg1)
        return 0;
    D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x113C);
    if (!pLocal1)
        return 0;
    for (int nLocal2 = 1; nLocal2 < 13; ++nLocal2)
    {
        void* pLocal3 = sub_0000000140A6C8B0(pLocal1, nLocal2);
        if (!pLocal3 || pLocal3 == pArg3)
            continue;
        if (((bool(*)(void*, int))sub_0000000140A48100)(pLocal3, nArg2))
            return 1;
    }
    return 0;
}

// 0x0000000140A482B0
bool sub_0000000140A482B0(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1)
        return false;
    Object_140A482B0 tLocal1;
    sub_0000000140A5FD20(&tLocal1);
    int nLocal2 = ((int(*)(void*, void*))sub_0000000140A50050)(pArg2, &tLocal1);
    if (nLocal2 == 0)
    {
        bool bLocal3 = false;
        sub_0000000140A5FE40(&tLocal1);
        return bLocal3;
    }
    D2InventoryStrc* pLocal4 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1161);
    if (!pLocal4)
    {
        bool bLocal5 = false;
        sub_0000000140A5FE40(&tLocal1);
        return bLocal5;
    }
    for (int nLocal6 = 1; nLocal6 < 13; ++nLocal6)
    {
        void* pLocal7 = sub_0000000140A6C8B0(pLocal4, nLocal6);
        if (!pLocal7 || pLocal7 == pArg2)
            continue;
        Object_140A482B0_1 tLocal8;
        sub_0000000140A5FD20(&tLocal8);
        if (nLocal6 == nArg3)
            ((int(*)(void*, void*))sub_0000000140A50050)(pLocal7, &tLocal8);
        Object_140A5FC50_in482B0 tLocal9;
        Object_140A482B0_2 tLocal10;
        tLocal10 = *(Object_140A482B0_2*)((void*(*)(Object_140A5FC50_in482B0*, void**, void*))sub_0000000140A5FC50)(&tLocal9, &pLocal7, &tLocal8);
        Object_140A482B0_2 tLocal11;
        tLocal11 = tLocal10;
        void* pLocal12 = sub_0000000140A64DB0(&tLocal1);
        void* pLocal13 = sub_0000000140A64D90(&tLocal1);
        Object_140A482B0_2 tLocal14;
        tLocal14 = tLocal11;
        if (((bool(*)(void*, void*, void*))sub_0000000140A5F6C0)(pLocal13, pLocal12, &tLocal14))
        {
            bool bLocal15 = true;
            sub_0000000140A5FE40(&tLocal8);
            sub_0000000140A5FE40(&tLocal1);
            return bLocal15;
        }
        sub_0000000140A5FE40(&tLocal8);
    }
    bool bLocal16 = false;
    sub_0000000140A5FE40(&tLocal1);
    return bLocal16;
}

// 0x0000000140A48500
bool sub_0000000140A48500(D2UniqueItemsTxt* hItem, D2UniqueItemsTxt* hOtherItem)
{
    if (!hItem || !hOtherItem)
    {
#line 4495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(hItem && hOtherItem);
        return false;
    }
    if (hItem->nCarryOne <= 0 || hOtherItem->nCarryOne <= 0)
        return false;
    return hItem->nCarryOne == hOtherItem->nCarryOne;
}

// 0x0000000140A485B0
void* ITEMS_GetRunesTxtRecordFromItem(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    switch (ItemGetQuality((UNIT*)pArg1))
    {
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return 0;
    default:
    {
        int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x11B3);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        D2ItemsTxt* pLocal3 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal2, nLocal1);
        if (pLocal3->n13A)
        {
            return 0;
        }
        void* pLocal4 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x11B9);
        if (!pLocal4)
        {
            return 0;
        }
        void* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4);
        if (!pLocal5)
        {
            return 0;
        }
        int nLocal6 = 0;
            int aLocal8[6];
        while (pLocal5)
        {
            void* pLocal7 = INVENTORY_UnitIsItem((UNIT*)pLocal5);
            if (!pLocal7)
            {
                return 0;
            }
            aLocal8[nLocal6] = UnitGetClassEx((UNIT*)pLocal7, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x11CF);
            ++nLocal6;
            pLocal5 = ItemGetNextItem((UNIT*)pLocal5);
        }
        int nLocal9 = !sub_0000000140A406E0(pArg1) ? ((bool(*)(UNIT*))ITEMS_GetSockets)((UNIT*)pArg1) : nLocal6;
        if (nLocal9 != nLocal6)
        {
            return 0;
        }
        Object_140A485B0_1* ptRuneWordsTbl = (Object_140A485B0_1*)sub_000000014095EBC0(UnitGetGameVersion((UNIT const*)pArg1));
#line 4575 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(ptRuneWordsTbl, "ptRuneWordsTbl");
        if (!ptRuneWordsTbl)
        {
            return 0;
        }
        unsigned long long nLocal11 = 0;
        while ((void*)nLocal11 < sub_00000001409A1BF0(&ptRuneWordsTbl->n00))
        {
            void* pLocal12 = ptRuneWordsTbl;
            Object_140A485B0_2* pLocal13 = (Object_140A485B0_2*)sub_000000014098BDA0(pLocal12, (void*)nLocal11);
            if (!pLocal13->n44)
            {
                goto L_A48978;
            }
            int nLocal14 = 0;
            while (nLocal14 < 6 && pLocal13->a5C[nLocal14] > 0)
            {
                if (nLocal6 < nLocal14 || aLocal8[nLocal14] != pLocal13->a5C[nLocal14])
                {
                    goto L_A48978;
                }
                ++nLocal14;
            }
            if (nLocal14 < nLocal9)
            {
                goto L_A48978;
            }
            int nLocal15 = 0;
            for (; nLocal15 < 3 && (short)pLocal13->a56[nLocal15] && !sub_0000000140A406E0(pArg1); ++nLocal15)
            {
                if (ITEMSIsA((UNIT*)pArg1, (short)pLocal13->a56[nLocal15]))
                {
                    goto L_A48978;
                }
            }
            nLocal15 = 0;
            for (; nLocal15 < 6 && (short)pLocal13->a4A[nLocal15]; ++nLocal15)
            {
                if (ITEMSIsA((UNIT*)pArg1, (short)pLocal13->a4A[nLocal15]) || sub_0000000140A406E0(pArg1))
                {
                    return pLocal13;
                }
            }
L_A48978:;
            ++nLocal11;
        }
        return 0;
    }
    }
}

// 0x0000000140A489D0
void* sub_0000000140A489D0(UNIT* pArg1)
{
    if (!pArg1 || UnitGetType(pArg1) != 4)
        return nullptr;
    if (ItemGetQuality(pArg1) != 5)
        return nullptr;
    int nLocal1 = ItemGetFileIndex(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    return ((void*)sub_000000014040F000(nLocal2, nLocal1));
}

// 0x0000000140A48A40
unsigned short sub_0000000140A48A40(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x137C);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    return ITEMS_GetWeaponClassId(nLocal2, nLocal1);
}

// 0x0000000140A48A90
unsigned short ITEMS_GetWeaponClassId(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nArg1, nArg2);
#line 5015 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    for (unsigned int nLocal1 = 0; nLocal1 < g_00000001499A3F5C; ++nLocal1)
    {
        if (ptItemStats->nC8 == g_00000001499A3F10[(unsigned long long)nLocal1].n00)
            return g_00000001499A3F10[(unsigned long long)nLocal1].n04;
    }
    return 0;
}

// 0x0000000140A48B40
int ITEMS_GetTransmogrifyFromItemId(unsigned char nArg1, int nArg2)
{
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nArg1, nArg2);
#line 5032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    if (ptItemStats && ptItemStats->n149)
        return 1;
    return 0;
}

// 0x0000000140A48BC0
int ITEMS_GetTransmogrify(UNIT* hItem)
{
#line 5045 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 5046 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x13B7);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    return ITEMS_GetTransmogrifyFromItemId(nLocal2, nLocal1);
}

// 0x0000000140A48C70
int ITEMS_IsMagSetRarUniCrfOrTmp(void* pArg1)
{
    int nLocal1 = ItemGetQuality((UNIT*)pArg1);
    switch (nLocal1)
    {
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return 1;
    }
    return 0;
}

// 0x0000000140A48CF0
int ITEMS_IsNotQuestItem(UNIT* pArg1)
{
    int nLocal1;
    unsigned char nLocal2;
    if (ITEMSDataTestFlagsDebug(pArg1, 0x1000, 0x13D4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") || !(nLocal1 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x13D4), (nLocal2 = UnitGetGameVersion((UNIT const*)pArg1), sub_0000000140A45B90(nLocal2, nLocal1))))
        return 0;
    return 1;
}

// 0x0000000140A48D70
bool ITEMS_GetHitClassFromItem(UNIT* hItem)
{
#line 5088 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 5089 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    int nLocal1 = UnitGetClassEx(hItem, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x13E2);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    D2ItemsTxt* ptStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 5091 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptStats);
    return ptStats->b14C;
}

// 0x0000000140A48E60
int ITEMS_Is1Or2Handed(UNIT* hUnit, UNIT* hItem, unsigned char nArg3)
{
#line 5099 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 5100 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
    if (hUnit && !UnitGetType(hUnit))
    {
        int nLocal1 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x13F0);
        if (nLocal1 == 4)
        {
            int nLocal2 = UnitGetClassEx(hItem, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x13F5);
            unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)hItem);
            D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal3, nLocal2);
#line 5110 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            D2_ASSERT(ptItemStats);
            if (ptItemStats && ptItemStats->n14D)
                return 3;
        }
        if (nLocal1 == 7 && ITEMS_CheckWeaponIfTwoHanded(hItem) && ITEMSIsA(hItem, 46))
            return nArg3 ? 1 : 2;
    }
    return ITEMS_CheckWeaponIfTwoHanded(hItem) ? 2 : 1;
}

// 0x0000000140A49020
void* ITEMS_GetColor(void* pArg1, void* pArg2, Object_140A49020_5* pArg3, int nArg4)
{
    if (pArg2)
    {
        if (pArg1)
        {
            Object_140A49020* pLocal1 = (Object_140A49020*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
            void* pLocal2 = &pLocal1->n4B0;
            Object_140A49020_1* pLocal3 = (Object_140A49020_1*)begin(pLocal2);
            void* pLocal4 = sub_0000000140420460((Object_140420460*)pLocal2);
            for (; pLocal3 != pLocal4; pLocal3 = (Object_140A49020_1*)(&pLocal3->n02))
            {
                short nLocal5 = (short)pLocal3->n00;
                if (!StatsGetState(pArg1, nLocal5))
                {
                    continue;
                }
                Object_140A49020_2* pLocal6 = (Object_140A49020_2*)((void*)sub_000000014070C680(UnitGetGameVersion((UNIT const*)pArg1), nLocal5));
                if (!pLocal6)
                {
                    continue;
                }
                if (pLocal6->n2C >= 21)
                {
                    continue;
                }
                if (ITEMSIsA((UNIT*)pArg2, pLocal6->n2A))
                {
                    int nLocal7 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1462);
                    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg2);
                    D2ItemsTxt* pLocal9 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal8, nLocal7);
                    if (pLocal9)
                    {
                        return sub_0000000143EAA5B0(pLocal9->n151, pLocal6->n2C);
                    }
                }
            }
        }
        switch (ItemGetQuality((UNIT*)pArg2))
        {
        case 4:
        case 6:
        {
            int nLocal10 = 0;
            for (; nLocal10 < 3; ++nLocal10)
            {
                int nLocal11 = ItemGetMagicSuffix((UNIT*)pArg2, nLocal10);
                unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg2);
                Object_140A49020_4* pLocal13 = (Object_140A49020_4*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal12, nLocal11);
                if (pLocal13 && pLocal13->n56 != 255)
                {
                    int nLocal14 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1479);
                    unsigned char nLocal15 = UnitGetGameVersion((UNIT const*)pArg2);
                    D2ItemsTxt* pLocal16 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal15, nLocal14);
                    pArg3->n00 = sub_0000000140A501F0(pLocal16->n151, pLocal13->n56);
                    if (nArg4)
                    {
                        return sub_0000000143EAA5B0(pLocal16->n152, pLocal13->n56);
                    }
                    else
                    {
                        return sub_0000000143EAA5B0(pLocal16->n151, pLocal13->n56);
                    }
                }
            }
            nLocal10 = 0;
            for (; nLocal10 < 3; ++nLocal10)
            {
                int nLocal17 = ItemGetMagicPrefix((UNIT*)pArg2, nLocal10);
                unsigned char nLocal18 = UnitGetGameVersion((UNIT const*)pArg2);
                Object_140A49020_7* pLocal19 = (Object_140A49020_7*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal18, nLocal17);
                if (pLocal19 && pLocal19->n56 != 255)
                {
                    int nLocal20 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1489);
                    unsigned char nLocal21 = UnitGetGameVersion((UNIT const*)pArg2);
                    D2ItemsTxt* pLocal22 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal21, nLocal20);
                    pArg3->n00 = sub_0000000140A501F0(pLocal22->n151, pLocal19->n56);
                    if (nArg4)
                    {
                        return sub_0000000143EAA5B0(pLocal22->n152, pLocal19->n56);
                    }
                    else
                    {
                        return sub_0000000143EAA5B0(pLocal22->n151, pLocal19->n56);
                    }
                }
            }
            break;
        }
        case 7:
        {
            int nLocal23 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1496);
            unsigned char nLocal24 = UnitGetGameVersion((UNIT const*)pArg2);
            D2ItemsTxt* pLocal25 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal24, nLocal23);
            if (!pLocal25)
            {
                return 0;
            }
            if (ItemGetFileIndex((UNIT*)pArg2) < 0)
            {
                return 0;
            }
            int nLocal26 = ItemGetFileIndex((UNIT*)pArg2);
            unsigned char nLocal27 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A49020_9* pLocal28 = (Object_140A49020_9*)((void*)sub_000000014040F100(nLocal27, nLocal26));
            if (!pLocal28)
            {
                return 0;
            }
            if (nArg4 && pLocal28->n3D >= 0)
            {
                pArg3->n00 = sub_0000000140A501F0(pLocal25->n151, pLocal28->n3C);
                return sub_0000000143EAA5B0(pLocal25->n152, pLocal28->n3D);
            }
            else
            {
                if (!nArg4 && pLocal28->n3C >= 0)
                {
                    pArg3->n00 = sub_0000000140A501F0(pLocal25->n151, pLocal28->n3C);
                    return sub_0000000143EAA5B0(pLocal25->n151, pLocal28->n3C);
                }
            }
            return 0;
            break;
        }
        case 5:
        {
            int nLocal29 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x14B4);
            unsigned char nLocal30 = UnitGetGameVersion((UNIT const*)pArg2);
            D2ItemsTxt* pLocal31 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal30, nLocal29);
            if (!pLocal31)
            {
                return 0;
            }
            int nLocal32 = ItemGetFileIndex((UNIT*)pArg2);
            unsigned char nLocal33 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A49020_11* pLocal34 = (Object_140A49020_11*)((void*)sub_000000014040F000(nLocal33, nLocal32));
            if (!pLocal34)
            {
                return 0;
            }
            if (nArg4 && pLocal34->n45 >= 0)
            {
                pArg3->n00 = sub_0000000140A501F0(pLocal31->n151, pLocal34->n44);
                return sub_0000000143EAA5B0(pLocal31->n152, pLocal34->n45);
            }
            else
            {
                if (!nArg4 && pLocal34->n44 >= 0)
                {
                    pArg3->n00 = sub_0000000140A501F0(pLocal31->n151, pLocal34->n44);
                    return sub_0000000143EAA5B0(pLocal31->n151, pLocal34->n44);
                }
            }
            return 0;
            break;
        }
        default:
        {
            if (ITEMS_CheckIfSocketable((UNIT*)pArg2) && ITEMS_GetMaxSockets((UNIT*)pArg2) > 0 && ITEMSDataTestFlagsDebug((UNIT*)pArg2, 0x800, 0x14CC, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
            {
                void* pLocal35 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg2), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x14CF);
                void* pLocal36 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal35);
                if (pLocal36)
                {
                    void* pLocal37 = INVENTORY_UnitIsItem((UNIT*)pLocal36);
                    void* pLocal38 = ((void*(*)(UNIT*, UNIT*, bool*, int))sub_0000000140A50330)((UNIT*)pArg2, (UNIT*)pLocal37, (bool*)pArg3, nArg4);
                    if (pLocal38)
                    {
                        return pLocal38;
                    }
                }
            }
        }
        }
        int nLocal39 = ItemGetAutoAffix((UNIT*)pArg2);
        unsigned char nLocal40 = UnitGetGameVersion((UNIT const*)pArg2);
        Object_140A49020_13* pLocal41 = (Object_140A49020_13*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal40, nLocal39);
        if (pLocal41 && pLocal41->n56 != 255)
        {
            int nLocal42 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x14E2);
            unsigned char nLocal43 = UnitGetGameVersion((UNIT const*)pArg2);
            D2ItemsTxt* pLocal44 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal43, nLocal42);
            pArg3->n00 = sub_0000000140A501F0(pLocal44->n151, pLocal41->n56);
            if (nArg4)
            {
                return sub_0000000143EAA5B0(pLocal44->n152, pLocal41->n56);
            }
            else
            {
                return sub_0000000143EAA5B0(pLocal44->n151, pLocal41->n56);
            }
        }
    }
    return 0;
}

// 0x0000000140A499D0
void* sub_0000000140A499D0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1 = 255;
    if (ITEMS_GetColor(pArg2, pArg3, (Object_140A49020_5*)(&nLocal1), 0) && nLocal1 != 255)
    {
        int nLocal2;
        sub_0000000140A5FD50(pArg1, sub_0000000140A50290((Object_140A50290_1*)(&nLocal2), nLocal1));
        return pArg1;
    }
    sub_0000000140A5FDB0(pArg1, g_0000000145CD9A6B);
    return pArg1;
}

// 0x0000000140A49AF0
void* sub_0000000140A49AF0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140A504D0(pArg1, pArg2, pArg3, 1);
    return pArg1;
}

// 0x0000000140A49B30
void* sub_0000000140A49B30(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140A504D0(pArg1, pArg2, pArg3, 0);
    return pArg1;
}

// 0x0000000140A49B70
int sub_0000000140A49B70(UNIT* pArg1)
{
    if (ITEMSGetType(pArg1) == 4 || ITEMSDataTestFlagsDebug(pArg1, 0x1000, 0x1525, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1529);
    if (!sub_0000000140A45A40(UnitGetGameVersion((UNIT const*)pArg1), nLocal1))
        return 0;
    if (Byte(UnitGetGameVersion((UNIT const*)pArg1)) == Byte(1) && ITEMS_CheckIfThrowable(pArg1))
        return 0;
    D2ItemsTxt* pLocal2 = DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)pArg1), nLocal1);
    if (pLocal2->n13A && UnitGetItemCode(pArg1) != 0x2067656C)
        return 0;
    if (sub_0000000140A50560(pArg1) || ITEMSDataTestFlagsDebug(pArg1, 0x800, 0x1542, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    int nLocal3 = ItemGetQuality(pArg1);
    if (nLocal3 == 5 || nLocal3 == 4 || nLocal3 == 6 || nLocal3 == 8 || nLocal3 == 7 || nLocal3 == 9)
        return 0;
    return 1;
}

// 0x0000000140A49CD0
int sub_0000000140A49CD0(void* pArg1)
{
    if (ITEMSGetType((UNIT*)pArg1) == 4 || ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x1000, 0x157F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1583);
    D2ItemsTxt* pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)pArg1), nLocal1);
    if (pLocal2->n13A && UnitGetItemCode((UNIT*)pArg1) != 0x2067656C)
    {
        return 0;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 256, 0x158F, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        return 0;
    }
    if (sub_0000000140A50560(pArg1) || ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x800, 0x1594, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        return 0;
    }
    if (!ITEMS_GetMaxSockets((UNIT*)pArg1))
    {
        return 0;
    }
    if ((unsigned char)ITEMS_GetSockets((UNIT*)pArg1))
    {
        return 0;
    }
    return 1;
}

// 0x0000000140A49E00
int sub_0000000140A49E00(UNIT* pArg1)
{
    if (ITEMSGetType(pArg1) == 4 || ITEMSDataTestFlagsDebug(pArg1, 0x1000, 0x155E, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    if (ITEMSGetType(pArg1) == 7 || ITEMSGetType(pArg1) == 5 || ITEMSGetType(pArg1) == 6)
        return 0;
    if (ITEMSDataTestFlagsDebug(pArg1, 256, 0x1567, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    if (ITEMS_CheckIfFlagIsSet(ITEMSDataGetFlags(pArg1), 0x1000000))
        return 0;
    if (sub_0000000140A505E0(pArg1))
        return 0;
    int nLocal1 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1574);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!DataTables_GetItemsTxt(nLocal2, nLocal1)->n155)
        return 0;
    return 1;
}

// 0x0000000140A49F20
int ItemsCanStack(UNIT* pArg1, UNIT* pArg2)
{
    if (UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1615) != UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1615))
        return 0;
    if (ItemGetQuality(pArg1) != ItemGetQuality(pArg2))
        return 0;
    if (ItemGetFileIndex(pArg1) != ItemGetFileIndex(pArg2))
        return 0;
    if (!ITEMS_CheckIfStackable(pArg1))
        return 0;
    if (ITEMS_IsEthereal(pArg1) != ITEMS_IsEthereal(pArg2))
        return 0;
    if (!sub_0000000140A50670(ItemGetQuality(pArg1)))
        return 0;
    if (!sub_0000000140A50670(ItemGetQuality(pArg2)))
        return 0;
    if (StatsGetCurrentStat(pArg1, 21, 0) != StatsGetCurrentStat(pArg2, 21, 0) || StatsGetCurrentStat(pArg1, 22, 0) != StatsGetCurrentStat(pArg2, 22, 0))
        return 0;
    if (StatsGetCurrentStat(pArg1, 23, 0) != StatsGetCurrentStat(pArg2, 23, 0) || StatsGetCurrentStat(pArg1, 24, 0) != StatsGetCurrentStat(pArg2, 24, 0))
        return 0;
    if (StatsGetCurrentStat(pArg1, 159, 0) != StatsGetCurrentStat(pArg2, 159, 0) || StatsGetCurrentStat(pArg1, 160, 0) != StatsGetCurrentStat(pArg2, 160, 0))
        return 0;
    if (((bool(*)(void*))ITEMS_GetSockets)(pArg1) > 0 || ((bool(*)(void*))ITEMS_GetSockets)(pArg2) > 0)
        return 0;
    return 1;
}

// 0x0000000140A4A1A0
int ITEMS_CanItemBeUsedForThrowSkill(UNIT* pArg1)
{
    if (pArg1)
    {
        if (StatsGetCurrentStat(pArg1, 70, 0) > 0)
            return 1;
        else if (sub_0000000140912590(pArg1, 125, 0))
        {
            STATLIST_SetUnitStat(pArg1, 70, 0, 0);
            return 1;
        }
        else if (ITEMSGetMaxStack(pArg1) <= 0)
            return 1;
    }
    return 0;
}

// 0x0000000140A4A230
int ITEMS_GetSetItemsMask(void* pArg1, void* pArg2, int nArg3)
{
    if (!pArg1 || !pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0;
    }
    if (ItemGetQuality((UNIT*)pArg2) != 5)
    {
        return 0;
    }
    void* pLocal1 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x165A);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = ItemGetFileIndex((UNIT*)pArg2);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg2);
    Object_140A4A230* pLocal4 = (Object_140A4A230*)((void*)sub_000000014040F000(nLocal3, nLocal2));
    if (!pLocal4)
    {
        return 0;
    }
    int nLocal5 = pLocal4->n30;
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg2);
    void* pLocal7 = ((void*)sub_00000001408B8550(nLocal6, nLocal5));
    if (!pLocal7)
    {
        return 0;
    }
    int nLocal8 = 0;
    void* pLocal9 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal9)
    {
        if (sub_0000000140A725A0((UNIT*)pLocal9) == 3)
        {
            void* pLocal10 = INVENTORY_UnitIsItem((UNIT*)pLocal9);
            if (pLocal10 && UnitGetType((UNIT*)pLocal10) == 4 && (nArg3 || pLocal10 != pArg2) && ItemGetQuality((UNIT*)pLocal10) == 5 && !ITEMSDataTestFlagsDebug((UNIT*)pLocal10, 0x4000, 0x1676, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") && !ITEMSDataTestFlagsDebug((UNIT*)pLocal10, 256, 0x1676, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
            {
                int nLocal11 = ItemGetFileIndex((UNIT*)pLocal10);
                unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pLocal10);
                Object_140A4A230_1* pLocal13 = (Object_140A4A230_1*)((void*)sub_000000014040F000(nLocal12, nLocal11));
                if (pLocal13 && pLocal13->n30 == pLocal4->n30)
                {
                    nLocal8 |= 1 << pLocal13->n32;
                }
            }
        }
        pLocal9 = ItemGetNextItem((UNIT*)pLocal9);
    }
    return nLocal8;
}

// 0x0000000140A4A4B0
int ITEMS_CanBeEquipped(void* pArg1)
{
    if (!pArg1)
        return 0;
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 256, 0x16A5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp") || ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000, 0x16A5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        return 0;
    return 1;
}

// 0x0000000140A4A520
int sub_0000000140A4A520(void* pArg1, void* pArg2)
{
    if (!ITEMS_CanBeEquipped(pArg1))
    {
        return 0;
    }
    if (!ITEMSIsA((UNIT*)pArg1, 13))
    {
        return 0;
    }
    if (ItemGetInvPage((UNIT*)pArg1))
    {
        return 0;
    }
    if (!sub_0000000140A42910((UNIT*)pArg1, (UNIT*)pArg2, 0, 0, 0, 0, 0))
    {
        return 0;
    }
    return 1;
}

// 0x0000000140A4A5C0
bool sub_0000000140A4A5C0(void* pArg1, int nArg2)
{
    if (nArg2 == 4)
    {
        return true;
    }
    if (nArg2 == 6 && ITEMSIsA((UNIT*)pArg1, 68))
    {
        return true;
    }
    return false;
}

// 0x0000000140A4A610
int sub_0000000140A4A610(UNIT* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    if (!UnitGetType(pArg1))
    {
        int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x16DE);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140A4A610* pLocal4 = (Object_140A4A610*)sub_000000014038E4C0(nLocal3, nLocal2);
        if (pLocal4)
            nLocal1 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, pLocal4->nC8, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x16E1);
    }
    else
        nLocal1 <<= 1;
    return nLocal1;
}

// 0x0000000140A4A6C0
int sub_0000000140A4A6C0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = nArg2;
    if (!UnitGetType(pArg1))
    {
        int nLocal2 = UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x16F6);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140A4A6C0* pLocal4 = (Object_140A4A6C0*)sub_000000014038E4C0(nLocal3, nLocal2);
        if (pLocal4)
            nLocal1 = (int)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, pLocal4->nCC, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x16F9);
    }
    return nLocal1;
}

// 0x0000000140A4A770
unsigned short ItemGetVersion(UNIT* hItem)
{
#line 5892 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 5893 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    ItemData* ptItemData = ItemGetData(hItem);
#line 5895 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    return ptItemData->n48;
}

// 0x0000000140A4A830
void ItemSetVersion(UNIT* hItem, unsigned short nArg2)
{
#line 5903 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 5904 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(UnitGetType(hItem) == UNIT_ITEM);
    ItemData* ptItemData = ItemGetData(hItem);
#line 5906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemData);
    ptItemData->n48 = nArg2;
}

// 0x0000000140A4A900
int sub_0000000140A4A900(void* pArg1, UNIT* hPlayer, int nArg3, int nArg4, void* pArg5, Fn_140A4A900 pArg6)
{
#line 5561 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hPlayer);
    if (!hPlayer)
        return 0;
    int nLocal1 = 0;
    D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x15BF);
    if (!pLocal2)
        return 0;
    for (int nLocal3 = 0; nLocal3 < 13; ++nLocal3)
    {
        UNIT* pLocal4 = (UNIT*)sub_0000000140A6C8B0(pLocal2, nLocal3);
        if (!pLocal4)
            continue;
        int nLocal5 = 0;
        if (((int(*)(void*))ITEMS_IsRepairable)(pLocal4) && ITEMS_HasDurability(pLocal4))
        {
            int nLocal6 = StatsGetCurrentMaxDurability(pLocal4);
            int nLocal7 = StatsGetCurrentStat(pLocal4, 72, 0);
            if (nLocal6 != 0 && nLocal7 != nLocal6)
                nLocal5 = 1;
        }
        int nLocal8;
        int nLocal9;
        if (((int(*)(void*))sub_0000000140A4BEA0)(pLocal4) && (nLocal9 = ITEMSGetMaxStack(pLocal4), (nLocal8 = StatsGetCurrentStat(pLocal4, 70, 0)) < nLocal9))
            nLocal5 = 1;
        int nLocal10 = 0;
        if (((int(*)(void*, void*))ITEMS_HasUsedCharges)(pLocal4, &nLocal10) && nLocal10 == 0)
            nLocal5 = 1;
        if (nLocal5 != 0)
        {
            nLocal1 += sub_0000000140A45C20(hPlayer, pLocal4, nArg4, pArg5, (short)(unsigned short)nArg3, 3);
            if (pArg6)
                pArg6(pArg1, pLocal4, hPlayer);
        }
    }
    return nLocal1;
}

// 0x0000000140A4AB30
int ITEMS_GetWeaponAttackSpeed(void* hControlUnit, void* pArg2)
{
#line 5918 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(UnitGetType((UNIT*)pArg2) == 4, "UnitGetType(hItem) == UNIT_ITEM");
#line 5919 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ITEMSIsA((UNIT*)pArg2, 45), "ITEMSIsA(hItem, ITEMTYPE_WEAPON_TYPE)");
#line 5920 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(hControlUnit, "hControlUnit");
    unsigned int nLength = 0;
    int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    int nLocal4 = ITEMS_GetWeaponClassCode((UNIT*)pArg2);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)hControlUnit);
    Object_140A4AB30 tLocal7;
    void* pLocal6 = (void*)(unsigned long long)sub_0000000140A5F730(*(char(*)[8])&tLocal7);
    void* pLocal8 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)hControlUnit), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1732);
    int nLocal9 = UnitGetType((UNIT*)hControlUnit);
    int nLocal10 = UnitGetClassEx((UNIT*)hControlUnit, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x172F);
    D2Common_10884_COMPOSIT_unk((UNIT*)hControlUnit, nLocal10, 7, nLocal9, (D2InventoryStrc*)pLocal8, (char*)(&tLocal7), (int*)pLocal6, &nLocal4, 0, 0, (unsigned char)(*(bool*)&nLocal5));
    if (!sub_0000000140B53100(UnitGetGameVersion((UNIT const*)pArg2), &tLocal7, &nLength, &nLocal2, &nLocal3))
    {
        return 45;
    }
#line 5947 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nLength, "nLength");
    int nLocal11 = 100;
    nLocal11 += sub_0000000140912590((UNIT*)pArg2, 93, 0);
    nLocal11 += StatsGetCurrentStat((UNIT*)pArg2, 68, 0);
    nLocal2 = nLocal11 * nLocal2 / 100;
    int nLocal12 = (int)(nLength << 8) / nLocal2;
    return nLocal12;
}

// 0x0000000140A4AE40
int ITEMS_HasUsedCharges(void* pArg1, Object_140A4AE40* pArg2)
{
    if (pArg2)
    {
        pArg2->n00 = 1;
    }
    int nLocal1 = 0;
    Object_140A4AE40_1 tLocal3;
    int nLocal2 = sub_0000000140916770((UNIT*)pArg1, 204, &tLocal3, 64);
    if (nLocal2 > 0)
    {
        nLocal1 = 1;
        if (pArg2)
        {
            int nLocal4 = 0;
            for (; nLocal4 < nLocal2; ++nLocal4)
            {
                int nLocal5 = tLocal3.a00[nLocal4].n04 >> 8;
                int nLocal6 = tLocal3.a00[nLocal4].n04 & 255;
                if (nLocal6 < nLocal5)
                {
                    pArg2->n00 = 0;
                    break;
                }
            }
        }
    }
    return nLocal1;
}

// 0x0000000140A4AF40
int ITEMS_IsEthereal(void* pArg1)
{
    return ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x400000, 0x177A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp");
}

// 0x0000000140A4AF70
int sub_0000000140A4AF70(UNIT* hItem)
{
#line 8637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem && UnitGetType(hItem) == UNIT_ITEM);
    if (!hItem || UnitGetType(hItem) != 4)
        return -1;
    if (ItemGetQuality(hItem) != 5)
        return -1;
    int nLocal1 = ItemGetFileIndex(hItem);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hItem);
    Object_140A4AF70* pLocal3 = (Object_140A4AF70*)((void*)sub_000000014040F000(nLocal2, nLocal1));
    if (!pLocal3)
        return -1;
    return pLocal3->n32;
}

// 0x0000000140A4B040
int sub_0000000140A4B040(void* pArg1, void* pArg2, int nArg3)
{
    if (UnitGetType((UNIT*)pArg1) != 4)
    {
        return 0;
    }
    if (ITEMS_CheckIfSocketable((UNIT*)pArg1))
    {
        void* pLocal1 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x231B);
        if (!pLocal1)
        {
            return 0;
        }
        if ((unsigned int)INVENTORY_GetItemCount((D2InventoryStrc*)pLocal1) > 0)
        {
            return 1;
        }
    }
    return 0;
}

// 0x0000000140A4B0C0
void sub_0000000140A4B0C0(const unsigned char* pGuid, D2StringStrc* pString)
{
    sub_0000000140336510(pString, 40);
    Format(pString, "%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX%02hhX", pGuid[0], pGuid[1], pGuid[2], pGuid[3], pGuid[4], pGuid[5], pGuid[6], pGuid[7], pGuid[8], pGuid[9], pGuid[10], pGuid[11], pGuid[12], pGuid[13], pGuid[14], pGuid[15]);
}

// 0x0000000140A4B2F0
int sub_0000000140A4B2F0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6, void* pArg7)
{
    Object_1419F3B90 tLocal1;
    Object_1419F3B90* pLocal2 = &tLocal1;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(pLocal2, pArg2, pArg3);
    ITEMS_SerializeItem((UNIT*)pArg1, pLocal2, nArg4, nArg5, nArg6, pArg7);
    if (tLocal1.n20 != 0)
        return 0;
    return sub_0000000140382210((unsigned long long)(BITMANIP_GetSize(pLocal2)));
}

// 0x0000000140A4B390
int sub_0000000140A4B390(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    return ((int(*)(unsigned char, void*, void*, int, void*, int))ITEMS_GetCompactItemDataFromBitstream)(nArg1, pArg2, pArg3, nArg4, pArg5, 105);
}

// 0x0000000140A4B3E0
int ITEMS_GetCompactItemDataFromBitstream(unsigned char nArg1, void* pArg2, long long nArg3, int nArg4, Object_140A4B3E0_1* pArg5, unsigned int nArg6)
{
    Object_140A4B3E0 tLocal2;
    void* pLocal1 = &tLocal2;
    BITMANIP_Initialize((Object_1419F3AF0*)pLocal1, pArg2, nArg3);
    if (nArg4 && nArg6 <= 96 && BITMANIP_ReadSigned(pLocal1, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1E17) != 0x4D4A)
    {
        return 0;
    }
    int nLocal3 = BITMANIP_Read(pLocal1, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1E1D);
    pArg5->n0C = nLocal3;
    if (!nArg4 || nArg6 <= 96)
    {
        ITEMS_ReadBits(pLocal1, (void*)10);
    }
    else
    {
        ITEMS_ReadBits(pLocal1, (void*)3);
    }
    pArg5->n08 = (unsigned char)ITEMS_ReadBits(pLocal1, (void*)3);
    if (pArg5->n08 == 3 || pArg5->n08 == 5)
    {
        pArg5->n04 = (unsigned short)ITEMS_ReadBits(pLocal1, (void*)16);
        pArg5->n06 = (unsigned short)ITEMS_ReadBits(pLocal1, (void*)16);
    }
    else
    {
        pArg5->n11 = (unsigned char)ITEMS_ReadBits(pLocal1, (void*)4);
        pArg5->n04 = (unsigned short)ITEMS_ReadBits(pLocal1, (void*)4);
        pArg5->n06 = (unsigned short)ITEMS_ReadBits(pLocal1, (void*)4);
        pArg5->n10 = (unsigned char)(ITEMS_ReadBits(pLocal1, (void*)3) - 1);
    }
    if (nLocal3 & 0x10000)
    {
        pArg5->n00 = DATATBLS_GetItemIdFromItemCode(nArg1, 0x20726165);
    }
    else
    {
        int nLocal4;
        if (!nArg4 || nArg6 <= 96)
        {
            nLocal4 = ITEMS_ReadBits(pLocal1, (void*)32);
        }
        else
        {
            nLocal4 = sub_0000000140A4BCA0(pLocal1);
        }
        int nLocal5 = 0;
        int nLocal6 = nLocal4;
        if (nArg6 <= 92)
        {
            switch (nLocal4)
            {
            case 543384942:
            {
                nLocal4 = 0x2067656E;
                nLocal5 = 1;
            }
            }
        }
        pArg5->n00 = DATATBLS_GetItemIdFromItemCode(nArg1, nLocal4);
    }
    int nLocal7 = 0;
    if (!(nLocal3 & 0x200000) && !(nLocal3 & 0x2000000))
    {
        nLocal7 = ITEMS_ReadBits(pLocal1, (void*)3);
    }
    pArg5->n14 = nLocal7;
    return 1;
}

// 0x0000000140A4B6B0
int ITEMS_DecodeItemFromBitstream(UNIT* pArg1, void* pArg2, void* pArg3, int nArg4, int* pArg5, unsigned int nArg6, int* pArg7)
{
    Object_1419F3B90_in4B6B0 tLocal1;
    Object_1419F3B90_in4B6B0* pLocal2 = &tLocal1;
    int nLocal3 = 0;
    ((void(*)(void*, void*, void*))BITMANIP_Initialize)(pLocal2, pArg2, pArg3);
    if (nArg4 != 0 && nArg6 <= 96 && BITMANIP_ReadSigned(pLocal2, (void*)16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1E71) != 0x4D4A)
    {
        *pArg7 = 1;
        return 0;
    }
    *pArg7 = 0;
    int nLocal4 = BITMANIP_Read(pLocal2, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1E79);
    if (nLocal4 & 0x2000000)
    {
        nLocal3 = 1;
        int nLocal5;
        if (0)
        {
            nLocal4 |= 0x2000000;
            nLocal5 = nLocal4;
        }
        else
        {
            nLocal4 &= -33554433;
            nLocal5 = nLocal4;
        }
    }
    ItemSetFlags(pArg1, -1, 0);
    ItemSetFlags(pArg1, nLocal4, 1);
    ItemSetFlags(pArg1, 0x80000, 0);
    ItemSetItemLevel(pArg1, 1);
    for (int nLocal6 = 0; nLocal6 < 3; ++nLocal6)
    {
        ItemSetMagicPrefix(pArg1, 0, nLocal6);
        ItemSetMagicSuffix(pArg1, 0, nLocal6);
    }
    ItemSetRarePrefix(pArg1, 0);
    ItemSetRareSuffix(pArg1, 0);
    if (nLocal4 & 0x200000)
    {
        int nLocal7 = sub_0000000140A50D80(pArg1, pLocal2, nArg4, nArg6);
        if (pArg5)
            *pArg5 = 0;
        if (nLocal7 <= 0)
            *pArg7 = 1;
    }
    else
    {
        int nLocal8 = ITEMS_DecodeItemBitstreamComplete(pArg1, pLocal2, nArg4, nLocal3, (Object_140A51AA0*)pArg5, nArg6);
        if (nLocal8 <= 0)
            *pArg7 = 1;
    }
    return sub_0000000140382210((unsigned long long)(BITMANIP_GetSize((Object_1419F3B90*)pLocal2)));
}

// 0x0000000140A4B940
unsigned char sub_0000000140A4B940(unsigned char nArg1, ItemModifier nArg2, int nArg3)
{
    if (nArg2.nParam != ItemModifierParam::None)
    {
        return 0;
    }
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal2 = nArg2.nCode;
#line 9074 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && (void*)(long long)nLocal2 < sub_00000001408B8650(&pLocal1->n240), "idx >= 0 && size_t(idx) < dataTable->magicPropCodeTbl.size()");
    if (nLocal2 < 0 || (void*)(long long)nLocal2 >= sub_00000001408B8650(&pLocal1->n240))
    {
        return 0;
    }
    if ((nLocal2 == 27 && (nArg3 == 21 || nArg3 == 23)) || (nLocal2 == 28 && (nArg3 == 22 || nArg3 == 24)))
    {
        return 1;
    }
    void* pLocal3 = &pLocal1->n240;
    Object_140A4B940_2* pLocal4 = (Object_140A4B940_2*)sub_00000001408B8010(pLocal3, (void*)(long long)nLocal2);
    void* pLocal5;
    return sub_0000000140A5F5E0((Object_140A5F5E0*)(&pLocal4->n20), (Object_140A5F5E0*)(&pLocal4->n2E), ((Object_140A4B940_1*)sub_0000000140A5FC20(&pLocal5, &nArg3))->p00);
}

// 0x0000000140A4BAB0
int sub_0000000140A4BAB0(unsigned char nArg1, Code nArg2)
{
    if (nArg2.hi != Hi::None)
    {
        return 4;
    }
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    int nLocal2 = (short)(*(unsigned short*)&nArg2);
#line 9107 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nLocal2 >= 0 && (void*)(long long)nLocal2 < sub_00000001408B8650(&pLocal1->n240), "idx >= 0 && size_t(idx) < dataTable->magicPropCodeTbl.size()");
    if (nLocal2 < 0 || (void*)(long long)nLocal2 >= sub_00000001408B8650(&pLocal1->n240))
    {
        return 4;
    }
    void* pLocal3 = &pLocal1->n240;
    void* pLocal4;
    if (((Object_140A4BAB0_1*)sub_00000001408B8010(pLocal3, (void*)(long long)nLocal2))->n2E < 0 || (pLocal4 = &pLocal1->n240, ((Object_140A4BAB0_1*)sub_00000001408B8010(pLocal4, (void*)(long long)nLocal2))->n2E >= 7))
    {
        return 4;
    }
    void* pLocal5 = &pLocal1->n240;
    return ((Object_140A4BAB0_1*)sub_00000001408B8010(pLocal5, (void*)(long long)nLocal2))->n2E;
}

// 0x0000000140A4BC00
static unsigned char sub_0000000140A4BC00(void* pArg1)
{
    int nLocal1 = 510;
    while (((Object_140A4BC00*)g_0000000145CDC970)[nLocal1].n06 == -1)
    {
        nLocal1 = (short)(BITMANIP_Read(pArg1, (void*)1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 134) ? ((Object_140A4BC00*)g_0000000145CDC970)[nLocal1].n02 : ((Object_140A4BC00*)g_0000000145CDC970)[nLocal1].n04);
    }
    return (unsigned char)((Object_140A4BC00_1*)g_0000000145CDC970)->a00[nLocal1].n06;
}

// 0x0000000140A4BCA0
static int sub_0000000140A4BCA0(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; (unsigned long long)(long long)nLocal2 < 4; ++nLocal2)
    {
        nLocal1 |= sub_0000000140A4BC00(pArg1) << (nLocal2 << 3);
    }
    return nLocal1;
}

// 0x0000000140A4BD10
static void sub_0000000140A4BD10(void* pArg1, int nArg2)
{
    if (g_0000000145CDC970[nArg2].n00 != -1)
    {
        sub_0000000140A4BD10(pArg1, g_0000000145CDC970[nArg2].n00);
        BitBufferPushInt(pArg1, g_0000000145CDC970[g_0000000145CDC970[nArg2].n00].n02 == nArg2 ? 1 : 0, (unsigned long long)((void*)1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 154);
    }
}

// 0x0000000140A4BDC0
static void sub_0000000140A4BDC0(void* pArg1, unsigned int nArg2)
{
    int nLocal1 = 0;
    for (; (unsigned long long)(long long)nLocal1 < 4; ++nLocal1)
    {
        sub_0000000140A4BD10(pArg1, nArg2 >> (nLocal1 << 3) & 255);
    }
}

// 0x0000000140A4BE20
bool sub_0000000140A4BE20(void* pArg1)
{
    return (ITEMSDataGetFlags((UNIT*)pArg1) & 0x20000000) != 0 ? true : false;
}

// 0x0000000140A4BE60
bool sub_0000000140A4BE60(void* pArg1)
{
    return (ITEMSDataGetFlags((UNIT*)pArg1) & 0x10000000) != 0 ? true : false;
}

// 0x0000000140A4BEA0
static int sub_0000000140A4BEA0(UNIT* pArg1)
{
    int nLocal1 = ITEMSGetType(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemTypesTxt* pLocal3 = DATATBLS_GetItemTypesTxtRecord(nLocal2, nLocal1);
    if (!pLocal3)
        return 0;
    if (!pLocal3->n08)
        return 0;
    if (ITEMS_CheckIfThrowable(pArg1) && ITEMS_CheckIfStackable(pArg1) && !ITEMS_IsEthereal(pArg1))
        return 1;
    return 0;
}

// 0x0000000140A4BF40
static void sub_0000000140A4BF40(UNIT* pArg1, int nArg2, int* pArg3)
{
    *pArg3 = 0;
    if (ITEMS_CheckIfSocketable(pArg1))
    {
        D2InventoryStrc* pLocal1 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x7F8);
        UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
        while (pLocal2)
        {
            UNIT* pLocal3 = (UNIT*)INVENTORY_UnitIsItem(pLocal2);
            if (UnitGetMode((UNIT const*)pArg1) == 1)
            {
                int nLocal4 = StatsGetCurrentStat(pLocal3, nArg2, 0);
                int nLocal5 = *pArg3;
                *pArg3 = nLocal5 + nLocal4;
            }
            pLocal2 = (UNIT*)ItemGetNextItem(pLocal2);
        }
    }
}

// 0x0000000140A4C010
static int sub_0000000140A4C010(int nArg1, Object_140A4C010* pArg2, void* pArg3)
{
    if (!pArg2)
        return nArg1;
    if (pArg2->n67 != 255)
    {
        if (pArg3 && pArg2->n67 == UnitGetClassEx((UNIT*)((Object_1409F3E10*)pArg3), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"), 0x92A))
            nArg1 = nArg1 > pArg2->n68 ? nArg1 : pArg2->n68;
        else
            nArg1 = nArg1 > pArg2->n65 ? nArg1 : pArg2->n65;
    }
    else
        nArg1 = nArg1 > pArg2->n65 ? nArg1 : pArg2->n65;
    return nArg1;
}

// 0x0000000140A4C120
static int ITEMS_GetRequiredLevel(void* pArg1, void* pArg2)
{
    int nLocal1 = ItemGetQuality((UNIT*)pArg1);
    int nLocal2 = 0;
    switch (nLocal1)
    {
    case 4:
    {
        int nLocal3 = ItemGetMagicPrefix((UNIT*)pArg1, 0);
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal5 = ((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal4, nLocal3);
        int nLocal6 = ItemGetMagicSuffix((UNIT*)pArg1, 0);
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal8 = ((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal7, nLocal6);
        int nLocal9 = ItemGetAutoAffix((UNIT*)pArg1);
        unsigned char nLocal10 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal11 = ((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal10, nLocal9);
        nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal5, pArg2);
        nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal8, pArg2);
        nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal11, pArg2);
        break;
    }
    case 6:
    {
        int nLocal12 = 0;
        for (; nLocal12 < 3; ++nLocal12)
        {
            int nLocal13 = ItemGetMagicPrefix((UNIT*)pArg1, nLocal12);
            unsigned char nLocal14 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal15 = ((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal14, nLocal13);
            int nLocal16 = ItemGetMagicSuffix((UNIT*)pArg1, nLocal12);
            unsigned char nLocal17 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal18 = ((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal17, nLocal16);
            nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal15, pArg2);
            nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal18, pArg2);
        }
        int nLocal19 = ItemGetAutoAffix((UNIT*)pArg1);
        unsigned char nLocal20 = UnitGetGameVersion((UNIT const*)pArg1);
        void* pLocal21 = ((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal20, nLocal19);
        nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal21, pArg2);
        break;
    }
    case 8:
    {
        int nLocal22 = 10;
        int nLocal23 = 0;
        for (; nLocal23 < 3; ++nLocal23)
        {
            int nLocal24 = ItemGetMagicPrefix((UNIT*)pArg1, nLocal23);
            unsigned char nLocal25 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal26 = ((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal25, nLocal24);
            int nLocal27 = ItemGetMagicSuffix((UNIT*)pArg1, nLocal23);
            unsigned char nLocal28 = UnitGetGameVersion((UNIT const*)pArg1);
            void* pLocal29 = ((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal28, nLocal27);
            nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal26, pArg2);
            nLocal2 = sub_0000000140A4C010(nLocal2, (Object_140A4C010*)pLocal29, pArg2);
            if (pLocal26)
            {
                nLocal22 += 3;
            }
            if (pLocal29)
            {
                nLocal22 += 3;
            }
        }
        nLocal2 += nLocal22;
            int nLocal30;
        if (nLocal2 > (nLocal30 = DATATBLS_GetMaxLevel(UnitGetGameVersion((UNIT const*)pArg1), 0) - 1))
        {
            nLocal2 = nLocal30;
        }
        break;
    }
    case 7:
    {
        if (ItemGetFileIndex((UNIT*)pArg1) < 0)
        {
            break;
        }
        int nLocal31 = ItemGetFileIndex((UNIT*)pArg1);
        unsigned char nLocal32 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140A4C120* pLocal33 = (Object_140A4C120*)sub_000000014040F100(nLocal32, nLocal31);
        if (pLocal33)
        {
            if (!pArg2)
            {
                nLocal2 = nLocal2 > pLocal33->n3A ? nLocal2 : pLocal33->n3A;
            }
            else
            {
                if ((E8)UnitGetGameVersion((UNIT const*)pArg2) != (E8)1 || ItemGetVersion((UNIT*)pArg1) >= 1)
                {
                    nLocal2 = nLocal2 > pLocal33->n3A ? nLocal2 : pLocal33->n3A;
                }
            }
        }
        break;
    }
    case 5:
    {
        int nLocal34 = ItemGetFileIndex((UNIT*)pArg1);
        unsigned char nLocal35 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140A4C120_1* pLocal36 = (Object_140A4C120_1*)sub_000000014040F000(nLocal35, nLocal34);
        if (pLocal36)
        {
            nLocal2 = nLocal2 > pLocal36->n36 ? nLocal2 : pLocal36->n36;
        }
    }
    }
    int nLocal37 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x9A1);
    unsigned char nLocal38 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140A4C120_2* pLocal39 = (Object_140A4C120_2*)DataTables_GetItemsTxt(nLocal38, nLocal37);
    if (pLocal39 && pLocal39->n14F > nLocal2)
    {
        nLocal2 = pLocal39->n14F;
    }
    void* pLocal40 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x9AB);
    if (pLocal40)
    {
        void* pLocal41 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal40);
        while (pLocal41)
        {
            void* pLocal42 = INVENTORY_UnitIsItem((UNIT*)pLocal41);
            if (!pLocal42)
            {
                break;
            }
            int nLocal43 = ITEMS_GetRequiredLevel(pLocal42, pArg2);
            nLocal2 = nLocal2 > nLocal43 ? nLocal2 : nLocal43;
            pLocal41 = ItemGetNextItem((UNIT*)pLocal41);
        }
    }
    Object_140A4C120_3 tLocal45;
    int nLocal44 = sub_0000000140916770((UNIT*)pArg1, 107, &tLocal45, 64);
    int nLocal46 = 0;
    for (; nLocal46 < nLocal44; ++nLocal46)
    {
        int nLocal47 = (unsigned short)(tLocal45.a00[nLocal46].n00 & 0xFFFF);
        D2SkillsTxt* pLocal48 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal47);
        if (!pLocal48)
        {
            continue;
        }
        nLocal2 = pLocal48->nAiRating > nLocal2 ? pLocal48->nAiRating : nLocal2;
    }
    Object_140A4C120_6 tLocal50;
    int nLocal49 = sub_0000000140916770((UNIT*)pArg1, 97, &tLocal50, 64);
    int nLocal51 = 0;
    for (; nLocal51 < nLocal49; ++nLocal51)
    {
        int nLocal52 = (unsigned short)(tLocal50.a00[nLocal51].n00 & 0xFFFF);
        D2SkillsTxt* pLocal53 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal52);
        if (!pLocal53)
        {
            continue;
        }
        if (pArg2 && !UnitGetType((UNIT*)pArg2) && pLocal53->nCharClass >= 0 && pLocal53->nCharClass < DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)pArg2)) && (unsigned char)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x9DC) == pLocal53->nCharClass)
        {
            nLocal2 = pLocal53->nAiRating > nLocal2 ? pLocal53->nAiRating : nLocal2;
        }
        else
        {
            nLocal2 = pLocal53->nAiRating + 6 > nLocal2 ? pLocal53->nAiRating + 6 : nLocal2;
        }
    }
    int nLocal54 = StatsGetCurrentStat((UNIT*)pArg1, 92, 0);
    nLocal2 += nLocal54;
    nLocal2 = nLocal2 > 0 ? nLocal2 : 0;
    if (pArg2)
    {
        int nLocal55 = SKILLS_GetWeaponMasteryBonus(pArg2, pArg1, 0, 7);
        if (nLocal55)
        {
            nLocal2 += ((int(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal2, nLocal55, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x9F1);
        }
    }
    return nLocal2;
}

// 0x0000000140A4CBA0
static void sub_0000000140A4CBA0(void* pArg1, Object_140A4CBA0_2* pArg2, Object_140A4CBA0_4* pArg3, Object_140A4CBA0_5* pArg4, int nArg5)
{
    if (ITEMS_GetStaffMods((UNIT*)pArg1) == 8)
    {
        return;
    }
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    Object_140A4CBA0 tLocal5;
    int nLocal4 = sub_0000000140916770((UNIT*)pArg1, 107, &tLocal5, 64);
    int nLocal6 = 0;
    for (; nLocal6 < nLocal4; ++nLocal6)
    {
        int nLocal7 = (unsigned short)(tLocal5.a00[nLocal6].n00 & 0xFFFF);
        int nLocal8 = tLocal5.a00[nLocal6].n04;
        Object_140A4CBA0_3* pLocal9 = (Object_140A4CBA0_3*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal7);
        if (!pLocal9)
        {
            continue;
        }
        int nLocal10 = nLocal8 * 2 - 1;
        if (pArg2->n00 > 0xFFFF && pLocal9->n2DC)
        {
            nLocal1 += nLocal10 * (pLocal9->n2DC / 1024 * pArg2->n00 + pLocal9->n2E0);
            nLocal2 += nLocal10 * (pLocal9->n2DC / 4096 * pArg3->n00 + pLocal9->n2E0);
            nLocal3 += nLocal10 * (pLocal9->n2DC / 1024 * pArg4->n00 + pLocal9->n2E0);
        }
        else
        {
            nLocal1 += nLocal10 * (pLocal9->n2DC * pArg2->n00 / 1024 + pLocal9->n2E0);
            nLocal2 += nLocal10 * (pLocal9->n2DC * pArg3->n00 / 4096 + pLocal9->n2E0);
            nLocal3 += nLocal10 * (pLocal9->n2DC * pArg4->n00 / 1024 + pLocal9->n2E0);
        }
    }
    pArg2->n00 = nLocal1 / (unsigned int)nArg5 + pArg2->n00;
    pArg3->n00 = nLocal2 / (unsigned int)nArg5 + pArg3->n00;
    pArg4->n00 = nLocal3 / (unsigned int)nArg5 + pArg4->n00;
}

// 0x0000000140A4CEE0
int sub_0000000140A4CEE0(void* pArg1, int nArg2)
{
    Object_140A4CEE0 tLocal2;
    int nLocal1 = sub_0000000140916770((UNIT*)pArg1, 204, &tLocal2, 64);
    int nLocal3 = 0;
    D2DataTablesStrc* pLocal4 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    int nLocal5 = 0;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        int nLocal6 = (unsigned short)(tLocal2.a00[nLocal5].n00 & 0xFFFF);
        int nLocal7 = nLocal6 >> pLocal4->nShiftedStuff;
        int nLocal8 = nLocal6 & pLocal4->nStuff;
        int nLocal9 = tLocal2.a00[nLocal5].n04 >> 8;
        int nLocal10 = tLocal2.a00[nLocal5].n04 & 255;
        if (nLocal10 >= nLocal9)
        {
            continue;
        }
        Object_140A4CEE0_3* pLocal11 = (Object_140A4CEE0_3*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal7);
        if (!pLocal11)
        {
            continue;
        }
        int nLocal12 = pLocal11->n214 / 6 + 1;
        nLocal8 += nLocal12 * 2;
        int nLocal13 = 0;
        if (nLocal8 * nArg2 > 0xFFFF && pLocal11->n2DC)
        {
            nLocal13 = nLocal8 * nArg2 / 1024 * pLocal11->n2DC + pLocal11->n2E0;
        }
        else
        {
            nLocal13 = nLocal8 * pLocal11->n2DC * nArg2 / 1024 + pLocal11->n2E0;
        }
        nLocal3 += nLocal13 * (nLocal9 - nLocal10) / nLocal9;
    }
    return nLocal3;
}

// 0x0000000140A4D110
void sub_0000000140A4D110(void* pArg1, Object_140A4D110_3* pArg2, Object_140A4D110_5* pArg3, Object_140A4D110_6* pArg4, int nArg5)
{
    unsigned int nLocal1 = 0;
    unsigned int nLocal2 = 0;
    unsigned int nLocal3 = 0;
    Object_140A4D110 tLocal5;
    int nLocal4 = sub_00000001409154F0(pArg1, &tLocal5, 511);
    D2DataTablesStrc* pLocal6 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
    int nLocal7 = 0;
    for (; nLocal7 < nLocal4; ++nLocal7)
    {
        int nLocal8 = tLocal5.a00[nLocal7].n00 >> 16 & 0xFFFF;
        int nLocal9 = sub_0000000140912A20(pArg1, nLocal8, (unsigned short)(tLocal5.a00[nLocal7].n00 & 0xFFFF));
        if (nLocal9)
        {
            Object_140A4D110_2* pLocal10 = (Object_140A4D110_2*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal8);
            if (!pLocal10)
            {
                continue;
            }
            if (pLocal10->n14)
            {
                nLocal9 >>= pLocal10->n14;
            }
            int nLocal11 = nLocal9;
            switch (pLocal10->n2C)
            {
            case 1:
            {
                int nLocal12 = (unsigned short)(tLocal5.a00[nLocal7].n00 & 0xFFFF);
                int nLocal13 = nLocal9;
                Object_140A4D110_4* pLocal14 = (Object_140A4D110_4*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal12);
                if (!pLocal14)
                {
                    continue;
                }
                if (nLocal13 * pArg2->n00 > 0xFFFF && pLocal14->n2DC)
                {
                    nLocal1 += nLocal13 * pArg2->n00 / 1024 * pLocal14->n2DC + pLocal14->n2E0;
                    nLocal2 += nLocal13 * pArg3->n00 / 4096 * pLocal14->n2DC + pLocal14->n2E0;
                    nLocal3 += nLocal13 * pArg4->n00 / 1024 * pLocal14->n2DC + pLocal14->n2E0;
                }
                else
                {
                    nLocal1 += nLocal13 * pLocal14->n2DC * pArg2->n00 / 1024 + pLocal14->n2E0;
                    nLocal2 += nLocal13 * pLocal14->n2DC * pArg3->n00 / 4096 + pLocal14->n2E0;
                    nLocal3 += nLocal13 * pLocal14->n2DC * pArg4->n00 / 1024 + pLocal14->n2E0;
                }
                break;
            }
            case 2:
            {
                int nLocal15 = (unsigned short)(tLocal5.a00[nLocal7].n00 & 0xFFFF);
                int nLocal16 = nLocal15 >> pLocal6->nShiftedStuff;
                int nLocal17 = nLocal15 & pLocal6->nStuff;
                Object_140A4D110_8* pLocal18 = (Object_140A4D110_8*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal16);
                if (nLocal17 * pArg2->n00 > 0xFFFF && pLocal18->n2DC)
                {
                    nLocal1 += nLocal17 * pArg2->n00 / 1024 * pLocal18->n2DC + pLocal18->n2E0;
                    nLocal2 += nLocal17 * pArg3->n00 / 4096 * pLocal18->n2DC + pLocal18->n2E0;
                    nLocal3 += nLocal17 * pArg4->n00 / 1024 * pLocal18->n2DC + pLocal18->n2E0;
                }
                else
                {
                    nLocal1 += nLocal17 * pLocal18->n2DC * pArg2->n00 / 1024 + pLocal18->n2E0;
                    nLocal2 += nLocal17 * pLocal18->n2DC * pArg3->n00 / 4096 + pLocal18->n2E0;
                    nLocal3 += nLocal17 * pLocal18->n2DC * pArg4->n00 / 1024 + pLocal18->n2E0;
                }
                break;
            }
            case 3:
            {
                int nLocal19 = (unsigned short)(tLocal5.a00[nLocal7].n00 & 0xFFFF);
                int nLocal20 = nLocal19 >> pLocal6->nShiftedStuff;
                int nLocal21 = nLocal19 & pLocal6->nStuff;
                Object_140A4D110_9* pLocal22 = (Object_140A4D110_9*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nLocal20);
                if (nLocal21 * pArg2->n00 > 0xFFFF && pLocal22->n2DC)
                {
                    nLocal1 += nLocal21 * pArg2->n00 / 1024 * pLocal22->n2DC + pLocal22->n2E0;
                    nLocal2 += nLocal21 * pArg3->n00 / 4096 * pLocal22->n2DC + pLocal22->n2E0;
                    nLocal3 += nLocal21 * pArg4->n00 / 1024 * pLocal22->n2DC + pLocal22->n2E0;
                }
                else
                {
                    nLocal1 += nLocal21 * pLocal22->n2DC * pArg2->n00 / 1024 + pLocal22->n2E0;
                    nLocal2 += nLocal21 * pLocal22->n2DC * pArg3->n00 / 4096 + pLocal22->n2E0;
                    nLocal3 += nLocal21 * pLocal22->n2DC * pArg4->n00 / 1024 + pLocal22->n2E0;
                }
                break;
            }
            case 4:
            {
                    void* pLocal23;
                    Object_140A4D110_11 tLocal25;
                    Object_140A4D110_10 tLocal24;
                sub_0000000140B1ACA0(nLocal9, 0, 0, (int*)(&pLocal23), (int*)(&tLocal24), (int*)(&tLocal25));
                nLocal11 = (tLocal24.n00 + tLocal25.n00) / 2;
                if (nLocal11 * pArg2->n00 > 0xFFFF && pLocal10->n0C)
                {
                    nLocal1 += pArg2->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                    nLocal2 += pArg3->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                    nLocal3 += pArg4->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                }
                else
                {
                    nLocal1 += pArg2->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
                    nLocal2 += pArg3->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
                    nLocal3 += pArg4->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
                }
                break;
            }
            default:
                if (nLocal11 * pArg2->n00 > 0xFFFF && pLocal10->n0C)
                {
                    nLocal1 += pArg2->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                    nLocal2 += pArg3->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                    nLocal3 += pArg4->n00 * nLocal11 / 1024 * pLocal10->n0C + pLocal10->n10;
                    break;
                }
                nLocal1 += pArg2->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
                nLocal2 += pArg3->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
                nLocal3 += pArg4->n00 * nLocal11 * pLocal10->n0C / 1024 + pLocal10->n10;
            }
        }
    }
    pArg2->n00 = nLocal1 / (unsigned int)nArg5 + pArg2->n00;
    pArg3->n00 = nLocal2 / (unsigned int)nArg5 + pArg3->n00;
    pArg4->n00 = nLocal3 / (unsigned int)nArg5 + pArg4->n00;
}

// 0x0000000140A4DCE0
static void sub_0000000140A4DCE0(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    D2InventoryStrc* pLocal4 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xC72);
    if (!pLocal4)
        return;
    UNIT* pLocal5 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal4);
    while (pLocal5)
    {
        UNIT* pLocal6 = (UNIT*)INVENTORY_UnitIsItem(pLocal5);
        pLocal5 = (UNIT*)ItemGetNextItem(pLocal5);
        if (pLocal6)
        {
            int nLocal7 = UnitGetClassEx(pLocal6, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xC7F);
            unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pLocal6);
            D2ItemsTxt* pLocal9 = DataTables_GetItemsTxt(nLocal8, nLocal7);
            nLocal1 += pLocal9->nE8 / 2;
            nLocal2 += pLocal9->nE8 / 2;
            nLocal3 += pLocal9->nE8 / 2;
        }
    }
    *pArg2 += nLocal1;
    *pArg3 += nLocal2;
    *pArg4 += nLocal3;
}

// 0x0000000140A4DE60
static int sub_0000000140A4DE60(UNIT* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140A41910(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3 = DATATBLS_GetItemIdFromItemCode(nLocal2, nLocal1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = DataTables_GetItemsTxt(nLocal4, nLocal3);
#line 3215 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptItemStats);
    int nLocal5 = ptItemStats->n88;
    int nLocal6 = ptItemStats->n8C;
    int nLocal7 = 0;
    int nLocal8 = 0;
    int nLocal9 = 0;
    int nLocal10 = 0;
    int nLocal11 = 0;
    int nLocal12 = 0;
    int nLocal13 = 0;
    if (ptItemStats->n80 == 0x206E6972 || ptItemStats->n80 == 0x20756D61)
        return ptItemStats->nDC;
    int nLocal14 = (ptItemStats->nF0 + ptItemStats->nEC) / 2;
    if (nLocal14 < 1)
        nLocal14 = 1;
    int nLocal15 = ptItemStats->nE8 * nLocal14;
    nLocal13 = ptItemStats->n10D;
    if (nLocal5 != 0 && ptItemStats->n88 != 0x20202030)
    {
        D2ItemsTxt* pLocal16 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(UnitGetGameVersion((UNIT const*)pArg1), (unsigned int)nLocal5, &nLocal7);
        if (pLocal16)
        {
            int nLocal17 = pLocal16->n10D;
            nLocal9 = (nArg2 - nLocal17) * 100 / 2 + 1;
            if (nLocal9 < 0)
                nLocal9 = 0;
            nLocal11 = pLocal16->nE8;
        }
    }
    if (nLocal6 != 0 && ptItemStats->n8C != 0x20202030)
    {
        D2ItemsTxt* pLocal18 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(UnitGetGameVersion((UNIT const*)pArg1), (unsigned int)nLocal6, &nLocal8);
        if (pLocal18)
        {
            int nLocal19 = pLocal18->n10D;
            nLocal10 = (nArg2 - nLocal19) * 100 / 4 + 1;
            if (nLocal10 < 0)
                nLocal10 = 0;
            nLocal12 = pLocal18->nE8;
        }
    }
    int nLocal20 = 0x2710 - nLocal9 - nLocal10;
    int nLocal21 = (nLocal20 * nLocal15 + nLocal9 * nLocal11 + nLocal10 * nLocal12) / 0x2710;
    nArg2 = nArg2 > 5 ? nArg2 : 5;
    int nLocal22 = nLocal13 - 45 < 0 ? 0 : nLocal13 - 45;
    int nLocal23 = nArg2 + nLocal22;
    int nLocal24 = nLocal23 - nLocal13 / 2;
    int nLocal25 = nLocal24 * 250 / 3;
    nLocal21 += nLocal25;
    nLocal21 = nLocal21 * ((nArg2 * 2 + 1) / 3 + 20) / 15;
    return nLocal21;
}

// 0x0000000140A4E250
int sub_0000000140A4E250(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6)
{
#line 3297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(pArg1 && pArg2 && UnitGetType((UNIT*)pArg2) == 4, "hUnit && hItem && UnitGetType(hItem) == UNIT_ITEM");
    if (!pArg1 || !pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return 0x7FFFFFFF;
    }
    int nLocal6 = StatsGetCurrentStat((UNIT*)pArg1, 12, 0);
    if (nArg6 == 3 && !ITEMS_IsRepairable((UNIT*)pArg2))
    {
        return 0;
    }
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 0x20000, 0xCF6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        return 1;
    }
    int nLocal7 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xCF9);
    unsigned char nLocal8 = UnitGetGameVersion((UNIT const*)pArg2);
    D2ItemsTxt* pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal8, nLocal7);
    int nLocal9 = StatsGetCurrentStat((UNIT*)pArg2, 70, 0);
    if (nLocal9 <= 0)
    {
        nLocal9 = 1;
    }
    int nLocal10 = StatsGetCurrentStat((UNIT*)pArg1, 87, 0);
    nLocal10 = nLocal10 < 99 ? nLocal10 : 99;
    if (nArg6 == 2)
    {
        if (ItemGetVersion((UNIT*)pArg2) >= 1)
        {
            int nLocal1 = sub_0000000140A4DE60((UNIT*)pArg2, nLocal6);
            if (nLocal10)
            {
                nLocal1 -= (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal1, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xD09);
            }
            return nLocal1;
        }
        else
        {
            int nLocal11 = sub_0000000140A41910((UNIT*)pArg2);
            unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg2);
            int nLocal13 = DATATBLS_GetItemIdFromItemCode(nLocal12, nLocal11);
            unsigned char nLocal14 = UnitGetGameVersion((UNIT const*)pArg2);
            pLocal2 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal14, nLocal13);
            return pLocal2->nDC;
        }
    }
    unsigned char nLocal15 = 0;
    int nLocal16 = 0;
    if (nArg6 == 1)
    {
        void* pLocal17 = sub_0000000140913120((UNIT*)pArg2, &nLocal16);
        if (pLocal17 && pLocal17 == pArg1)
        {
            sub_0000000140916380(pArg1, pArg2);
            nLocal15 = 1;
        }
    }
    Object_140A4E250_2 tLocal19;
    Object_140A4E250_1 tLocal18;
    sub_0000000140A5F750(&tLocal18, sub_0000000140A5FB10(&tLocal19, &nLocal15, &pArg1, &pArg2, &nLocal16));
    int nLocal20 = 0;
    int nLocal21 = 0;
    int nLocal22 = 0;
    int nLocal23 = 0;
    int nLocal24 = 0;
    int nLocal25 = 1;
    if (ITEMSDataGetFlags((UNIT*)pArg2) & 0x10000)
    {
        nLocal20 = pLocal2->nE8 * ItemGetEarLevel((UNIT*)pArg2);
        nLocal21 = nLocal20;
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg2, 40))
        {
            int nLocal26 = (short)ItemGetFileIndex((UNIT*)pArg2);
            unsigned char nLocal27 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A4E250_3* pLocal28 = (Object_140A4E250_3*)DATATBLS_GetMonStatsTxtRecord(nLocal27, nLocal26);
            nLocal20 = pLocal2->nE8 + (pLocal28 ? (short)pLocal28->aFC[nArg3] << 3 : 0);
            nLocal21 = nLocal20;
        }
        else
        {
            if (ITEMSIsA((UNIT*)pArg2, 18))
            {
                int nLocal29 = ItemGetMagicSuffix((UNIT*)pArg2, 0);
                unsigned char nLocal30 = UnitGetGameVersion((UNIT const*)pArg2);
                Object_140A4E250_4* ptBookMods = (Object_140A4E250_4*)((void*(*)(unsigned char, int))sub_000000014095EE40)(nLocal30, nLocal29);
#line 3395 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
                D2_ASSERT_TEXT(ptBookMods, "ptBookMods");
                nLocal20 = ptBookMods->n14 * nLocal9 + pLocal2->nE8;
                nLocal21 = nLocal20;
            }
            else
            {
                if (sub_0000000140A45FC0(pArg2))
                {
                    nLocal20 = pLocal2->nE8 * nLocal9 / 1024;
                    nLocal21 = nLocal20;
                    nLocal22 = pLocal2->nE8 * ITEMSGetMaxStack((UNIT*)pArg2) / 1024;
                }
                else
                {
                    if (ITEMS_CheckIfStackable((UNIT*)pArg2))
                    {
                        nLocal20 = pLocal2->nE8;
                        nLocal21 = nLocal20;
                        nLocal22 = nLocal20;
                        nLocal25 = ITEMSGetMaxStack((UNIT*)pArg2) > 1 ? ITEMSGetMaxStack((UNIT*)pArg2) : 1;
                    }
                    else
                    {
                        nLocal20 = pLocal2->nE8;
                        nLocal21 = nLocal20;
                        nLocal22 = nLocal20;
                    }
                }
            }
        }
    }
    if (ITEMSIsA((UNIT*)pArg2, 50))
    {
        int nLocal32 = STATLIST_GetUnitBaseStat((UNIT*)pArg2, 31, 0);
        unsigned int nLocal33 = pLocal2->nD8 - pLocal2->nD4 + 1;
        if (nLocal33 > 0 && pLocal2->nD8)
        {
            nLocal20 = pLocal2->nE8 * nLocal32 / pLocal2->nD8;
            nLocal21 = pLocal2->nE8 * nLocal32 / pLocal2->nD8;
            nLocal22 = pLocal2->nE8 * nLocal32 / pLocal2->nD8;
        }
    }
    int nLocal34 = ITEMSDataTestFlagsDebug((UNIT*)pArg2, 16, 0xD6B, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp");
    int nLocal35 = ITEMS_IsMagSetRarUniCrfOrTmp(pArg2);
    int nLocal36 = ItemGetQuality((UNIT*)pArg2);
    if (!nLocal35)
    {
        sub_0000000140A4CBA0(pArg2, (Object_140A4CBA0_2*)(&nLocal20), (Object_140A4CBA0_4*)(&nLocal21), (Object_140A4CBA0_5*)(&nLocal22), nLocal25);
    }
    if (nLocal34)
    {
        int nLocal37 = 0;
        int nLocal38 = 0;
        int nLocal39 = 0;
        int nLocal40 = ItemGetAutoAffix((UNIT*)pArg2);
        unsigned char nLocal41 = UnitGetGameVersion((UNIT const*)pArg2);
        Object_140A4E250_5* pLocal42 = (Object_140A4E250_5*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal41, nLocal40);
        if (pLocal42)
        {
            if (nLocal20 > 0xFFFF && pLocal42->n84)
            {
                nLocal37 += nLocal20 / 1024 * pLocal42->n84 + pLocal42->n88;
                nLocal38 += nLocal21 / 1024 * pLocal42->n84 + pLocal42->n88;
                nLocal39 += nLocal22 / 1024 * pLocal42->n84 + pLocal42->n88;
            }
            else
            {
                nLocal37 += nLocal20 * pLocal42->n84 / 1024 + pLocal42->n88;
                nLocal38 += nLocal21 * pLocal42->n84 / 1024 + pLocal42->n88;
                nLocal39 += nLocal22 * pLocal42->n84 / 1024 + pLocal42->n88;
            }
        }
        switch (nLocal36)
        {
        case 4:
        {
L_A4EC2F:;
            int nLocal43 = ItemGetMagicPrefix((UNIT*)pArg2, 0);
            unsigned char nLocal44 = UnitGetGameVersion((UNIT const*)pArg2);
            pLocal42 = (Object_140A4E250_5*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal44, nLocal43);
            if (pLocal42)
            {
                if (nLocal20 > 0xFFFF && pLocal42->n84)
                {
                    nLocal37 += nLocal20 / 1024 * pLocal42->n84 + pLocal42->n88;
                    nLocal38 += nLocal21 / 1024 * pLocal42->n84 + pLocal42->n88;
                    nLocal39 += nLocal22 / 1024 * pLocal42->n84 + pLocal42->n88;
                }
                else
                {
                    nLocal37 += nLocal20 * pLocal42->n84 / 1024 + pLocal42->n88;
                    nLocal38 += nLocal21 * pLocal42->n84 / 1024 + pLocal42->n88;
                    nLocal39 += nLocal22 * pLocal42->n84 / 1024 + pLocal42->n88;
                }
            }
            int nLocal45 = ItemGetMagicSuffix((UNIT*)pArg2, 0);
            unsigned char nLocal46 = UnitGetGameVersion((UNIT const*)pArg2);
            pLocal42 = (Object_140A4E250_5*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal46, nLocal45);
            if (pLocal42)
            {
                if (nLocal20 > 0xFFFF && pLocal42->n84)
                {
                    nLocal37 += nLocal20 / 1024 * pLocal42->n84 + pLocal42->n88;
                    nLocal38 += nLocal21 / 1024 * pLocal42->n84 + pLocal42->n88;
                    nLocal39 += nLocal22 / 1024 * pLocal42->n84 + pLocal42->n88;
                }
                else
                {
                    nLocal37 += nLocal20 * pLocal42->n84 / 1024 + pLocal42->n88;
                    nLocal38 += nLocal21 * pLocal42->n84 / 1024 + pLocal42->n88;
                    nLocal39 += nLocal22 * pLocal42->n84 / 1024 + pLocal42->n88;
                }
            }
            sub_0000000140A4D110(pArg2, (Object_140A4D110_3*)(&nLocal20), (Object_140A4D110_5*)(&nLocal21), (Object_140A4D110_6*)(&nLocal22), nLocal25);
            break;
        }
        case 6:
        case 8:
        {
            int nLocal47 = 0;
            for (; nLocal47 < 3; ++nLocal47)
            {
                int nLocal48 = ItemGetMagicPrefix((UNIT*)pArg2, nLocal47);
                unsigned char nLocal49 = UnitGetGameVersion((UNIT const*)pArg2);
                pLocal42 = (Object_140A4E250_5*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal49, nLocal48);
                if (pLocal42)
                {
                    if (nLocal20 > 0xFFFF && pLocal42->n84)
                    {
                        nLocal37 += nLocal20 / 1024 * pLocal42->n84 + pLocal42->n88;
                        nLocal38 += nLocal21 / 1024 * pLocal42->n84 + pLocal42->n88;
                        nLocal39 += nLocal22 / 1024 * pLocal42->n84 + pLocal42->n88;
                    }
                    else
                    {
                        nLocal37 += nLocal20 * pLocal42->n84 / 1024 + pLocal42->n88;
                        nLocal38 += nLocal21 * pLocal42->n84 / 1024 + pLocal42->n88;
                        nLocal39 += nLocal22 * pLocal42->n84 / 1024 + pLocal42->n88;
                    }
                }
                int nLocal50 = ItemGetMagicSuffix((UNIT*)pArg2, nLocal47);
                unsigned char nLocal51 = UnitGetGameVersion((UNIT const*)pArg2);
                pLocal42 = (Object_140A4E250_5*)((void*(*)(unsigned char, int))sub_000000014095E190)(nLocal51, nLocal50);
                if (pLocal42)
                {
                    if (nLocal20 > 0xFFFF && pLocal42->n84)
                    {
                        nLocal37 += nLocal20 / 1024 * pLocal42->n84 + pLocal42->n88;
                        nLocal38 += nLocal21 / 1024 * pLocal42->n84 + pLocal42->n88;
                        nLocal39 += nLocal22 / 1024 * pLocal42->n84 + pLocal42->n88;
                    }
                    else
                    {
                        nLocal37 += nLocal20 * pLocal42->n84 / 1024 + pLocal42->n88;
                        nLocal38 += nLocal21 * pLocal42->n84 / 1024 + pLocal42->n88;
                        nLocal39 += nLocal22 * pLocal42->n84 / 1024 + pLocal42->n88;
                    }
                }
            }
            sub_0000000140A4D110(pArg2, (Object_140A4D110_3*)(&nLocal20), (Object_140A4D110_5*)(&nLocal21), (Object_140A4D110_6*)(&nLocal22), nLocal25);
            break;
        }
        case 7:
        {
            if (ItemGetFileIndex((UNIT*)pArg2) < 0)
            {
                goto L_A4EC2F;
            }
            int nLocal52 = ItemGetFileIndex((UNIT*)pArg2);
            unsigned char nLocal53 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A4E250_6* pLocal54 = (Object_140A4E250_6*)sub_000000014040F100(nLocal53, nLocal52);
            if (pLocal54)
            {
                if (nLocal20 > 0xFFFF && pLocal54->n80)
                {
                    nLocal37 += nLocal20 / 1024 * pLocal54->n80 + pLocal54->n84;
                    nLocal38 += nLocal21 / 1024 * pLocal54->n80 + pLocal54->n84;
                    nLocal39 += nLocal22 / 1024 * pLocal54->n80 + pLocal54->n84;
                }
                else
                {
                    nLocal37 += nLocal20 * pLocal54->n80 / 1024 + pLocal54->n84;
                    nLocal38 += nLocal21 * pLocal54->n80 / 1024 + pLocal54->n84;
                    nLocal39 += nLocal22 * pLocal54->n80 / 1024 + pLocal54->n84;
                }
            }
            else
            {
                goto L_A4EC2F;
            }
            break;
        }
        case 5:
        {
            int nLocal55 = ItemGetFileIndex((UNIT*)pArg2);
            unsigned char nLocal56 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_140A4E250_7* pLocal57 = (Object_140A4E250_7*)sub_000000014040F000(nLocal56, nLocal55);
            if (pLocal57)
            {
                if (nLocal20 > 0xFFFF && pLocal57->n3C)
                {
                    nLocal37 += nLocal20 / 1024 * pLocal57->n3C + pLocal57->n40;
                    nLocal38 += nLocal21 / 1024 * pLocal57->n3C + pLocal57->n40;
                    nLocal39 += nLocal22 / 1024 * pLocal57->n3C + pLocal57->n40;
                }
                else
                {
                    nLocal37 += nLocal20 * pLocal57->n3C / 1024 + pLocal57->n40;
                    nLocal38 += nLocal21 * pLocal57->n3C / 1024 + pLocal57->n40;
                    nLocal39 += nLocal22 * pLocal57->n3C / 1024 + pLocal57->n40;
                }
            }
            break;
        }
        case 1:
        {
            nLocal37 = -nLocal20 / 2;
            nLocal38 = -nLocal21 / 2;
            nLocal39 = -nLocal22 / 2;
            break;
        }
        case 3:
        case 9:
            sub_0000000140A4D110(pArg2, (Object_140A4D110_3*)(&nLocal20), (Object_140A4D110_5*)(&nLocal21), (Object_140A4D110_6*)(&nLocal22), nLocal25);
        }
        nLocal20 += nLocal37 / nLocal25;
        nLocal21 += nLocal38 / nLocal25;
        nLocal22 += nLocal39 / nLocal25;
        if (nLocal35)
        {
            sub_0000000140A4CBA0(pArg2, (Object_140A4CBA0_2*)(&nLocal20), (Object_140A4CBA0_4*)(&nLocal21), (Object_140A4CBA0_5*)(&nLocal22), nLocal25);
        }
    }
    sub_0000000140A4DCE0((UNIT*)pArg2, &nLocal20, &nLocal21, &nLocal22);
    if (ITEMSDataTestFlagsDebug((UNIT*)pArg2, 0x400000, 0xE2A, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
    {
        nLocal21 = nLocal21 / 4;
    }
    if (sub_0000000140A41570((UNIT*)pArg2))
    {
        nLocal21 = nLocal21 / 4;
    }
    int nLocal58 = 0;
    switch (nArg6)
    {
    case 1:
    {
        if (ITEMS_IsEthereal(pArg2) && ITEMS_HasDurability((UNIT*)pArg2))
        {
            int nLocal59 = StatsGetCurrentMaxDurability((UNIT*)((UNIT*)pArg2));
            int nLocal60 = StatsGetCurrentStat((UNIT*)pArg2, 72, 0);
            if (nLocal59 && nLocal60 <= 0)
            {
                nLocal21 = 0;
            }
        }
        break;
    }
    case 3:
    {
        if (!sub_0000000140A45FC0(pArg2) && !ITEMS_CheckIfThrowable((UNIT*)pArg2) && ITEMS_HasDurability((UNIT*)pArg2))
        {
            int nLocal61 = StatsGetCurrentStat((UNIT*)pArg2, 72, 0);
            int nLocal62 = StatsGetCurrentMaxDurability((UNIT*)((UNIT*)pArg2));
            if (!nLocal62 || nLocal61 >= nLocal62)
            {
                nLocal22 = 0;
            }
            else
            {
                if (StatsGetCurrentStat((UNIT*)pArg2, 252, 0))
                {
                    if (nLocal61 >= nLocal62 - 1)
                    {
                        nLocal22 = 0;
                    }
                    else
                    {
                        nLocal22 = nLocal22 * (nLocal62 - 1) / nLocal62;
                    }
                }
                else
                {
                    nLocal22 = nLocal22 * (nLocal62 - nLocal61) / nLocal62;
                }
            }
            nLocal22 += nLocal58;
        }
    }
    }
    Object_140A4E250_8* ptNpcStats = (Object_140A4E250_8*)sub_0000000140A8D180(UnitGetGameVersion((UNIT const*)pArg2), nArg5);
#line 3682 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptNpcStats, "ptNpcStats");
    if (nLocal20 > 0xFFFF && ptNpcStats->n04)
    {
        nLocal20 = nLocal20 / 1024 * ptNpcStats->n04;
    }
    else
    {
        nLocal20 = nLocal20 * ptNpcStats->n04 / 1024;
    }
    if (nLocal21 > 0xFFFF && ptNpcStats->n04)
    {
        nLocal21 = nLocal21 / 1024 * ptNpcStats->n08;
    }
    else
    {
        nLocal21 = nLocal21 * ptNpcStats->n08 / 1024;
    }
    if (nLocal22 > 0xFFFF && ptNpcStats->n0C)
    {
        nLocal22 = nLocal22 / 1024 * ptNpcStats->n0C;
    }
    else
    {
        nLocal22 = nLocal22 * ptNpcStats->n0C / 1024;
    }
    int nLocal64 = 0;
    for (; nLocal64 < 3; ++nLocal64)
    {
        if (ptNpcStats->a10[nLocal64] && (sub_00000001409A5180((void**)pArg4, ptNpcStats->a10[nLocal64], 0) == 1 || sub_00000001409A5180((void**)pArg4, ptNpcStats->a10[nLocal64], 1) == 1))
        {
            if (nLocal20 > 0xFFFF && ptNpcStats->a1C[nLocal64])
            {
                nLocal20 = nLocal20 / 1024 * ptNpcStats->a1C[nLocal64];
            }
            else
            {
                nLocal20 = nLocal20 * ptNpcStats->a1C[nLocal64] / 1024;
            }
            if (nLocal21 > 0xFFFF && ptNpcStats->a28[nLocal64])
            {
                nLocal21 = nLocal21 / 1024 * ptNpcStats->a28[nLocal64];
            }
            else
            {
                nLocal21 = nLocal21 * ptNpcStats->a28[nLocal64] / 1024;
            }
            if (nLocal22 > 0xFFFF && ptNpcStats->a34[nLocal64])
            {
                nLocal22 = nLocal22 / 1024 * ptNpcStats->a34[nLocal64];
            }
            else
            {
                nLocal22 = nLocal22 * ptNpcStats->a34[nLocal64] / 1024;
            }
        }
    }
    if (!ITEMSIsA((UNIT*)pArg2, 18) && !sub_0000000140A45FC0(pArg2))
    {
        nLocal20 *= nLocal9;
        if (ITEMS_CheckIfStackable((UNIT*)pArg2) && ITEMS_IsRepairable((UNIT*)pArg2))
        {
            int nLocal65 = ITEMSGetMaxStack((UNIT*)pArg2);
            if (nLocal9 > nLocal65)
            {
                nLocal9 = nLocal65;
            }
            if (nLocal9 < nLocal65 && !StatsGetCurrentStat((UNIT*)pArg2, 253, 0))
            {
                nLocal22 *= nLocal65 - nLocal9;
            }
            else
            {
                nLocal22 = 0;
            }
            nLocal21 = nLocal21 * nLocal65 - nLocal22;
        }
        else
        {
            nLocal21 *= nLocal9;
        }
    }
    if (nArg6 == 3 && !ITEMS_IsEthereal(pArg2))
    {
        nLocal58 = sub_0000000140A4CEE0(pArg2, 0x2710);
        nLocal22 += nLocal58;
    }
    if (nLocal21 > ptNpcStats->a40[nArg3])
    {
        nLocal21 = ptNpcStats->a40[nArg3];
    }
    switch (nArg6)
    {
    case 1:
    {
        int nLocal3 = nLocal21 < 1 ? 1 : nLocal21;
        ((int(*)(Object_140A5FE00*))sub_0000000140A5FE00)((Object_140A5FE00*)(&tLocal18));
        return nLocal3;
    }
    case 3:
    {
        if (nLocal10)
        {
            int nLocal66 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal22, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xEB0);
            int nLocal67 = nLocal22;
            nLocal22 = nLocal67 - nLocal66;
        }
        int nLocal4 = nLocal22 < 1 ? 1 : nLocal22;
        ((int(*)(Object_140A5FE00*))sub_0000000140A5FE00)((Object_140A5FE00*)(&tLocal18));
        return nLocal4;
    }
    case 0:
    default:
    {
        if (nLocal10)
        {
            int nLocal68 = (int)(long long)((void*(*)(int, int, int, void*, int))sub_000000014040F460)(nLocal20, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0xEB9);
            int nLocal69 = nLocal20;
            nLocal20 = nLocal69 - nLocal68;
        }
        int nLocal5 = nLocal20 < 1 ? 1 : nLocal20;
        ((int(*)(Object_140A5FE00*))sub_0000000140A5FE00)((Object_140A5FE00*)(&tLocal18));
        return nLocal5;
        return ((int(*)(Object_140A5FE00*))sub_0000000140A5FE00)((Object_140A5FE00*)(&tLocal18));
    }
    }
}

// 0x0000000140A50050
int sub_0000000140A50050(UNIT* pArg1, void* pArg2)
{
    if (!pArg2)
        return 0;
    int nLocal1 = 0;
    if (!pArg1 || !ITEMS_CheckIfSocketable(pArg1))
        return 0;
    D2InventoryStrc* pLocal2 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x110F);
    if (!pLocal2)
        return 0;
    for (UNIT* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2); pLocal3; pLocal3 = (UNIT*)ItemGetNextItem(pLocal3))
    {
        if (!sub_0000000140A47FA0(pLocal3))
            continue;
        int nLocal4 = UnitGetClassEx(pLocal3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x111C);
        unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pLocal3);
        D2ItemsTxt* pLocal6 = DataTables_GetItemsTxt(nLocal5, nLocal4);
        if (!pLocal6)
            continue;
        int nLocal7 = pLocal6->nGemOffset;
        int nLocal8;
        int nLocal9 = *(int*)sub_0000000140A5FBB0(&nLocal8, &nLocal7);
        int nLocal10 = nLocal9;
        void* pLocal11 = sub_0000000140A64DB0(pArg2);
        void* pLocal12 = sub_0000000140A64D90(pArg2);
        if (((bool(*)(void*, void*, int))sub_0000000140A5F650)(pLocal12, pLocal11, nLocal10))
            continue;
        sub_0000000140A64EC0(pArg2, &nLocal7);
        ++nLocal1;
    }
    return nLocal1;
}

// 0x0000000140A501F0
static unsigned char sub_0000000140A501F0(int nClass, int nArg2)
{
    int nLocal1 = 0;
#line 5144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(nClass >= 0 && nClass < NUM_ICLASSES);
    if (nClass <= 0 || nClass >= 9)
        return 0;
    if (nArg2 < 0 || nArg2 >= 21)
        return 0;
    nLocal1 = nClass << 5;
    nLocal1 += nArg2 & 0x1F;
    return (unsigned char)nLocal1;
}

#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140A5F0C0(&site, message); }() && (__debugbreak(), 0))))
// 0x0000000140A50290
void* sub_0000000140A50290(Object_140A50290_1* pArg1, unsigned char nArg2)
{
#line 5162 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT_MESSAGE(nArg2 != 255, "transformCode != INVALID_BYTE_LINK", "We should not be decoding invalid transforms.  First verify transformCode != INVALID_BYTE_LINK before calling.");
    int nLocal1 = nArg2 & 31;
    int nLocal2 = nArg2 >> 5;
    Object_140A50290 tLocal3;
    sub_0000000140A5FA30(&tLocal3, &nLocal2, &nLocal1);
    if (!*(int*)((char*)&tLocal3 + 0))
    {
        *(int*)((char*)&tLocal3 + 0) = 8;
    }
    pArg1->p00 = tLocal3.p00;
    return pArg1;
}
#undef D2_ASSERT_TEXT_MESSAGE
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140516310(&site, message); }() && (__debugbreak(), 0))))

// 0x0000000140A50330
static int sub_0000000140A50330(UNIT* pArg1, UNIT* pArg2, bool* pArg3, int nArg4)
{
    if (pArg1 && pArg2 && ITEMSIsA(pArg2, 20))
    {
        int nLocal1 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1436);
        unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
        D2ItemsTxt* gemItemStats = DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 5175 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT(gemItemStats);
        int nLocal3 = gemItemStats->nF8;
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        Object_140A50330* pLocal5 = (Object_140A50330*)sub_000000014095ED90(nLocal4, nLocal3);
        int nLocal6 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x143A);
        unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
        D2ItemsTxt* pLocal8 = DataTables_GetItemsTxt(nLocal7, nLocal6);
        *pArg3 = ((bool(*)(int, int))sub_0000000140A501F0)(pLocal8->n151, pLocal5->n2F);
        if (nArg4 != 0)
            return ((int(*)(int, int))sub_0000000143EAA5B0)(pLocal8->n152, pLocal5->n2F);
        else
            return ((int(*)(int, int))sub_0000000143EAA5B0)(pLocal8->n151, pLocal5->n2F);
    }
    return 0;
}

// 0x0000000140A504D0
static void* sub_0000000140A504D0(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = 255;
    void* pLocal2 = ITEMS_GetColor(pArg2, pArg3, (Object_140A49020_5*)(&nLocal1), nArg4);
    if (pLocal2)
    {
        Object_140A504D0 tLocal3;
        sub_0000000140A5FD50(pArg1, sub_0000000143EAA660(&tLocal3, pLocal2));
        return pArg1;
    }
    sub_0000000140A5FDB0(pArg1, g_0000000145CD9A6B);
    return pArg1;
}

// 0x0000000140A50560
static int sub_0000000140A50560(void* pArg1)
{
    void* pLocal1 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1513);
    void* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
    while (pLocal2)
    {
        void* pLocal3 = INVENTORY_UnitIsItem((UNIT*)pLocal2);
        if (pLocal3)
        {
            return 1;
        }
        pLocal2 = ItemGetNextItem((UNIT*)pLocal2);
    }
    return 0;
}

// 0x0000000140A505E0
static int sub_0000000140A505E0(void* pArg1)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1554);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140A505E0* ptItemStats = (Object_140A505E0*)DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 5461 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    return ptItemStats->n153;
}

// 0x0000000140A50670
static int sub_0000000140A50670(int nArg1)
{
    switch (nArg1)
    {
    case 0:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        return 0;
    }
    return 1;
}

// 0x0000000140A506E0
static int sub_0000000140A506E0(void* pArg1)
{
    int nLocal1 = 0;
    if (!ITEMS_CheckIfSocketable((UNIT*)pArg1))
    {
        return nLocal1;
    }
    void* pLocal2 = UnitGetInventoryEx((UNIT*)((Object_1409F4B40*)pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1799);
    if (!pLocal2)
    {
        return nLocal1;
    }
    void* pLocal3 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal2);
    if (!pLocal3)
    {
        return nLocal1;
    }
    while (pLocal3)
    {
        ++nLocal1;
        pLocal3 = ItemGetNextItem((UNIT*)pLocal3);
    }
    return nLocal1;
}

// 0x0000000140A50780
static int ITEMS_ReadBits(void* pArg1, void* pArg2)
{
    return BITMANIP_Read(pArg1, pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x17AD);
}

// 0x0000000140A507C0
static void sub_0000000140A507C0(UNIT* pArg1, void* pArg2, int nArg3, unsigned int nArg4)
{
    if (nArg3 != 0 && nArg4 > 86 && ITEMS_ReadBits(pArg2, (void*)1))
    {
        Object_140A40BB0_in507C0 tLocal1;
        if (nArg4 <= 96)
        {
            unsigned int nLocal2 = ITEMS_ReadBits(pArg2, (void*)32);
            unsigned int nLocal3 = ITEMS_ReadBits(pArg2, (void*)32);
            int nLocal4 = nArg4 <= 93 ? 0 : ITEMS_ReadBits(pArg2, (void*)32);
            memset(&tLocal1.an00[0], 0, 8);
            for (int nLocal5 = 0; nLocal5 < 4; ++nLocal5)
            {
                tLocal1.an00[nLocal5 + 8] = (unsigned char)(nLocal2 >> (nLocal5 << 3) & 0xFF);
            }
            for (int nLocal6 = 0; nLocal6 < 4; ++nLocal6)
            {
                tLocal1.an00[nLocal6 + 12] = (unsigned char)(nLocal3 >> (nLocal6 << 3) & 0xFF);
            }
        }
        else
        {
            for (int nLocal7 = 0; nLocal7 < 16; ++nLocal7)
            {
                tLocal1.an00[nLocal7] = ITEMS_ReadBits(pArg2, (void*)8);
            }
        }
        ItemSetGUID(pArg1, (Object_140A40BB0*)(&tLocal1));
    }
}

// 0x0000000140A50980
static void sub_0000000140A50980(void* pArg1, void* pArg2, int nArg3, unsigned int nArg4)
{
    if (nArg3 == 0 || nArg4 <= 96)
    {
        ItemSetVersion((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)10));
        return;
    }
    if (ITEMS_ReadBits(pArg2, (void*)1))
    {
        ItemSetVersion((UNIT*)pArg1, (unsigned short)(ITEMS_ReadBits(pArg2, (void*)2) + 99));
        return;
    }
    ItemSetVersion((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)2));
}

// 0x0000000140A50A20
static void sub_0000000140A50A20(UNIT* pArg1, void* pArg2)
{
    long long* pLocal1 = (long long*)sub_0000000140A44A90(pArg1);
    int nLocal2 = !(ITEMSDataGetFlags(pArg1) & 0x20000000) ? ITEMS_ReadBits(pArg2, (void*)4) : 1;
    int nLocal3 = 8;
    int nLocal4 = 0;
    nLocal2 = *(int*)sub_0000000140352A80(&nLocal2, &nLocal4, &nLocal3);
    for (int nLocal5 = 0; nLocal5 < nLocal2; ++nLocal5)
    {
        unsigned int nLocal6 = ITEMS_ReadBits(pArg2, (void*)32);
        unsigned int nLocal7 = ITEMS_ReadBits(pArg2, (void*)32);
        pLocal1[nLocal5] = nLocal7;
        pLocal1[nLocal5] = pLocal1[nLocal5] << 32 | (unsigned long long)nLocal6;
    }
}

// 0x0000000140A50B30
static void sub_0000000140A50B30(UNIT* pArg1, void* pArg2)
{
    if (ITEMS_ReadBits(pArg2, (void*)1))
        STATLIST_SetUnitStat(pArg1, 14, ITEMS_ReadBits(pArg2, (void*)32), 0);
    else
        STATLIST_SetUnitStat(pArg1, 14, ITEMS_ReadBits(pArg2, (void*)12), 0);
    if (ITEMS_ReadBits(pArg2, (void*)1))
    {
        UNITS_SetFlag(pArg1, 0x400, 1);
        pArg1->nE8 = 0;
        pArg1->nEC = -1;
    }
}

// 0x0000000140A50BF0
static bool sub_0000000140A50BF0(int nArg1)
{
    return sub_0000000140727890(sub_0000000140A64D60((void*)"rvs rvl gcv gfv gsv gzv gpv gcy gfy gsy gly gpy gcb gfb gsb glb gpb gcg gfg gsg glg gpg gcr gfr gsr glr gpr gcw gfw gsw glw gpw skc skf sku skl skz r01 r02 r03 r04 r05 r06 r07 r08 r09 r10 r11 r12 r13 r14 r15 r16 r17 r18 r19 r20 r21 r22 r23 r24 r25 r26 r27 r28 r29 r30 r31 r32 r33 pk1 pk2 pk3 dhn bey mbr toa tes ceh bet fed "), sub_0000000140A64E50((void*)"rvs rvl gcv gfv gsv gzv gpv gcy gfy gsy gly gpy gcb gfb gsb glb gpb gcg gfg gsg glg gpg gcr gfr gsr glr gpr gcw gfw gsw glw gpw skc skf sku skl skz r01 r02 r03 r04 r05 r06 r07 r08 r09 r10 r11 r12 r13 r14 r15 r16 r17 r18 r19 r20 r21 r22 r23 r24 r25 r26 r27 r28 r29 r30 r31 r32 r33 pk1 pk2 pk3 dhn bey mbr toa tes ceh bet fed "), &nArg1) != sub_0000000140A64E50((void*)"rvs rvl gcv gfv gsv gzv gpv gcy gfy gsy gly gpy gcb gfb gsb glb gpb gcg gfg gsg glg gpg gcr gfr gsr glr gpr gcw gfw gsw glw gpw skc skf sku skl skz r01 r02 r03 r04 r05 r06 r07 r08 r09 r10 r11 r12 r13 r14 r15 r16 r17 r18 r19 r20 r21 r22 r23 r24 r25 r26 r27 r28 r29 r30 r31 r32 r33 pk1 pk2 pk3 dhn bey mbr toa tes ceh bet fed ");
}

// 0x0000000140A50C70
static void sub_0000000140A50C70(void* pArg1, void* pArg2, Object_140A50C70* pArg3, unsigned int nArg4)
{
    if (nArg4 > 99)
    {
        if (nArg4 <= 101)
        {
            if (sub_0000000140A50BF0(pArg3->n80))
            {
                unsigned char nLocal1 = ITEMS_ReadBits(pArg2, (void*)8);
                if (pArg3->n1BD)
                    ItemSetAdvancedStashStackSize((UNIT*)pArg1, nLocal1);
            }
            return;
        }
        if (nArg4 < 104)
        {
            if (ITEMS_ReadBits(pArg2, (void*)1))
            {
                unsigned char nLocal2 = ITEMS_ReadBits(pArg2, (void*)8);
                if (0)
                    sub_0000000140A5F4C0(&nLocal2);
            }
            return;
        }
        if (ITEMS_ReadBits(pArg2, (void*)1))
        {
            unsigned char nLocal3 = ITEMS_ReadBits(pArg2, (void*)8);
            if (pArg3->n1BD)
                ItemSetAdvancedStashStackSize((UNIT*)pArg1, nLocal3);
        }
    }
}

// 0x0000000140A50D80
static int sub_0000000140A50D80(void* pArg1, void* pArg2, int nArg3, unsigned int nArg4)
{
    int nLocal1 = 0;
    sub_0000000140A50980(pArg1, pArg2, nArg3, nArg4);
    int nLocal2 = ITEMS_ReadBits(pArg2, (void*)3);
    if (nLocal2 == 3 || nLocal2 == 5)
    {
        UNITS_SetXForStaticUnit((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)16));
        UNITS_SetYForStaticUnit((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)16));
    }
    else
    {
        ItemSetBodyLoc((UNIT*)pArg1, (unsigned char)ITEMS_ReadBits(pArg2, (void*)4));
        UNITS_SetXForStaticUnit((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)4));
        UNITS_SetYForStaticUnit((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)4));
        ItemSetInvPage((UNIT*)pArg1, (unsigned char)(ITEMS_ReadBits(pArg2, (void*)3) - 1));
    }
    UNITS_ChangeAnimMode((UNIT*)pArg1, nLocal2);
    if (ITEMSDataGetFlags((UNIT*)pArg1) & 0x10000)
    {
        unsigned long long nLocal3 = (unsigned long long)ItemGetPlayerNamePtr((UNIT*)pArg1);
        ITEMS_SetItemRow((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)3));
        ItemSetEarLevel((UNIT*)pArg1, (unsigned char)ITEMS_ReadBits(pArg2, (void*)7));
        int nLocal4;
        do
        {
            ((Object_140A50D80*)nLocal3)->n00 = (char)ITEMS_ReadBits(pArg2, (void*)(long long)(nArg4 <= 97 ? 7 : 8));
            nLocal4 = ((Object_140A50D80*)nLocal3)->n00;
            ++nLocal3;
        } while (nLocal4);
    }
    else
    {
        int nLocal5;
        if (!nArg3 || nArg4 <= 96)
        {
            nLocal5 = ITEMS_ReadBits(pArg2, (void*)32);
        }
        else
        {
            nLocal5 = sub_0000000140A4BCA0(pArg2);
        }
        UnitSetClassEx((UNIT*)pArg1, DATATBLS_GetItemIdFromItemCode(UnitGetGameVersion((UNIT const*)pArg1), nLocal5));
        if (ITEMSIsA((UNIT*)pArg1, 4))
        {
            sub_0000000140A50B30((UNIT*)pArg1, pArg2);
        }
        if (ITEMSIsA((UNIT*)pArg1, 22))
        {
            if (nLocal5 == 0x20637374)
            {
                ItemSetMagicSuffix((UNIT*)pArg1, 0, 0);
            }
            else
            {
                if (nLocal5 == 0x20637369)
                {
                    ItemSetMagicSuffix((UNIT*)pArg1, 1, 0);
                }
            }
        }
    }
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nArg4 > 92)
    {
        int nLocal8;
        D2ItemsTxt* pLocal7 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal6, UnitGetItemCode((UNIT*)pArg1), (Object_14095E090_1*)(&nLocal8));
        if (!pLocal7)
        {
            return -1;
        }
        if (pLocal7->n13A && pLocal7->bQuestDifficulty)
        {
            Object_140A50D80_2* ptStatsDesc = (Object_140A50D80_2*)((void*)DataTablesGetItemStatCost(nLocal6, 356));
#line 6392 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(ptStatsDesc, "ptStatsDesc");
            int nLocal10 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)ptStatsDesc->a15[0]) - ptStatsDesc->a18[0];
            nLocal10 <<= ptStatsDesc->n14;
            void* pLocal11 = ((void*(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)((UNIT*)pArg1, 0, 64);
            if (!pLocal11)
            {
                pLocal11 = sub_0000000140914660(64, 0, 4, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1900));
                sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal11, 1);
            }
            StatListSetStat(nLocal6, pLocal11, 356, nLocal10, 0);
        }
    }
    ((void(*)(UNIT*, void*, int, unsigned int, void*))sub_0000000140A507C0)((UNIT*)pArg1, pArg2, nArg3, nArg4, &nLocal1);
    sub_00000001409F4DE0((UNIT*)pArg1, 0);
    sub_0000000140A3EC10(UNITS_GetSeed((UNIT*)pArg1), 0);
    ItemSetItemLevel((UNIT*)pArg1, 1);
    ItemSetQuality((UNIT*)pArg1, 2);
    int nLocal12 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x190E);
    unsigned char nLocal13 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal14 = DataTables_GetItemsTxt(nLocal13, nLocal12);
    sub_0000000140A50C70(pArg1, pArg2, (Object_140A50C70*)pLocal14, nArg4);
    if (nLocal1)
    {
        return -1;
    }
    return 1;
}

// 0x0000000140A51320
static void ITEMS_SetDefenseOrDamage(UNIT* pArg1, int nArg2)
{
    int nLocal1 = UnitGetItemCode(pArg1);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal3;
    D2ItemsTxt* pLocal4 = (D2ItemsTxt*)DataTablesGetItemStatsByCode(nLocal2, (unsigned int)nLocal1, &nLocal3);
    if (!pLocal4)
        return;
    switch (nArg2)
    {
    case 16:
    case 31:
        if (ITEMSIsA(pArg1, 50) && pLocal4->nD8 != 0)
        {
            int nLocal5 = STATLIST_GetUnitBaseStat(pArg1, 31, 0);
            if (nLocal5 <= pLocal4->nD8)
                nLocal5 = pLocal4->nD8 + 1;
            STATLIST_SetUnitStat(pArg1, 31, nLocal5, 0);
        }
        break;
    case 17:
    case 22:
        if (ITEMSIsA(pArg1, 45))
        {
            int nLocal6 = STATLIST_GetUnitBaseStat(pArg1, 22, 0);
            if (pLocal4->nMaxDamage && nLocal6 < pLocal4->nMaxDamage)
                STATLIST_SetUnitStat(pArg1, 22, pLocal4->nMaxDamage, 0);
            nLocal6 = STATLIST_GetUnitBaseStat(pArg1, 24, 0);
            if (pLocal4->n114 && nLocal6 < pLocal4->n114)
                STATLIST_SetUnitStat(pArg1, 24, pLocal4->n114, 0);
            nLocal6 = STATLIST_GetUnitBaseStat(pArg1, 160, 0);
            if (ITEMS_CheckIfThrowable(pArg1) && pLocal4->n112 && nLocal6 < pLocal4->n112)
                STATLIST_SetUnitStat(pArg1, 160, pLocal4->n112, 0);
        }
        break;
    case 18:
    case 21:
        if (ITEMSIsA(pArg1, 45))
        {
            int nLocal7 = STATLIST_GetUnitBaseStat(pArg1, 21, 0);
            if (pLocal4->nMinDamage && nLocal7 < pLocal4->nMinDamage)
                STATLIST_SetUnitStat(pArg1, 21, pLocal4->nMinDamage, 0);
            nLocal7 = STATLIST_GetUnitBaseStat(pArg1, 23, 0);
            if (pLocal4->n113 && nLocal7 < pLocal4->n113)
                STATLIST_SetUnitStat(pArg1, 23, pLocal4->n113, 0);
            nLocal7 = STATLIST_GetUnitBaseStat(pArg1, 159, 0);
            if (ITEMS_CheckIfThrowable(pArg1) && pLocal4->n111 && nLocal7 < pLocal4->n111)
                STATLIST_SetUnitStat(pArg1, 159, pLocal4->n111, 0);
        }
    }
}

// 0x0000000140A516D0
static void ITEMS_ReadStatFromItemBitstream(unsigned char nArg1, void* pArg2, void* pArg3, Object_140A516D0* pArg4, int nArg5, unsigned int nArg6, int nArg7)
{
    short nLocal1 = 0;
    int nLocal2 = pArg4->an20[nArg7];
    int nLocal3 = pArg4->an15[nArg7];
    int nLocal4 = pArg4->an18[nArg7];
    switch (nArg5)
    {
    case 23:
        if (nArg6 <= 89)
            nLocal3 = 5;
        break;
    case 24:
        if (nArg6 <= 89)
            nLocal3 = 6;
        break;
    case 36:
    case 37:
        if (nArg7 == 0 && nArg6 <= 98)
        {
            nLocal3 = 8;
            nLocal4 = 0;
        }
        break;
    case 39:
    case 41:
    case 43:
    case 45:
        if (nArg7 == 0 && nArg6 <= 98)
        {
            nLocal3 = 8;
            nLocal4 = 50;
        }
        break;
    case 74:
        if (nArg6 <= 89)
        {
            nLocal3 = 5;
            nLocal4 = 10;
        }
        break;
    case 79:
        if (nArg6 <= 89)
        {
            nLocal3 = 8;
            nLocal4 = 20;
        }
        break;
    case 80:
        if (nArg6 <= 89)
        {
            nLocal3 = 7;
            nLocal4 = 20;
        }
        break;
    case 93:
    case 96:
    case 99:
    case 102:
    case 105:
        if (nArg6 <= 87)
            nLocal3 = 6;
        break;
    case 92:
    case 94:
        if (nArg6 < 93)
            nArg5 = 93;
        break;
    case 95:
    case 97:
        if (nArg6 < 93)
            nArg5 = 96;
        break;
    case 98:
    case 100:
        if (nArg6 < 93)
            nArg5 = 99;
        break;
    case 101:
    case 103:
        if (nArg6 < 93)
            nArg5 = 102;
        break;
    case 104:
    case 106:
        if (nArg6 < 93)
            nArg5 = 105;
    }
    if (nLocal2 > 0)
        nLocal1 = ITEMS_ReadBits(pArg2, (void*)(long long)nLocal2);
    int nLocal5 = ITEMS_ReadBits(pArg2, (void*)(long long)nLocal3) - nLocal4;
    nLocal5 <<= pArg4->n14;
    StatListSetStat(nArg1, pArg3, nArg5, nLocal5, nLocal1);
}

// 0x0000000140A51AA0
static int ITEMS_DecodeItemBitstreamComplete(void* pArg1, void* pArg2, int nArg3, int nArg4, Object_140A51AA0* pArg5, unsigned int nArg6)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    sub_0000000140A50980(pArg1, pArg2, nArg3, nArg6);
    int nLocal3 = ITEMS_ReadBits(pArg2, (void*)3);
    if (nLocal3 == 3 || nLocal3 == 5)
    {
        UNITS_SetXForStaticUnit((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)16));
        UNITS_SetYForStaticUnit((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)16));
    }
    else
    {
        ItemSetBodyLoc((UNIT*)pArg1, (unsigned char)ITEMS_ReadBits(pArg2, (void*)4));
        UNITS_SetXForStaticUnit((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)4));
        UNITS_SetYForStaticUnit((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)4));
        ItemSetInvPage((UNIT*)pArg1, (unsigned char)(ITEMS_ReadBits(pArg2, (void*)3) - 1));
    }
    UNITS_ChangeAnimMode((UNIT*)pArg1, nLocal3);
    int nLocal4;
    if (!nArg3 || nArg6 <= 96)
    {
        nLocal4 = ITEMS_ReadBits(pArg2, (void*)32);
    }
    else
    {
        nLocal4 = sub_0000000140A4BCA0(pArg2);
    }
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal6 = DATATBLS_GetItemIdFromItemCode(nLocal5, nLocal4);
    if (nLocal6 >= 0)
    {
        UnitSetClassEx((UNIT*)pArg1, nLocal6);
    }
    if (nArg4)
    {
        ItemSetItemLevel((UNIT*)pArg1, 1);
        ItemSetQuality((UNIT*)pArg1, 1);
        return 1;
    }
    nLocal2 = ITEMS_ReadBits(pArg2, (void*)3);
    if (pArg5)
    {
        pArg5->n00 = nLocal2;
    }
    if (nArg3)
    {
        sub_00000001409F4DE0((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)32));
        int nLocal7 = UnitGetDwGameVersion((UNIT*)pArg1);
        void* pLocal8 = UNITS_GetSeed((UNIT*)pArg1);
        sub_0000000140A3EC10((D2SeedStrc*)pLocal8, nLocal7);
    }
    int nLocal9 = ITEMS_ReadBits(pArg2, (void*)7);
    if (nLocal9 < 0)
    {
        nLocal9 = 1;
    }
    ItemSetItemLevel((UNIT*)pArg1, nLocal9);
    ItemSetQuality((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)4));
    if (ITEMS_ReadBits(pArg2, (void*)1))
    {
        ItemSetInvGfxIndex((UNIT*)pArg1, (unsigned char)ITEMS_ReadBits(pArg2, (void*)3));
    }
    Object_140A51AA0_1* pLocal10 = (Object_140A51AA0_1*)sub_000000014095E160(nLocal5);
    void* pLocal11 = (void*)((long long)((char*)pLocal10->p20 - (char*)sub_000000014068A280(&pLocal10->n00)) / 140);
    void* pLocal12 = (void*)((long long)((char*)pLocal10->p28 - (char*)sub_000000014068A280(&pLocal10->n00)) / 140);
    switch (nArg6)
    {
    case 72:
    case 73:
    case 80:
    case 81:
    case 82:
    {
        pLocal11 = (char*)pLocal11 - 661;
        pLocal12 = (char*)pLocal12 - 1262;
        break;
    }
    case 83:
    case 84:
    {
        pLocal11 = (char*)pLocal11 - 674;
        pLocal12 = (char*)pLocal12 - 1265;
        break;
    }
    case 85:
    case 86:
    case 87:
    {
        pLocal11 = (char*)pLocal11 - 675;
        pLocal12 = (char*)pLocal12 - 1266;
        break;
    }
    case 88:
    {
        pLocal11 = (char*)pLocal11 - 729;
        pLocal12 = (char*)pLocal12 - 1440;
    }
    }
    unsigned short nLocal13;
    if (ITEMS_ReadBits(pArg2, (void*)1))
    {
        nLocal13 = (unsigned short)ITEMS_ReadBits(pArg2, (void*)11);
        if (nArg6 <= 88)
        {
            nLocal13 = 0;
        }
        else
        {
            if (nArg6 <= 89)
            {
                nLocal13 = (unsigned short)(nLocal13 + 1);
            }
        }
        if (nLocal13 > 0)
        {
            nLocal13 = (unsigned short)(nLocal13 + (unsigned long long)pLocal12);
        }
        ItemSetAutoAffix((UNIT*)pArg1, nLocal13);
    }
    else
    {
        ItemSetAutoAffix((UNIT*)pArg1, 0);
    }
    switch (ItemGetQuality((UNIT*)pArg1))
    {
    case 1:
        ITEMS_SetItemRow((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)3));
        break;
    case 2:
    {
        if (ITEMSIsA((UNIT*)pArg1, 13) && (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16))
        {
            if (ITEMS_ReadBits(pArg2, (void*)1))
            {
                nLocal13 = (unsigned short)ITEMS_ReadBits(pArg2, (void*)11);
                if (nLocal13 > 0)
                {
                    nLocal13 = (unsigned short)(nLocal13 + (unsigned long long)pLocal11);
                }
                ItemSetMagicPrefix((UNIT*)pArg1, (short)nLocal13, 0);
            }
            else
            {
                ItemSetMagicSuffix((UNIT*)pArg1, (short)ITEMS_ReadBits(pArg2, (void*)11), 0);
            }
        }
        if (ITEMSIsA((UNIT*)pArg1, 40) && !ITEMSIsA((UNIT*)pArg1, 7))
        {
            ITEMS_SetItemRow((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)10));
        }
        if (ITEMSIsA((UNIT*)pArg1, 22) || ITEMSIsA((UNIT*)pArg1, 18))
        {
            ItemSetMagicSuffix((UNIT*)pArg1, (short)ITEMS_ReadBits(pArg2, (void*)5), 0);
        }
        break;
    }
    case 3:
        ITEMS_SetItemRow((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)3));
        break;
    case 6:
    case 8:
    {
        if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
        {
            ItemSetRarePrefix((UNIT*)pArg1, (unsigned short)ITEMS_ReadBits(pArg2, (void*)8));
            ItemSetRareSuffix((UNIT*)pArg1, (unsigned short)ITEMS_ReadBits(pArg2, (void*)8));
        }
        int nLocal14 = 0;
        for (; nLocal14 < 3; ++nLocal14)
        {
            if (ITEMS_ReadBits(pArg2, (void*)1))
            {
                nLocal13 = (unsigned short)ITEMS_ReadBits(pArg2, (void*)11);
                if (nArg6 <= 89)
                {
                    nLocal13 = (unsigned short)(nLocal13 + 1);
                }
                if (nLocal13 > 0)
                {
                    nLocal13 = (unsigned short)(nLocal13 + (unsigned long long)pLocal11);
                }
                ItemSetMagicPrefix((UNIT*)pArg1, (short)nLocal13, nLocal14);
            }
            else
            {
                ItemSetMagicPrefix((UNIT*)pArg1, 0, nLocal14);
            }
            if (ITEMS_ReadBits(pArg2, (void*)1))
            {
                nLocal13 = (unsigned short)ITEMS_ReadBits(pArg2, (void*)11);
                if (nArg6 <= 89)
                {
                    nLocal13 = (unsigned short)(nLocal13 + 1);
                }
                ItemSetMagicSuffix((UNIT*)pArg1, (short)nLocal13, nLocal14);
            }
            else
            {
                ItemSetMagicSuffix((UNIT*)pArg1, 0, nLocal14);
            }
        }
        break;
    }
    case 9:
        if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
        {
            ItemSetRarePrefix((UNIT*)pArg1, (unsigned short)ITEMS_ReadBits(pArg2, (void*)8));
            ItemSetRareSuffix((UNIT*)pArg1, (unsigned short)ITEMS_ReadBits(pArg2, (void*)8));
        }
        break;
    case 4:
    {
        if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
        {
            nLocal13 = (unsigned short)ITEMS_ReadBits(pArg2, (void*)11);
            if (nLocal13 > 0)
            {
                nLocal13 = (unsigned short)(nLocal13 + (unsigned long long)pLocal11);
            }
            ItemSetMagicPrefix((UNIT*)pArg1, (short)nLocal13, 0);
            nLocal13 = (unsigned short)ITEMS_ReadBits(pArg2, (void*)11);
            ItemSetMagicSuffix((UNIT*)pArg1, (short)nLocal13, 0);
        }
        break;
    }
    case 7:
    {
        if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
        {
            int nLocal15 = ITEMS_ReadBits(pArg2, (void*)12);
            if (nLocal15 < 0)
            {
                nLocal15 = -1;
            }
            D2DataTablesStrc* pLocal16 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal5);
            if ((void*)(long long)nLocal15 >= sub_0000000140411090((unsigned char*)&pLocal16->uniqueItemsTbl))
            {
                nLocal15 = -1;
            }
            ITEMS_SetItemRow((UNIT*)pArg1, nLocal15);
        }
        break;
    }
    case 5:
    {
        if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
        {
            if (nArg6 <= 92)
            {
                int nLocal17 = ITEMS_ReadBits(pArg2, (void*)12);
                Object_140A51AA0_3* pLocal18 = (Object_140A51AA0_3*)sub_00000001408B8550(nLocal5, nLocal17);
                if (!pLocal18)
                {
                    nLocal1 = 1;
                    break;
                }
                int nLocal19 = -1;
                int nLocal20 = 0;
                for (; nLocal20 < pLocal18->n0C; ++nLocal20)
                {
                    if (((Object_140A51AA0_4*)pLocal18->a130[nLocal20])->n28 == nLocal4)
                    {
                        nLocal19 = nLocal20;
                        break;
                    }
                }
                if (nLocal19 < 0)
                {
                    nLocal1 = 1;
                    break;
                }
                ITEMS_SetItemRow((UNIT*)pArg1, ((Object_140A51AA0_4*)pLocal18->a130[nLocal20])->n00);
            }
            else
            {
                int nLocal21 = ITEMS_ReadBits(pArg2, (void*)12);
                Object_140A51AA0_5* pLocal22 = (Object_140A51AA0_5*)sub_000000014040F000(nLocal5, nLocal21);
                if (!pLocal22)
                {
                    nLocal1 = 1;
                    break;
                }
                ITEMS_SetItemRow((UNIT*)pArg1, pLocal22->n00);
            }
        }
        break;
    }
    default:
    {
        nLocal1 = 1;
    }
    }
    int nLocal23 = 0;
    if (ITEMSDataGetFlags((UNIT*)pArg1) & 0x4000000)
    {
        nLocal23 = 1;
        int nLocal24 = ITEMS_ReadBits(pArg2, (void*)16);
        ItemSetMagicPrefix((UNIT*)pArg1, (short)(*(unsigned short*)((char*)&nLocal24 + 0)), 0);
    }
    void* pLocal25 = (void*)(long long)(nArg6 <= 97 ? 7 : 8);
    if (ITEMSDataGetFlags((UNIT*)pArg1) & 0x10000)
    {
        unsigned long long nLocal26 = (unsigned long long)ItemGetPlayerNamePtr((UNIT*)pArg1);
        ITEMS_SetItemRow((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)3));
        ItemSetEarLevel((UNIT*)pArg1, (unsigned char)ITEMS_ReadBits(pArg2, (void*)7));
        int nLocal27;
        do
        {
            ((Object_140A51AA0_6*)nLocal26)->n00 = (char)(unsigned char)ITEMS_ReadBits(pArg2, pLocal25);
            nLocal27 = ((Object_140A51AA0_6*)nLocal26)->n00;
            ++nLocal26;
        } while (nLocal27);
    }
    else
    {
        if (ITEMSDataGetFlags((UNIT*)pArg1) & 0x1000000)
        {
            unsigned long long nLocal28 = (unsigned long long)ItemGetPlayerNamePtr((UNIT*)pArg1);
            int nLocal29;
            do
            {
                ((Object_140A51AA0_7*)nLocal28)->n00 = (char)(unsigned char)ITEMS_ReadBits(pArg2, pLocal25);
                nLocal29 = ((Object_140A51AA0_7*)nLocal28)->n00;
                ++nLocal28;
            } while (nLocal29);
        }
    }
    ((void(*)(UNIT*, void*, int, unsigned int, void*))sub_0000000140A507C0)((UNIT*)pArg1, pArg2, nArg3, nArg6, &nLocal1);
    int nLocal30 = 0;
    if (nArg6 < 93)
    {
        nLocal30 = 1;
    }
#line 6974 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(nLocal30 >= 0 && nLocal30 < 2, "nSaveIdx >= 0 && nSaveIdx < NUM_ITEM_VERSION");
    Object_140A51AA0_8* pLocal31;
    if (ITEMSIsA((UNIT*)pArg1, 50))
    {
        pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, 31);
        STATLIST_SetUnitStat((UNIT*)pArg1, 31, ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30], 0);
        D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal5, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1B46));
#line 6983 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
        STATLIST_SetUnitStat((UNIT*)pArg1, 20, ((Object_140A51AA0_9*)ptItemStats)->n120, 0);
        STATLIST_SetUnitStat((UNIT*)pArg1, 67, -ptItemStats->nE0, 0);
        pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, 73);
        int nLocal33 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
        STATLIST_SetUnitStat((UNIT*)pArg1, 73, nLocal33, 0);
        if (nLocal33)
        {
            pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, 72);
            void* pLocal34 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
            if (nArg6 <= 95)
            {
                pLocal34 = (void*)8;
            }
            sub_00000001409127B0((UNIT*)pArg1, 72, ITEMS_ReadBits(pArg2, pLocal34) - pLocal31->a18[nLocal30], 0);
        }
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg1, 45))
        {
            D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal5, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1B5C));
#line 7005 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
            STATLIST_SetUnitStat((UNIT*)pArg1, 68, -ptItemStats->nE0, 0);
            if (ItemGetQuality((UNIT*)pArg1) == 1)
            {
                if (ptItemStats->nMaxDamage)
                {
                    int nLocal36 = ptItemStats->nMaxDamage * 3 / 4 < 2 ? 2 : ptItemStats->nMaxDamage * 3 / 4;
                    STATLIST_SetUnitStat((UNIT*)pArg1, 22, nLocal36, 0);
                }
                if (ptItemStats->nMinDamage)
                {
                    int nLocal37 = ptItemStats->nMinDamage * 3 / 4 < 1 ? 1 : ptItemStats->nMinDamage * 3 / 4;
                    STATLIST_SetUnitStat((UNIT*)pArg1, 21, nLocal37, 0);
                }
                if (ptItemStats->n114)
                {
                    int nLocal38 = ptItemStats->n114 * 3 / 4 < 2 ? 2 : ptItemStats->n114 * 3 / 4;
                    STATLIST_SetUnitStat((UNIT*)pArg1, 24, nLocal38, 0);
                }
                if (ptItemStats->n113)
                {
                    int nLocal39 = ptItemStats->n113 * 3 / 4 < 1 ? 1 : ptItemStats->n113 * 3 / 4;
                    STATLIST_SetUnitStat((UNIT*)pArg1, 23, nLocal39, 0);
                }
                if (ptItemStats->n112)
                {
                    int nLocal40 = ptItemStats->n111 * 3 / 4 < 1 ? 1 : ptItemStats->n111 * 3 / 4;
                    STATLIST_SetUnitStat((UNIT*)pArg1, 159, nLocal40, 0);
                    nLocal40 = ptItemStats->n112 * 3 / 4 < 2 ? 2 : ptItemStats->n112 * 3 / 4;
                    STATLIST_SetUnitStat((UNIT*)pArg1, 160, nLocal40, 0);
                }
            }
            else
            {
                STATLIST_SetUnitStat((UNIT*)pArg1, 22, ptItemStats->nMaxDamage, 0);
                STATLIST_SetUnitStat((UNIT*)pArg1, 21, ptItemStats->nMinDamage, 0);
                STATLIST_SetUnitStat((UNIT*)pArg1, 24, ptItemStats->n114, 0);
                STATLIST_SetUnitStat((UNIT*)pArg1, 23, ptItemStats->n113, 0);
                if (ptItemStats->n112)
                {
                    STATLIST_SetUnitStat((UNIT*)pArg1, 159, ptItemStats->n111, 0);
                    STATLIST_SetUnitStat((UNIT*)pArg1, 160, ptItemStats->n112, 0);
                }
            }
            if (ITEMS_IsEthereal(pArg1))
            {
                STATLIST_SetUnitStat((UNIT*)pArg1, 21, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 21, 0) * 3 / 2, 0);
                STATLIST_SetUnitStat((UNIT*)pArg1, 22, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 22, 0) * 3 / 2, 0);
                STATLIST_SetUnitStat((UNIT*)pArg1, 23, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 23, 0) * 3 / 2, 0);
                STATLIST_SetUnitStat((UNIT*)pArg1, 24, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 24, 0) * 3 / 2, 0);
                STATLIST_SetUnitStat((UNIT*)pArg1, 159, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 159, 0) * 3 / 2, 0);
                STATLIST_SetUnitStat((UNIT*)pArg1, 160, STATLIST_GetUnitBaseStat((UNIT*)pArg1, 160, 0) * 3 / 2, 0);
            }
            pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, 73);
            int nLocal41 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
            STATLIST_SetUnitStat((UNIT*)pArg1, 73, nLocal41, 0);
            if (nLocal41)
            {
                pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, 72);
                void* pLocal42 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                if (nArg6 <= 95)
                {
                    pLocal42 = (void*)8;
                }
                sub_00000001409127B0((UNIT*)pArg1, 72, ITEMS_ReadBits(pArg2, pLocal42) - pLocal31->a18[nLocal30], 0);
            }
        }
        else
        {
            if (ITEMSIsA((UNIT*)pArg1, 4))
            {
                sub_0000000140A50B30((UNIT*)pArg1, pArg2);
            }
        }
    }
    if (nArg6 <= 104)
    {
        if (ITEMS_CheckIfStackable((UNIT*)pArg1))
        {
            if (nArg6 <= 80)
            {
                STATLIST_SetUnitStat((UNIT*)pArg1, 70, ITEMS_ReadBits(pArg2, (void*)8), 0);
            }
            else
            {
                STATLIST_SetUnitStat((UNIT*)pArg1, 70, ITEMS_ReadBits(pArg2, (void*)9), 0);
            }
        }
        else
        {
            int nLocal43 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1BBE);
            unsigned char nLocal44 = UnitGetGameVersion((UNIT const*)pArg1);
            D2ItemsTxt* pLocal45 = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal44, nLocal43);
            if (sub_0000000140A51A20(pLocal45->n80))
            {
                STATLIST_SetUnitStat((UNIT*)pArg1, 70, ITEMS_ReadBits(pArg2, (void*)9), 0);
            }
        }
    }
    else
    {
        int nLocal46;
        if (ITEMS_ReadBits(pArg2, (void*)1) && (nLocal46 = ITEMS_ReadBits(pArg2, (void*)9), ITEMS_CheckIfStackable((UNIT*)pArg1)))
        {
            STATLIST_SetUnitStat((UNIT*)pArg1, 70, nLocal46, 0);
        }
    }
    if (ITEMSDataGetFlags((UNIT*)pArg1) & 0x800)
    {
        pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 194);
        int nLocal47;
        unsigned char nLocal48;
        if ((nArg3 && !sub_00000001409F4340(pArg1)) || (nLocal47 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1BD5), nLocal48 = UnitGetGameVersion((UNIT const*)pArg1), ((Object_140A51AA0_12*)DataTables_GetItemsTxt(nLocal48, nLocal47))->n10E))
        {
            ITEMS_SetSockets((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]));
        }
        else
        {
            int nLocal49 = ItemGetItemLevel((UNIT*)pArg1);
            ItemSetItemLevel((UNIT*)pArg1, 99);
            ITEMS_SetSockets((UNIT*)pArg1, ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]));
            ItemSetItemLevel((UNIT*)pArg1, nLocal49);
        }
    }
    if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
    {
        int nLocal50 = 0;
        int nLocal51 = 0;
        if (nArg6 > 84 && ItemGetQuality((UNIT*)pArg1) == 5)
        {
            nLocal50 = sub_0000000140382210((unsigned long long)((void*)5));
            nLocal51 = ITEMS_ReadBits(pArg2, (void*)5);
        }
        if (nLocal23)
        {
            ++nLocal50;
        }
        int nLocal52 = -1;
        for (; nLocal52 < nLocal50; ++nLocal52)
        {
            void* pLocal53 = 0;
            if (!pLocal53)
            {
                int nLocal54;
                int nLocal55;
                if (nLocal52 < 0)
                {
                    nLocal54 = 0;
                    nLocal55 = 64;
                }
                else
                {
                    if (nLocal23 && nLocal52 == nLocal50 - 1)
                    {
                        nLocal54 = 171;
                        nLocal55 = 64;
                    }
                    else
                    {
                        if (nLocal52 >= 0 && !(nLocal51 & 1 << nLocal52))
                        {
                            continue;
                        }
                        nLocal54 = ((int*)g_0000000145CDE800)[nLocal52];
                        nLocal55 = 0x2040;
                    }
                }
                pLocal53 = ((void*(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)((UNIT*)pArg1, nLocal54, nLocal55);
                if (!pLocal53)
                {
                    pLocal53 = sub_0000000140914660(nLocal55, 0, 4, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1C18));
                    sub_0000000140911120((UNIT*)pArg1, (D2StatListExStrc*)pLocal53, 1);
                    sub_0000000140914A40((D2StatListStrc*)pLocal53, nLocal54);
                }
            }
            int nLocal56 = -1;
            while (true)
            {
                int nLocal57 = ITEMS_ReadBits(pArg2, (void*)9);
                if (nLocal57 == 511)
                {
                    break;
                }
                else
                {
                    if (!nLocal57 && nLocal57 == nLocal56)
                    {
                        nLocal1 = 1;
                        break;
                    }
                }
                nLocal56 = nLocal57;
                if (nLocal57 >= DataTablesGetNumStats(nLocal5))
                {
                    break;
                }
                int nLocal58 = nLocal57;
                pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(nLocal5, nLocal58);
                if (!pLocal31)
                {
                    break;
                }
                unsigned char nLocal59 = pLocal31->n14;
                int nLocal60 = pLocal31->a18[nLocal30];
                switch (nLocal58)
                {
                case 0:
                    int nLocal61;
                case 2:
                {
                    nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    if (nArg6 <= 92 && nLocal61 <= 0)
                    {
                        nLocal1 = 1;
                    }
                    break;
                }
                case 3:
                {
                    nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    if (nArg6 <= 85)
                    {
                        nLocal58 = 7;
                        pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                        nLocal61 <<= 8;
                        StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    }
                    if (nArg6 <= 92 && nLocal61 <= 0)
                    {
                        nLocal1 = 1;
                    }
                    break;
                }
                case 1:
                {
                    nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    if (nArg6 <= 85)
                    {
                        nLocal58 = 9;
                        pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                        nLocal61 <<= 8;
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                        StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    }
                    if (nArg6 <= 92 && nLocal61 <= 0)
                    {
                        nLocal1 = 1;
                    }
                    break;
                }
                case 17:
                {
                    ITEMS_SetDefenseOrDamage((UNIT*)pArg1, nLocal58);
                    nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 18;
                    ITEMS_SetDefenseOrDamage((UNIT*)pArg1, nLocal58);
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    break;
                }
                    void* pLocal62;
                case 48:
                {
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)6;
                    }
                    nLocal61 = ITEMS_ReadBits(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 49;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)7;
                    }
                    nLocal61 = ITEMS_ReadBits(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    break;
                }
                case 50:
                {
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    nLocal61 = ITEMS_ReadBits(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 51;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)7;
                    }
                    nLocal61 = ITEMS_ReadBits(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    break;
                }
                case 52:
                {
                    nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 53;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    break;
                }
                case 54:
                {
                    nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 55;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)7;
                    }
                    nLocal61 = ITEMS_ReadBits(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 56;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    break;
                }
                case 57:
                {
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)7;
                    }
                    nLocal61 = ITEMS_ReadBits(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 58;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    pLocal62 = (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30];
                    if (nArg6 <= 81)
                    {
                        pLocal62 = (void*)8;
                    }
                    nLocal61 = ITEMS_ReadBits(pArg2, pLocal62) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    nLocal58 = 59;
                    pLocal31 = (Object_140A51AA0_8*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal58);
                    nLocal61 = ITEMS_ReadBits(pArg2, (void*)(unsigned long long)(unsigned int)pLocal31->a15[nLocal30]) - pLocal31->a18[nLocal30];
                    StatListSetStat(nLocal5, pLocal53, nLocal58, nLocal61, 0);
                    StatListSetStat(nLocal5, pLocal53, 326, 1, 0);
                    break;
                }
                case 134:
                {
                    if (nArg6 <= 89)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)16);
                        StatListSetStat(nLocal5, pLocal53, nLocal58, 1, 0);
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 83:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 0);
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 84:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 3);
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 85:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 2);
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 86:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 1);
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 87:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 4);
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 179:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 5);
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 180:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)3);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 83, nLocal61, 6);
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 188:
                case 189:
                case 190:
                case 191:
                case 192:
                case 193:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)10);
                            int nLocal65;
                            int nLocal63;
                            int nLocal64;
                        sub_0000000140B1AE20(nLocal61, &nLocal63, &nLocal64, &nLocal65);
                        if (nLocal65 > 7)
                        {
                            nLocal65 = 7;
                        }
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 188, nLocal65, (unsigned short)(nLocal64 + nLocal63 * 8));
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 126:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)4);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 126, nLocal61, 1);
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 107:
                case 108:
                case 109:
                case 181:
                case 182:
                case 183:
                case 184:
                case 185:
                case 186:
                case 187:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)14);
                            int nLocal67;
                            int nLocal66;
                        sub_0000000140B1AB80(nLocal61, &nLocal66, &nLocal67);
                        int nLocal68 = 7;
                        Object_140A51AA0_13* pLocal69 = (Object_140A51AA0_13*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 107);
                        if (pLocal69)
                        {
                            nLocal68 = (1 << pLocal69->a15[0]) - 1;
                        }
                        if (nLocal67 <= 0 || nLocal67 > nLocal68)
                        {
                            nLocal1 = 1;
                            break;
                        }
                        int nLocal70 = nLocal66;
                        unsigned char nLocal71 = UnitGetGameVersion((UNIT const*)pArg1);
                        if (!sub_0000000140A648C0(nLocal71, nLocal70))
                        {
                            nLocal1 = 1;
                            break;
                        }
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 107, nLocal67, *(unsigned short*)((char*)&nLocal66 + 0));
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 195:
                case 196:
                case 197:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)21);
                            int nLocal72;
                            int nLocal73;
                            int nLocal74;
                        ITEMMODS_DecodeChanceSkill(nLocal61, &nLocal72, &nLocal73, &nLocal74);
                        int nLocal75 = (nLocal72 << 6) + (nLocal73 & 63);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 195, nLocal74, *(unsigned short*)((char*)&nLocal75 + 0));
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 198:
                case 199:
                case 200:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)21);
                            int nLocal76;
                            int nLocal78;
                            int nLocal77;
                        ITEMMODS_DecodeChanceSkill(nLocal61, &nLocal76, &nLocal77, &nLocal78);
                        int nLocal79 = (nLocal76 << 6) + (nLocal77 & 63);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 198, nLocal78, *(unsigned short*)((char*)&nLocal79 + 0));
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 201:
                case 202:
                case 203:
                {
                    if (nArg6 <= 92)
                    {
                        nLocal61 = ITEMS_ReadBits(pArg2, (void*)21);
                            int nLocal81;
                            int nLocal82;
                            int nLocal80;
                        ITEMMODS_DecodeChanceSkill(nLocal61, &nLocal80, &nLocal81, &nLocal82);
                        int nLocal83 = (nLocal80 << 6) + (nLocal81 & 63);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 201, nLocal82, *(unsigned short*)((char*)&nLocal83 + 0));
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                case 204:
                case 205:
                case 206:
                case 207:
                case 208:
                case 209:
                case 210:
                case 211:
                case 212:
                case 213:
                {
                    if (nArg6 <= 92)
                    {
                        if (nArg6 <= 73)
                        {
                            nLocal61 = ITEMS_ReadBits(pArg2, (void*)29);
                        }
                        else
                        {
                            nLocal61 = ITEMS_ReadBits(pArg2, (void*)30);
                        }
                            int nLocal85;
                            int nLocal86;
                            int nLocal84;
                            int nLocal87;
                        sub_0000000140B1AC30(nLocal61, (Object_140B1AC30*)(&nLocal84), (Object_140B1AC30_1*)(&nLocal85), (Object_140B1AC30_2*)(&nLocal86), (Object_140B1AC30_3*)(&nLocal87));
                        D2DataTablesStrc* pLocal88 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
                        int nLocal89 = (nLocal84 << pLocal88->nShiftedStuff) + (nLocal85 & pLocal88->nStuff);
                        int nLocal90 = (nLocal87 << 8) + (nLocal86 & 255);
                        sub_0000000140914E60(nLocal5, (Object_140914E60*)pLocal53, 204, nLocal90, *(unsigned short*)((char*)&nLocal89 + 0));
                    }
                    else
                    {
                        ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                    }
                    break;
                }
                default:
                    ITEMS_ReadStatFromItemBitstream(nLocal5, pArg2, pLocal53, (Object_140A516D0*)pLocal31, nLocal58, nArg6, nLocal30);
                }
            }
            int nLocal91;
            if (nArg6 <= 92 && (nLocal91 = STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal53, 83, 0), nLocal91 > 0) && nLocal91 == STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal53, 83, 1) && nLocal91 == STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal53, 83, 2) && nLocal91 == STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal53, 83, 3) && nLocal91 == STATLIST_GetStatValue(nLocal5, (D2StatListStrc*)pLocal53, 83, 4))
            {
                int nLocal92 = 0;
                for (; nLocal92 < DataTablesGetNumPlayerClass(UnitGetGameVersion((UNIT const*)pArg1)); ++nLocal92)
                {
                    StatListSetStat(nLocal5, pLocal53, 83, 0, *(unsigned short*)((char*)&nLocal92 + 0));
                }
                StatListSetStat(nLocal5, pLocal53, 127, nLocal91, 0);
            }
        }
    }
    if (nArg6 > 99 && sub_0000000140A4BE60(pArg1))
    {
        ITEMSDataChronicleInit(pArg1);
        sub_0000000140A446E0((UNIT*)pArg1, (unsigned short)ITEMS_ReadBits(pArg2, (void*)16));
        if (!sub_0000000140A4BE20(pArg1))
        {
            ((void(*)(UNIT*, Object_140A5EF40))sub_0000000140A448A0)((UNIT*)pArg1, Object_140A5EF40((int)ITEMS_ReadBits(pArg2, (void*)32), 0));
        }
        sub_0000000140A50A20((UNIT*)pArg1, pArg2);
    }
    int nLocal93 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1DF3);
    unsigned char nLocal94 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal95 = DataTables_GetItemsTxt(nLocal94, nLocal93);
    sub_0000000140A50C70(pArg1, pArg2, (Object_140A50C70*)pLocal95, nArg6);
    if (nLocal1)
    {
        return -1;
    }
    return 1;
}

// 0x0000000140A55100
static void sub_0000000140A55100(void* pArg1, unsigned int nArg2, void* pArg3, void* pArg4, int nArg5)
{
    if (pArg3 != (void*)32)
    {
        Object_140A55100 tLocal1;
        if (nArg2 >= (unsigned int)(1 << (long long)pArg3))
        {
            SStrPrintf((char*)(&tLocal1), 256, "Error writing item to stream (%s:%d)", pArg4, !nArg5 ? (int)nArg2 : nArg5);
#line 7874 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            BC_VERIFY_WITH(nArg2 < (unsigned int)(1 << (long long)pArg3), "(DWORD)value < (DWORD)(1 << size)", "szErrorMsg", sub_0000000140546570, &tLocal1);
        }
        if ((int)nArg2 < 0)
        {
            SStrPrintf((char*)(&tLocal1), 256, "Error writing item to stream (%s:%d)", pArg4, !nArg5 ? (int)nArg2 : nArg5);
#line 7879 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
            BC_VERIFY_WITH((int)nArg2 >= 0, "(int)value >= 0", "szErrorMsg", sub_0000000140546570, &tLocal1);
        }
        unsigned int nLocal2;
        if (nArg2 > 0)
        {
            nLocal2 = nArg2;
        }
        else
        {
            nLocal2 = 0;
        }
        unsigned int nLocal3;
        if (nLocal2 < (unsigned int)((1 << (long long)pArg3) - 1))
        {
            nLocal3 = nArg2 > 0 ? nArg2 : 0;
        }
        else
        {
            nLocal3 = (1 << (long long)pArg3) - 1;
        }
        nArg2 = nLocal3;
    }
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg1, nArg2, pArg3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1ECD);
}

// 0x0000000140A55350
static void sub_0000000140A55350(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140A44A90((UNIT*)pArg1);
    void* pLocal2 = sub_0000000140A5FAB0(pLocal1, (void*)8);
    int nLocal3 = -1;
    void* pLocal4 = sub_0000000140A5F9B0((long long*)pLocal1, (long long*)pLocal2, (unsigned int*)(&nLocal3));
    int nLocal5 = pLocal4 != pLocal2 ? (int)((long long)((char*)pLocal4 - (char*)pLocal1) >> 3) : 0;
    if (!sub_0000000140A4BE20(pArg1))
    {
        sub_0000000140A55100(pArg2, nLocal5, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(7898u)", 0);
    }
    unsigned long long nLocal6 = 0;
    for (; nLocal6 < (unsigned long long)(long long)nLocal5; ++nLocal6)
    {
        unsigned int nLocal7 = ((Object_140A55350*)pLocal1)[nLocal6].n00;
        unsigned int nLocal8 = (unsigned int)((unsigned long long)((long long*)pLocal1)[nLocal6] >> 32);
        sub_0000000140A55100(pArg2, nLocal7, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(7906u)", 0);
        sub_0000000140A55100(pArg2, nLocal8, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(7907u)", 0);
    }
}

// 0x0000000140A554C0
static void sub_0000000140A554C0(UNIT* pArg1, void* pArg2)
{
    int nLocal1 = StatsGetCurrentStat(pArg1, 14, 0);
    sub_0000000140A55100(pArg2, nLocal1 >= 0x1000 ? 1 : 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7914u)", 0);
    sub_0000000140A55100(pArg2, nLocal1, (void*)(long long)(nLocal1 >= 0x1000 ? 32 : 12), (void*)"D2Common/ITEMS/Items.cpp(7915u)", 0);
    sub_0000000140A55100(pArg2, UnitTestFlagEx(pArg1, 0x400) && pArg1->nE8 == 0 ? 1 : 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7916u)", 0);
}

// 0x0000000140A555D0
static void sub_0000000140A555D0(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 != 0)
    {
        Object_140A555D0 tLocal1;
        if (((bool(*)(void*, void*))ItemGetGUID)(pArg1, &tLocal1))
        {
            sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7926u)", 0);
            for (int nLocal2 = 0; nLocal2 < 16; ++nLocal2)
            {
                sub_0000000140A55100(pArg2, tLocal1.an00[nLocal2], (void*)8, (void*)"D2Common/ITEMS/Items.cpp(7929u)", 0);
            }
            return;
        }
        sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7934u)", 0);
    }
}

// 0x0000000140A556C0
static void sub_0000000140A556C0(UNIT* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 == 0)
    {
        sub_0000000140A55100(pArg2, ItemGetVersion(pArg1), (void*)10, (void*)"D2Common/ITEMS/Items.cpp(7943u)", 0);
        return;
    }
    sub_0000000140A55100(pArg2, ItemGetVersion(pArg1) >= 100 ? 1 : 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7947u)", 0);
    if (ItemGetVersion(pArg1) >= 100)
    {
        sub_0000000140A55100(pArg2, ItemGetVersion(pArg1) - 99, (void*)2, (void*)"D2Common/ITEMS/Items.cpp(7950u)", 0);
        return;
    }
    sub_0000000140A55100(pArg2, ItemGetVersion(pArg1), (void*)2, (void*)"D2Common/ITEMS/Items.cpp(7954u)", 0);
}

// 0x0000000140A557E0
static void sub_0000000140A557E0(void* pArg1, void* pArg2, D2ItemsTxt* pArg3)
{
    if (pArg3->n1BD)
    {
        sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7964u)", 0);
        sub_0000000140A55100(pArg2, ItemGetAdvancedStashStackSize((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(7966u)", 0);
        return;
    }
    sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(7971u)", 0);
}

// 0x0000000140A55890
static void sub_0000000140A55890(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1F2C);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* ptItemStats = (D2ItemsTxt*)DataTables_GetItemsTxt(nLocal2, nLocal1);
#line 7981 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(ptItemStats, "ptItemStats");
    ((Interface_140A55890*)pArg4)->vf0(pArg1);
    sub_0000000140A556C0((UNIT*)pArg1, pArg2, nArg3);
    sub_0000000140A55100(pArg2, UnitGetMode((UNIT const*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(7986u)", 0);
    if (UnitGetMode((UNIT const*)pArg1) == 3 || UnitGetMode((UNIT const*)pArg1) == 5)
    {
        sub_0000000140A55100(pArg2, UnitGetGameX((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(7989u)", 0);
        sub_0000000140A55100(pArg2, UnitGetGameY((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(7990u)", 0);
    }
    else
    {
        sub_0000000140A55100(pArg2, ItemGetBodyLoc((UNIT*)pArg1), (void*)4, (void*)"D2Common/ITEMS/Items.cpp(7994u)", 0);
        sub_0000000140A55100(pArg2, (unsigned int)((unsigned int)UnitGetGameX((UNIT*)pArg1) > 0 ? UnitGetGameX((UNIT*)pArg1) : 0) < 15 ? ((unsigned int)UnitGetGameX((UNIT*)pArg1) > 0 ? UnitGetGameX((UNIT*)pArg1) : 0) : 15, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(7995u)", 0);
        sub_0000000140A55100(pArg2, (unsigned int)((unsigned int)UnitGetGameY((UNIT*)pArg1) > 0 ? UnitGetGameY((UNIT*)pArg1) : 0) < 15 ? ((unsigned int)UnitGetGameY((UNIT*)pArg1) > 0 ? UnitGetGameY((UNIT*)pArg1) : 0) : 15, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(7996u)", 0);
        sub_0000000140A55100(pArg2, (char)(ItemGetInvPage((UNIT*)pArg1) + 1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(7997u)", 0);
    }
    if (ITEMSDataGetFlags((UNIT*)pArg1) & 0x10000)
    {
        unsigned long long nLocal4 = (unsigned long long)ItemGetPlayerNamePtr((UNIT*)pArg1);
        sub_0000000140A55100(pArg2, ItemGetFileIndex((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8004u)", 0);
        sub_0000000140A55100(pArg2, ItemGetEarLevel((UNIT*)pArg1), (void*)7, (void*)"D2Common/ITEMS/Items.cpp(8005u)", 0);
        int nLocal6;
        do
        {
            unsigned char nLocal5 = (unsigned char)((Object_140A55890*)nLocal4)->n00;
            sub_0000000140A55100(pArg2, nLocal5, (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8009u)", ((Object_140A55890*)nLocal4)->n00);
            nLocal6 = ((Object_140A55890*)nLocal4)->n00;
            ++nLocal4;
        } while (nLocal6);
    }
    else
    {
        unsigned int nLocal7 = UnitGetItemCode((UNIT*)pArg1);
        if (nArg3)
        {
            sub_0000000140A4BDC0(pArg2, nLocal7);
        }
        else
        {
            sub_0000000140A55100(pArg2, nLocal7, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8021u)", 0);
        }
        if (ITEMSIsA((UNIT*)pArg1, 4))
        {
            sub_0000000140A554C0((UNIT*)pArg1, pArg2);
        }
    }
    if (ptItemStats->n13A && ptItemStats->bQuestDifficulty)
    {
        Object_140A55890_2* ptStatsDesc = (Object_140A55890_2*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 356));
#line 8032 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(ptStatsDesc, "ptStatsDesc");
        int nLocal9 = StatsGetCurrentStat((UNIT*)pArg1, 356, 0);
        int nLocal10 = ptStatsDesc->n14;
        int nLocal11 = (nLocal9 >> nLocal10) + ptStatsDesc->a18[0];
        sub_0000000140A55100(pArg2, nLocal11, (void*)(unsigned long long)(unsigned int)ptStatsDesc->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8035u)", 0);
    }
    sub_0000000140A555D0(pArg1, pArg2, nArg3);
    sub_0000000140A557E0(pArg1, pArg2, ptItemStats);
}

// 0x0000000140A55E60
static void ITEMS_SerializeItemComplete(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    ((Interface_140A55E60*)pArg5)->vf0(pArg1);
    sub_0000000140A556C0((UNIT*)pArg1, pArg2, nArg3);
    sub_0000000140A55100(pArg2, UnitGetMode((UNIT const*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8055u)", 0);
    if (UnitGetMode((UNIT const*)pArg1) == 3 || UnitGetMode((UNIT const*)pArg1) == 5)
    {
        sub_0000000140A55100(pArg2, UnitGetGameX((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8058u)", 0);
        sub_0000000140A55100(pArg2, UnitGetGameY((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8059u)", 0);
    }
    else
    {
        sub_0000000140A55100(pArg2, ItemGetBodyLoc((UNIT*)pArg1), (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8063u)", 0);
        sub_0000000140A55100(pArg2, (unsigned int)((unsigned int)UnitGetGameX((UNIT*)pArg1) > 0 ? UnitGetGameX((UNIT*)pArg1) : 0) < 15 ? ((unsigned int)UnitGetGameX((UNIT*)pArg1) > 0 ? UnitGetGameX((UNIT*)pArg1) : 0) : 15, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8064u)", 0);
        sub_0000000140A55100(pArg2, (unsigned int)((unsigned int)UnitGetGameY((UNIT*)pArg1) > 0 ? UnitGetGameY((UNIT*)pArg1) : 0) < 15 ? ((unsigned int)UnitGetGameY((UNIT*)pArg1) > 0 ? UnitGetGameY((UNIT*)pArg1) : 0) : 15, (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8065u)", 0);
        sub_0000000140A55100(pArg2, (char)(unsigned char)(ItemGetInvPage((UNIT*)pArg1) + 1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8066u)", 0);
    }
    if (nArg4)
    {
#line 8071 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
        D2_ASSERT_TEXT(!nArg3, "!fSave");
        int n08 = sub_0000000140A41910((UNIT*)pArg1);
        sub_0000000140A55100(pArg2, n08, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8075u)", 0);
        return;
    }
    else
    {
        unsigned int nLocal3 = UnitGetItemCode((UNIT*)pArg1);
        if (nArg3)
        {
            sub_0000000140A4BDC0(pArg2, nLocal3);
        }
        else
        {
            sub_0000000140A55100(pArg2, nLocal3, (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8085u)", 0);
        }
        sub_0000000140A55100(pArg2, sub_0000000140A506E0(pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8086u)", 0);
        if (nArg3)
        {
            sub_0000000140A55100(pArg2, UnitGetDwGameVersion((UNIT*)pArg1), (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8088u)", 0);
        }
        sub_0000000140A55100(pArg2, (!nArg3 && !((Object_140A55E60_1*)DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x1F99)))->n10E) ? 1 : (ItemGetItemLevel((UNIT*)pArg1) < 99 ? ItemGetItemLevel((UNIT*)pArg1) : 99), (void*)7, (void*)"D2Common/ITEMS/Items.cpp(8089u)", 0);
        sub_0000000140A55100(pArg2, ItemGetQuality((UNIT*)pArg1), (void*)4, (void*)"D2Common/ITEMS/Items.cpp(8090u)", 0);
    }
    sub_0000000140A55100(pArg2, (ITEMS_GetVarInvGfxCount((UNIT*)pArg1) != 0), (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8092u)", 0);
    if (ITEMS_GetVarInvGfxCount((UNIT*)pArg1))
    {
        sub_0000000140A55100(pArg2, ItemGetInvGfxIndex((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8094u)", 0);
    }
    Object_140A55E60_2* pLocal6 = (Object_140A55E60_2*)sub_000000014095E160(UnitGetGameVersion((UNIT const*)pArg1));
    long long nLocal7 = (long long)((char*)pLocal6->p20 - (char*)sub_000000014068A280(&pLocal6->n00)) / 140;
    long long nLocal8 = (long long)((char*)pLocal6->p28 - (char*)sub_000000014068A280(&pLocal6->n00)) / 140;
    unsigned short nLocal9 = ItemGetAutoAffix((UNIT*)pArg1);
    if ((long long)(unsigned long long)(unsigned int)nLocal9 > nLocal8)
    {
        nLocal9 = (unsigned short)((unsigned long long)(unsigned int)nLocal9 - nLocal8);
    }
    if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
    {
        sub_0000000140A55100(pArg2, (nLocal9 != 0), (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8107u)", 0);
        if (nLocal9)
        {
            sub_0000000140A55100(pArg2, nLocal9, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8110u)", 0);
        }
    }
    else
    {
        sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8116u)", 0);
    }
    switch (ItemGetQuality((UNIT*)pArg1))
    {
    case 1:
        sub_0000000140A55100(pArg2, ItemGetFileIndex((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8123u)", 0);
        break;
    case 3:
        sub_0000000140A55100(pArg2, ItemGetFileIndex((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8126u)", 0);
        break;
    case 6:
    case 8:
    {
        if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
        {
            sub_0000000140A55100(pArg2, ItemGetRarePrefix((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8132u)", 0);
            sub_0000000140A55100(pArg2, ItemGetRareSuffix((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8133u)", 0);
        }
        if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
        {
            int nLocal10 = 0;
            for (; nLocal10 < 3; ++nLocal10)
            {
                nLocal9 = ItemGetMagicPrefix((UNIT*)pArg1, nLocal10);
                if ((long long)(unsigned long long)(unsigned int)nLocal9 > nLocal7)
                {
                    nLocal9 = (unsigned short)((unsigned long long)(unsigned int)nLocal9 - nLocal7);
                }
                if (nLocal9)
                {
                    sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8145u)", 0);
                    sub_0000000140A55100(pArg2, nLocal9, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8146u)", 0);
                }
                else
                {
                    sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8149u)", 0);
                }
                nLocal9 = ItemGetMagicSuffix((UNIT*)pArg1, nLocal10);
                if (nLocal9)
                {
                    sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8153u)", 0);
                    sub_0000000140A55100(pArg2, nLocal9, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8154u)", 0);
                }
                else
                {
                    sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8157u)", 0);
                }
            }
        }
        else
        {
            sub_0000000140A55100(pArg2, 0, (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8164u)", 0);
            sub_0000000140A55100(pArg2, 0, (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8165u)", 0);
        }
        break;
    }
    case 9:
        if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
        {
            sub_0000000140A55100(pArg2, ItemGetRarePrefix((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8171u)", 0);
            sub_0000000140A55100(pArg2, ItemGetRareSuffix((UNIT*)pArg1), (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8172u)", 0);
        }
        break;
    case 4:
    {
        if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
        {
            unsigned short nLocal11 = ItemGetMagicPrefix((UNIT*)pArg1, 0);
            unsigned short nLocal12 = ItemGetMagicSuffix((UNIT*)pArg1, 0);
            if ((long long)(unsigned long long)(unsigned int)nLocal11 > nLocal7)
            {
                nLocal11 = (unsigned short)((unsigned long long)(unsigned int)nLocal11 - nLocal7);
            }
            sub_0000000140A55100(pArg2, nLocal11, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8185u)", 0);
            sub_0000000140A55100(pArg2, nLocal12, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8186u)", 0);
        }
        break;
    }
    case 5:
    case 7:
    {
        if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
        {
            int nLocal13 = ItemGetFileIndex((UNIT*)pArg1);
            if (nLocal13 < 0)
            {
                nLocal13 = 0xFFF;
            }
            sub_0000000140A55100(pArg2, nLocal13, (void*)12, (void*)"D2Common/ITEMS/Items.cpp(8196u)", 0);
        }
        break;
    }
    default:
    {
        if (ItemGetQuality((UNIT*)pArg1) != 2)
        {
            ItemSetQuality((UNIT*)pArg1, 2);
            nLocal1 = 1;
        }
        if (ITEMSIsA((UNIT*)pArg1, 13) && (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16))
        {
            nLocal9 = ItemGetMagicPrefix((UNIT*)pArg1, 0);
            if ((long long)(unsigned long long)(unsigned int)nLocal9 > nLocal7)
            {
                nLocal9 = (unsigned short)((unsigned long long)(unsigned int)nLocal9 - nLocal7);
            }
            sub_0000000140A55100(pArg2, (nLocal9 != 0), (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8224u)", 0);
            if (nLocal9)
            {
                sub_0000000140A55100(pArg2, nLocal9, (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8226u)", 0);
            }
            else
            {
                sub_0000000140A55100(pArg2, ItemGetMagicSuffix((UNIT*)pArg1, 0), (void*)11, (void*)"D2Common/ITEMS/Items.cpp(8228u)", 0);
            }
        }
        if (ITEMSIsA((UNIT*)pArg1, 40) && !ITEMSIsA((UNIT*)pArg1, 7))
        {
            sub_0000000140A55100(pArg2, ItemGetFileIndex((UNIT*)pArg1), (void*)10, (void*)"D2Common/ITEMS/Items.cpp(8233u)", 0);
        }
        if (ITEMSIsA((UNIT*)pArg1, 22) || ITEMSIsA((UNIT*)pArg1, 18))
        {
            sub_0000000140A55100(pArg2, ItemGetMagicSuffix((UNIT*)pArg1, 0), (void*)5, (void*)"D2Common/ITEMS/Items.cpp(8237u)", 0);
        }
    }
    }
    if (ITEMSDataGetFlags((UNIT*)pArg1) & 0x4000000)
    {
        Object_140A55E60_3* pLocal14 = (Object_140A55E60_3*)ITEMS_GetRunesTxtRecordFromItem(pArg1);
        unsigned short nLocal15 = pLocal14 ? pLocal14->n46 : (unsigned short)65535;
        sub_0000000140A55100(pArg2, nLocal15, (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8246u)", 0);
    }
    if (ITEMSDataGetFlags((UNIT*)pArg1) & 0x10000)
    {
        unsigned long long nLocal16 = (unsigned long long)ItemGetPlayerNamePtr((UNIT*)pArg1);
        sub_0000000140A55100(pArg2, ItemGetFileIndex((UNIT*)pArg1), (void*)3, (void*)"D2Common/ITEMS/Items.cpp(8253u)", 0);
        sub_0000000140A55100(pArg2, ItemGetEarLevel((UNIT*)pArg1), (void*)7, (void*)"D2Common/ITEMS/Items.cpp(8254u)", 0);
        int n10;
        do
        {
            unsigned char nLocal17 = (unsigned char)((Object_140A55E60_4*)nLocal16)->n00;
            sub_0000000140A55100(pArg2, nLocal17, (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8258u)", 0);
            n10 = ((Object_140A55E60_4*)nLocal16)->n00;
            ++nLocal16;
        } while (n10);
    }
    else
    {
        if (ITEMS_CheckIfFlagIsSet(ITEMSDataGetFlags((UNIT*)pArg1), 0x1000000))
        {
            unsigned long long nLocal18 = (unsigned long long)ItemGetPlayerNamePtr((UNIT*)pArg1);
            int n14;
            do
            {
                unsigned char nLocal19 = (unsigned char)((Object_140A55E60_5*)nLocal18)->n00;
                sub_0000000140A55100(pArg2, nLocal19, (void*)8, (void*)"D2Common/ITEMS/Items.cpp(8267u)", 0);
                n14 = ((Object_140A55E60_5*)nLocal18)->n00;
                ++nLocal18;
            } while (n14);
        }
    }
    sub_0000000140A555D0(pArg1, pArg2, nArg3);
    Object_140A55E60_6* pLocal20;
    if (ITEMSIsA((UNIT*)pArg1, 50))
    {
        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 31));
        void* pLocal21 = (void*)(unsigned long long)(unsigned int)pLocal20->a15[0];
        unsigned int nLocal22 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 31, 0) + pLocal20->a18[0];
        sub_0000000140A55100(pArg2, nLocal22, pLocal21, (void*)"D2Common/ITEMS/Items.cpp(8277u)", 0);
        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 73));
        int nLocal23 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 73, 0);
        sub_0000000140A55100(pArg2, (nLocal23 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8280u)", 0);
        if (nLocal23)
        {
            pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 72));
            void* pLocal24 = (void*)(unsigned long long)(unsigned int)pLocal20->a15[0];
            unsigned int nLocal25 = StatsGetCurrentStat((UNIT*)pArg1, 72, 0) + pLocal20->a18[0];
            sub_0000000140A55100(pArg2, nLocal25, pLocal24, (void*)"D2Common/ITEMS/Items.cpp(8284u)", 0);
        }
    }
    else
    {
        if (ITEMSIsA((UNIT*)pArg1, 45))
        {
            pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 73));
            int nLocal26 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 73, 0);
            sub_0000000140A55100(pArg2, (nLocal26 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8291u)", 0);
            if (nLocal26)
            {
                pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 72));
                void* pLocal27 = (void*)(unsigned long long)(unsigned int)pLocal20->a15[0];
                unsigned int nLocal28 = StatsGetCurrentStat((UNIT*)pArg1, 72, 0) + pLocal20->a18[0];
                sub_0000000140A55100(pArg2, nLocal28, pLocal27, (void*)"D2Common/ITEMS/Items.cpp(8295u)", 0);
            }
        }
        else
        {
            if (ITEMSIsA((UNIT*)pArg1, 4))
            {
                sub_0000000140A554C0((UNIT*)pArg1, pArg2);
            }
        }
    }
    if (ITEMS_CheckIfStackable((UNIT*)pArg1))
    {
        sub_0000000140A55100(pArg2, 1, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8306u)", 0);
        sub_0000000140A55100(pArg2, StatsGetCurrentStat((UNIT*)pArg1, 70, 0), (void*)9, (void*)"D2Common/ITEMS/Items.cpp(8308u)", 0);
    }
    else
    {
        sub_0000000140A55100(pArg2, 0, (void*)1, (void*)"D2Common/ITEMS/Items.cpp(8313u)", 0);
    }
    if (ITEMSDataGetFlags((UNIT*)pArg1) & 0x800 && (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16))
    {
        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 194));
        void* pLocal29 = (void*)(unsigned long long)(unsigned int)pLocal20->a15[0];
        unsigned int nLocal30 = STATLIST_GetUnitBaseStat((UNIT*)pArg1, 194, 0);
        sub_0000000140A55100(pArg2, nLocal30, pLocal29, (void*)"D2Common/ITEMS/Items.cpp(8319u)", 0);
    }
    if (nArg3 || ITEMSDataGetFlags((UNIT*)pArg1) & 16)
    {
        int nLocal31 = 0;
        void* pLocal34;
        if (ItemGetQuality((UNIT*)pArg1) == 5)
        {
            unsigned int nLocal32 = 0;
            unsigned long long nLocal33 = 0;
            for (; nLocal33 < 5; ++nLocal33)
            {
                pLocal34 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal33], 0x2040);
                if (!pLocal34)
                {
                    pLocal34 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal33], 64);
                }
                if (pLocal34)
                {
                    nLocal32 += 1 << nLocal33;
                    nLocal31 = sub_0000000140382210((unsigned long long)((void*)(nLocal33 + 1)));
                }
            }
            sub_0000000140A55100(pArg2, nLocal32, (void*)5, (void*)"D2Common/ITEMS/Items.cpp(8344u)", 0);
        }
        int nLocal35 = 0;
        if (ITEMSDataTestFlagsDebug((UNIT*)pArg1, 0x4000000, 0x209D, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"))
        {
            nLocal35 = 1;
            ++nLocal31;
        }
        int nLocal36 = -1;
        for (; nLocal36 < nLocal31; ++nLocal36)
        {
            if (nLocal36 < 0)
            {
                pLocal34 = sub_0000000140912DF0((UNIT*)pArg1, 0, 64);
            }
            else
            {
                if (nLocal35 && nLocal36 == nLocal31 - 1)
                {
                    pLocal34 = ((void*(*)(UNIT*, int, int))StatsGetListWithStateOrFlag)((UNIT*)pArg1, 171, 64);
                }
                else
                {
                    pLocal34 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal36], 0x2040);
                    if (!pLocal34)
                    {
                        pLocal34 = sub_0000000140912DF0((UNIT*)pArg1, ((int*)g_0000000145CDE800)[nLocal36], 64);
                    }
                }
            }
            if (pLocal34 && !nLocal1)
            {
                int tLocal44[511] = {};
                Stat_140A55E60 tLocal38[511];
                int nLocal37 = StatsGetStatsInList(pLocal34, (Object_1409156D0_2*)(tLocal38), 511);
                int nLocal39 = 0;
                for (; nLocal39 < nLocal37; ++nLocal39)
                {
                    int nLocal40 = tLocal38[nLocal39].n00 >> 16 & 0xFFFF;
                    unsigned short nLocal41 = (unsigned short)(tLocal38[nLocal39].n00 & 0xFFFF);
                    pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), nLocal40));
                    if (!pLocal20->a15[0])
                    {
                        continue;
                    }
                    int nLocal42 = tLocal38[nLocal39].n04 >> pLocal20->n14;
                    if (!nLocal42)
                    {
                        continue;
                    }
                    if (!(nLocal42 - tLocal44[nLocal40]))
                    {
                        continue;
                    }
                    sub_0000000140A55100(pArg2, nLocal40, (void*)9, (void*)"D2Common/ITEMS/Items.cpp(8405u)", 0);
                    switch (nLocal40)
                    {
                    case 17:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8410u)", 0);
                        nLocal40 = 18;
                        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 18));
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8415u)", 0);
                        break;
                    }
                    case 48:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8418u)", 0);
                        nLocal40 = 49;
                        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 49));
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8423u)", 0);
                        break;
                    }
                    case 50:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8426u)", 0);
                        nLocal40 = 51;
                        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 51));
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8431u)", 0);
                        break;
                    }
                    case 52:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8434u)", 0);
                        nLocal40 = 53;
                        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 53));
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8439u)", 0);
                        break;
                    }
                    case 54:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8442u)", 0);
                        nLocal40 = 55;
                        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 55));
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8447u)", 0);
                        nLocal40 = 56;
                        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 56));
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8452u)", 0);
                        break;
                    }
                    case 57:
                    {
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8455u)", 0);
                        nLocal40 = 58;
                        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 58));
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8460u)", 0);
                        nLocal40 = 59;
                        pLocal20 = (Object_140A55E60_6*)((void*)DataTablesGetItemStatCost(UnitGetGameVersion((UNIT const*)pArg1), 59));
                        nLocal42 = STATLIST_GetStatValue(UnitGetGameVersion((UNIT const*)pArg1), (D2StatListStrc*)pLocal34, nLocal40, 0);
                        tLocal44[nLocal40] = nLocal42;
                        sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8465u)", 0);
                        break;
                    }
                    case 326:
                        break;
                    default:
                        if (pLocal20->a20[0] > 0)
                        {
                            sub_0000000140A55100(pArg2, nLocal41, (void*)(long long)pLocal20->a20[0], (void*)"D2Common/ITEMS/Items.cpp(8473u)", nLocal40);
                        }
                        if (pLocal20->a15[0] > 0)
                        {
                            sub_0000000140A55100(pArg2, (nLocal42 + pLocal20->a18[0]), (void*)(unsigned long long)(unsigned int)pLocal20->a15[0], (void*)"D2Common/ITEMS/Items.cpp(8477u)", nLocal40);
                        }
                    }
                }
            }
            if (nLocal36 < 0 || pLocal34 || nLocal35)
            {
                sub_0000000140A55100(pArg2, 511, (void*)9, (void*)"D2Common/ITEMS/Items.cpp(8488u)", 0);
            }
        }
    }
    if (sub_0000000140A4BE60(pArg1))
    {
        sub_0000000140A55100(pArg2, sub_0000000140A447C0((UNIT*)pArg1), (void*)16, (void*)"D2Common/ITEMS/Items.cpp(8495u)", 0);
        if (!sub_0000000140A4BE20(pArg1))
        {
            int id;
            sub_0000000140A44980(&id, (UNIT*)pArg1);
            sub_0000000140A55100(pArg2, sub_000000014065C780(&id), (void*)32, (void*)"D2Common/ITEMS/Items.cpp(8503u)", 0);
        }
        sub_0000000140A55350(pArg1, pArg2);
    }
    D2ItemsTxt* record = (D2ItemsTxt*)DataTables_GetItemsTxt(UnitGetGameVersion((UNIT const*)pArg1), UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x213E));
    sub_0000000140A557E0(pArg1, pArg2, record);
}

// 0x0000000140A58180
static int ITEMS_SerializeItem(UNIT* pArg1, Object_1419F3B90* pArg2, int nArg3, int nArg4, int fGambleItem, void* pArg6)
{
    long long nLocal1 = (long long)BITMANIP_GetSize(pArg2);
    int flags = ((int(*)(void*))ITEMSDataGetFlags)(pArg1);
    int nLocal2;
    if (0)
    {
        flags |= 0x80000;
        nLocal2 = flags;
    }
    else
    {
        flags &= -524289;
        nLocal2 = flags;
    }
    int nLocal3;
    if (0 != 1)
    {
        flags |= 0x800000;
        nLocal3 = flags;
    }
    else
    {
        flags &= -8388609;
        nLocal3 = flags;
    }
    if (sub_0000000140A505E0(pArg1))
    {
        int nLocal4;
        if (0 != 1)
        {
            flags |= 0x200000;
            nLocal4 = flags;
        }
        else
        {
            flags &= -2097153;
            nLocal4 = flags;
        }
    }
    if (fGambleItem != 0)
    {
        int nLocal5;
        if (0)
        {
            flags |= 0x400000;
            nLocal5 = flags;
        }
        else
        {
            flags &= -4194305;
            nLocal5 = flags;
        }
        int nLocal6;
        if (0 != 1)
        {
            flags |= 0x2000000;
            nLocal6 = flags;
        }
        else
        {
            flags &= -33554433;
            nLocal6 = flags;
        }
    }
    if (nArg3 == 0 && !(flags & 0x10))
    {
        int nLocal7;
        if (0)
        {
            flags |= 0x800;
            nLocal7 = flags;
        }
        else
        {
            flags &= -2049;
            nLocal7 = flags;
        }
    }
#line 8547 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(!fGambleItem || !((flags) & (ITEM_FLAG_IDENTIFIED)));
    ((void(*)(void*, int, void*, void*, int))BitBufferPushInt)(pArg2, flags, (void*)32, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x2165);
    if (flags & 0x200000)
        sub_0000000140A55890(pArg1, pArg2, nArg3, pArg6);
    else
        ITEMS_SerializeItemComplete(pArg1, pArg2, nArg3, fGambleItem, pArg6);
    if (fGambleItem == 0 && nArg4 != 0)
    {
        D2InventoryStrc* pLocal8 = ((D2InventoryStrc*(*)(UNIT*, const char*, int))UnitGetInventoryEx)(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x2173);
        if (pLocal8)
        {
            UNIT* pLocal9 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal8);
            while (pLocal9)
            {
                void* pLocal10 = INVENTORY_UnitIsItem(pLocal9);
                BITMANIP_GoToNextByte(pArg2);
                ITEMS_SerializeItem((UNIT*)pLocal10, pArg2, nArg3, nArg4, 0, pArg6);
                pLocal9 = (UNIT*)ItemGetNextItem(pLocal9);
            }
        }
    }
    unsigned long long nLocal11 = (long long)BITMANIP_GetSize(pArg2) - nLocal1;
    g_0000000149E92050 += nLocal11;
    ++g_0000000149E92060;
    if (g_0000000149E92050 / g_0000000149E92060 != g_0000000149E92070)
    {
        g_0000000149E92070 = g_0000000149E92050 / g_0000000149E92060;
        sub_0000000141969E50((void*)"ITEMSAVE: AVG Item Size of %zu\n", g_0000000149E92070);
    }
    if (nLocal11 > g_0000000149E92040)
    {
        g_0000000149E92040 = nLocal11;
        sub_0000000141969E50((void*)"ITEMSAVE: MAX Item Size of %zu\n", g_0000000149E92040);
    }
    return sub_0000000140382210((unsigned long long)(BITMANIP_GetSize(pArg2)));
}

// 0x0000000140A58570
static void sub_0000000140A58570(UNIT* hUnit, UNIT* hItem, Object_140A58570* pArg3)
{
#line 8660 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hItem);
#line 8661 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(hUnit);
    memset(pArg3, 0, 40);
    int nLocal1;
    if (!UnitGetType(hUnit) && (nLocal1 = UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp", 0x21DB), sub_0000000140A4A5C0(hItem, nLocal1)))
        pArg3->n1C = 1;
    if (ITEMSIsA(hItem, 27))
        pArg3->n00 = 1;
    if (ITEMSIsA(hItem, 35))
        pArg3->n04 = 1;
    if (ITEMSIsA(hItem, 5))
        pArg3->n08 = 1;
    if (ITEMSIsA(hItem, 6))
        pArg3->n0C = 1;
    if (ITEMSIsA(hItem, 51))
        pArg3->n10 = 1;
    if (ITEMS_CheckWeaponIfTwoHanded(hItem))
        pArg3->n18 = 1;
    if (ITEMSIsA(hItem, 45))
        pArg3->n14 = 1;
    if (ITEMS_CheckIfThrowable(hItem) || sub_0000000140912590(hItem, 125, 0))
        pArg3->n20 = 1;
    if (ITEMSIsA(hItem, 10))
        pArg3->n24 = 1;
}

// 0x0000000140A58770
static int sub_0000000140A58770(Object_140A58770* pArg1, Object_140A58770_1* pArg2)
{
    if (pArg1->n00 != 0 && pArg2->n08 != 0 || pArg1->n08 != 0 && pArg2->n00 != 0)
        return 1;
    if (pArg1->n04 != 0 && pArg2->n0C != 0 || pArg1->n0C != 0 && pArg2->n04 != 0)
        return 1;
    if (pArg1->n14 != 0 && pArg1->n18 == 0 && pArg2->n10 != 0 || pArg2->n14 != 0 && pArg2->n18 == 0 && pArg1->n10 != 0)
        return 1;
    if (pArg1->n14 != 0 && pArg1->n18 == 0 && pArg2->n14 != 0 && pArg2->n18 == 0 && pArg1->n1C != 0 && pArg2->n1C != 0)
        return 1;
    if (pArg1->n24 != 0 && pArg2->n24 != 0)
        return 1;
    return 0;
}

// 0x0000000140A5EF10
void* sub_0000000140A5EF10(int* pArg1, int* pArg2, void* pArg3)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x0000000140A5EFD0
bool sub_0000000140A5EFD0(void* pArg1, void* pArg2)
{
    int nLocal1;
    int nLocal2;
    return sub_000000014065C780(sub_0000000140A5FCF0(&nLocal2, pArg1)) == sub_000000014065C780(sub_0000000140A5FCF0(&nLocal1, pArg2));
}

// 0x0000000140A5F180
static bool sub_0000000140A5F180(int** pArg1, short* pArg2)
{
    return *pArg2 == **pArg1;
}

// 0x0000000140A5F360
void* sub_0000000140A5F360(void* pArg1)
{
    Object_140A5F360* pLocal1 = (Object_140A5F360*)sub_0000000141A00430();
    void* pLocal2 = sub_0000000140335550((void*)72, pLocal1->Slot1(72, 16));
    __stosb((unsigned char*)pLocal2, 0, 72);
    void* pLocal3 = pLocal2;
    return pLocal3;
}

// 0x0000000140A5F3F0
void* D2ItemDataStrc_Alloc(void* pArg1)
{
    Object_140A5F3F0* pLocal1 = (Object_140A5F3F0*)sub_0000000141A00430();
    void* pLocal2 = sub_0000000140335550((void*)224, pLocal1->Slot1(224, 16));
    __stosb((unsigned char*)pLocal2, 0, 224);
    void* pLocal3 = pLocal2;
    return pLocal3;
}

// 0x0000000140A5F5E0
static unsigned char sub_0000000140A5F5E0(Object_140A5F5E0* pArg1, Object_140A5F5E0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140A5F180((int**)(&pArg3), (short*)pArg1))
            return 1;
    }
    return 0;
}

// 0x0000000140A5F650
static unsigned char sub_0000000140A5F650(int* pArg1, int* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140A62180((int*)(&nArg3), *pArg1))
            return 1;
    }
    return 0;
}

// 0x0000000140A5F6C0
static bool sub_0000000140A5F6C0(Object_140A5F6C0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A5F6C0*)(&pArg1->n04))
    {
        if (sub_0000000140A646A0((Object_140A646A0*)pArg3, pArg1->n00))
        {
            return true;
        }
    }
    return false;
}

// 0x0000000140A5F7A0
void* sub_0000000140A5F7A0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    if (0)
    {
        int nLocal2 = (int)sub_0000000140347B20(pArg2);
        int nLocal3;
        pLocal1 = sub_0000000140A5EF10(&nLocal3, &nLocal2, nullptr);
    }
    else
    {
        void* pLocal4;
        if (0)
        {
            int nLocal5 = (int)sub_0000000140347B20(pArg2);
            int nLocal6;
            pLocal4 = sub_0000000140A5EF10(&nLocal6, &nLocal5, nullptr);
        }
        else
        {
            void* pLocal7;
            if (0 != 1)
            {
                int nLocal8 = (int)((long long)sub_0000000140347B20(pArg2) / 0xDF8475800);
                int nLocal9;
                pLocal7 = sub_0000000140A5EF10(&nLocal9, &nLocal8, nullptr);
            }
            else
            {
                int nLocal10 = (int)((long long)sub_0000000140347B20(pArg2) / 0xDF8475800);
                int nLocal11;
                pLocal7 = sub_0000000140A5EF10(&nLocal11, &nLocal10, nullptr);
            }
            void* pLocal12 = pLocal7;
            int nLocal13;
            pLocal4 = sub_0000000140A5FCF0(&nLocal13, pLocal12);
        }
        void* pLocal14 = pLocal4;
        int nLocal15;
        pLocal1 = sub_0000000140A5FCF0(&nLocal15, pLocal14);
    }
    void* pLocal16 = pLocal1;
    sub_0000000140A5FCF0(pArg1, pLocal16);
    return pArg1;
}

// 0x0000000140A5F9B0
void* sub_0000000140A5F9B0(long long* pArg1, long long* pArg2, unsigned int* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (*pArg1 == (unsigned long long)*pArg3)
            break;
    }
    return pArg1;
}

// 0x0000000140A5FC50
static void* sub_0000000140A5FC50(Object_140A5FC50* pArg1, void** pArg2, void* pArg3)
{
    pArg1->p00 = *pArg2;
    pArg1->p08 = pArg3;
    return pArg1;
}

// 0x0000000140A5FE00
static void sub_0000000140A5FE00(Object_140A5FE00* pArg1)
{
    if (pArg1->n20 != 0)
        sub_0000000140A60F90((Object_140A60F90_1*)(&pArg1->n00));
}

// 0x0000000140A60F90
static void sub_0000000140A60F90(Object_140A60F90_1* pArg1)
{
    if (pArg1->p00->n00)
    {
        sub_0000000140912FC0((UNIT*)pArg1->p08->p00, (UNIT*)pArg1->p10->p00, pArg1->p18->n00);
    }
}

// 0x0000000140A62180
static bool sub_0000000140A62180(int* pArg1, int nArg2)
{
    return nArg2 == *pArg1;
}

// 0x0000000140A646A0
static unsigned char sub_0000000140A646A0(Object_140A646A0* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140A64E70(pArg1->p08);
    void* pLocal2 = sub_0000000140A64D70(pArg1->p08);
    void* pLocal3 = sub_0000000140A5F950(pLocal2, pLocal1, &nArg2);
    if (pLocal3 != sub_0000000140A64E70(pArg1->p08))
        return 0;
    return sub_0000000140A48100((UNIT*)(pArg1->p00), nArg2);
}

// 0x0000000140A648C0
int sub_0000000140A648C0(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    int nLocal2 = pLocal1->n23C;
    if (nLocal2 < 0 || (void*)(long long)nLocal2 >= sub_000000014039A1B0(&((Object_140A648C0_1*)DataTablesGetInstance(nArg1))->n1190))
    {
        return 0;
    }
    return 1;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x0000000140A5FCA0
