// Source/D2Client/Unit/CUnit.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 136 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include "D2Assert.h"
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"
#include "intrin.h"
#include "D2Client/UnitPrivate.h"

#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_VERIFY_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403A5B70(&site, message); }() && (__debugbreak(), 0))))

struct Allocator_1436E8960;
struct Buffer;
struct D2AssertSite;
struct D2ClientEntryStrc;
struct D2DrlgActStrc;
struct D2DynamicPathStrc;
struct D2InventoryStrc;
struct D2SuperUniquesTxt;
struct D2UnitStrc;
struct Interface_14039A590;
struct Interface_14039A590_1;
struct Object_14039A590;
struct Object_14039A590_1;
struct Object_14039A590_2;
struct Object_14039A590_3;
struct Object_14039A770;
struct Object_14039A820;
struct Object_14039A820_1;
struct Object_14039A910;
struct Object_14039AD60;
struct Object_14039AD60_10;
struct Object_14039AD60_3;
struct Object_14039AD60_4;
struct Object_14039AD60_5;
struct Object_14039AD60_6;
struct Object_14039AD60_7;
struct Object_14039AD60_8;
struct Object_14039AD60_9;
struct Object_14039B4A0;
struct Object_14039B4A0_1;
struct Object_14039B510;
struct Object_14039B510_1;
struct Object_14039B510_2;
struct Object_14039B760;
struct Object_14039B760_1;
struct Object_14039B760_2;
struct Object_14039B760_3;
struct Object_14039B760_4;
struct Object_14039B760_5;
struct Object_14039B760_6;
struct Object_14039B760_7;
struct Object_14039B760_8;
struct Object_14039BA70;
struct Object_14039BA70_1;
struct Object_14039BA70_2;
struct Object_14039BA70_3;
struct Object_14039BA70_4;
struct Object_14039BA70_5;
struct Object_14039BA70_6;
struct Object_14039BA70_7;
struct Object_14039BA70_8;
struct Object_14039BCB0;
struct Object_14039BD40;
struct Object_14039BDB0;
struct Object_14039BE40;
struct Object_14039C3D0;
struct Object_14039C3D0_2;
struct Object_14039C920;
struct Object_14039CB00;
struct Object_14039CB00_1;
struct Object_14039D010;
struct Object_14039D1F0;
struct Object_14039D3B0;
struct Object_14039D460;
struct Object_14039D460_1;
struct Object_14039D460_2;
struct Object_14039D460_3;
struct Object_14039DD20;
struct Object_14039DE50;
struct Object_14039DE50_1;
struct Object_14039DE50_2;
struct Object_14039DE50_4;
struct Object_14039DE50_5;
struct Object_14039DE50_7;
struct Object_14039E770;
struct Object_14039E770_1;
struct Object_14039EB10;
struct Object_14039EB60;
struct Object_14039EBC0;
struct Object_14039EDF0;
struct Object_14039EFD0;
struct Object_14039EFD0_1;
struct Object_14039EFD0_2;
struct Object_14039F450;
struct Object_14039F4E0;
struct Object_14039F530;
struct Object_14039F580;
struct Object_1403A0330;
struct Object_1403A06D0;
struct Object_1403A06D0_3;
struct Object_1403A06D0_4;
struct Object_1403A06D0_5;
struct Object_1403A06D0_6;
struct Object_1403A1430;
struct Object_1403A22B0;
struct Object_1403A22B0_1;
struct Object_1403A2370;
struct Object_1403A2400;
struct Object_1403A25C0;
struct Object_1403A2840;
struct Object_1403A2920;
struct Object_1403A2920_1;
struct Object_1403A3140;
struct Object_1403A3140_1;
struct Object_1403A3380;
struct Object_1403A62D0;
struct Object_1403A64E0;
struct Object_1403A64E0_1;
struct Object_1403A6540;
struct Object_1403A72B0;
struct Object_1403A72D0;
struct Object_1403A7400;
struct Object_1403A7AD0;
struct Object_1403A8960;
struct Object_1403A9060;
struct Object_1403A9060_1;
struct Object_1403A9060_2;
struct Object_1403A9470;
struct Object_1403A95A0;
struct Object_1403A95E0;
struct Object_140468C10;
struct Object_1404760B0;
struct Object_1405F3B40;
struct Object_140610C50_2;
struct Object_14063C0B0;
struct Object_1406426B0;
struct Object_14090BC00;
struct Object_14090C6D0;
struct Object_14090DB00;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_1409E8A10;
struct Object_1409E8EC0;
struct Object_1409E9F30;
struct Object_1409EB670;
struct Object_1409EB670_1;
struct Object_1409F3890;
struct Object_140A3EBC0;
struct Object_140A70680;
struct Object_143EAB610;
struct Object_143EACD00;
struct Object_143EACDD0;
struct Object_143EACE30;
struct Object_143EACE90;
struct Room;
struct TargetingController;
struct Temp;
struct UNIT_inA1070;
struct Unit;
struct VerifySite;
struct sub_00000001403A9220_Object;

typedef char* va_list_140084AD0;

typedef void (*Fn_1403A2370)(void*);
typedef int (*Fn_1403A2E00)(void*, void*);
struct Buffer
{
    char _unk0x00[0x28];
};
#pragma pack(push, 1)
struct D2DynamicPathStrc
{
    unsigned int dwPrecisionX;              // 0x00
    unsigned short wOffsetY;                // 0x04
    unsigned short wPosY;                   // 0x06
    void* t08;                              // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int t18;                                // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    int n34;                                // 0x34
    char _unk0x38[0x14];
    int n4C;                                // 0x4C
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    char _unk0x5C[0x1C];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    char _unk0x80[0xC];
    unsigned char n8C;                      // 0x8C
    unsigned char n8D;                      // 0x8D
    void* p8E;                              // 0x8E
    char _unk0x96[0xA];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    int nB0;                                // 0xB0
    char _unk0xB4[0x9];
    unsigned char nBD;                      // 0xBD
    unsigned char nBE;                      // 0xBE
    unsigned char nBF;                      // 0xBF
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x3];
    int nC4;                                // 0xC4
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x137];
    int n200;                               // 0x200
    unsigned char n204;                     // 0x204
};
#pragma pack(pop)
struct Interface_14039A590
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_14039A590_1
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Object_14039A590
{
    char _unk0x00[0x10];
    Object_14039A590_1* p10;            // 0x10
};
struct Object_14039A590_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_14039A590_2
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    void* p10;                          // 0x10
};
struct Object_14039A590_3
{
    long long _unk0x00[128];
};
struct Object_14039A770
{
    char _unk0x00[0xE8];
    int nE8;                            // 0xE8
    int nEC;                            // 0xEC
};
struct Object_14039A820
{
    void* _unk0x00[128];
};
struct Object_14039A820_1
{
    void* _unk0x00[128];
};
struct Object_14039A910
{
    long long _unk0x00[64];
};
struct Object_14039AD60
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    long long n20;                      // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    int n30;                            // 0x30
};
struct Object_14039AD60_10
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14039AD60_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14039AD60_4
{
    unsigned char n00;                  // 0x00
};
struct Object_14039AD60_5
{
    char _unk0x00[0xE];
    unsigned char n0E;                  // 0x0E
};
struct Object_14039AD60_6
{
    char _unk0x00[0x122];
    unsigned char a122[1];
};
struct Object_14039AD60_7
{
    unsigned char n00;                  // 0x00
};
struct Object_14039AD60_8
{
    char _unk0x00[0x2B];
    unsigned char a2B[1];
};
struct Object_14039AD60_9
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_14039B4A0
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_14039B4A0_1
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_14039B510
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    int n30;                                // 0x30
    char _unk0x34[0x4];
};
struct Object_14039B510_1
{
    void* _unk0x00[2];
};
#pragma pack(push, 1)
struct Object_14039B510_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_14039B760
{
    void* _unk0x00[3];
};
struct Object_14039B760_1
{
    void* _unk0x00[2];
};
struct Object_14039B760_2
{
    void* _unk0x00[2];
};
struct Object_14039B760_3
{
    void* _unk0x00[2];
};
struct Object_14039B760_4
{
    void* _unk0x00[2];
};
struct Object_14039B760_5
{
    void* _unk0x00[2];
};
struct Object_14039B760_6
{
    void* _unk0x00[2];
};
struct Object_14039B760_7
{
    void* _unk0x00[2];
};
struct Object_14039B760_8
{
    void* _unk0x00[2];
};
struct Object_14039BA70
{
    void* _unk0x00[3];
};
struct Object_14039BA70_1
{
    void* _unk0x00[2];
};
struct Object_14039BA70_2
{
    void* _unk0x00[2];
};
struct Object_14039BA70_3
{
    void* _unk0x00[2];
};
struct Object_14039BA70_4
{
    void* _unk0x00[2];
};
struct Object_14039BA70_5
{
    void* _unk0x00[2];
};
struct Object_14039BA70_6
{
    void* _unk0x00[2];
};
struct Object_14039BA70_7
{
    void* _unk0x00[2];
};
struct Object_14039BA70_8
{
    void* _unk0x00[2];
};
struct Object_14039BCB0
{
    void* _unk0x00[3];
};
struct Object_14039BD40
{
    void* _unk0x00[3];
};
struct Object_14039BDB0
{
    char _unk0x00[0x158];
    Object_14039BDB0* p158;                 // 0x158
};
struct Object_14039BE40
{
    void* _unk0x00[3];
};
struct Object_14039C3D0
{
    void* _unk0x00[128];
};
struct Object_14039C3D0_2
{
    void* _unk0x00[128];
};
struct Object_14039C920
{
    void* _unk0x00[1];
    Object_1406426B0* p08;                  // 0x08
    void* p10;                              // 0x10
    D2DynamicPathStrc* p18;                 // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
};
struct Object_14039CB00
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_14039CB00_1
{
    char _unk0x00[0x24];
    unsigned char a24[1];
};
struct Object_14039D010
{
    void* _unk0x00[2];
};
struct Object_14039D1F0
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
};
struct Object_14039D3B0
{
    char _unk0x00[0x127];
    unsigned char n127;                     // 0x127
};
struct alignas(8) Object_14039D460
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    Object_14039D460_1* p08;            // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    Object_14039D460_3* p18;            // 0x18
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
    int n50;                            // 0x50
    int n54;                            // 0x54
};
struct Object_14039D460_1
{
    char _unk0x00[0x4];
    unsigned char a04[266];
    short n10E;                         // 0x10E
    short n110;                         // 0x110
    short n112;                         // 0x112
    short n114;                         // 0x114
};
struct Object_14039D460_2
{
    char _unk0x00[0xFA];
    unsigned char nFA;                  // 0xFA
    char _unk0xFB[0x26];
    unsigned char n121;                 // 0x121
    char _unk0x122[0x27];
    unsigned char n149;                 // 0x149
};
struct Object_14039D460_3
{
    char _unk0x00[0xEC];
    unsigned char nEC;                  // 0xEC
};
struct Object_14039DD20
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct Object_14039DE50
{
    unsigned int n00;                   // 0x00
    int _unk0x04;
    Object_14039DE50_1* p08;            // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
};
struct Object_14039DE50_1
{
    char _unk0x00[0x4];
    unsigned char a04[266];
    short n10E;                         // 0x10E
    short n110;                         // 0x110
    short n112;                         // 0x112
    short n114;                         // 0x114
};
struct Object_14039DE50_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14039DE50_4
{
    char _unk0x00[0xEC];
    unsigned char nEC;                  // 0xEC
};
struct Object_14039DE50_5
{
    char _unk0x00[0xFA];
    unsigned char nFA;                  // 0xFA
    char _unk0xFB[0x26];
    unsigned char n121;                 // 0x121
    char _unk0x122[0x27];
    unsigned char n149;                 // 0x149
};
struct Object_14039DE50_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_14039E770
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_14039E770_1
{
    unsigned int n00;                   // 0x00
    int n04;                            // 0x04
};
struct Object_14039EB10
{
    char _unk0x00[0x140];
    void* p140;                             // 0x140
};
struct Object_14039EB60
{
    char _unk0x00[0x140];
    void* p140;                         // 0x140
};
struct Object_14039EBC0
{
    char _unk0x00[0x10];
    Object_14039EBC0* p10;                  // 0x10
    char _unk0x18[0x10];
    int n28;                                // 0x28
};
struct Object_14039EDF0
{
    char _unk0x00[0x162];
    unsigned char n162;                     // 0x162
};
struct Object_14039EFD0
{
    char _unk0x00[0x42];
    unsigned char n42;                      // 0x42
    char _unk0x43[0xB7];
    unsigned char nFA;                      // 0xFA
    char _unk0xFB[0x34];
    unsigned char n12F;                     // 0x12F
    char _unk0x130[0x33];
    unsigned char n163;                     // 0x163
};
struct Object_14039EFD0_1
{
    char _unk0x00[0x12];
    short n12;                              // 0x12
};
struct Object_14039EFD0_2
{
    void* _unk0x00[2];
};
struct Object_14039F450
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_14039F4E0
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_14039F530
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
};
struct Object_14039F580
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
};
struct Object_1403A0330
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};
struct Object_1403A06D0
{
    long long _unk0x00[258];
};
struct Object_1403A06D0_3
{
    long long _unk0x00[1];
};
struct Object_1403A06D0_4
{
    int _unk0x00[1];
};
struct Object_1403A06D0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1403A06D0_6
{
    unsigned char n00;                  // 0x00
};
struct Object_1403A1430
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x14C];
    Object_1403A1430* p158;                 // 0x158
};
struct Object_1403A22B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x18];
};
struct Object_1403A22B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
    int n24;                                // 0x24
};
struct Object_1403A2370
{
    char _unk0x00[0x158];
    Object_1403A2370* p158;                 // 0x158
};
struct Object_1403A2400
{
    char _unk0x00[0x158];
    void* p158;                         // 0x158
};
struct Object_1403A25C0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};
struct Object_1403A2840
{
    char _unk0x00[0x14C];
    int n14C;                               // 0x14C
    int n150;                               // 0x150
    int n154;                               // 0x154
    int n158;                               // 0x158
};
struct Object_1403A2920
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[6];
    unsigned int n48;                   // 0x48
    int _unk0x4C;
    void* _unk0x50[2];
    void* p60;                          // 0x60
    void* _unk0x68[1];
};
struct Object_1403A2920_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1403A3140
{
    void* _unk0x00[3];
};
struct Object_1403A3140_1
{
    char _unk0x00[0x125];
    unsigned char n125;                 // 0x125
};
struct Object_1403A3380
{
    char _unk0x00[0xDC];
    short nDC;                          // 0xDC
};
struct Object_1403A62D0
{
    unsigned long long n00;             // 0x00
};
struct Object_1403A64E0
{
    int n00;                            // 0x00
};
struct Object_1403A64E0_1
{
    int n00;                            // 0x00
};
struct Object_1403A6540
{
    int n00;                            // 0x00
};
struct Object_1403A72B0
{
    char _unk0x00[0x28];
    bool b28;                               // 0x28
};
struct Object_1403A72D0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_1403A7400
{
    void* p00;                          // 0x00
};
struct Object_1403A7AD0
{
    void* p00;                          // 0x00
};
struct Object_1403A8960
{
    char _unk0x00[0x1918];
    unsigned char n1918;                    // 0x1918
};
struct Object_1403A9060
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1403A9060_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1403A9060_2
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    unsigned short n04;                 // 0x04
};
struct Object_1403A9470
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7FF];
    int n800;                           // 0x800
};
struct Object_1403A95A0
{
    unsigned char n00;                      // 0x00
};
struct Object_1403A95E0
{
    char _unk0x00[0x28];
    unsigned char n28;                     // 0x28
};
struct Object_1404760B0
{
    void* _unk0x00[6];
};
struct TargetingController
{


    static bool UnitTestSelect(void*, void*, void*);   // 0x00000001405E6090
    bool SkillCanTarget(int);   // 0x00000001405E5950
};
struct Temp { void* p; };   // eight bytes passed as an object
struct UNIT_inA1070
{
    char _unk0x00[0xB9];
    unsigned char nB9;                      // 0xB9
    char _unk0xBA[0x1A];
    short nD4;                              // 0xD4
    short nD6;                              // 0xD6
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
struct sub_00000001403A9220_Object
{
    char unk0x00[0x188];
    char aField[1];    // +0x188
};

extern char g_0000000145BCFE07[];   // 0x0000000145BCFE07
extern char g_0000000145BCFE2E[];   // 0x0000000145BCFE2E
extern char g_0000000145BCFE2F[];   // 0x0000000145BCFE2F
extern char g_0000000149D2C6C0[];   // 0x0000000149D2C6C0
extern char g_0000000149D2C700[];   // 0x0000000149D2C700
extern char g_0000000149D2DF00[];   // 0x0000000149D2DF00
extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
extern char g_0000000149D2C6E0[];   // 0x0000000149D2C6E0
extern int g_0000000149949B38;   // 0x0000000149949B38
extern char g_0000000145BD5BB8[];   // 0x0000000145BD5BB8
extern char g_0000000145BD5BE0[];   // 0x0000000145BD5BE0
extern char g_0000000145BD5C08[];   // 0x0000000145BD5C08
extern char g_0000000145BD5C30[];   // 0x0000000145BD5C30
extern char g_0000000145BD5C58[];   // 0x0000000145BD5C58
extern char g_0000000145BD5C80[];   // 0x0000000145BD5C80
extern char g_0000000145BD5CA8[];   // 0x0000000145BD5CA8
extern char g_0000000145BD5CD0[];   // 0x0000000145BD5CD0
extern char g_0000000145BD5CF8[];   // 0x0000000145BD5CF8
extern char g_0000000145BD5D20[];   // 0x0000000145BD5D20
extern char g_0000000145BD5D48[];   // 0x0000000145BD5D48
extern char g_0000000145BD5D70[];   // 0x0000000145BD5D70
extern char g_0000000145BD5D98[];   // 0x0000000145BD5D98
extern char g_0000000145BD5DE8[];   // 0x0000000145BD5DE8
extern char g_0000000145BD5E10[];   // 0x0000000145BD5E10
extern char g_0000000145BD5E38[];   // 0x0000000145BD5E38
extern char g_0000000145BD5E60[];   // 0x0000000145BD5E60
extern char g_0000000145BD5DC0[];   // 0x0000000145BD5DC0
extern char g_0000000145BD5E88[];   // 0x0000000145BD5E88
extern int gnGameType;   // 0x0000000149D2BB1C
extern char g_0000000145BD5EB0[];   // 0x0000000145BD5EB0
extern char g_0000000145BD5ED8[];   // 0x0000000145BD5ED8
extern int g_0000000149D300CC;   // 0x0000000149D300CC
extern char g_0000000145BD5B98[];   // 0x0000000145BD5B98
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000149D2F700[];   // 0x0000000149D2F700
extern int g_0000000149D2C6E8[];   // 0x0000000149D2C6E8
extern int g_0000000149947540;   // 0x0000000149947540
extern Fn_1403A2E00 g_0000000149949B00[];   // 0x0000000149949B00
// iblis: differs this file reads it as another type
extern int g_0000000149949B3C;   // 0x0000000149949B3C
extern char g_0000000149949ED0[];   // 0x0000000149949ED0
extern char g_0000000149949C90[];   // 0x0000000149949C90
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C



static void* sub_000000014039A590(Object_14039A590* pArg1);
static void CUNIT_FreeUnit(UNIT* pArg1);
static void* sub_00000001403A13D0(int nArg1);
static void* CUNIT_FindUnitInTable(Object_1403A1430** pArg1, int nArg2, int nArg3, int nArg4);
static int sub_00000001403A1500(UNIT* pArg1);
static void CUNIT_RemoveUnitFromTable(UNIT** pArg1, int nArg2, int nArg3, int nArg4);
static void sub_00000001403A17E0(UNIT* pArg1);
static int sub_00000001403A1860(UNIT* pArg1, ROOM* pArg2, int nArg3, int nArg4);
static void* CUNIT_InsertUnit(UNIT* pArg1);
static void* CUNIT_InitUnit(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8);
static void CUNIT_ApplyClassEffects(void* pArg1, short nArg2);
static void CUNIT_SpawnPresetUnitInRoom(void* pArg1, Object_1403A22B0_1* pArg2);
static void sub_00000001403A2340(UNIT* pArg1);
static void sub_00000001403A2370(Object_1403A2370** pArg1, Fn_1403A2370 pArg2);
static void sub_00000001403A2400(void* pArg1, void* pArg2, void* pArg3);
static void sub_00000001403A2490(UNIT** pArg1);
static int sub_00000001403A2840(UNIT* pArg1, Object_1403A2840* pArg2, int nArg3, int nArg4);
static int CUNIT_GetUnitSelectRect(void* pArg1, int nArg2, unsigned char nArg3, unsigned int nArg4, Object_1403A2920_1* pArg5);
void sub_00000001403A2C60(void* pUnused, void* pValue);
int sub_00000001403A2CC0(UNIT* pArg1, UNIT* pArg2);
void sub_00000001403A2DD0(void* p0, void* p1);
static int sub_00000001403A2E00(UNIT* pArg1, void* pArg2, int nArg3);
static int sub_00000001403A2EA0(void* pArg1, UNIT* pArg2, int nArg3);
static int sub_00000001403A3010(UNIT* pArg1, D2SkillStrc* pArg2);
static void* sub_00000001403A30F0(UNIT* pArg1);
static int sub_00000001403A31E0(UNIT* pArg1, UNIT* pArg2, void* pArg3);
static int sub_00000001403A32B0(UNIT* pArg1, void* pArg2);
static int sub_00000001403A3380(unsigned char nArg1, int nArg2);
static void* sub_00000001403A33E0(UNIT* pArg1, int nArg2);
static void* sub_00000001403A6540(Object_1403A6540* pArg1, void* pArg2, void* pArg3);
void sub_00000001403A7340(void** pArg1, ...);
static bool sub_00000001403A7400(Object_1403A7400* pArg1, int nArg2);
void sub_00000001403A7910(void** pArg1, ...);
bool sub_00000001403A7AD0(Object_1403A7AD0* pArg1, int nArg2);

extern "C" unsigned long long strlen(const char*);
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void __cdecl __va_start(va_list_140084AD0*, ...);

// 0x000000014039A590
static void* sub_000000014039A590(Object_14039A590* pArg1)
{
    Object_14039A590_2* pLocal1 = (Object_14039A590_2*)(&pArg1->p10->n30);
    void* pLocal2 = sub_00000001403A8A50(pLocal1->n02, g_0000000145BCFE07);
    void* pLocal3 = sub_00000001403A8A50(pLocal1->n04, g_0000000145BCFE2E);
    void* pLocal4 = sub_00000001403A8A50(pLocal1->n06, g_0000000145BCFE2F);
    void* pLocal5 = sub_00000001403A8A50(pLocal1->n08, 0);
    Object_14039A590_3 tLocal6;
    sub_0000000140ADADD0(&tLocal6, pLocal2, pLocal3, pLocal4, pLocal5, 0);
    unsigned long long nLocal7 = strlen((const char*)(&tLocal6));
#line 477 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    BC_ASSERT_WITH(nLocal7 < 256, "len < 256", "\"Monster name exceeds maximum of 256 characters\"", sub_00000001403A5CC0, "Monster name exceeds maximum of 256 characters", &tLocal6);
    if (pLocal1->p10)
    {
        void* pLocal8 = FOG_GetAllocator();
        ((Interface_14039A590*)pLocal8)->vf4(Temp{ pLocal1->p10 });
    }
    void* pLocal9 = FOG_GetAllocator();
    pLocal1->p10 = ((Interface_14039A590_1*)pLocal9)->vf1((void*)(nLocal7 + 1), 16);
    ((void*(*)(void*, unsigned long long, void*))bcStrCopy)(pLocal1->p10, nLocal7 + 1, &tLocal6);
    return pLocal1->p10;
}

// 0x000000014039A770
void* sub_000000014039A770(UNIT* pArg1)
{
    Object_14039A770* pLocal1 = (Object_14039A770*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 191), 0);
    if (UnitTestFlagEx(pArg1, 0x400))
    {
        if (pLocal1->nE8 == 3)
        {
            return sub_000000014039C7B0(pLocal1->nEC, pLocal1->nE8);
        }
        else
        {
            return UnitGetFromId(pLocal1->nEC, pLocal1->nE8);
        }
    }
    else
    {
        return 0;
    }
}

// 0x000000014039A820
void* sub_000000014039A820()
{
    int nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 128; ++nLocal2)
        {
            ((long long*)((Object_14039A820*)g_0000000149D2C700 + nLocal1))[nLocal2] = 0;
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 128; ++nLocal3)
        {
            ((long long*)((Object_14039A820_1*)g_0000000149D2DF00 + nLocal1))[nLocal3] = 0;
        }
    }
    int nLocal4 = -1;
    return sub_00000001403A95A0((Object_1403A95A0*)g_0000000149D2C6C0, &nLocal4);
}

// 0x000000014039A910
void* sub_000000014039A910(int nArg1, int nArg2)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    void* pLocal2 = 0;
    void* pLocal3 = 0;
    if (!nArg1 && !nArg2)
    {
        return 0;
    }
    if (pLocal1)
    {
        pLocal2 = UnitGetRoom((UNIT*)pLocal1);
        pLocal3 = COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal2, nArg1, nArg2);
    }
    if (!pLocal3)
    {
        pLocal3 = sub_000000014090BC00((Object_14090BC00*)gpGlobal_007A0634, nArg1, nArg2);
    }
    if (!pLocal3)
    {
        Object_14039A910 tLocal4;
        SStrPrintf((char*)(&tLocal4), 512, "Unable to find room for unit...  hControlUnit:%p  hUnitRoom:%p  ghAct:%p  nX:%d  nY:%d", pLocal1, pLocal2, gpGlobal_007A0634, nArg1, nArg2);
#line 380 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"
        BC_VERIFY_WITH(pLocal3, "hFindRoom", "szTemp", sub_00000001403A5A40, &tLocal4);
        pLocal3 || (_wassert(L"hFindRoom", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 381), 0);
    }
    return pLocal3;
}

// 0x000000014039AA90
void CUNIT_RemoveClientSideUnit(int nArg1, int nArg2, void* pArg3, int nArg4)
{
    int nLocal1 = nArg1 & 0x7f;
    void* pLocal2 = sub_00000001403A13D0(nArg2);
    ((void(*)(void*, int, int, int, void*, int))CUNIT_RemoveUnitFromTable)(pLocal2, nLocal1, nArg1, nArg2, pArg3, nArg4);
}

// 0x000000014039AB00
void sub_000000014039AB00(int nArg1, int nArg2)
{
    int nLocal1 = nArg1 & 127;
    void* pLocal2 = sub_00000001403A1400(nArg2);
    ((void(*)(UNIT**, int, int, int, void*, int))CUNIT_RemoveUnitFromTable)((UNIT**)pLocal2, nLocal1, nArg1, nArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 343);
}

// 0x000000014039AB60
void* CUNIT_AllocClientUnit(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    void* pLocal1 = CreateUnit(nArg1, nArg6);
    if (!pLocal1)
    {
        return 0;
    }
    return CUNIT_InitUnit((UNIT*)pLocal1, nArg2, nArg3, nArg4, nArg5, nArg6, nArg7, 0);
}

// 0x000000014039ABF0
void* sub_000000014039ABF0(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    void* pLocal1 = CreateUnit(nArg1, 0);
    if (!pLocal1)
    {
        return 0;
    }
    void* pLocal2 = CUNIT_InitUnit((UNIT*)pLocal1, nArg2, nArg3, nArg4, nArg5, 0, 0, 0);
    if (pLocal2)
    {
        UnitSetPlayerName((UNIT*)pLocal2, pArg6);
    }
    return pLocal2;
}

// 0x000000014039AC90
void* sub_000000014039AC90(unsigned char nArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8, unsigned char nArg9)
{
    void* pLocal1 = CreateUnit(nArg1, nArg6);
    if (!pLocal1)
        return nullptr;
    void* pLocal2 = CUNIT_InitUnit((UNIT*)pLocal1, nArg2, nArg3, nArg4, nArg5, nArg6, nArg7, nArg8);
    if (pLocal2)
    {
        sub_00000001409F4F80((UNIT*)pLocal2, nArg9);
        if (sub_00000001409F8C20(pLocal2))
            sub_00000001406578C0(pLocal2);
    }
    return pLocal2;
}

// 0x000000014039AD60
void* sub_000000014039AD60(Object_14039AD60* pArg1, void* pArg2, unsigned long long nArg3, unsigned short nArg4, unsigned short nArg5, int nArg6, Object_14039AD60_7* pArg7)
{
    unsigned char nLocal1 = GameGetVersion();
    if (pArg1->n00 == ROSTERPETS_FindPetIdByOwner(UnitGetControl(UnitGetControlIndex()), 7, 1))
    {
        void* pLocal2 = UnitGetFromId(pArg1->n00, 1);
        if (pLocal2)
        {
            sub_000000014053A070((D2UnitStrc*)pLocal2);
            sub_000000014065B130((UNIT*)pLocal2);
            sub_00000001403A0330((UNIT*)pLocal2, pArg1->n30);
            return pLocal2;
        }
    }
    int nLocal3 = sub_00000001403A66D0((unsigned int)(pArg1->n08));
    Object_14039AD60_5* pLocal4 = (Object_14039AD60_5*)sub_00000001403A83B0(nLocal1, nLocal3);
    if (!pLocal4)
    {
        return 0;
    }
    D2MonStatsTxt* pLocal5 = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nLocal1, nLocal3);
    if (!pLocal5)
    {
        return 0;
    }
    UNIT* pLocal6 = (UNIT*)CreateUnit(nLocal1, 1);
    pLocal6->pGame = sub_00000001403A6350(g_0000000149D2C6E0, 5);
    void* pLocal7 = pLocal6;
    if (nArg6)
    {
        sub_00000001409F4310(pLocal7, 1);
        sub_00000001409F4370(pLocal7, 1);
    }
    int nLocal8 = pArg1->n10;
    int nLocal9 = pArg1->n18;
    pLocal6->dwUnitType = 1;
    pLocal6->dwClassId = pArg1->n08;
    pLocal6->dwUnitId = pArg1->n00;
    (*(void**)&pLocal6->nTimestamp) = 0;
    pLocal6->n188 = 0;
    pLocal6->cachedType = pLocal6->dwUnitType;
    pLocal6->cachedKind = pLocal6->dwClassId;
    pLocal6->cachedSizeX = UnitCalculateSizeX(pLocal6);
    pLocal6->cachedSizeY = UnitCalculateSizeY(pLocal6);
    void* pLocal10 = sub_000000014039A910(nLocal8, nLocal9);
    sub_0000000140A3EBC0((D2SeedStrc*)((Object_140A3EBC0*)UNITS_GetSeed(pLocal6)));
    if (pLocal10)
    {
        (*(int*)&pLocal6->nDataSet) = SEED_RollRandomNumber((D2SeedStrc*)sub_000000014090DF90((ROOM*)pLocal10));
    }
    int nLocal11 = (*(int*)&pLocal6->nDataSet);
    void* pLocal12 = UNITS_GetSeed(pLocal6);
    sub_0000000140A3EC10((D2SeedStrc*)pLocal12, nLocal11);
    sub_0000000140614200(pLocal7, 0);
    MonsterUniqueSetFlag((UNIT*)pLocal7, sub_00000001403A6640((unsigned long long)(pArg1->n20)), 1);
    if (MonsterUniqueTestFlag((UNIT*)pLocal7, 2))
    {
        MonsterSetBossHcIdx((UNIT*)pLocal7, (short)nArg5);
    }
    sub_0000000140614180(pLocal7, pArg1->n28);
    sub_0000000140ADD870((UNIT*)pLocal7, pLocal5->wNameStr);
    if (nArg3)
    {
        sub_0000000140A80910(pLocal7, nArg4);
        unsigned long long nLocal13 = (unsigned long long)((void*(*)(void*))MONSTERUNIQUE_GetUMods)(pLocal7);
        int nLocal14 = 0;
        for (; nLocal14 < 9; ++nLocal14)
        {
            unsigned char nLocal15 = ((Object_14039AD60_3*)nArg3)->n00;
            ++nArg3;
            ((Object_14039AD60_4*)nLocal13)->n00 = nLocal15;
            ++nLocal13;
        }
    }
    if (pArg2)
    {
        void* pLocal16 = sub_00000001403A8F70((UNIT*)pLocal7);
        if (pLocal16)
        {
            sub_00000001403A6390(pLocal16, pArg2, 16);
        }
    }
    sub_0000000140610C50(pLocal6, pLocal10, nLocal8, nLocal9, *(unsigned short*)((char*)&nLocal3 + 0), pArg1->n30, (Object_140610C50_2*)pArg7);
    unsigned char nLocal17 = pLocal4->n0E;
    void* pLocal18 = UnitGetPath((UNIT*)pLocal7);
    PATH_SetStepNum((D2DynamicPathStrc*)pLocal18, (unsigned char)(*(bool*)&nLocal17));
    sub_000000014065B130(pLocal6);
    CUNIT_ApplyClassEffects(pLocal7, (short)(*(unsigned short*)((char*)&nLocal3 + 0)));
    int nLocal19 = 2;
    if (pLocal5->n88 < 8)
    {
        nLocal19 += pLocal5->n88;
    }
    if (MONSTER_IsUniqueMonster(pLocal7) && !sub_00000001403A8D60(nLocal1, nLocal3, 15))
    {
        nLocal19 = sub_0000000140498FF0((UNIT*)pLocal7, nArg4);
    }
    if (sub_0000000140499090())
    {
        nLocal19 = sub_00000001404990E0();
    }
    Object_14039AD60_6* pLocal20 = (Object_14039AD60_6*)sub_00000001403A83B0(nLocal1, nLocal3);
    if (pLocal20 && pLocal20->a122[(unsigned int)pArg7->n00])
    {
        nLocal19 = pLocal20->a122[(unsigned int)pArg7->n00];
        if (nLocal19 == 255)
        {
            if (ROSTERPETS_IsOwnedByPlayer((UNIT*)pLocal7))
            {
                nLocal19 = 0;
            }
            else
            {
                nLocal19 = 1;
            }
        }
    }
    if (MonsterUniqueTestFlag((UNIT*)pLocal7, 2))
    {
        Object_14039AD60_8* pLocal21 = (Object_14039AD60_8*)DATATBLS_GetSuperUniquesTxtRecord(nLocal1, (short)MonsterGetBossHcIdx((UNIT*)pLocal7));
        if (pLocal21 && pLocal21->a2B[(unsigned int)pArg7->n00])
        {
            nLocal19 = pLocal21->a2B[(unsigned int)pArg7->n00];
        }
    }
    if (nLocal19 >= 30)
    {
        nLocal19 = 2;
    }
    sub_000000014039D250(pLocal7, nLocal19);
    sub_000000014039D300(pLocal7, nLocal19);
    pLocal6 = (UNIT*)CUNIT_InsertUnit(pLocal6);
    if (ROSTER_GetPetType(pLocal6->dwUnitId) == 7)
    {
        Object_14039AD60_10* pLocal22 = (Object_14039AD60_10*)sub_0000000140510ED0_GetPetEntry(pLocal6->dwUnitId);
        if (pLocal22)
        {
            Object_14039AD60_9 tLocal23;
            tLocal23.n04 = pLocal22->n00;
            tLocal23.n00 = pLocal22->n04;
            sub_000000014060FBD0(pLocal7, (Object_14060FBD0*)(&tLocal23), pLocal22->n06);
        }
    }
    UNITSND_PlayInitSound((UNIT*)pLocal7);
    void* pLocal24 = pLocal6;
    void* pLocal25 = sub_00000001403A91C0(sub_0000000140A2E750());
    sub_00000001403A8B00(pLocal25, &pLocal24);
    return pLocal7;
}

// 0x000000014039B4A0
void* sub_000000014039B4A0(Object_14039B4A0_1* pArg1, void* pArg2)
{
    Object_14039B4A0 tLocal1;
    Object_14039B4A0_1 tLocal2;
    tLocal2 = *(Object_14039B4A0_1*)sub_000000014036AED0(&tLocal1);
    if (0)
        sub_00000001403A6290(&pArg2);
    *pArg1 = tLocal2;
    return pArg1;
}

// 0x000000014039B510
void* sub_000000014039B510(int nArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    ++g_0000000149949B38;
    if (g_0000000149949B38 == -1)
        ++g_0000000149949B38;
    if (nArg4 == 1)
    {
        Object_14039B510 tLocal1 = {};
        tLocal1.n00 = g_0000000149949B38;
        tLocal1.n08 = nArg1;
        tLocal1.n10 = nArg2;
        tLocal1.n18 = nArg3;
        tLocal1.n30 = 1;
        Object_14039B510_1 tLocal2;
        Object_14039B510_2 tLocal3;
        tLocal3 = *(Object_14039B510_2*)sub_000000014036AED0(&tLocal2);
        return ((void*(*)(void*, void*, void*, unsigned short, unsigned short, int, void*))sub_000000014039AD60)(&tLocal1, nullptr, nullptr, 0, 0, 1, &tLocal3);
    }
    unsigned char nLocal4 = GetGlobalInitParams()->n9CF;
    void* pLocal5 = CreateUnit(nLocal4, nArg4);
    if (!pLocal5)
        return nullptr;
    sub_00000001409F4310(pLocal5, 1);
    sub_00000001409F4370(pLocal5, 1);
    return CUNIT_InitUnit((UNIT*)pLocal5, g_0000000149949B38, nArg1, nArg2, nArg3, nArg4, nArg5, 0);
}

// 0x000000014039B6C0
void sub_000000014039B6C0(void* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    int nLocal1 = nArg2;
    int nLocal2 = nArg3;
    if (UnitGetType((UNIT*)pArg1) != 1)
    {
        return;
    }
    if (nLocal1 != nLocal2)
    {
        void* pLocal3 = UnitGetRoom((UNIT*)pArg1);
        if (!pLocal3)
        {
            return;
        }
        if (nLocal2 == 2)
        {
            sub_000000014090DB00((Object_14090DB00*)pLocal3);
        }
        else
        {
            if (nLocal1 == 2)
            {
                sub_000000014090DB40(pLocal3);
            }
        }
        sub_00000001409E82A0(pArg1);
    }
}

// 0x000000014039B760
void UnitsProcessSimulation()
{
    Object_14039B760 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BD5BB8, 1);
    sub_000000014061BFB0();
    void* pLocal2 = nullptr;
    Object_14039B760_1 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000145BD5BE0, 1);
    pLocal2 = sub_00000001403A13D0(3);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_000000014049B390);
    sub_000000014033AAB0(&tLocal3);
    Object_14039B760_2 tLocal4;
    sub_000000014033A3B0(&tLocal4, g_0000000145BD5C08, 1);
    pLocal2 = sub_00000001403A1400(3);
    sub_00000001403A2490((UNIT**)pLocal2);
    sub_000000014033AAB0(&tLocal4);
    Object_14039B760_3 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_0000000145BD5C30, 1);
    pLocal2 = sub_00000001403A1400(2);
    sub_00000001403A2490((UNIT**)pLocal2);
    sub_000000014033AAB0(&tLocal5);
    Object_14039B760_4 tLocal6;
    sub_000000014033A3B0(&tLocal6, g_0000000145BD5C58, 1);
    pLocal2 = sub_00000001403A13D0(0);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_000000014049B390);
    sub_000000014033AAB0(&tLocal6);
    Object_14039B760_5 tLocal7;
    sub_000000014033A3B0(&tLocal7, g_0000000145BD5C80, 1);
    pLocal2 = sub_00000001403A13D0(1);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_000000014049B390);
    sub_000000014033AAB0(&tLocal7);
    Object_14039B760_6 tLocal8;
    sub_000000014033A3B0(&tLocal8, g_0000000145BD5CA8, 1);
    pLocal2 = sub_00000001403A13D0(2);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_000000014049B390);
    sub_000000014033AAB0(&tLocal8);
    Object_14039B760_7 tLocal9;
    sub_000000014033A3B0(&tLocal9, g_0000000145BD5CD0, 1);
    pLocal2 = sub_00000001403A13D0(4);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_000000014049B390);
    sub_000000014033AAB0(&tLocal9);
    Object_14039B760_8 tLocal10;
    sub_000000014033A3B0(&tLocal10, g_0000000145BD5CF8, 1);
    pLocal2 = sub_00000001403A1400(1);
    sub_00000001403A2490((UNIT**)pLocal2);
    sub_000000014033AAB0(&tLocal10);
    pLocal2 = sub_00000001403A1400(1);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A2590);
    pLocal2 = sub_00000001403A13D0(4);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A2590);
    pLocal2 = sub_00000001403A13D0(0);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A2590);
    pLocal2 = sub_00000001403A13D0(1);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A2590);
    pLocal2 = sub_00000001403A1400(1);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A25A0);
    pLocal2 = sub_00000001403A13D0(4);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A25A0);
    pLocal2 = sub_00000001403A13D0(0);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A25A0);
    ProcessServerMissiles();
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014039BA70
void UnitsProcessVisual()
{
    Object_14039BA70 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BD5D20, 1);
    void* pLocal2 = nullptr;
    Object_14039BA70_1 tLocal3;
    sub_000000014033A3B0(&tLocal3, g_0000000145BD5D48, 1);
    pLocal2 = sub_00000001403A13D0(3);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)((void(*)(void*))sub_000000014049B5D0));
    sub_000000014033AAB0(&tLocal3);
    Object_14039BA70_2 tLocal4;
    sub_000000014033A3B0(&tLocal4, g_0000000145BD5D70, 1);
    pLocal2 = sub_00000001403A1400(3);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)((void(*)(void*))sub_000000014049B5D0));
    sub_000000014033AAB0(&tLocal4);
    Object_14039BA70_3 tLocal5;
    sub_000000014033A3B0(&tLocal5, g_0000000145BD5D98, 1);
    pLocal2 = sub_00000001403A1400(2);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)((void(*)(void*))sub_000000014049B5D0));
    sub_000000014033AAB0(&tLocal5);
    Object_14039BA70_4 tLocal6;
    sub_000000014033A3B0(&tLocal6, g_0000000145BD5DC0, 1);
    pLocal2 = sub_00000001403A13D0(0);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)((void(*)(void*))sub_000000014049B5D0));
    sub_000000014033AAB0(&tLocal6);
    Object_14039BA70_5 tLocal7;
    sub_000000014033A3B0(&tLocal7, g_0000000145BD5DE8, 1);
    pLocal2 = sub_00000001403A13D0(1);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)((void(*)(void*))sub_000000014049B5D0));
    sub_000000014033AAB0(&tLocal7);
    Object_14039BA70_6 tLocal8;
    sub_000000014033A3B0(&tLocal8, g_0000000145BD5E10, 1);
    pLocal2 = sub_00000001403A13D0(2);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)((void(*)(void*))sub_000000014049B5D0));
    sub_000000014033AAB0(&tLocal8);
    Object_14039BA70_7 tLocal9;
    sub_000000014033A3B0(&tLocal9, g_0000000145BD5E38, 1);
    pLocal2 = sub_00000001403A13D0(4);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)((void(*)(void*))sub_000000014049B5D0));
    sub_000000014033AAB0(&tLocal9);
    Object_14039BA70_8 tLocal10;
    sub_000000014033A3B0(&tLocal10, g_0000000145BD5E60, 1);
    pLocal2 = sub_00000001403A1400(1);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)((void(*)(void*))sub_000000014049B5D0));
    sub_000000014033AAB0(&tLocal10);
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014039BCB0
void UnitsSinglePlayerSyncToServerState()
{
    !gnGameType || (_wassert(L"gnGameType == GT_SINGLE_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x5D4), 0);
    Object_14039BCB0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BD5E88, 1);
    void* pLocal2 = sub_00000001403A13D0(0);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)CUNIT_SyncFromServerUnit);
    pLocal2 = sub_00000001403A13D0(1);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)CUNIT_SyncFromServerUnit);
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014039BD40
void UnitsForceSyncToServerState()
{
    Object_14039BD40 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BD5EB0, 1);
    void* pLocal2 = sub_00000001403A13D0(0);
    sub_00000001403A2370((Object_1403A2370**)pLocal2, (Fn_1403A2370)((void(*)(void*))sub_00000001403A1070));
    pLocal2 = sub_00000001403A13D0(1);
    sub_00000001403A2370((Object_1403A2370**)pLocal2, (Fn_1403A2370)((void(*)(void*))sub_00000001403A1070));
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014039BDB0
int sub_000000014039BDB0()
{
    int nLocal1 = 0;
    Object_14039BDB0** pLocal2 = (Object_14039BDB0**)sub_00000001403A13D0(1);
    for (int nLocal3 = 0; nLocal3 < 128; ++nLocal3)
    {
        Object_14039BDB0* pLocal4 = pLocal2[nLocal3];
        while (pLocal4)
        {
            Object_14039BDB0* pLocal5 = pLocal4->p158;
            pLocal4 = pLocal5;
            ++nLocal1;
        }
    }
    return nLocal1;
}

// 0x000000014039BE40
void UnitsCopyToSimulationState()
{
    Object_14039BE40 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BD5ED8, 1);
    void* pLocal2 = sub_00000001403A13D0(0);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A13D0(1);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A13D0(2);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A13D0(3);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A13D0(4);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A1400(1);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A1400(2);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A10D0);
    pLocal2 = sub_00000001403A1400(3);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal2, (void*)sub_00000001403A10D0);
    sub_000000014033AAB0(&tLocal1);
}

// 0x000000014039C260
void sub_000000014039C260()
{
    int nLocal1 = sub_0000000140A0A6C0(gpGlobal_007A0634, nullptr);
    if (nLocal1 == g_0000000149D300CC)
        return;
    g_0000000149D300CC = nLocal1;
    UNIT** pLocal2 = (UNIT**)sub_00000001403A13D0(2);
    int nLocal3 = 0;
    for (; nLocal3 < 128; ++nLocal3)
    {
        UNIT* pLocal4 = pLocal2[nLocal3];
        while (pLocal4)
        {
            UNIT* pLocal5 = pLocal4->pListNext;
            (void)(pLocal4->dwUnitType == 2 || (_wassert((wchar_t const*)L"ptUnit->eType == UNIT_OBJECT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xB57), 0));
            sub_00000001406575D0(pLocal4, 0);
            pLocal4 = pLocal5;
        }
    }
    pLocal2 = (UNIT**)sub_00000001403A1400(2);
    nLocal3 = 0;
    for (; nLocal3 < 128; ++nLocal3)
    {
        UNIT* pLocal6 = pLocal2[nLocal3];
        while (pLocal6)
        {
            UNIT* pLocal7 = pLocal6->pListNext;
            (void)(pLocal6->dwUnitType == 2 || (_wassert((wchar_t const*)L"ptUnit->eType == UNIT_OBJECT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xB63), 0));
            sub_00000001406575D0(pLocal6, 0);
            pLocal6 = pLocal7;
        }
    }
}

// 0x000000014039C3D0
void* sub_000000014039C3D0()
{
    int nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        int nLocal2 = 0;
        for (; nLocal2 < 128; ++nLocal2)
        {
            UNIT* pLocal3 = (UNIT*)((long long*)((Object_14039C3D0*)g_0000000149D2C700 + ((int*)g_0000000145BD5B98)[nLocal1]))[nLocal2];
            while (pLocal3)
            {
                void* pLocal4 = (*(void**)&pLocal3->pListNext);
                CUNIT_FreeUnit(pLocal3);
                pLocal3 = (UNIT*)pLocal4;
                ((long long*)((Object_14039C3D0*)g_0000000149D2C700 + ((int*)g_0000000145BD5B98)[nLocal1]))[nLocal2] = (long long)pLocal3;
            }
        }
    }
    nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        int nLocal5 = 0;
        for (; nLocal5 < 128; ++nLocal5)
        {
            UNIT* pLocal6 = (UNIT*)((long long*)((Object_14039C3D0_2*)g_0000000149D2DF00 + ((int*)g_0000000145BD5B98)[nLocal1]))[nLocal5];
            while (pLocal6)
            {
                void* pLocal7 = (*(void**)&pLocal6->pListNext);
                CUNIT_FreeUnit(pLocal6);
                pLocal6 = (UNIT*)pLocal7;
                ((long long*)((Object_14039C3D0_2*)g_0000000149D2DF00 + ((int*)g_0000000145BD5B98)[nLocal1]))[nLocal5] = (long long)pLocal6;
            }
        }
    }
    int nLocal8 = -1;
    return sub_00000001403A95A0((Object_1403A95A0*)g_0000000149D2C6C0, &nLocal8);
}

// 0x000000014039C5C0
void sub_000000014039C5C0(void* pArg1)
{
    pArg1 || (_wassert(L"pfnUnitFunction", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC2F), 0);
    void* pLocal1 = sub_00000001403A13D0(0);
    sub_00000001403A2370((Object_1403A2370**)pLocal1, (Fn_1403A2370)((void(*)(void*))pArg1));
}

// 0x000000014039C620
void sub_000000014039C620(void* pArg1)
{
    pArg1 || (_wassert(L"pfnUnitFunction", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC3A), 0);
    void* pLocal1 = sub_00000001403A13D0(1);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal1, pArg1);
}

// 0x000000014039C680
void sub_000000014039C680(void* pArg1)
{
    pArg1 || (_wassert(L"pfnUnitFunction", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC45), 0);
    void* pLocal1 = sub_00000001403A13D0(2);
    ((void(*)(void*, void*))sub_00000001403A2370)(pLocal1, pArg1);
}

// 0x000000014039C6E0
void sub_000000014039C6E0(int nArg1, void* pArg2, void* pArg3)
{
    (void)(pArg3 || (_wassert((const wchar_t*)L"pfnUnitFunction", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC50), 0));
    void* pLocal1 = sub_00000001403A1400(nArg1);
    sub_00000001403A2400(pLocal1, pArg2, pArg3);
}

// 0x000000014039C750
void* UnitGetFromId(int nArg1, int nArg2)
{
    int nLocal1 = nArg1 & 0x7F;
    void* pLocal2 = sub_00000001403A13D0(nArg2);
    void* pLocal3 = CUNIT_FindUnitInTable((Object_1403A1430**)pLocal2, nLocal1, nArg1, nArg2);
    return pLocal3;
}

// 0x000000014039C810
void* sub_000000014039C810(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    void* pLocal1 = UnitGetInventoryEx((UNIT*)UnitGetFromId(INVENTORYGetLinkUnitId((Object_140A70680*)UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 215)), 0), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 215);
    void* pLocal2 = sub_0000000140A6AB90(pLocal1, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 216));
    return pLocal2;
}

// 0x000000014039C8A0
void* sub_000000014039C8A0(int nArg1)
{
    long long nLocal1 = (long long)g_0000000149D2C700 + (long long)nArg1 * 0x400;
    return (void*)nLocal1;
}

// 0x000000014039C920
void sub_000000014039C920(UNIT* pArg1, unsigned char nArg2)
{
    int nLocal1 = UnitGetControlIndex();
    Object_14039C920 tLocal2;
    if (!nArg2 && UnitGetControl(nLocal1))
    {
        sub_0000000140403B20();
        tLocal2.p10 = sub_000000014051D4C0();
        sub_000000014051E4A0(tLocal2.p10, (unsigned int)nLocal1);
    }
    if (pArg1)
    {
        sub_000000014039CD70(nLocal1, pArg1);
        tLocal2.p18 = UnitGetPath(pArg1);
        PATH_SetDirection((D2DynamicPathStrc*)tLocal2.p18, 0);
        unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
        unsigned char nLocal4 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x6D7);
        sub_0000000140368140((unsigned int)nLocal1, nLocal4, nLocal3);
        common_end_thread(0);
        tLocal2.p20 = UnitGetPlayerDataPtr(pArg1);
        tLocal2.p08 = (Object_1406426B0*)sub_00000001403A8980(sub_0000000140642760());
        Buffer tLocal5;
        String_143E5C680(&tLocal5, (void const*)tLocal2.p20, (unsigned long long)Allocator_143E5C680(&tLocal2));
        Object_1404760B0 tLocal6;
        tLocal2.p30 = sub_000000014046D8F0(&tLocal6, &tLocal5);
        FreeBuffer(tLocal5);
        if (sub_00000001403A72B0((Object_1403A72B0*)(&tLocal6)))
            sub_0000000140641E80(tLocal2.p08, sub_00000001403A72D0((Object_1403A72D0*)(&tLocal6)));
        else
            sub_00000001406426B0(tLocal2.p08);
        sub_00000001403A6F00(&tLocal6);
        if (!nArg2)
        {
            sub_00000001404038D0();
            tLocal2.p28 = sub_000000014051D4C0();
            sub_000000014051E310(tLocal2.p28, (unsigned int)nLocal1);
        }
    }
}

// 0x000000014039CB00
int sub_000000014039CB00(void* pArg1, void* pArg2)
{
    Object_14039CB00* pLocal1 = (Object_14039CB00*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xAE6), 0);
    if (INVENTORYGetHandItem((D2InventoryStrc*)UnitGetInventoryEx((UNIT*)pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xAE8)))
    {
        return 0;
    }
    if (pLocal1->n00)
    {
        return 0;
    }
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal3 = UNITS_GetUsedSkill((UNIT*)pArg1);
    Object_14039CB00_1* pLocal4 = pLocal3 ? (Object_14039CB00_1*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal3) : 0;
    if (pLocal4 && pLocal4->a24[0] & ((int*)gdwBitMasks)[4])
    {
        int nLocal5 = sub_00000001409D54B0(pLocal3, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xAFA);
#line 2811 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"
        D2_ASSERT_TEXT((nLocal5 == 13 || nLocal5 == 18), "currentSkillType == SKILL_DODGE || currentSkillType == SKILL_AVOID");
        if (sub_00000001403A9410(nLocal2, nLocal5) == 2)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
    switch ((unsigned int)pLocal1->n0C)
    {
    case 0:
    case 4:
    case 9:
    case 17:
    case 19:
        return 0;
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
        return 0;
    case 18:
        return sub_00000001403A3010((UNIT*)pArg1, (D2SkillStrc*)pArg2);
    case 13:
        if (pLocal1->n04 == 3 || pLocal1->n04 == 5)
        {
            return 0;
        }
        break;
    case 14:
        if (pLocal1->n04 == 6)
        {
            return 0;
        }
        break;
    case 15:
    case 16:
        if (pLocal1->n04 == 4 || pLocal1->n04 == 6 || pLocal1->n04 == 5)
        {
            return 0;
        }
    }
    return 1;
}

// 0x000000014039CD70
void sub_000000014039CD70(int nArg1, void* pArg2)
{
    int nLocal1 = UnitGetIdEx((UNIT*)pArg2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x69E);
    *(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(unsigned long long)(unsigned int)nArg1) = nLocal1;
}

// 0x000000014039CDC0
void sub_000000014039CDC0(int nArg1)
{
    *(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(unsigned long long)(unsigned int)nArg1) = -1;
}

// 0x000000014039CDF0
void sub_000000014039CDF0(UNIT* pArg1)
{
    if (pArg1)
    {
        int nLocal1 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0x6AB);
        for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_00000001403A9640(g_0000000149D2C6C0); ++nLocal2)
        {
            if (*(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(long long)nLocal2) == nLocal1)
                *(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(long long)nLocal2) = -1;
        }
        return;
    }
    int nLocal3 = -1;
    sub_00000001403A95A0((Object_1403A95A0*)g_0000000149D2C6C0, &nLocal3);
}

// 0x000000014039CEC0
UNIT* UnitGetControl(int nArg1)
{
    if ((unsigned long long)(unsigned int)nArg1 >= (unsigned long long)sub_00000001403A9640(g_0000000149D2C6C0))
        return nullptr;
    if (*(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(unsigned long long)(unsigned int)nArg1) == -1)
        return nullptr;
    return (UNIT*)UnitGetFromId(*(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(unsigned long long)(unsigned int)nArg1), 0);
}

// 0x000000014039CF30
bool CUNIT_IsPlayerDeadOrMissing(int nPlayerId)
{
    UNIT* pPlayer = UnitGetControl(nPlayerId);
    if (!pPlayer || pPlayer->dwAnimMode == 17)
    {
        return true;
    }

    return false;
}

// 0x000000014039CF70
unsigned int sub_000000014039CF70(UNIT* pArg1)
{
    if (!UnitGetType(pArg1))
    {
        int nLocal1 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0x703);
        for (unsigned int nLocal2 = 0; (unsigned long long)nLocal2 < (unsigned long long)sub_00000001403A9640(g_0000000149D2C6C0); ++nLocal2)
        {
            if (*(int*)sub_00000001403A6F80(g_0000000149D2C6C0, (void*)(unsigned long long)nLocal2) == nLocal1)
                return nLocal2;
        }
    }
    return 0xFFFFFFFF;
}

// 0x000000014039D010
void sub_000000014039D010(void* pArg1)
{
    Object_14039D010 tLocal1;
    void* pLocal2 = *(void**)sub_00000001403A6990(&tLocal1, &pArg1);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_00000001403A9520(g_0000000149D2C6C0);
    void* pLocal5 = sub_00000001403A94D0(g_0000000149D2C6C0);
    void* pLocal6 = sub_00000001403A65B0(pLocal5, pLocal4, pLocal3);
    if (pLocal6 == sub_00000001403A9580(g_0000000149D2C6C0))
        return;
    int nLocal7 = sub_0000000140367DA0();
    *(int*)sub_00000001403A6F20(g_0000000149D2F700, sub_00000001403A64A0(sub_00000001403A94D0(g_0000000149D2C6C0), pLocal6)) = nLocal7;
}

// 0x000000014039D0D0
unsigned char sub_000000014039D0D0(void* pArg1, int* pArg2)
{
    void* pLocal1;
    void* pLocal2 = *(void**)sub_00000001403A67B0(&pLocal1, &pArg1);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_00000001403A9520(g_0000000149D2C6C0);
    void* pLocal5 = sub_00000001403A94D0(g_0000000149D2C6C0);
    void* pLocal6 = sub_00000001403A6540((Object_1403A6540*)pLocal5, pLocal4, pLocal3);
    if (pLocal6 == sub_00000001403A9580(g_0000000149D2C6C0))
        return 0;
    *pArg2 = *(int*)sub_00000001403A6F20(g_0000000149D2F700, sub_00000001403A64A0(sub_00000001403A94D0(g_0000000149D2C6C0), pLocal6));
    return 1;
}

// 0x000000014039D190
bool sub_000000014039D190(void* pArg1)
{
    int nLocal1 = 0;
    if (sub_000000014039D0D0(pArg1, &nLocal1))
    {
        return (unsigned int)sub_000000014036AD40() >= (unsigned int)nLocal1;
    }
    return false;
}

// 0x000000014039D1F0
void* sub_000000014039D1F0(void* pArg1)
{
    if (!pArg1)
    {
        return 0;
    }
    Object_14039D1F0* pLocal1 = (Object_14039D1F0*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x75C), 0);
    return pLocal1->p78;
}

// 0x000000014039D250
void sub_000000014039D250(void* pArg1, int nArg2)
{
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x765), 0);
    sub_0000000140539D00(sub_000000014039D1F0(pArg1), nArg2);
}

// 0x000000014039D2B0
int sub_000000014039D2B0(void* pArg1)
{
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x76E), 0);
    return sub_0000000140539D60(sub_000000014039D1F0(pArg1));
}

// 0x000000014039D300
void sub_000000014039D300(void* pArg1, int nArg2)
{
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x777), 0);
    sub_0000000140539DB0(sub_000000014039D1F0(pArg1), nArg2);
}

// 0x000000014039D360
int sub_000000014039D360(void* pArg1)
{
    pArg1 || (_wassert(L"hUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x780), 0);
    return sub_0000000140539E10(sub_000000014039D1F0(pArg1));
}

// 0x000000014039D3B0
int CUNIT_IsSelectedUnit(UNIT* pArg1)
{
    int nLocal1 = UnitGetControlIndex();
    UNIT* pLocal2 = (UNIT*)sub_0000000140488E00((unsigned int)nLocal1);
    Object_14039D3B0* pLocal3;
    int nLocal4;
    unsigned char nLocal5;
    if (pLocal2 && pLocal2->dwUnitType == 2 && (pLocal3 = (Object_14039D3B0*)(nLocal4 = pLocal2->dwClassId, (nLocal5 = UnitGetGameVersion((UNIT const*)pArg1), sub_0000000140A82780(nLocal5, (unsigned int)nLocal4))))->n127 & 0x80)
        return 0;
    return pLocal2 == pArg1 ? 1 : 0;
}

// 0x000000014039D460
int CUNIT_IsUnitSelectable(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (sub_00000001409F4340(pArg1))
    {
        return 0;
    }
    if (!CUNIT_IsHostileTo((UNIT*)pLocal1, (UNIT*)pArg1, nArg5) && !CUNIT_IsPetSkillTarget((UNIT*)pLocal1, (UNIT*)pArg1, nArg5) && !CUNIT_IsTargetBlocked((UNIT*)pLocal1, (UNIT*)pArg1, nArg5))
    {
        return 0;
    }
    int nLocal2 = 0;
    if (sub_00000001403A2EA0(pLocal1, (UNIT*)pArg1, nArg5))
    {
        if (sub_00000001409F46F0(pArg1) || (UnitGetType((UNIT*)pArg1) == 1 && UnitIsDead((UNIT*)pArg1) && sub_00000001409F4750(pArg1)))
        {
            nLocal2 = 1;
        }
    }
    else
    {
        if (sub_00000001409F46F0(pArg1))
        {
            nLocal2 = 1;
        }
    }
    if (!UnitTestFlagEx((UNIT*)pArg1, 128))
    {
        nLocal2 = 0;
    }
    if (!nLocal2)
    {
        return 0;
    }
    if (nArg4 == -1)
    {
        return 1;
    }
    int nLocal3 = UnitGetType((UNIT*)pArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14039D460 tLocal5;
    if (nLocal3 == 4 && ITEMSGetType(pArg1) == 4)
    {
        tLocal5.p28 = sub_00000001403A8960((Object_1403A8960*)sub_000000014051D4C0());
        if (!AutoGoldManager_UnitTestSelect(tLocal5.p28, pLocal1, (UNIT*)pArg1))
        {
            return 0;
        }
    }
    if (nArg4 == 1)
    {
        if (sub_0000000140336790())
        {
            tLocal5.p30 = sub_00000001403A8AB0(sub_000000014051D4C0());
            return TargetingController::UnitTestSelect(tLocal5.p30, pLocal1, pArg1);
        }
    }
    else
    {
        if (!nArg4)
        {
            UNIT* pLocal6 = (UNIT*)pArg1;
            pLocal6 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x8FD), 0);
            int nLocal7 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
            int nLocal8 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x900);
            D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal3), (Object_1409D7940_4*)(&nLocal8), (Object_1409D7940_5*)(&nLocal7), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x901);
            Object_14039D460_2* pLocal9 = 0;
            int nLocal10 = UNITS_GetClientCoordX((UNIT const*)pArg1);
            int nLocal11 = UNITS_GetClientCoordY((UNIT const*)pArg1);
            switch (nLocal3)
            {
            case 1:
                tLocal5.p08 = (Object_14039D460_1*)sub_00000001403A83B0(nLocal4, nLocal8);
                if (tLocal5.p08->a04[0] & ((int*)gdwBitMasks)[0])
                {
                    tLocal5.n4C = nLocal11 + tLocal5.p08->n10E;
                    tLocal5.n48 = nLocal10 + tLocal5.p08->n110;
                    tLocal5.n50 = tLocal5.n48 + tLocal5.p08->n112;
                    tLocal5.n54 = tLocal5.n4C + tLocal5.p08->n114;
                    tLocal5.n10 = nArg2;
                    tLocal5.n14 = nArg3;
                    if (sub_0000000143EAB610((Object_143EAB610*)(&tLocal5.n48), (void*)(*(long long*)((char*)&tLocal5 + 16))))
                    {
                        return 1;
                    }
                    return 0;
                }
                if (!GFX_HitTestUnitGfx(pArg1, nLocal10, nLocal11, nArg2, nArg3))
                {
                    return 0;
                }
                break;
            case 0:
                if (!GFX_HitTestUnitGfx(pArg1, nLocal10, nLocal11, nArg2, nArg3))
                {
                    return 0;
                }
                break;
            case 2:
            {
                pLocal9 = (Object_14039D460_2*)sub_0000000140A82780(nLocal4, nLocal8);
                if (!GFX_HitTestUnitGfx(pArg1, nLocal10, nLocal11, nArg2, nArg3) && !pLocal9->nFA && !pLocal9->n149)
                {
                    return 0;
                }
                break;
            }
            case 4:
                if (UnitGetMode((UNIT const*)pLocal6) != 3)
                {
                    return 0;
                }
                if (sub_00000001404032B0(12))
                {
                    return 0;
                }
                break;
            case 5:
                return sub_000000014039DD20(pLocal6, nArg2, nArg3);
            }
            int nLocal12 = 0;
            switch (nLocal3)
            {
            case 0:
            {
                nLocal12 = 1;
                break;
            }
            case 1:
            {
                tLocal5.p18 = (Object_14039D460_3*)sub_00000001403A83B0(nLocal4, nLocal8);
                if (tLocal5.p18 && tLocal5.p18->nEC > 1)
                {
                    nLocal12 = 1;
                }
                break;
            }
            case 2:
            {
                pLocal9 || (_wassert(L"ptObjectData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x958), 0);
                if (pLocal9->nFA)
                {
                    if (pLocal6->dwAnimMode == 2 || pLocal6->dwAnimMode == 4 || pLocal6->dwAnimMode == 5)
                    {
                        return sub_00000001403A2840(pLocal6, (Object_1403A2840*)pLocal9, nArg2, nArg3);
                    }
                }
                else
                {
                    if (pLocal9->n149)
                    {
                        return sub_00000001403A2840(pLocal6, (Object_1403A2840*)pLocal9, nArg2, nArg3);
                    }
                }
                if (pLocal9->n121 > 1)
                {
                    nLocal12 = 1;
                }
            }
            }
            UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, (int*)(&tLocal5), (int*)(&tLocal5.n20));
            tLocal5.n38 = 0;
            tLocal5.n3C = 0;
            tLocal5.n40 = 0;
            tLocal5.n44 = 0;
            if (!UnitGetType((UNIT*)pArg1) && UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x974) == 4 && UnitGetMode((UNIT const*)pArg1) == 18)
            {
                return 1;
            }
            if (nLocal12)
            {
                unsigned int nLocal13 = 0;
                for (; nLocal13 < 16; ++nLocal13)
                {
                    if (((int(*)(void*, int, unsigned char, unsigned int, Object_1403A2920_1*, int))CUNIT_GetUnitSelectRect)(pArg1, nLocal7, *(unsigned char*)((char*)&nLocal13 + 0), tLocal5.n00, (Object_1403A2920_1*)(&tLocal5.n38), nLocal12) && GFXUTIL_UpdateUnitGfx((UNIT*)pArg1, *(unsigned char*)((char*)&nLocal13 + 0)) && nArg2 >= tLocal5.n38 && nArg2 <= tLocal5.n40 && nArg3 >= tLocal5.n44 && nArg3 <= tLocal5.n3C)
                    {
                        return 1;
                    }
                }
            }
            else
            {
                if (((int(*)(void*, int, unsigned char, unsigned int, Object_1403A2920_1*, int))CUNIT_GetUnitSelectRect)(pArg1, nLocal7, 1, tLocal5.n00, (Object_1403A2920_1*)(&tLocal5.n38), nLocal12) && nArg2 >= tLocal5.n38 && nArg2 <= tLocal5.n40 && nArg3 >= tLocal5.n44 && nArg3 <= tLocal5.n3C)
                {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x000000014039DD20
int sub_000000014039DD20(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = pArg1;
    (void)(pLocal1->dwUnitType == 5 || (_wassert((wchar_t const*)L"ptUnit->eType == UNIT_ROOMTILE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x78C), 0));
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    Object_14039DD20* pLocal3 = (Object_14039DD20*)sub_000000014090B2D0(pLocal2, pLocal1);
    if (!pLocal3)
        return 0;
    int nLocal4 = UnitGetGameX(pLocal1);
    int nLocal5 = UnitGetGameY(pLocal1);
    sub_00000001409D1500(&nLocal4, &nLocal5);
    int nLocal6 = nLocal4 + pLocal3->n30;
    int nLocal7 = nLocal5 + pLocal3->n34;
    int nLocal8 = nLocal6 + pLocal3->n38;
    int nLocal9 = nLocal7 + pLocal3->n3C;
    if (nArg2 < nLocal6 || nArg3 < nLocal7 || nArg2 > nLocal8 || nArg3 > nLocal9)
        return 0;
    return 1;
}

// 0x000000014039DE50
int sub_000000014039DE50(void* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = (UNIT*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x9A2), 0);
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    int nLocal4 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x9A6);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal2), (Object_1409D7940_4*)(&nLocal4), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x9A8);
    int nLocal6 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    int nLocal7 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    Object_14039DE50 tLocal8;
    switch (nLocal2)
    {
    case 1:
        tLocal8.p08 = (Object_14039DE50_1*)sub_00000001403A83B0(nLocal5, nLocal4);
        if (tLocal8.p08->a04[0] & ((int*)gdwBitMasks)[0])
        {
            Object_14039DE50_2 tLocal9;
            tLocal9.n04 = nLocal7 + tLocal8.p08->n10E;
            tLocal9.n00 = nLocal6 + tLocal8.p08->n110;
            tLocal9.n08 = tLocal9.n00 + tLocal8.p08->n112;
            tLocal9.n0C = tLocal9.n04 + tLocal8.p08->n114;
            tLocal8.n20 = nArg2;
            tLocal8.n24 = nArg3;
            if (sub_0000000143EAB610((Object_143EAB610*)(&tLocal9), (void*)(*(long long*)((char*)&tLocal8 + 32))))
            {
                return 1;
            }
            return 0;
        }
        if (!GFX_HitTestUnitGfx(pArg1, nLocal6, nLocal7, nArg2, nArg3))
        {
            return 0;
        }
        break;
    case 5:
        return sub_000000014039DD20(pLocal1, nArg2, nArg3);
    case 3:
    {
        D2MissilesTxt* pLocal10 = (D2MissilesTxt*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal5, UnitGetClassEx(pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x9CE)));
        if (!pLocal10)
        {
            return 0;
        }
        int nLocal11 = UnitGetGameX(pLocal1);
        int nLocal12 = UnitGetGameY(pLocal1);
        sub_00000001409D1500(&nLocal11, &nLocal12);
        int nLocal13 = pLocal10->nSize << 4;
        tLocal8.n10 = nLocal11 - nLocal13;
        tLocal8.n14 = nLocal12 - nLocal13;
        tLocal8.n18 = nLocal11 + nLocal13;
        tLocal8.n1C = nLocal12 + nLocal13;
        if (nArg2 < tLocal8.n10 || nArg3 < tLocal8.n14 || nArg2 > tLocal8.n18 || nArg3 > tLocal8.n1C)
        {
            return 0;
        }
        return 1;
        break;
    }
    default:
        if (!GFX_HitTestUnitGfx(pArg1, nLocal6, nLocal7, nArg2, nArg3))
        {
            return 0;
        }
    }
    int nLocal14 = 0;
    switch (nLocal2)
    {
    case 0:
    {
        nLocal14 = 1;
        break;
    }
    case 1:
    {
        Object_14039DE50_4* pLocal15 = (Object_14039DE50_4*)sub_00000001403A83B0(nLocal5, nLocal4);
        if (pLocal15 && pLocal15->nEC > 1)
        {
            nLocal14 = 1;
        }
        break;
    }
    case 2:
    {
        Object_14039DE50_5* pLocal16 = (Object_14039DE50_5*)sub_0000000140A82780(nLocal5, nLocal4);
        if (pLocal16)
        {
            if (pLocal16->nFA)
            {
                if (pLocal1->dwAnimMode == 2 || pLocal1->dwAnimMode == 4 || pLocal1->dwAnimMode == 5)
                {
                    return sub_00000001403A2840(pLocal1, (Object_1403A2840*)pLocal16, nArg2, nArg3);
                }
            }
            else
            {
                if (pLocal16->n149)
                {
                    return sub_00000001403A2840(pLocal1, (Object_1403A2840*)pLocal16, nArg2, nArg3);
                }
            }
            if (pLocal16->n121 > 1)
            {
                nLocal14 = 1;
            }
        }
    }
    }
    int nLocal17;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, (int*)(&tLocal8), &nLocal17);
    Object_14039DE50_7 tLocal18;
    tLocal18.n00 = 0;
    tLocal18.n04 = 0;
    tLocal18.n08 = 0;
    tLocal18.n0C = 0;
    if (!UnitGetType((UNIT*)pArg1) && UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xA21) == 4 && UnitGetMode((UNIT const*)pArg1) == 18)
    {
        return 1;
    }
    if (nLocal14)
    {
        unsigned int nLocal19 = 0;
        for (; nLocal19 < 16; ++nLocal19)
        {
            if (((int(*)(void*, int, unsigned char, unsigned int, Object_1403A2920_1*, int))CUNIT_GetUnitSelectRect)(pArg1, nLocal3, *(unsigned char*)((char*)&nLocal19 + 0), tLocal8.n00, (Object_1403A2920_1*)(&tLocal18), nLocal14) && GFXUTIL_UpdateUnitGfx((UNIT*)pArg1, *(unsigned char*)((char*)&nLocal19 + 0)) && nArg2 >= tLocal18.n00 && nArg2 <= tLocal18.n08 && nArg3 >= tLocal18.n0C && nArg3 <= tLocal18.n04)
            {
                return 1;
            }
        }
    }
    else
    {
        if (((int(*)(void*, int, unsigned char, unsigned int, Object_1403A2920_1*, int))CUNIT_GetUnitSelectRect)(pArg1, nLocal3, 1, tLocal8.n00, (Object_1403A2920_1*)(&tLocal18), nLocal14) && nArg2 >= tLocal18.n00 && nArg2 <= tLocal18.n08 && nArg3 >= tLocal18.n0C && nArg3 <= tLocal18.n04)
        {
            return 1;
        }
    }
    return 0;
}

// 0x000000014039E560
int sub_000000014039E560(int* pArg1)
{
    int* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xA49), 0));
    if (*pLocal1 == 0 || *pLocal1 == 1)
        return 1;
    return 0;
}

// 0x000000014039E5C0
void sub_000000014039E5C0(UNIT* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
    (void)(pLocal2 || (_wassert((const wchar_t*)L"hPath != nullptr", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xAA1), 0));
    sub_00000001403A0330(pArg1, 1);
    int nLocal3 = UnitGetGameY(pLocal1);
    int nLocal4 = UnitGetGameX(pLocal1);
    PATH_SetDirectionToPoint(pLocal2, nLocal4, nLocal3, 0);
}

// 0x000000014039E660
void sub_000000014039E660(UNIT* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1 && (UnitGetMode((UNIT const*)pLocal1) == 1 || UnitGetMode((UNIT const*)pLocal1) == 5))
    {
        D2DynamicPathStrc* pLocal2 = UnitGetPath(pLocal1);
        (void)(pLocal2 || (_wassert((wchar_t const*)L"hPath != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xAAF), 0));
        int nLocal3 = UnitGetGameY(pArg1);
        int nLocal4 = UnitGetGameX(pArg1);
        PATH_SetDirectionToPoint(pLocal2, nLocal4, nLocal3, 0);
    }
}

// 0x000000014039E720
void* UnitGetCenterRoom()
{
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    return pLocal1 ? UnitGetRoom((UNIT*)pLocal1) : 0;
}

// 0x000000014039E770
void sub_000000014039E770(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    int nLocal1 = sub_000000014039CF70((UNIT*)pArg1);
    if (nLocal1 != -1)
    {
        SELECT_ClearSelection(nLocal1);
    }
    void* pLocal2 = sub_000000014039A910(nArg2, nArg3);
    void* pLocal3 = UnitGetPath((UNIT*)pArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    pLocal3 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 425), 0);
#line 427 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"
    D2_ASSERT_TEXT_MESSAGE((!nArg2 || !nArg3 || pLocal2), "!nX || !nY || hDest", "Tried to warp to a room we didn't know about");
    if (UnitIsDead((UNIT*)pArg1))
    {
        return;
    }
    if (nLocal1 != -1)
    {
        void* pLocal5 = UnitGetRoom((UNIT*)pArg1);
        if (pLocal5 && nArg4)
        {
            !UnitGetType((UNIT*)pArg1) || (_wassert(L"UnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 441), 0);
            sub_000000014065C790();
        }
        if (pLocal2)
        {
            sub_000000014090D630(pLocal2, nArg2, nArg3, pLocal5 != pLocal2);
            int nLocal6 = !sub_00000001409AF320(nLocal4, RoomGetLevelID((ROOM*)pLocal2));
            sub_00000001416CC970(nLocal6);
            sub_00000001403F2EE0(sub_00000001403F2ED0());
            Object_14039E770* pLocal7 = (Object_14039E770*)DATATBLS_GetLevelsTxtRecord(nLocal4, RoomGetLevelID((ROOM*)pLocal2));
            sub_0000000140404170(pLocal7->n0C);
        }
    }
    int nLocal8 = ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A655B0)((D2DynamicPathStrc*)pLocal3, pArg1, pLocal2, nArg2, nArg3);
    if (!nLocal8)
    {
        Object_14039E770_1 tLocal9;
        tLocal9.n00 = nArg2;
        tLocal9.n04 = nArg3;
        int nLocal10 = GetCachedSizeX((UNIT*)pArg1);
        COLLISION_FindFreeSpotWithStep((ROOM*)pLocal2, (D2CoordStrc*)(&tLocal9), nLocal10, 0x1C09, 1);
        nLocal8 = ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A65620)((D2DynamicPathStrc*)pLocal3, pArg1, pLocal2, tLocal9.n00, tLocal9.n04);
    }
    nLocal8 || (_wassert(L"fRet", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 474), 0);
    sub_0000000140412560();
    if (nLocal1 != -1)
    {
        sub_00000001404916D0(nArg4);
        if (nArg4)
        {
            void* pLocal11 = (void*)sub_000000014038F990((char*)sub_000000014107FCD0());
            unsigned char nLocal12 = !pLocal2 ? (unsigned char)0 : (unsigned char)((bool(*)(void*, void*))sub_00000001410A3B40)(pLocal11, pLocal2);
            if (!nLocal12)
            {
                UIDrawLoadScreen(1);
            }
        }
    }
    sub_00000001403A17E0((UNIT*)pArg1);
    void* pLocal13 = sub_00000001403A9260(sub_0000000140A2E750());
    void* pLocal14 = pArg1;
    sub_00000001403A8B00(pLocal13, &pLocal14);
}

// 0x000000014039EB10
void* CUNIT_GetPacketList(Object_14039EB10* pArg1)
{
    Object_14039EB10* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xB70), 0));
    return pLocal1->p140;
}

// 0x000000014039EB60
void CUNIT_SetPacketList(void* pArg1, void* pArg2)
{
    Object_14039EB60* pLocal1 = (Object_14039EB60*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xB7A), 0);
    pLocal1->p140 = pArg2;
}

// 0x000000014039EBC0
void sub_000000014039EBC0(void* pArg1)
{
    Object_14039EBC0* pLocal1 = (Object_14039EBC0*)sub_000000014090C190(pArg1);
    while (pLocal1)
    {
        if (pLocal1->n28 & 1)
            CUNIT_SpawnPresetUnitInRoom(pArg1, (Object_1403A22B0_1*)pLocal1);
        pLocal1 = pLocal1->p10;
    }
}

// 0x000000014039EC20
void sub_000000014039EC20(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    pLocal1->dwFlags &= -65537;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (pLocal1->dwUnitType == 1)
    {
        if (sub_00000001403A8D60(nLocal2, UnitGetClassEx(pArg1, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xB8A), 9))
            UNITS_SetUnitFlag04(pArg1, 1);
    }
    else
        UNITS_SetUnitFlag04(pArg1, 1);
    if (pLocal1->dwUnitType == 0 && sub_0000000140336790() && !sub_00000001404032B0(12))
        sub_00000001404035B0(12, 0);
}

// 0x000000014039ECF0
void CUNIT_MarkUnitDead(UNIT* pArg1)
{
    (void)(pArg1 || (_wassert((const wchar_t*)L"hUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xBA0), 0));
    if (!pArg1)
        return;
    UNIT* pLocal1 = pArg1;
    pLocal1->dwFlags |= 0x10000;
}

// 0x000000014039ED60
int CUNIT_IsDeadOrDying(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    if (pLocal1->dwFlags & 0x10000)
        return 1;
    unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg1);
    switch (UnitGetType(pArg1))
    {
    case 0:
        if (nLocal2 == 17)
            return 1;
        break;
    case 1:
        if (nLocal2 == 12)
            return 1;
    }
    return 0;
}

// 0x000000014039EDF0
int CUNIT_IsUnitDead(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    unsigned int nLocal2 = UnitGetMode((UNIT const*)pArg1);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    UNIT* pLocal4;
    Object_14039EDF0* pLocal5;
    switch (nLocal1)
    {
    case 2:
        pLocal5 = (Object_14039EDF0*)sub_0000000140A82780(nLocal3, (unsigned int)(UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xBD1)));
        if (pLocal5->n162 & 2)
            return 1;
        if (nLocal2 == 2 && pLocal5->n162 & 1)
            return 1;
        break;
    case 4:
        if (nLocal2 == 3)
            return 1;
        else
            return 0;
        break;
    case 1:
        if (sub_00000001403A8D60(nLocal3, UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xBEE), 20))
            return 0;
        if (nLocal2 == 12)
            return 1;
        break;
    case 0:
        if (nLocal2 == 17)
            return 1;
        break;
    case 3:
        pLocal4 = pArg1;
        if (pLocal4->dwFlags & 0x10000)
            return 1;
    }
    return 0;
}

// 0x000000014039EF70
UNIT* UnitGetEnemy(UNIT* pArg1)
{
    sub_000000014049AD40(pArg1);
    void* pLocal1 = UnitGetPath(pArg1);
    pLocal1 || (_wassert(L"hPath", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC14), 0);
    return (UNIT*)PATH_GetTargetUnit((D2DynamicPathStrc*)pLocal1);
}

// 0x000000014039EFD0
void* CUNIT_GetUnitName(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC77), 0));
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal3;
    void* pLocal4;
    int nLocal5;
    unsigned char nLocal6;
    switch (pLocal1->dwUnitType)
    {
    case 2:
        if ((*(*(Object_14039EFD0***)&pLocal1->uTypeData))->n163 && pLocal1->dwAnimMode == 2)
        {
            ROOM* pLocal7 = UnitGetRoom(pArg1);
            void* pLocal8 = sub_000000014090E170(pLocal7);
            void* pLocal9 = sub_00000001403A30F0((UNIT*)pLocal8);
            if (pLocal9)
                return sub_00000001403A3140(pLocal7, pLocal9);
            ROOM** pLocal10;
            unsigned int nLocal11;
            RoomGetClientRooms(pLocal7, &pLocal10, (int*)(&nLocal11));
            for (unsigned int nLocal12 = 0; nLocal12 < nLocal11; ++nLocal12)
            {
                if (pLocal10[(unsigned long long)nLocal12] != pLocal7)
                {
                    pLocal8 = sub_000000014090E170(pLocal10[(unsigned long long)nLocal12]);
                    pLocal9 = sub_00000001403A30F0((UNIT*)pLocal8);
                    if (pLocal9)
                        return sub_00000001403A3140(pLocal10[(unsigned long long)nLocal12], pLocal9);
                }
            }
        }
        if ((*(*(Object_14039EFD0***)&pLocal1->uTypeData))->nFA)
        {
            short nLocal13 = 0xC9B;
            if (pLocal1->dwAnimMode == 5 || pLocal1->dwAnimMode == 4)
                nLocal13 = 0xC9C;
            else if (pLocal1->dwAnimMode == 0)
                nLocal13 = 0xC99;
            else if (pLocal1->dwAnimMode == 6)
                nLocal13 = 0xC9D;
            return StrGetStringById(nLocal13);
        }
        else
        {
            if (sub_00000001409F8C20(pArg1))
            {
                Object_14039EFD0_1* pLocal14 = (Object_14039EFD0_1*)sub_00000001409FC830(pArg1);
                return StrGetStringById(pLocal14->n12);
            }
            if ((*(*(Object_14039EFD0***)&pLocal1->uTypeData))->n12F && sub_00000001409F4EF0((Unit*)pArg1) & 0x80)
                return StrGetStringById(0xCBE);
            Object_14039EFD0_2 tLocal15;
            Object_14039EFD0_2* pLocal16 = &tLocal15;
            return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal16, &(*(*(Object_14039EFD0***)&pLocal1->uTypeData))->n42));
        }
    case 1:
        pLocal4 = sub_00000001403A9060(pArg1);
        if (!strlen((const char*)pLocal4))
        {
            D2MonStatsTxt* pLocal17 = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(nLocal2, (*(short*)&pLocal1->dwClassId));
            return StrGetStringById((*(short*)&pLocal17->wNameStr));
        }
        else
            return pLocal4;
    case 0:
        return nullptr;
    case 5:
        return nullptr;
    case 4:
        nLocal5 = UnitGetClassEx(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xCD7);
        nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
        pLocal3 = DataTables_GetItemsTxt(nLocal6, nLocal5);
        return StrGetStringById((*(short*)&pLocal3->wNameStr));
    }
    return nullptr;
}

// 0x000000014039F370
void sub_000000014039F370(UNIT* pArg1)
{
    UNIT* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC20), 0));
    if (pLocal1->pUnitSfxData)
    {
        DLIGHTMAP_ReleaseLight(pLocal1->pUnitSfxData);
        pLocal1->pUnitSfxData = nullptr;
    }
}

// 0x000000014039F3F0
void sub_000000014039F3F0()
{
    for (int nLocal1 = 0; nLocal1 < 6; ++nLocal1)
    {
        (void)(nLocal1 == 3 || g_0000000149D2C6E8[nLocal1] == 0 || (_wassert((const wchar_t*)L"sgnUnitAlloc[i] == 0", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xCE6), 0));
    }
}

// 0x000000014039F450
int CUNIT_TickDrawDelay(void* pArg1)
{
    Object_14039F450* pLocal1 = (Object_14039F450*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xCF4), 0);
    if (!pLocal1->n80)
    {
        return 0;
    }
    --pLocal1->n80;
    if (StatsGetState((UNIT*)pArg1, 143))
    {
        return 0;
    }
    return 1;
}

// 0x000000014039F4E0
void sub_000000014039F4E0(void* pArg1)
{
    Object_14039F4E0* pLocal1 = (Object_14039F4E0*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD0D), 0);
    pLocal1->n80 = 3;
}

// 0x000000014039F530
int sub_000000014039F530(Object_14039F530* pArg1)
{
    Object_14039F530* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD19), 0));
    return pLocal1->nB0;
}

// 0x000000014039F580
void CUNIT_SetStartLight(Object_14039F580* pArg1, int nArg2)
{
    Object_14039F580* pLocal1 = pArg1;
    (void)(pLocal1 || (_wassert((const wchar_t*)L"ptUnit", (const wchar_t*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD24), 0));
    pLocal1->nB0 = nArg2;
}

// 0x000000014039F5E0
void sub_000000014039F5E0(UNIT* pArg1, int nArg2)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD5E), 0));
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xD60);
    if (pLocal1)
    {
        UNIT* pLocal2 = INVENTORY_GetFirstItem((D2InventoryStrc const*)pLocal1);
        while (pLocal2)
        {
            UNIT* pLocal3 = (UNIT*)ItemGetNextItem(pLocal2);
            int nLocal4 = sub_0000000140A724E0(pLocal2);
            UNIT* pLocal5 = (UNIT*)UnitGetFromId(nLocal4, 4);
            if (pLocal5)
            {
                int nLocal6 = 1;
                if (nArg2 != 0)
                    nLocal6 = !sub_00000001403A32B0(pArg1, pLocal5) ? 1 : 0;
                if (nLocal6 != 0)
                {
                    sub_000000014064A1A0(pLocal5, pArg1, 0, 0);
                    sub_0000000140A6B520(pLocal1, pLocal5);
                    int nLocal7 = UnitGetType(pLocal5);
                    int nLocal8 = UnitGetIdEx(pLocal5, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xD74);
                    CUNIT_RemoveClientSideUnit(nLocal8, nLocal7, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD74);
                }
                else
                    sub_0000000140A6B520(pLocal1, pLocal5);
            }
            pLocal2 = pLocal3;
        }
    }
}

// 0x000000014039F770
void CUNIT_SetOverlayWithSound(void* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
    {
        return;
    }
    int nLocal1 = nArg2;
    if (nArg3 > 0)
    {
        sub_000000014053BCA0(pArg1, nLocal1, 1, 0, nArg3, 0, 0);
    }
    else
    {
        sub_000000014053BCA0(pArg1, nLocal1, 2, 0, 0, 0, 0);
    }
    sub_00000001403A33E0((UNIT*)pArg1, nLocal1);
}

// 0x000000014039F820
int CUNIT_IsHostileTo(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xDC8);
    int nLocal3 = UnitGetType(pArg2);
    int nLocal4 = UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xDCA);
    unsigned char nLocal5 = UnitGetGameVersion((UNIT const*)pArg1);
    if (DungeonTestRoomTown((Room*)UnitGetRoom(pArg1)))
    {
        if (!UnitGetType(pArg2) && UnitIsDead(pArg2) && !ROSTER_CanLoot(nLocal2, UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xDD6)))
            return 0;
        int nLocal6;
        if (!UnitGetType(pArg1) && UnitGetType(pArg2) == 1 && (nLocal6 = ROSTERPETS_FindRosterIndex(UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xDDD))) != -1 && !CUNIT_IsPetSkillTarget(pArg1, pArg2, nArg3))
            return 0;
        return 1;
    }
    int nLocal7;
    if (nLocal1 == 1)
    {
        nLocal7 = ROSTERPETS_FindRosterIndex(nLocal2);
        if (nLocal7 != -1)
        {
            nLocal1 = 0;
            nLocal2 = nLocal7;
        }
        if (UnitTestFlagEx(pArg1, 0x400) && pArg2->nE8 == 0)
        {
            nLocal1 = 0;
            nLocal2 = pArg1->nEC;
        }
    }
    if (nLocal3 == 1)
    {
        nLocal7 = ROSTERPETS_FindRosterIndex(nLocal4);
        if (nLocal7 != -1)
        {
            nLocal3 = 0;
            nLocal4 = nLocal7;
        }
        if (UnitTestFlagEx(pArg2, 0x400) && pArg2->nE8 == 0)
        {
            nLocal3 = 0;
            nLocal4 = pArg2->nEC;
        }
    }
    if (nLocal1 == nLocal3 && nLocal2 == nLocal4)
        return 0;
    if (nLocal1 == 0 && nLocal3 == 0)
    {
        if (!UnitGetType(pArg2) && UnitIsDead(pArg2) && ROSTER_CanLoot(nLocal2, UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xE12)))
            return 1;
        return sub_000000014063BE40(nLocal2, nLocal4, 8);
    }
    if (nLocal3 == 1)
    {
        if (sub_00000001403A8D60(nLocal5, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xE1D), 4))
            return 1;
        if (sub_00000001403A8D60(nLocal5, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xE23), 5))
            return 0;
    }
    if (nLocal1 == 0 && (nLocal3 == 4 || nLocal3 == 2))
        return 1;
    return !sub_0000000140910CB0(pArg1, pArg2) ? 1 : 0;
}

// 0x000000014039FB80
int CUNIT_IsPetSkillTarget(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!pArg1 || !pArg2)
        return 0;
    if (UnitGetType(pArg1) && UnitGetType(pArg2) != 1)
        return 0;
    if (sub_0000000140336790())
    {
        if (nArg3 != -1)
        {
            void* pLocal3 = sub_00000001403A8AB0(sub_000000014051D4C0());
            nLocal1 = sub_00000001405E7820(pLocal3, nArg3);
        }
        else
            nLocal1 = sub_00000001405E7730(sub_00000001403A8AB0(sub_000000014051D4C0()));
    }
    else
    {
        D2SkillsTxt* pLocal4;
        if (nArg3 != -1)
        {
            pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
            if (pLocal4 && ((unsigned char*)&pLocal4->anFlags)[3] & gdwBitMasks[1])
                nLocal1 = 1;
        }
        else
        {
            void* pLocal5 = UNITS_GetLeftSkill(pArg1);
            if (pLocal5)
            {
                pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, sub_00000001409D54B0(pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xE62));
                if (pLocal4 && ((unsigned char*)&pLocal4->anFlags)[3] & gdwBitMasks[1])
                    nLocal1 = 1;
            }
            void* pLocal6 = UNITS_GetRightSkill(pArg1);
            if (pLocal6)
            {
                pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xE6D));
                if (pLocal4 && ((unsigned char*)&pLocal4->anFlags)[3] & gdwBitMasks[1])
                    nLocal1 = 1;
            }
        }
    }
    if (nLocal1 == 0)
        return 0;
    int nLocal7 = ROSTERPETS_FindRosterIndex(UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xE7A));
    if (nLocal7 != UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xE7B))
        return 0;
    return 1;
}

// 0x000000014039FDF0
int CUNIT_IsTargetBlocked(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    int nLocal1 = 0;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (!pArg1 || !pArg2)
        return 0;
    if (UnitGetType(pArg1) && UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return 0;
    if (sub_0000000140336790())
    {
        if (nArg3 != -1)
        {
            void* pLocal3 = sub_00000001403A8AB0(sub_000000014051D4C0());
            nLocal1 = sub_00000001405E79E0(pLocal3, nArg3);
        }
        else
            nLocal1 = sub_00000001405E78F0(sub_00000001403A8AB0(sub_000000014051D4C0()));
    }
    else
    {
        D2SkillsTxt* pLocal4;
        if (nArg3 != -1)
        {
            pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, nArg3);
            if (pLocal4 && ((unsigned char*)&pLocal4->anFlags)[3] & gdwBitMasks[2])
                nLocal1 = 1;
        }
        else
        {
            void* pLocal5 = UNITS_GetLeftSkill(pArg1);
            if (pLocal5)
            {
                pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, sub_00000001409D54B0(pLocal5, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEAC));
                if (pLocal4 && ((unsigned char*)&pLocal4->anFlags)[3] & gdwBitMasks[2])
                    nLocal1 = 1;
            }
            void* pLocal6 = UNITS_GetRightSkill(pArg1);
            if (pLocal6)
            {
                pLocal4 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nLocal2, sub_00000001409D54B0(pLocal6, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEB5));
                if (pLocal4 && ((unsigned char*)&pLocal4->anFlags)[3] & gdwBitMasks[2])
                    nLocal1 = 1;
            }
        }
    }
    if (nLocal1 == 0)
        return 0;
    int nLocal7 = UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xEC0);
    if (UnitGetType(pArg2) == 1)
    {
        nLocal7 = ROSTERPETS_FindRosterIndex(nLocal7);
        if (nLocal7 == -1)
            return 0;
    }
    if (!ROSTER_IsSameParty(UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xEC9), nLocal7))
        return 0;
    return 1;
}

// 0x00000001403A00A0
int CUNIT_GetPlayerPartyId(UNIT* pUnit)
{
    if (pUnit && UnitGetType(pUnit) == 0)
        return ((int(*)(UNIT*))ROSTER_LookupPartyNumber)(pUnit);

    return 0xFFFF;
}

// 0x00000001403A00E0
int sub_00000001403A00E0(UNIT* pArg1)
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    bool bLocal2 = sub_00000001409F4750(pArg1) && CUNIT_IsHostileTo(pLocal1, pArg1, -1) && !DungeonTestRoomTown((Room*)UnitGetRoom(pLocal1));
    int nLocal3 = sub_0000000140511370(UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0x1035));
    if (!bLocal2 && nLocal3 > 0)
        return nLocal3;
    int nLocal4 = StatsGetCurrentMaxHP(pArg1);
    if (nLocal4 != 0)
    {
        if (pLocal1 != pArg1)
            nLocal4 = 0x8000;
        int nLocal5 = StatsGetCurrentStat(pArg1, 6, 0);
        return nLocal5 * 100 / nLocal4;
    }
    return 0;
}

// 0x00000001403A01F0
void CUNIT_SetPathTargetToTargetUnit(void* pArg1, int nArg2)
{
    void* pLocal1 = UnitGetEnemy((UNIT*)pArg1);
    if (!pLocal1)
    {
        return;
    }
    if (pLocal1 == pArg1)
    {
        return;
    }
    void* pLocal2 = UnitGetPath((UNIT*)pArg1);
    pLocal2 || (_wassert(L"hPath != nullptr", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xA95), 0);
    int nLocal3 = UnitGetGameY((UNIT*)pLocal1);
    int nLocal4 = UnitGetGameX((UNIT*)pLocal1);
    PATH_SetDirectionToPoint(pLocal2, nLocal4, nLocal3, nArg2);
}

// 0x00000001403A02A0
void sub_00000001403A02A0(void* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = UnitGetFromId(nArg3, nArg2);
    UNITS_SetTargetUnitForDynamicUnit((UNIT*)pArg1, pLocal1);
}

// 0x00000001403A02E0
void sub_00000001403A02E0(void* pArg1)
{
    sub_00000001409F7CE0(pArg1);
    void* pLocal1 = sub_00000001403A9200(sub_0000000140A2E750());
    void* pLocal2 = pArg1;
    sub_00000001403A8B00(pLocal1, &pLocal2);
}

// 0x00000001403A0330
int sub_00000001403A0330(UNIT* pArg1, int nArg2)
{
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    if (UNITS_ChangeAnimMode(pArg1, nArg2))
    {
        if (!UnitGetType(pArg1))
        {
            sub_000000014039D010(pArg1);
            if (pArg1 == UnitGetControl(UnitGetControlIndex()) && (!sub_00000001404A13E0(pArg1) || !sub_00000001409E9F30((Object_1409E9F30*)UnitGetPath(pArg1))))
            {
                D2DynamicPathStrc* pLocal2 = UnitGetPath(pArg1);
                sub_0000000140AD4390(pLocal2);
            }
        }
        char* pLocal3 = sub_00000001403A9220((sub_00000001403A9220_Object*)sub_0000000140A2E750());
        Object_1403A0330 tLocal4;
        tLocal4.p00 = pArg1;
        tLocal4.n08 = nLocal1;
        tLocal4.n0C = nArg2;
        sub_00000001403A8BE0(pLocal3, &tLocal4);
        return 1;
    }
    return 0;
}

// 0x00000001403A0440
static void CUNIT_FreeUnit(UNIT* pArg1)
{
    (void)(pArg1 || (_wassert((wchar_t const*)L"ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x463), 0));
    UNIT* pLocal1 = pArg1;
    void* pLocal2 = sub_00000001403A9240(sub_0000000140A2E750());
    sub_00000001403A8B00(pLocal2, &pLocal1);
    int nLocal3 = UnitGetType(pArg1);
    sub_000000014039F370(pArg1);
    Object_140468C10* pLocal4 = (Object_140468C10*)SKILLS_SwapSkillListLight(pArg1, nullptr);
    if (pLocal4)
        DLIGHTMAP_ReleaseLight(pLocal4);
    sub_00000001405F0F70((D2UnitStrc*)pArg1);
    sub_00000001404AFF40(pArg1, 0);
    switch (pArg1->dwUnitType)
    {
    case 0:
        if (pArg1->pHoverText)
        {
            sub_00000001405F9DD0(pArg1->pHoverText);
            pArg1->pHoverText = nullptr;
        }
        PLAYER_FreeClientPlayer(pArg1);
        sub_00000001404AFF40(pArg1, 1);
        break;
    case 1:
        if (pArg1->pHoverText)
        {
            sub_00000001405F9DD0(pArg1->pHoverText);
            pArg1->pHoverText = nullptr;
        }
        sub_0000000140611490((D2UnitStrc*)pArg1);
        sub_00000001404AFF40(pArg1, 1);
        break;
    case 4:
        ((int(*)(void*))ITEM_ReleaseItemUnit)(pArg1);
        ItemDataFree(pArg1);
        UnitFreeStaticPath(pArg1);
        break;
    case 2:
        if (pArg1->pHoverText)
        {
            sub_00000001405F9DD0(pArg1->pHoverText);
            pArg1->pHoverText = nullptr;
        }
        OBJECT_ReleaseObjectUnit((D2UnitStrc*)pArg1);
        UnitFreeStaticPath(pArg1);
        sub_00000001404AFF40(pArg1, 1);
        break;
    case 3:
        MISSILE_FreeMissileUnit((D2UnitStrc*)pArg1);
        break;
    case 5:
        sub_00000001403A2340((UNIT*)((D2UnitStrc*)pArg1));
        UnitFreeStaticPath(pArg1);
    }
    sub_000000014063C0B0((UNIT*)((Object_14063C0B0*)pArg1));
    sub_00000001404F15B0(pArg1);
    if (pArg1 == UnitGetControl(UnitGetControlIndex()))
        sub_000000014039C920(nullptr, 0);
    sub_00000001409F6330(pArg1);
    --g_0000000149D2C6E8[nLocal3];
}

// 0x00000001403A06D0
void CUNIT_SyncFromServerUnit(void* pArg1)
{
    !gnGameType || (_wassert(L"gnGameType == GT_SINGLE_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xED4), 0);
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEDB);
    void* pLocal3 = DEBUG_GetUnitFromTypeAndGUID(nLocal1, UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEDC));
    if (!pLocal3)
    {
        return;
    }
    D2DynamicPathStrc* pLocal4 = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pLocal3);
    D2DynamicPathStrc* pLocal5 = (D2DynamicPathStrc*)UnitGetPath((UNIT*)pArg1);
    void* pLocal6 = UnitGetRoom((UNIT*)pArg1);
    if (!pLocal6)
    {
        return;
    }
    if (!nLocal1 && !sub_00000001409EB670((Object_1409EB670*)pLocal5, (Object_1409EB670_1*)pLocal4))
    {
        Object_1403A06D0 tLocal7;
        sub_00000001403A6AC0(&tLocal7, "Path differences (Client | Server) for Unit Type: %d:\n", nLocal1);
        sub_00000001409EBE70(pLocal5, pLocal4, &tLocal7);
        LogWrite("UnitSync", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xEED, "%s", sub_00000001403A71A0(&tLocal7));
    }
    int nLocal8 = (unsigned short)(pLocal4->dwPrecisionX >> 16);
    int nLocal9 = (unsigned short)((*(unsigned int*)&pLocal4->wOffsetY) >> 16);
    if (nLocal8 != (unsigned short)(pLocal5->dwPrecisionX >> 16) || nLocal9 != (unsigned short)((*(unsigned int*)&pLocal5->wOffsetY) >> 16))
    {
        if (!COLLISION_GetRoomBySubTileCoordinates((ROOM*)pLocal6, nLocal8, nLocal9))
        {
            return;
        }
        ((int(*)(D2DynamicPathStrc*, void*, void*, unsigned int, int))sub_0000000140A65620)(pLocal5, pArg1, pLocal6, nLocal8, nLocal9);
    }
    *(Object_1403A06D0_3*)&*(long long*)((char*)pLocal5 + 0) = *(Object_1403A06D0_3*)&*(long long*)((char*)pLocal4 + 0);
    *(Object_1403A06D0_3*)&pLocal5->t08 = *(Object_1403A06D0_3*)&pLocal4->t08;
    pLocal5->n30 = pLocal4->n30;
    pLocal5->n34 = pLocal4->n34;
    pLocal5->n4C = pLocal4->n4C;
    *(Object_1403A06D0_4*)&pLocal5->n10 = *(Object_1403A06D0_4*)&pLocal4->n10;
    *(Object_1403A06D0_4*)&pLocal5->n14 = *(Object_1403A06D0_4*)&pLocal4->n14;
    *(Object_1403A06D0_4*)&pLocal5->t18 = *(Object_1403A06D0_4*)&pLocal4->t18;
    pLocal5->n78 = pLocal4->n78;
    pLocal5->n7C = pLocal4->n7C;
    pLocal5->n8C = pLocal4->n8C;
    pLocal5->n8D = pLocal4->n8D;
    if (pLocal5->nA0 != pLocal4->nA0)
    {
        pLocal5->nA0 = pLocal4->nA0;
        if (!UnitGetType((UNIT*)pArg1) && sub_00000001409F68C0((UNIT*)pArg1))
        {
            void* pLocal10 = sub_00000001403A91E0(sub_0000000140A2E750());
            void* pLocal11 = pArg1;
            sub_00000001403A8B00(pLocal10, &pLocal11);
        }
    }
    pLocal5->nA4 = pLocal4->nA4;
    pLocal5->nA8 = pLocal4->nA8;
    pLocal5->nAC = pLocal4->nAC;
    pLocal5->nB0 = pLocal4->nB0;
    pLocal5->nBD = pLocal4->nBD;
    pLocal5->nBE = pLocal4->nBE;
    pLocal5->nBF = pLocal4->nBF;
    pLocal5->nC0 = pLocal4->nC0;
    pLocal5->nC4 = pLocal4->nC4;
    *(Object_1403A06D0_3*)&pLocal5->p8E = *(Object_1403A06D0_3*)&pLocal4->p8E;
    if (pLocal4->n34)
    {
        memcpy(&((Object_1403A06D0_5*)(&pLocal5->nC8))->n00, &pLocal4->nC8, (long long)pLocal4->n34 << 2);
    }
    if (pLocal4->n200)
    {
        memcpy(&((Object_1403A06D0_6*)(&pLocal5->n204))->n00, &pLocal4->n204, (long long)pLocal4->n200 << 2);
    }
    pLocal5->n200 = pLocal4->n200;
    if (pLocal4->n50 != 8 && pLocal4->n50 != 11)
    {
        pLocal5->n50 = pLocal4->n50;
    }
    if (pLocal4->n54 != 8 && pLocal4->n54 != 11)
    {
        pLocal5->n54 = pLocal4->n54;
    }
    pLocal5->n54 = pLocal4->n54;
    pLocal5->n58 = pLocal4->n58;
    sub_00000001409E9E80(pLocal5, sub_00000001409E9F30((Object_1409E9F30*)pLocal4));
    if (UnitGetMode((UNIT const*)pArg1) != UnitGetMode((UNIT const*)pLocal3))
    {
        switch (UnitGetType((UNIT*)pArg1))
        {
        case 0:
        {
            switch (UnitGetMode((UNIT const*)pLocal3))
            {
            case 2:
            case 6:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 1:
                case 5:
                    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg1)))
                    {
                        sub_00000001403A0330((UNIT*)pArg1, 6);
                        break;
                    }
                    sub_00000001403A0330((UNIT*)pArg1, 2);
                }
                break;
            case 3:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 1:
                case 3:
                case 5:
                    sub_00000001403A0330((UNIT*)pArg1, 3);
                }
                break;
            case 1:
            case 5:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 2:
                case 3:
                case 6:
                    if (DungeonTestRoomTown((Room*)UnitGetRoom((UNIT*)pArg1)))
                    {
                        sub_00000001403A0330((UNIT*)pArg1, 5);
                        break;
                    }
                    sub_00000001403A0330((UNIT*)pArg1, 1);
                }
                break;
            case 18:
                break;
            default:
            {
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 19:
                    sub_00000001403A0330((UNIT*)pArg1, UnitGetMode((UNIT const*)pLocal3));
                    break;
                default:
                {
                    void* pLocal12 = UNITS_GetUsedSkill((UNIT*)pArg1);
                    void* pLocal13 = UNITS_GetUsedSkill((UNIT*)pLocal3);
                    if (pLocal12)
                    {
                        int nLocal14 = 0;
                        if (pLocal13 && SKILLS_GetFlags((D2SkillStrc*)pLocal13) & 1 && !(SKILLS_GetFlags((D2SkillStrc*)pLocal13) & 2))
                        {
                            nLocal14 = 1;
                        }
                        if (!nLocal14)
                        {
                            int nLocal15 = SKILLS_GetFlags((D2SkillStrc*)pLocal12);
                            if (nLocal15 & 1)
                            {
                                sub_00000001409D5F20((D2SkillStrc*)pLocal12, nLocal15 | 2);
                            }
                        }
                    }
                }
                }
            }
            }
            break;
        }
        case 1:
            switch (UnitGetMode((UNIT const*)pLocal3))
            {
            case 2:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 1:
                    sub_00000001403A0330((UNIT*)pArg1, 2);
                }
                break;
            case 15:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 1:
                    sub_00000001403A0330((UNIT*)pArg1, 15);
                }
                break;
            case 1:
                switch (UnitGetMode((UNIT const*)pArg1))
                {
                case 2:
                case 15:
                    sub_00000001403A0330((UNIT*)pArg1, 1);
                }
            }
        }
    }
    sub_00000001409EA000((UNIT*)pArg1, 0);
}

// 0x00000001403A1020
void sub_00000001403A1020(void* pArg1)
{
    !gnGameType || (_wassert(L"gnGameType == GT_SINGLE_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xFC5), 0);
    sub_0000000140BC6AA0(pArg1);
}

// 0x00000001403A1070
float sub_00000001403A1070(UNIT* pArg1)
{
    if (((UNIT_inA1070*)pArg1)->nB9)
        return ((float(*)(void*, unsigned short, unsigned short, int, int, int))sub_000000014049CF60)(((UNIT_inA1070*)pArg1), ((UNIT_inA1070*)pArg1)->nD4, ((UNIT_inA1070*)pArg1)->nD6, 2, 0, 0);
}

// 0x00000001403A10D0
void sub_00000001403A10D0(UNIT* pArg1)
{
    pArg1->n18C = 1;
    pArg1->n190 = pArg1->nSeqCurrentFrame;
    pArg1->n194 = pArg1->n50;
    pArg1->n198 = pArg1->n58;
    pArg1->n19C = pArg1->nSeqCurrentFramePrecise;
    pArg1->n1A0 = pArg1->n60;
    pArg1->n1A4 = pArg1->dwFrameCountPrecise;
    pArg1->n1A8 = pArg1->nActionFrame;
    pArg1->n1AC = pArg1->dwFlags;
    pArg1->n1B0 = pArg1->dwFlagEx;
    sub_00000001409ED760(pArg1);
    sub_00000001405F24A0(pArg1);
}

// 0x00000001403A11C0
void sub_00000001403A11C0(UNIT* pArg1)
{
    if (!pArg1->n18C)
        return;
    pArg1->nSeqCurrentFrame = pArg1->n190;
    pArg1->n50 = pArg1->n194;
    pArg1->n58 = pArg1->n198;
    pArg1->nSeqCurrentFramePrecise = pArg1->n19C;
    pArg1->n60 = pArg1->n1A0;
    pArg1->dwFrameCountPrecise = pArg1->n1A4;
    pArg1->nActionFrame = pArg1->n1A8;
    int nLocal1 = 0x4020;
    int nLocal2 = 0x8040000;
    pArg1->dwFlags = pArg1->dwFlags & 0xFFFFBFDF | pArg1->n1AC & 0x4020;
    pArg1->dwFlagEx = pArg1->dwFlagEx & 0xF7FBFFFF | pArg1->n1B0 & 0x8040000;
    sub_00000001409ED8B0(pArg1);
    sub_00000001405F2560(pArg1);
}

// 0x00000001403A12F0
void sub_00000001403A12F0(UNIT* pArg1)
{
    if (pArg1->n18C == 0)
        return;
    sub_00000001409EDA10(pArg1);
}

// 0x00000001403A1320
void sub_00000001403A1320(void* pArg1)
{
    if (sub_00000001409EDB10(pArg1, sub_000000014049B330((UNIT*)pArg1)))
    {
        sub_00000001403A10D0((UNIT*)pArg1);
        sub_000000014049B5D0((UNIT*)pArg1);
        sub_00000001409EDC00(pArg1);
        sub_00000001403A11C0((UNIT*)pArg1);
    }
}

// 0x00000001403A1380
void sub_00000001403A1380(void* pArg1)
{
    float fLocal1 = sub_0000000140369130();
    bool bLocal2 = sub_000000014049B330((UNIT*)pArg1);
    sub_00000001409EDDC0(pArg1, bLocal2, fLocal1);
}

// 0x00000001403A13D0
static void* sub_00000001403A13D0(int nArg1)
{
    return (void*)((long long)g_0000000149D2C700 + (long long)nArg1 * 0x400);
}

// 0x00000001403A1430
static void* CUNIT_FindUnitInTable(Object_1403A1430** pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_1403A1430* pLocal1 = pArg1[nArg2];
    while (pLocal1)
    {
        if (pLocal1->n08 == nArg3)
        {
            if (pLocal1->n00 != nArg4)
            {
                DebugTrace((char const*)"current unit is %d, table is supposed to be %d\n", pLocal1->n00, nArg4);
                (void)(pLocal1->n00 == nArg4 || (_wassert((wchar_t const*)L"ptUnit->eType == eTOU", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 143), 0));
                pLocal1 = pLocal1->p158;
                continue;
            }
            return pLocal1;
        }
        pLocal1 = pLocal1->p158;
    }
    return nullptr;
}

// 0x00000001403A1500
static int sub_00000001403A1500(UNIT* pArg1)
{
    if (sub_00000001409F4340(pArg1) == 1)
    {
        if (g_0000000149947540 != 0 && sub_000000014039C7B0((*(unsigned int*)&pArg1->dwUnitId), pArg1->dwUnitType))
            return 0;
        (void)(!sub_000000014039C7B0((*(unsigned int*)&pArg1->dwUnitId), pArg1->dwUnitType) || (_wassert((wchar_t const*)L"!UnitGetFromClientId(ptUnit->dwId, ptUnit->eType)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 233), 0));
    }
    else
    {
        if (g_0000000149947540 != 0 && UnitGetFromId((*(unsigned int*)&pArg1->dwUnitId), pArg1->dwUnitType))
            return 0;
        (void)(!UnitGetFromId((*(unsigned int*)&pArg1->dwUnitId), pArg1->dwUnitType) || (_wassert((wchar_t const*)L"!UnitGetFromId(ptUnit->dwId, ptUnit->eType)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 243), 0));
    }
    ++g_0000000149D2C6E8[pArg1->dwUnitType];
    UNIT** pLocal1;
    int nLocal2;
    if (sub_00000001409F4340(pArg1) == 1)
    {
        nLocal2 = (*(unsigned int*)&pArg1->dwUnitId) & 0x7F;
        pLocal1 = (UNIT**)sub_00000001403A1400(pArg1->dwUnitType);
    }
    else
    {
        nLocal2 = (*(unsigned int*)&pArg1->dwUnitId) & 0x7F;
        pLocal1 = (UNIT**)sub_00000001403A13D0(pArg1->dwUnitType);
    }
    UNIT* pLocal3 = pLocal1[nLocal2];
    UNIT* pLocal4 = nullptr;
    while (pLocal3 && (*(unsigned int*)&pLocal3->dwUnitId) > (*(unsigned int*)&pArg1->dwUnitId))
    {
        pLocal4 = pLocal3;
        pLocal3 = pLocal3->pListNext;
    }
    pArg1->pListNext = pLocal3;
    if (pLocal4)
        pLocal4->pListNext = pArg1;
    else
        pLocal1[nLocal2] = pArg1;
    return 1;
}

// 0x00000001403A16F0
static void CUNIT_RemoveUnitFromTable(UNIT** pArg1, int nArg2, int nArg3, int nArg4)
{
    UNIT* pLocal1 = pArg1[nArg2];
    UNIT* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (pLocal1->dwUnitId == nArg3 && pLocal1->dwUnitType == nArg4)
            break;
        pLocal2 = pLocal1;
        pLocal1 = pLocal1->pListNext;
    }
    if (!pLocal1)
        return;
    if (!pLocal2 && !pLocal1)
        return;
    if (!pLocal2)
        pArg1[nArg2] = pLocal1->pListNext;
    else
        pLocal2->pListNext = pLocal1->pListNext;
    CUNIT_FreeUnit(pLocal1);
}

// 0x00000001403A17E0
static void sub_00000001403A17E0(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    ROOM* pLocal2 = UnitGetRoom(pArg1);
    if (!pLocal2)
        return;
    switch ((int)nLocal1)
    {
    case 1:
    case 5:
        sub_00000001404A1AD0(7, pArg1, nullptr, 1);
    }
}

// 0x00000001403A1860
static int sub_00000001403A1860(UNIT* pArg1, ROOM* pArg2, int nArg3, int nArg4)
{
    sub_00000001409F4720(pArg1, 1);
    sub_00000001409F4840(pArg1, 1);
    sub_00000001409F84E0(pArg1, pArg2, nArg3, nArg4);
    UNITS_BlockCollisionPath(pArg1, pArg2, nArg3, nArg4);
    return sub_0000000140A81540(pArg1, pArg2);
}

// 0x00000001403A18F0
static void* CUNIT_InsertUnit(UNIT* pArg1)
{
    if (!sub_00000001403A1500(pArg1))
    {
        UNIT* pLocal1 = (UNIT*)UnitGetFromId(pArg1->dwUnitId, pArg1->dwUnitType);
        (void)(pLocal1 != pArg1 || (_wassert((wchar_t const*)L"hToRemove != ptUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 520), 0));
        if (pLocal1)
        {
            if (sub_00000001409F4340(pLocal1))
            {
                int nLocal2 = UnitGetType(pLocal1);
                int nLocal3 = UnitGetIdEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 525);
                sub_000000014039AB00(nLocal3, nLocal2);
            }
            else
            {
                int nLocal4 = UnitGetType(pLocal1);
                int nLocal5 = UnitGetIdEx(pLocal1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 527);
                CUNIT_RemoveClientSideUnit(nLocal5, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 527);
            }
            pLocal1 = nullptr;
            if (!sub_00000001403A1500(pArg1))
            {
                CUNIT_FreeUnit(pArg1);
                pArg1 = nullptr;
            }
        }
        else
        {
            CUNIT_FreeUnit(pArg1);
            pArg1 = nullptr;
        }
    }
    return pArg1;
}

// 0x00000001403A1A30
static void* CUNIT_InitUnit(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, unsigned char nArg8)
{
    unsigned char nLocal1 = GameGetVersion();
    UnitSetGameVersion((Object_1409F3890*)pArg1, nLocal1);
    pArg1->pGame = sub_00000001403A6350(g_0000000149D2C6E0, 5);
    pArg1->dwUnitType = nArg6;
    pArg1->dwClassId = nArg3;
    pArg1->dwUnitId = nArg2;
    (*(void**)&pArg1->nTimestamp) = 0;
    pArg1->n188 = 0;
    if (nArg6 != 2)
    {
        pArg1->cachedType = pArg1->dwUnitType;
        pArg1->cachedKind = pArg1->dwClassId;
        pArg1->cachedSizeX = UnitCalculateSizeX(pArg1);
        pArg1->cachedSizeY = UnitCalculateSizeY(pArg1);
    }
    void* pLocal2;
    if (nArg4 || nArg5)
    {
        pLocal2 = sub_000000014039A910(nArg4, nArg5);
        void* pLocal3 = gpGlobal_007A0634;
        unsigned char nLocal4 = DrlgGetActNum(nLocal1, RoomGetLevelID((ROOM*)pLocal2));
        UNITS_SetDrlgAct(pArg1, nLocal4, (D2DrlgActStrc*)pLocal3);
    }
    else
    {
        pLocal2 = 0;
    }
    sub_0000000140A3EBC0((D2SeedStrc*)((Object_140A3EBC0*)UNITS_GetSeed(pArg1)));
    if (nArg6 == 4)
    {
        sub_0000000140A3EF00(pArg1);
        ItemSeedInit(pArg1);
    }
    if (pLocal2)
    {
        (*(int*)&pArg1->nDataSet) = SEED_RollRandomNumber((D2SeedStrc*)sub_000000014090DF90((ROOM*)pLocal2));
        int nLocal5 = (*(int*)&pArg1->nDataSet);
        void* pLocal6 = UNITS_GetSeed(pArg1);
        sub_0000000140A3EC10((D2SeedStrc*)pLocal6, nLocal5);
    }
    switch (nArg6)
    {
    case 0:
        PLAYER_InitClientPlayer(pArg1, (Room*)pLocal2, nArg4, nArg5);
        break;
    case 1:
        nArg6 != 1 || (_wassert(L"eTOU != UNIT_MONSTER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 603), 0);
        break;
    case 2:
        sub_00000001409FF310(pArg1);
        OBJECT_InitObject(pArg1, (ROOM*)pLocal2, nArg4, nArg5, nArg3, nArg8);
        break;
    case 4:
        sub_00000001409FF310(pArg1);
        ITEM_SetItemMode(pArg1, (ROOM*)pLocal2, nArg4, nArg5, nArg7, 1);
        break;
    case 3:
        ((void(*)(UNIT*, void*, int, int, int))sub_000000014061C070)(pArg1, pLocal2, nArg4, nArg5, nArg3);
        break;
    case 5:
        sub_00000001409FF310(pArg1);
        sub_00000001403A1860(pArg1, (ROOM*)pLocal2, nArg4, nArg5);
    }
    if (nArg6 != 5)
    {
        sub_000000014065B130(pArg1);
    }
    if (!nArg6 || nArg6 == 1)
    {
        UnitUpdateAnimRateAndVel(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 630);
    }
    pArg1 = (UNIT*)CUNIT_InsertUnit(pArg1);
    if (pArg1 && nArg6 == 2)
    {
        OBJECT_UpdateObjectOverlay(pArg1);
    }
    void* pLocal7 = pArg1;
    void* pLocal8 = sub_00000001403A91C0(sub_0000000140A2E750());
    sub_00000001403A8B00(pLocal8, &pLocal7);
    return pArg1;
}

// 0x00000001403A1EA0
static void CUNIT_ApplyClassEffects(void* pArg1, short nArg2)
{
    switch ((int)nArg2)
    {
    case 242:
    case 704:
        sub_000000014053BCA0(pArg1, 122, 3, 0, 0, 0, 0);
        return;
    case 333:
        sub_000000014053BCA0(pArg1, 186, 2, 0, 0, 0, 0);
        return;
    case 340:
    {
        sub_00000001405F0EB0(pArg1);
        int nLocal1 = -32;
        int nLocal2 = -32;
        GFXUTIL_SetMotionVectorA(pArg1, nLocal1, nLocal2, 0);
        return;
    }
    case 341:
    {
        sub_00000001405F0EB0(pArg1);
        int nLocal3 = -32;
        int nLocal4 = 32;
        GFXUTIL_SetMotionVectorA(pArg1, nLocal3, nLocal4, 0);
        return;
    }
    case 342:
    {
        sub_00000001405F0EB0(pArg1);
        int nLocal5 = 32;
        int nLocal6 = 32;
        GFXUTIL_SetMotionVectorA(pArg1, nLocal5, nLocal6, 0);
        return;
    }
    case 343:
    {
        sub_00000001405F0EB0(pArg1);
        int nLocal7 = 32;
        int nLocal8 = -32;
        GFXUTIL_SetMotionVectorA(pArg1, nLocal7, nLocal8, 0);
        return;
    }
    case 351:
    case 352:
    case 353:
    {
        int nLocal9 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 771) - 179;
        sub_000000014053BCA0(pArg1, nLocal9, 4, 0, nLocal9 + 3, 0, 0);
        return;
    }
    case 406:
        sub_00000001405F0EB0(pArg1);
        GFXUTIL_SetMotionVectorA(pArg1, 0, 0, -55);
        GFXUTIL_SetMotionVectorB((UNIT*)pArg1, 0, 0, 1, 1);
        GFXUTIL_SetMotionVectorC(pArg1, 0, 0, 50, 0);
        GFXUTIL_SetMotionFlagMask((UNIT*)pArg1, 1);
        return;
    case 417:
    case 418:
        CUNIT_SetOverlayWithSound(pArg1, 270, 0);
        return;
    case 521:
        sub_000000014057C4D0((UNIT*)pArg1);
        return;
    case 543:
        sub_000000014053BCA0(pArg1, 275, 3, 0, 0, 0, 0);
    }
}

// 0x00000001403A22B0
static void CUNIT_SpawnPresetUnitInRoom(void* pArg1, Object_1403A22B0_1* pArg2)
{
    Object_1403A22B0 tLocal1;
    DUNGEON_GetRoomCoordinates(pArg1, &tLocal1);
    int nLocal2 = pArg2->n08 + tLocal1.n00;
    int nLocal3 = pArg2->n24 + tLocal1.n04;
    sub_000000014039B510(pArg2->n04, nLocal2, nLocal3, pArg2->n20, pArg2->n00);
}

// 0x00000001403A2340
static void sub_00000001403A2340(UNIT* pArg1)
{
    if (gpGlobal_007A0634)
        UNITROOM_RemoveUnitFromRoom(pArg1);
}

// 0x00000001403A2370
static void sub_00000001403A2370(Object_1403A2370** pArg1, Fn_1403A2370 pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 128; ++nLocal1)
    {
        Object_1403A2370* pLocal2 = pArg1[nLocal1];
        while (pLocal2)
        {
            Object_1403A2370* pLocal3 = pLocal2->p158;
            pArg2(pLocal2);
            pLocal2 = pLocal3;
        }
    }
}

// 0x00000001403A2400
static void sub_00000001403A2400(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        Object_1403A2400* pLocal2 = (Object_1403A2400*)((long long*)pArg1)[nLocal1];
        while (pLocal2)
        {
            void* pLocal3 = pLocal2->p158;
            ((void (*)(void*, void*))(pArg3))(pLocal2, pArg2);
            pLocal2 = (Object_1403A2400*)pLocal3;
        }
    }
}

// 0x00000001403A2490
static void sub_00000001403A2490(UNIT** pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 128; ++nLocal1)
    {
        UNIT* pLocal2 = pArg1[nLocal1];
        while (pLocal2)
        {
            UNIT* pLocal3 = pLocal2->pListNext;
            int nLocal4 = UnitGetIdEx(pLocal2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0x527);
            int nLocal5 = UnitGetType(pLocal2);
            sub_000000014049B390(pLocal2);
            pLocal2 = (UNIT*)sub_000000014039C7B0(nLocal4, nLocal5);
            if (pLocal2)
            {
                if (pLocal2->dwUnitType == 1)
                    sub_00000001404AD780(pLocal2);
                else if (pLocal2->dwUnitType == 2)
                    ((bool(*)(void*))sub_00000001406577F0)(pLocal2);
            }
            pLocal2 = pLocal3;
        }
    }
}

// 0x00000001403A25C0
void sub_00000001403A25C0()
{
    UNIT* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (!pLocal1)
        return;
    sub_00000001416D4C10(20, 120, (void*)"Path");
    Object_1403A25C0* pLocal2;
    unsigned int nLocal3 = PATH_GetPathPoints((*(Object_1409E8A10**)&pLocal1->pPath), (void**)(&pLocal2));
    unsigned int nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        sub_00000001416D4C10(40, nLocal4 * 20 + 120, (void*)"          %d", pLocal2[(unsigned long long)nLocal4].n00);
        sub_00000001416D4C10(40, nLocal4 * 20 + 130, (void*)"          %d", pLocal2[(unsigned long long)nLocal4].n02);
    }
    int nLocal5 = sub_00000001409E8C20((*(Object_1409E8A10**)&pLocal1->pPath));
    int nLocal6 = sub_00000001409E8C70((*(Object_1409E8A10**)&pLocal1->pPath));
    sub_00000001409D1500(&nLocal5, &nLocal6);
    unsigned char nLocal7;
    if (sub_00000001409E8EC0((Object_1409E8EC0*)(*(Object_1409E8A10**)&pLocal1->pPath)))
        nLocal7 = 255;
    else
        nLocal7 = 135;
    nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        int nLocal8 = (pLocal2[(unsigned long long)nLocal4].n00 << 16) + 0x8000;
        int nLocal9 = (pLocal2[(unsigned long long)nLocal4].n02 << 16) + 0x8000;
        sub_00000001409D1500(&nLocal8, &nLocal9);
        int nLocal10 = nLocal6 - sub_00000001403F3070();
        int nLocal11 = nLocal5 - sub_00000001403F3050();
        int nLocal12 = nLocal9 - sub_00000001403F3070();
        int nLocal13 = nLocal8 - sub_00000001403F3050();
        sub_0000000141002FA0(nLocal13, nLocal12, nLocal11, nLocal10, nLocal7, 255);
        int nLocal14 = nLocal8 - sub_00000001403F3050();
        int nLocal15 = nLocal9 - sub_00000001403F3070();
        sub_0000000141002B60(nLocal14, nLocal15, nLocal14 + 4, nLocal15 + 4, nLocal7, 5, 1);
        nLocal5 = nLocal8;
        nLocal6 = nLocal9;
    }
}

// 0x00000001403A2840
static int sub_00000001403A2840(UNIT* pArg1, Object_1403A2840* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetGameX(pArg1);
    int nLocal2 = UnitGetGameY(pArg1);
    sub_00000001409D1500(&nLocal1, &nLocal2);
    int nLocal3 = nLocal1 + pArg2->n14C;
    int nLocal4 = nLocal2 + pArg2->n150;
    int nLocal5 = nLocal3 + pArg2->n154;
    int nLocal6 = nLocal4 + pArg2->n158;
    if (nArg3 < nLocal3 || nArg4 < nLocal4 || nArg3 > nLocal5 || nArg4 > nLocal6)
        return 0;
    return 1;
}

// 0x00000001403A2920
static int CUNIT_GetUnitSelectRect(void* pArg1, int nArg2, unsigned char nArg3, unsigned int nArg4, Object_1403A2920_1* pArg5)
{
    if (!GFXUTIL_UnitSupportsMode(pArg1, nArg3))
    {
        return 0;
    }
    Object_1403A2920 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 96);
    int nLocal2 = nArg3;
    if (!((int(*)(Object_1405F3B40*, void*, void*, int, int, void*, int, int))sub_00000001405F3B40)((Object_1405F3B40*)(&tLocal1.n10), pArg1, 0, sub_00000001409FBE30((UNIT*)pArg1), nArg4, &tLocal1.n04, nLocal2, -1))
    {
        return 0;
    }
    if (!D2CMPSpriteValidate((Object_143EACD00*)(&tLocal1.n10), 0, 1))
    {
        return 0;
    }
    void* pLocal3 = tLocal1.p60;
    if (pLocal3)
    {
        nArg4 <= tLocal1.n48 || (_wassert(L"(UINT)nAnimFrame <= tCelContext.dwCelsPerDirection", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x7DC), 0);
        int nLocal4 = sub_0000000143EACE90((Object_143EACE90*)pLocal3);
        pArg5->n00 = nLocal4 + (int)(long long)((void*(*)(const UNIT*))UNITS_GetClientCoordX)((UNIT const*)pArg1) - 12;
        pArg5->n08 = pArg5->n00 + (int)(long long)((void*(*)(Object_143EACDD0*))sub_0000000143EACDD0)((Object_143EACDD0*)pLocal3) + 24;
        tLocal1.n00 = sub_0000000143EACEF0(pLocal3);
        pArg5->n04 = tLocal1.n00 + (int)(long long)((void*(*)(const UNIT*))UNITS_GetClientCoordY)((UNIT const*)pArg1) + 12;
        pArg5->n0C = pArg5->n04 - sub_0000000143EACE30((Object_143EACE30*)pLocal3) - 24;
        int nLocal5 = pArg5->n08 - pArg5->n00;
        if (nLocal5 < 32)
        {
            pArg5->n00 -= 32 - nLocal5 >> 1;
            pArg5->n08 = (32 - nLocal5 >> 1) + pArg5->n08;
        }
        int nLocal6 = pArg5->n04 - pArg5->n0C;
        if (nLocal6 < 32)
        {
            pArg5->n04 = (32 - nLocal6 >> 1) + pArg5->n04;
            pArg5->n0C -= 32 - nLocal6 >> 1;
        }
        int nLocal7 = sub_00000001405F0FC0((UNIT*)pArg1);
        int nLocal8 = sub_00000001405F1000((UNIT*)pArg1);
        nLocal8 += sub_00000001405F1040((UNIT*)pArg1);
        pArg5->n00 += nLocal7;
        pArg5->n08 += nLocal7;
        pArg5->n04 += nLocal8;
        pArg5->n0C += nLocal8;
        return 1;
    }
    return 0;
}

// 0x00000001403A2C60
void sub_00000001403A2C60(void* pUnused, void* pValue)
{
    return ((void(*)(void*, unsigned char))sub_00000001409D7D60)(pValue, 0);
}

// 0x00000001403A2CC0
int sub_00000001403A2CC0(UNIT* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return 0;
    if (!sub_00000001403A2C90(pArg1, pArg2))
        return 0;
    if (!sub_00000001409F6620(pArg2, 1, 1, 1, 1))
        return 0;
    if (UnitGetType(pArg2) != 1)
        return 0;
    int nLocal1 = sub_00000001403A8EA0(pArg2);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8E10(nLocal2, (int)nLocal1) == 78)
        return 0;
    return 1;
}

// 0x00000001403A2DD0
void sub_00000001403A2DD0(void* p0, void* p1)
{
    sub_00000001409D7CF0(p1);
}

// 0x00000001403A2E00
static int sub_00000001403A2E00(UNIT* pArg1, void* pArg2, int nArg3)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(UnitGetGameVersion((UNIT const*)pArg1), nArg3);
    if (pLocal1 && pLocal1->n35 > 0 && pLocal1->n35 < g_0000000149949B3C && g_0000000149949B00[(unsigned long long)(unsigned int)pLocal1->n35](pArg1, pArg2))
        return 1;
    return 0;
}

// 0x00000001403A2EA0
static int sub_00000001403A2EA0(void* pArg1, UNIT* pArg2, int nArg3)
{
    if (UnitGetType(pArg2) != 1)
        return 0;
    if (sub_0000000140336790())
    {
        if (nArg3 != -1)
        {
            void* pLocal1 = sub_00000001403A8AB0(sub_000000014051D4C0());
            return sub_00000001405E76B0(pLocal1, pArg1, pArg2, nArg3, (void*)((int(*)(void*, void*, int))sub_00000001403A2E00));
        }
        else
        {
            void* pLocal2 = sub_00000001403A8AB0(sub_000000014051D4C0());
            return sub_00000001405E7610(pLocal2, pArg1, pArg2, (void*)((int(*)(void*, void*, int))sub_00000001403A2E00));
        }
    }
    else if (nArg3 != -1)
    {
        if (sub_00000001403A2E00((UNIT*)pArg1, pArg2, nArg3))
            return 1;
    }
    else
    {
        if (sub_00000001403A2E00((UNIT*)pArg1, pArg2, sub_00000001409D54B0(UNITS_GetLeftSkill(pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x89E)))
            return 1;
        if (sub_00000001403A2E00((UNIT*)pArg1, pArg2, sub_00000001409D54B0(UNITS_GetRightSkill(pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x8A2)))
            return 1;
    }
    return 0;
}

// 0x00000001403A3010
static int sub_00000001403A3010(UNIT* pArg1, D2SkillStrc* pArg2)
{
    pArg2 = UNITS_GetUsedSkill(pArg1);
    if (!pArg2)
        return 1;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg2);
    if (!pLocal1)
        return 0;
    if (pLocal1->c30 != 18)
        return 1;
    if (!(((unsigned char*)&pLocal1->anFlags)[3] & gdwBitMasks[7]))
        return 0;
    if (!pLocal1->n36)
        return 0;
    if (pLocal1->n36 == 255)
        return 0;
    if (UnitGetSeqCurrentFrame(pArg1) < pLocal1->n36)
        return 0;
    return 1;
}

// 0x00000001403A30F0
static void* sub_00000001403A30F0(UNIT* pArg1)
{
    while (pArg1)
    {
        if (UnitGetType(pArg1) == 5)
            return pArg1;
        pArg1 = sub_00000001409F4150(pArg1);
    }
    return nullptr;
}

// 0x00000001403A3140
void* sub_00000001403A3140(void* pArg1, void* pArg2)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xC68);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg2);
    int nLocal3 = sub_000000014090C6D0(nLocal2, (Object_14090C6D0*)pArg1, nLocal1);
    if (nLocal3)
    {
        Object_1403A3140 tLocal5;
        void* pLocal4 = &tLocal5;
        return StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal4, &((Object_1403A3140_1*)DATATBLS_GetLevelsTxtRecord(nLocal2, nLocal3))->n125));
    }
    return 0;
}

// 0x00000001403A31E0
static int sub_00000001403A31E0(UNIT* pArg1, UNIT* pArg2, void* pArg3)
{
    if (pArg2 == pArg1)
        return 0;
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp"), 0xD30);
    if (pLocal1)
    {
        void* pLocal2 = INVENTORY_GetFirstItem((const D2InventoryStrc*)pLocal1);
        while (pLocal2)
        {
            void* pLocal3 = INVENTORY_UnitIsItem((UNIT*)pLocal2);
            (void)(pLocal3 || (_wassert((wchar_t const*)L"hItem", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xD37), 0));
            if (pLocal3 == pArg3)
                return 1;
            pLocal2 = ItemGetNextItem((UNIT*)pLocal2);
        }
    }
    return 0;
}

// 0x00000001403A32B0
static int sub_00000001403A32B0(UNIT* pArg1, void* pArg2)
{
    UNIT** pLocal1 = (UNIT**)sub_00000001403A13D0(0);
    for (int nLocal2 = 0; nLocal2 < 2; ++nLocal2)
    {
        for (int nLocal3 = 0; nLocal3 < 128; ++nLocal3)
        {
            UNIT* pLocal4 = pLocal1[nLocal3];
            while (pLocal4)
            {
                if (sub_00000001403A31E0(pLocal4, pArg1, pArg2))
                    return 1;
                pLocal4 = pLocal4->pListNext;
            }
        }
        pLocal1 = (UNIT**)sub_00000001403A13D0(1);
    }
    return 0;
}

// 0x00000001403A3380
static int sub_00000001403A3380(unsigned char nArg1, int nArg2)
{
    int nLocal1 = 0;
    Object_1403A3380* pLocal2 = (Object_1403A3380*)((void*)sub_00000001403A86A0(nArg1, nArg2));
    if (pLocal2 && pLocal2->nDC >= 0)
    {
        nLocal1 = pLocal2->nDC;
    }
    return nLocal1;
}

// 0x00000001403A33E0
static void* sub_00000001403A33E0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal2 = 0;
    switch (nArg2)
    {
    case 151:
        nLocal2 = 396;
        break;
    case 152:
        nLocal2 = 397;
        break;
    case 87:
    case 88:
    case 89:
    case 90:
    case 91:
    case 92:
    case 93:
    case 94:
        nLocal2 = 0x965;
        break;
    default:
        nLocal2 = sub_00000001403A3380(nLocal1, nArg2);
    }
    if (nLocal2 != 0)
        return SOUNDINST_PlaySound(nLocal2, pArg1, 0, 0, 0);
}

// 0x00000001403A62D0
void* sub_00000001403A62D0(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = 0;
    pLocal1 = (char*)pLocal1 + ((Object_1403A62D0*)pArg2)->n00;
    void* pLocal2 = pLocal1;
    void* pLocal3 = (void*)_InterlockedExchangeAdd64((volatile long long*)pArg1, (long long)pLocal2);
    void* pLocal4 = pLocal3;
    return pLocal4;
}

// 0x00000001403A6390
void* sub_00000001403A6390(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    memcpy(pArg1, pArg2, nArg3);
    return (char*)pArg1 + nArg3;
}

// 0x00000001403A64E0
void* sub_00000001403A64E0(Object_1403A64E0* pArg1, unsigned long long nArg2, Object_1403A64E0_1* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = pArg1 + 1)
    {
        pArg1->n00 = pArg3->n00;
    }
    return pArg1;
}

// 0x00000001403A6540
static void* sub_00000001403A6540(Object_1403A6540* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_00000001403A7400((Object_1403A7400*)(&pArg3), pArg1->n00))
        {
            break;
        }
    }
    return pArg1;
}

// 0x00000001403A6AC0
void* sub_00000001403A6AC0(void* pThis, const char* szFormat, ...)
{
    va_list_140084AD0 args;
    __va_start(&args, szFormat);
    ((void(*)(void*, const char*, va_list_140084AD0))sub_00000001403A9470)(pThis, szFormat, args);
    return pThis;
}

// 0x00000001403A72B0
bool sub_00000001403A72B0(Object_1403A72B0* pArg1)
{
    return pArg1->b28;
}

// 0x00000001403A72D0
void* sub_00000001403A72D0(Object_1403A72D0* pArg1)
{
#line 243 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\optional.h"
    D2_ASSERT_TEXT(pArg1->n28, "m_init");
    void* pLocal1 = pArg1;
    return pLocal1;
}

// 0x00000001403A7340
void sub_00000001403A7340(void** pArg1, ...)
{
    sub_00000001403A5A40(g_0000000149949ED0, *pArg1);
}

// 0x00000001403A7400
static bool sub_00000001403A7400(Object_1403A7400* pArg1, int nArg2)
{
    return nArg2 == UnitGetIdEx((UNIT*)pArg1->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x72C);
}

// 0x00000001403A7910
void sub_00000001403A7910(void** pArg1, ...)
{
    sub_00000001403A5CC0(g_0000000149949C90, (void*)"Monster name exceeds maximum of 256 characters", *pArg1);
}

// 0x00000001403A7AD0
bool sub_00000001403A7AD0(Object_1403A7AD0* pArg1, int nArg2)
{
    return nArg2 == UnitGetIdEx((UNIT*)pArg1->p00, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x719);
}

// 0x00000001403A8960
void* sub_00000001403A8960(Object_1403A8960* pArg1)
{
    return &pArg1->n1918;
}

// 0x00000001403A8A50
void* sub_00000001403A8A50(unsigned short nArg1, void* pArg2)
{
    return nArg1 == 0xFFFF ? pArg2 : sub_0000000140F44580((short)nArg1, pArg2);
}

// 0x00000001403A9060
void* sub_00000001403A9060(void* pArg1)
{
#line 492 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(pArg1 && UnitGetType((UNIT*)pArg1) == 1, "hUnit && UnitGetType(hUnit) == UNIT_MONSTER");
    if (!pArg1 || UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    Object_1403A9060* pLocal1 = (Object_1403A9060*)pArg1;
    Object_1403A9060_1* monsterInfo = (Object_1403A9060_1*)pLocal1->p10;
#line 500 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT_TEXT(monsterInfo, "monsterInfo");
    if (!monsterInfo)
    {
        return 0;
    }
    Object_1403A9060_2* pLocal3 = (Object_1403A9060_2*)(&monsterInfo->n30);
    if (pLocal3->n04 != 0xFFFF)
    {
        return sub_000000014039A590((Object_14039A590*)pArg1);
    }
    else
    {
        if (pLocal3->n02 != 0xFFFF)
        {
            return StrGetStringById(pLocal3->n02);
        }
        else
        {
            return gszEmptyAssertText;
        }
    }
}

// 0x00000001403A9220
char* sub_00000001403A9220(sub_00000001403A9220_Object* pObject)
{
    return pObject->aField;
}

// 0x00000001403A9410
int sub_00000001403A9410(unsigned char nArg1, int nArg2)
{
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(nArg1, nArg2);
    if (!pLocal1)
    {
        return 0;
    }
    return ((int*)&pLocal1->dwParam)[7];
}

// 0x00000001403A9470
int sub_00000001403A9470(Object_1403A9470* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n800 = (int)((long long(*)(char*, unsigned long long, const char*, char*))SStrVPrintf)((char*)(&pArg1->n00), 0x800, (char const*)pArg2, (char*)pArg3);
    return pArg1->n800;
}

// 0x00000001403A95A0
void* sub_00000001403A95A0(Object_1403A95A0* pArg1, void* pArg2)
{
    return ((void*(*)(void*, void*, void*))sub_00000001403A64E0)(&pArg1->n00, (void*)8, pArg2);
}

// 0x00000001403A95E0
void sub_00000001403A95E0(Object_1403A95E0* pArg1)
{
    if (pArg1->n28 && true)
    {
        void* pLocal1 = pArg1;
        sub_00000001403357B0(pLocal1, 0);
    }
    pArg1->n28 = 0;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001403A6F20, 0x00000001403A6FE0, 0x00000001403A7050, 0x00000001403A70C0, 0x00000001403A7130
