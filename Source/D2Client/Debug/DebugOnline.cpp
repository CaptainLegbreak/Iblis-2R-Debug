// Source/D2Client/Debug/DebugOnline.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 61 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include <intrin.h>
#include "D2Common/CmnAccess.h"
#include "D2UI/UISystem.h"
#include "D2Assert.h"
#include "D2Client/DebugPrivate.h"

#define D2_CAPTURES(...) __VA_ARGS__
#define BC_ASSERT_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))

struct Buffer;
struct D2AssertSite;
struct D2ElementVector_14041C860;
struct D2StatStrc;
struct D2UnitStrc;
struct HashState_140B51830;
struct ImVec2;
struct Item_1405D73D0;
struct Object_140336000;
struct Object_140355A80;
struct Object_140356B90;
struct Object_140384160_inCF7D0;
struct Object_140385CB0;
struct Object_1403C2A30;
struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_140571D30;
struct Object_1405723A0;
struct Object_1405CEF10;
struct Object_1405CF5C0;
struct Object_1405CF5C0_1;
struct Object_1405CF5C0_2;
struct Object_1405CF790;
struct Object_1405CF7D0;
struct Object_1405CF7D0_10;
struct Object_1405CF7D0_11;
struct Object_1405CF7D0_12;
struct Object_1405CF7D0_13;
struct Object_1405CF7D0_14;
struct Object_1405CF7D0_15;
struct Object_1405CF7D0_16;
struct Object_1405CF7D0_17;
struct Object_1405CF7D0_18;
struct Object_1405CF7D0_1;
struct Object_1405CF7D0_2;
struct Object_1405CF7D0_3;
struct Object_1405CF7D0_4;
struct Object_1405CF7D0_5;
struct Object_1405CF7D0_6;
struct Object_1405CF7D0_7;
struct Object_1405CF7D0_8;
struct Object_1405CF7D0_9;
struct Object_1405D0FA0;
struct Object_1405D1180;
struct Object_1405D1180_1;
struct Object_1405D1210;
struct Object_1405D1210_1;
struct Object_1405D1210_2;
struct Object_1405D1210_3;
struct Object_1405D1420;
struct Object_1405D1570;
struct Object_1405D1570_1;
struct Object_1405D1570_2;
struct Object_1405D1570_3;
struct Object_1405D18D0;
struct Object_1405D18D0_11;
struct Object_1405D18D0_1;
struct Object_1405D18D0_2;
struct Object_1405D18D0_4;
struct Object_1405D18D0_5;
struct Object_1405D18D0_6;
struct Object_1405D18D0_7;
struct Object_1405D18D0_8;
struct Object_1405D18D0_9;
struct Object_1405D1FA0;
struct Object_1405D1FA0_10;
struct Object_1405D1FA0_11;
struct Object_1405D1FA0_12;
struct Object_1405D1FA0_13;
struct Object_1405D1FA0_14;
struct Object_1405D1FA0_15;
struct Object_1405D1FA0_16;
struct Object_1405D1FA0_17;
struct Object_1405D1FA0_18;
struct Object_1405D1FA0_19;
struct Object_1405D1FA0_1;
struct Object_1405D1FA0_20;
struct Object_1405D1FA0_21;
struct Object_1405D1FA0_22;
struct Object_1405D1FA0_2;
struct Object_1405D1FA0_3;
struct Object_1405D1FA0_4;
struct Object_1405D1FA0_5;
struct Object_1405D1FA0_6;
struct Object_1405D1FA0_8;
struct Object_1405D1FA0_9;
struct Object_1405D29E0;
struct Object_1405D29E0_1;
struct Object_1405D2A90;
struct Object_1405D2A90_1;
struct Object_1405D2B40;
struct Object_1405D2B40_1;
struct Object_1405D2BF0;
struct Object_1405D2BF0_1;
struct Object_1405D3210;
struct Object_1405D3210_1;
struct Object_1405D3210_2;
struct Object_1405D65D0;
struct Object_1405D65D0_1;
struct Object_1405D72E0;
struct Object_1405D72E0_1;
struct Object_1405D75B0;
struct Object_1405D75B0_1;
struct Object_1405D7BF0;
struct Object_1405D7BF0_1;
struct Object_1405D8290;
struct Object_1405D8AC0;
struct Object_1405D8AC0_1;
struct Object_1405D8AC0_2;
struct Object_1405D8F60;
struct Object_1405D9100;
struct Object_1405D9160;
struct Object_1405D9160_1;
struct Object_1405D9480;
struct Object_1405D9600;
struct Object_1405D9BD0;
struct Object_1405D9C30;
struct Object_1405D9C30_inD2BF0;
struct Object_1405DA050;
struct Object_1405DA050_1;
struct Object_1405DA740;
struct Object_1405DA740_1;
struct Object_1405DA930;
struct Object_1405DAC10;
struct Object_1405DACA0;
struct Object_1405DAF00;
struct Object_1405DAF00_1;
struct Object_1405DAF00_2;
struct Object_1405DAF00_3;
struct Object_1405DB060;
struct Object_1405DB250;
struct Object_1405DB650;
struct Object_1405DB8A0;
struct Object_1405DB8E0;
struct Object_1405DB8E0_1;
struct Object_1405DB9C0;
struct Object_1405DBAE0;
struct Object_1405DC260;
struct Object_1405DC260_1;
struct Object_1405DC2B0;
struct Object_1405DC2B0_1;
struct Object_1405DCB10;
struct Object_1405DCC90;
struct Object_1405DDC00;
struct Object_1405DDC00_1;
struct Object_1405DDC60;
struct Object_1405DDC60_1;
struct Object_1405DE070;
struct Object_1405DE070_1;
struct Object_1405DE110;
struct Object_1405DE110_1;
struct Object_1405DE110_2;
struct Object_1405DEBA0;
struct Object_1405DED50;
struct Object_1405DED50_1;
struct Object_14294F280_5;
struct Object_142995D60;
struct Reported;
struct Static_1403D46C0;
struct Static_1405D7E60;
struct Static_1405D89C0;
struct Static_1405D8B50;
struct Unk_14113A160;
struct Vector_1405D73D0;


struct Buffer
{
    char _unk0x00[0x28];
};
struct D2ElementVector_14041C860
{
    D2ElementVector_14041C860& operator=(D2ElementVector_14041C860 const&);   // 0x000000014041C860
    void* _unk0x00[1];
};
struct HashState_140B51830
{
    unsigned long long nBits;        // +0x00
    unsigned long long aUnk08[2];    // +0x08
    unsigned int nBuffered;          // +0x18
    unsigned char aBlock[64];        // +0x1C
};
struct Object_140384160_inCF7D0
{
    Object_140384160_inCF7D0(void*);   // 0x0000000140384160
    Object_140384160_inCF7D0(const Object_140384160_inCF7D0&);
    void* _unk0x00[2];
};
struct Object_1403D4670
{
    void* _unk0x00[2];
};
struct Object_1405CF5C0
{
    int _unk0x00[5];
};
struct Object_1405CF5C0_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
    int n10;                            // 0x10
};
struct Object_1405CF5C0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
};
struct Object_1405CF790
{
    char _unk0x00[0x4A];
    bool b4A;                               // 0x4A
};
struct Object_1405CF7D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    unsigned char n49;                  // 0x49
    unsigned char n4A;                  // 0x4A
    unsigned char n4B;                  // 0x4B
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
    unsigned char n4E;                  // 0x4E
    unsigned char n4F;                  // 0x4F
    unsigned char n50;                  // 0x50
    unsigned char n51;                  // 0x51
    char _unk0x52[0x6];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                  // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                  // 0x98
    unsigned char n99;                  // 0x99
    unsigned char n9A;                  // 0x9A
    unsigned char n9B;                  // 0x9B
};
struct Object_1405CF7D0_1
{
    void* p00;                          // 0x00
};
struct Object_1405CF7D0_10
{
    long long _unk0x00[10];
};
struct Object_1405CF7D0_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1405CF7D0_12
{
    void* _unk0x00[2];
};
struct Object_1405CF7D0_13
{
    void* _unk0x00[3];
};
struct Object_1405CF7D0_14
{
    void* _unk0x00[2];
};
struct Object_1405CF7D0_15
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
};
struct Object_1405CF7D0_16
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};
struct Object_1405CF7D0_17
{
    long long _unk0x00[6];
};
struct Object_1405CF7D0_18
{
    void* p00;                          // 0x00
};
struct Object_1405CF7D0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x11E];
    unsigned short n122;                // 0x122
};
struct Object_1405CF7D0_3
{
    Object_1405CF7D0_3() = default;
    Object_1405CF7D0_3(int, int, int);
    long long _unk0x00[17];
};
struct Object_1405CF7D0_4
{
    long long _unk0x00[36];
};
struct Object_1405CF7D0_5
{
    long long _unk0x00[36];
};
struct Object_1405CF7D0_6
{
    void* _unk0x00[2];
};
struct Object_1405CF7D0_7
{
    void* _unk0x00[3];
};
struct Object_1405CF7D0_8
{
    void* _unk0x00[2];
};
struct Object_1405CF7D0_9
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x5F];
};
struct Object_1405D0FA0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
    unsigned char n49;                      // 0x49
    unsigned char n4A;                      // 0x4A
    bool b4B;                               // 0x4B
    bool b4C;                               // 0x4C
    bool b4D;                               // 0x4D
    bool b4E;                               // 0x4E
    bool b4F;                               // 0x4F
    bool b50;                               // 0x50
    bool b51;                               // 0x51
    char _unk0x52[0x6];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                      // 0x88
    char _unk0x89[0xF];
    unsigned char n98;                      // 0x98
    unsigned char n99;                      // 0x99
    unsigned char n9A;                      // 0x9A
    unsigned char n9B;                      // 0x9B
};
struct Object_1405D1180
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x49543];
    int n4954C;                             // 0x4954C
};
struct Object_1405D1180_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1405D1210
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1405D1210_1
{
    virtual void Slot0();
    char _unk0x08[0x128];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;                   // 0x46648
};
struct Object_1405D1210_2
{
    char _unk0x00[0x23280];
    unsigned char n23280;                   // 0x23280
};
struct Object_1405D1210_3
{
    void* _unk0x00[3];
};
struct Object_1405D1420
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;               // 0x46648
};
struct Object_1405D1570
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1405D1570_1
{
    virtual void Slot0();
    char _unk0x08[0x128];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;                   // 0x46648
};
struct Object_1405D1570_2
{
    char _unk0x00[0x23280];
    unsigned char n23280;                   // 0x23280
};
struct Object_1405D1570_3
{
    void* _unk0x00[3];
};
struct Object_1405D18D0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1405D18D0
{
    Object_1405D18D0() = default; Object_1405D18D0(int);
    Object_1405D18D0_1 a00[512];
};
struct Object_1405D18D0_11
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405D18D0_2
{
    Object_1405D18D0_2() = default; Object_1405D18D0_2(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int n14;                            // 0x14
    int _unk0x18;
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1405D18D0_4
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
};
struct Object_1405D18D0_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1405D18D0_5
{
    Object_1405D18D0_6 a00[512];
};
struct Object_1405D18D0_7
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405D18D0_8
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_1405D18D0_9
{
    void* _unk0x00[2];
};
struct Object_1405D1FA0
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};
struct Object_1405D1FA0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_1405D1FA0_10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_1405D1FA0_11
{
    void* _unk0x00[3];
};
struct Object_1405D1FA0_12
{
    void* _unk0x00[3];
};
struct Object_1405D1FA0_13
{
    void* _unk0x00[5];
};
struct Object_1405D1FA0_14
{
    void* _unk0x00[3];
};
struct Object_1405D1FA0_15
{
    Object_1405D1FA0_15() = default; Object_1405D1FA0_15(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1405D1FA0_16
{
    void* _unk0x00[3];
};
struct Object_1405D1FA0_17
{
    void* _unk0x00[3];
};
struct Object_1405D1FA0_18
{
    void* _unk0x00[3];
};
struct Object_1405D1FA0_19
{
    void* _unk0x00[3];
};
struct Object_1405D1FA0_2
{
    void* _unk0x00[3];
};
struct Object_1405D1FA0_20
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[2];
};
struct Object_1405D1FA0_21
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1405D1FA0_22
{
    Object_1405D1FA0_22() = default; Object_1405D1FA0_22(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1405D1FA0_3
{
    void* _unk0x00[3];
};
struct Object_1405D1FA0_4
{
    void* _unk0x00[4];
};
struct Object_1405D1FA0_5
{
    void* _unk0x00[3];
};
struct Object_1405D1FA0_6
{
    Object_1405D1FA0_6() = default; Object_1405D1FA0_6(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1405D1FA0_8
{
    char _unk0x00[0x170];
    int n170;                           // 0x170
    char _unk0x174[0x1A91C];
    unsigned char n1AA90;               // 0x1AA90
};
struct Object_1405D1FA0_9
{
    char _unk0x00[0x1C];
    unsigned char n1C;                  // 0x1C
};
struct Object_1405D29E0
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_1405D29E0_1
{
    void* _unk0x00[2];
};
struct Object_1405D2A90
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0xC];
};
struct Object_1405D2A90_1
{
    void* _unk0x00[2];
};
struct Object_1405D2B40
{
    char _unk0x00[0xC];
    unsigned int n0C;                   // 0x0C
    char _unk0x10[0x4];
};
struct Object_1405D2B40_1
{
    void* _unk0x00[2];
};
struct Object_1405D2BF0
{
    virtual void Slot0();
    unsigned char n08;                      // 0x08
    char _unk0x09[0x11F];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x3];
    unsigned char n12C;                     // 0x12C
};
struct Object_1405D2BF0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};
struct Object_1405D3210
{
    void* _unk0x00[3];
};
struct Object_1405D3210_1
{
    void* p00;                          // 0x00
};
struct Object_1405D3210_2
{
};
struct Object_1405D65D0
{
    char _unk0x00[0x70];
};
struct Object_1405D65D0_1
{
    char _unk0x00[0x70];
};
struct Object_1405D72E0
{
    Object_1405D72E0_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_1405D72E0_1
{
    char _unk0x00[0x60];
};
struct Object_1405D75B0
{
    char _unk0x00[0x28];
};
struct Object_1405D75B0_1
{
    void* p00;                          // 0x00
};
struct Object_1405D7BF0
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_1405D7BF0_1
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
};
struct Object_1405D8290
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x11F];
    float f128;                             // 0x128
    float f12C;                             // 0x12C
    unsigned char n130;                     // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;                   // 0x46648
    char _unk0x46649[0x2EF7];
    void* p49540;                           // 0x49540
    unsigned char n49548;                   // 0x49548
    char _unk0x49549[0x3];
    int n4954C;                             // 0x4954C
};
struct Object_1405D8AC0_1
{
    char _unk0x00[0x8];
};
struct Object_1405D8AC0
{
    Object_1405D8AC0_1 t00;                 // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_1405D8AC0_2
{
    Object_1405D8AC0_1 t00;                 // 0x00
};
struct Object_1405D8F60
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                  // 0x40
};
struct Object_1405D9100
{
    void* p00;                              // 0x00
    char _unk0x08[0x49544];
    int n4954C;                             // 0x4954C
};
struct Object_1405D9160
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};
struct Object_1405D9160_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                      // 0x68
};
struct Object_1405D9480
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1405D9600
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x127];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;               // 0x46648
};
struct Object_1405D9BD0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                  // 0x88
};
struct Object_1405D9C30
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_1405D9C30_inD2BF0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[2];
};
struct Object_1405DA050
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};
struct Object_1405DA050_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x17];
    unsigned char n68;                  // 0x68
};
struct Object_1405DA740
{
    char _unk0x00[0x10];
};
struct Object_1405DA740_1
{
    char _unk0x00[0x28];
};
struct Object_1405DA930
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1405DAC10
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_1405DACA0
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    char _unk0x08[0xC];
};
struct Object_1405DAF00
{
    char _unk0x00[0x10];
    Object_1405DAF00_3* p10;                // 0x10
};
struct Object_1405DAF00_1
{
    char _unk0x00[0x10];
};
struct Object_1405DAF00_2
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};
struct Object_1405DAF00_3
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x17];
    unsigned char n70;                      // 0x70
};
struct Object_1405DB060
{
    char _unk0x00[0xC];
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x4];
};
struct Object_1405DB250
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    unsigned char n04;                      // 0x04
};
struct Object_1405DB650
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;                   // 0x46648
};
struct Object_1405DB8A0
{
    char _unk0x00[0x4954C];
    int n4954C;                             // 0x4954C
};
struct Object_1405DB8E0
{
    char _unk0x00[0x130];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x46517];
    unsigned char n46648;               // 0x46648
};
struct Object_1405DB8E0_1
{
    int n00;                            // 0x00
};
struct Object_1405DB9C0
{
    char _unk0x00[0x46648];
    unsigned char n46648;                   // 0x46648
};
struct Object_1405DBAE0
{
    char _unk0x00[0x4954C];
    int n4954C;                             // 0x4954C
};
struct Object_1405DC260
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1405DC260_1
{
    void* _unk0x00[12];
};
struct Object_1405DC2B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1405DC2B0_1
{
    void* _unk0x00[14];
};
struct Object_1405DCB10
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1405DCC90
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_1405DDC00
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1405DDC00_1
{
    void* _unk0x00[12];
};
struct Object_1405DDC60
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1405DDC60_1
{
    void* _unk0x00[10];
};
struct Object_1405DE070
{
    char _unk0x00[0x60];
};
struct Object_1405DE070_1
{
    Object_1405DE070* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1405DE110
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1405DE110_1
{
    char _unk0x00[0x50];
};
struct Object_1405DE110_2
{
    Object_1405DE110_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1405DEBA0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1405DED50
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1405DED50_1
{
    char _unk0x00[0x8];
    unsigned long long n08;             // 0x08
};
struct Object_142995D60
{
    char _unk0x00[0x10];
};
struct Reported
{
    char n00[8];                            // 0x00
    char n08;                               // 0x08
};
struct Static_1403D46C0
{
    Static_1403D46C0(float, float, float, float);   // 0x00000001403D46C0
    void* _unk0x00[1];
};
struct Static_1405D7E60
{
    Static_1405D7E60(void*);   // 0x00000001405D7E60
    void* _unk0x00[1];
};
struct Static_1405D89C0
{
    Static_1405D89C0();   // 0x00000001405D89C0
    ~Static_1405D89C0();   // 0x00000001405D98B0
    void* _unk0x00[1];
};
struct Static_1405D8B50
{
    Static_1405D8B50();   // 0x00000001405D8B50
    ~Static_1405D8B50();   // 0x00000001405D9900
    void* _unk0x00[1];
};
struct Unk_14113A160
{
    const void* pVtable;                    // 0x00
};
struct Vector_1405D73D0
{
    Item_1405D73D0* Add();   // 0x00000001405D73D0
    void* _unk0x00[1];
};

extern int g_0000000149969914;   // 0x0000000149969914
extern int g_0000000149969918;   // 0x0000000149969918
extern int g_000000014996991C;   // 0x000000014996991C
extern int g_0000000149969920;   // 0x0000000149969920
extern char g_0000000149DCEC90[];   // 0x0000000149DCEC90
extern unsigned char g_0000000149E62ED4;   // 0x0000000149E62ED4
extern int g_0000000149E808EC;   // 0x0000000149E808EC
extern int g_0000000149E808F0;   // 0x0000000149E808F0
extern int g_0000000149E808F4;   // 0x0000000149E808F4
extern int g_0000000149E808F8;   // 0x0000000149E808F8
extern Object_1405CEF10 g_0000000149E61760[];   // 0x0000000149E61760
extern int g_0000000149E62ED0;   // 0x0000000149E62ED0
extern unsigned char g_0000000149947545;   // 0x0000000149947545
extern unsigned char g_00000001499557F8;   // 0x00000001499557F8
extern char g_00000001499698D8[];   // 0x00000001499698D8
extern char g_00000001499698F0[];   // 0x00000001499698F0
extern char g_0000000149DCEC60[];   // 0x0000000149DCEC60
extern char g_0000000149E181E0[];   // 0x0000000149E181E0
extern char g_0000000149E61730[];   // 0x0000000149E61730
extern char g_0000000149E80CB0[];   // 0x0000000149E80CB0
extern char g_0000000149969928[];   // 0x0000000149969928
extern int g_0000000149969930;   // 0x0000000149969930
extern int g_0000000149969934;   // 0x0000000149969934
extern int g_000000014996993C;   // 0x000000014996993C
extern int g_0000000149969940;   // 0x0000000149969940
extern float g_0000000149969B84;   // 0x0000000149969B84
extern char g_0000000145C3CC18[];   // 0x0000000145C3CC18
extern void const* g_0000000145C3CC48;   // 0x0000000145C3CC48
extern char g_0000000145C3CC38[];   // 0x0000000145C3CC38
extern char g_0000000145C3CC28[];   // 0x0000000145C3CC28
extern char g_0000000149E80B60[];   // 0x0000000149E80B60



static void sub_00000001405D18D0(unsigned char nArg1);
static void sub_00000001405D1FA0();
static void sub_00000001405D29E0(void* pArg1, float fArg2, unsigned char nArg3, void* pArg4);
static void sub_00000001405D2A90(void* pArg1, float fArg2, unsigned char nArg3, void* pArg4);
static void sub_00000001405D2B40(void* pArg1, float fArg2, unsigned char nArg3, void* pArg4);
static int sub_00000001405D2BF0(Object_1405D2BF0* pArg1, void** pArg2, Object_142995D60* pArg3);
static void sub_00000001405D3210(void* pArg1, Object_1405D3210_1* pArg2, float fArg3, unsigned char nArg4, int nArg5);
static void* sub_00000001405D75B0(Object_1405D75B0_1* pArg1, Object_1405D75B0* pArg2, void* pArg3, void* pArg4);
void sub_00000001405DA740(void* pArg1, void* pArg2);
static void* sub_00000001405DA870(void** pArg1, void* pArg2);
static float sub_00000001405DA930(unsigned char* pArg1, Object_1405DA930* pArg2);
float sub_00000001405DAC10(void* pArg1, Object_1405DAC10* pArg2, int nArg3);
float sub_00000001405DACA0(void* pArg1, Object_1405DACA0* pArg2, int nArg3);
void sub_00000001405DAF00(Object_1405DAF00* pArg1, Object_1405DAF00_2* pArg2);
float sub_00000001405DB060(void* pArg1, Object_1405DB060* pArg2, int nArg3);

void sub_0000000140B515C0(HashState_140B51830* pState, const unsigned char* pBlock);

// 0x00000001405CF0B0
void sub_00000001405CF0B0()
{
    UNIT* pLocal1 = (UNIT*)UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        int nLocal2 = pLocal1->dwAnimMode;
        bool nLocal3 = !nLocal2 || nLocal2 == 1 || nLocal2 == 2 || nLocal2 == 3 || nLocal2 == 5 || nLocal2 == 6;
        if (!nLocal3)
        {
            g_0000000149E808F4 = nLocal2;
            if (pLocal1->hAnimSequence)
            {
                int nLocal4 = DATATBLS_GetSeqFrameCount((UNIT const*)pLocal1) << 8;
                int nLocal5 = pLocal1->dwSeqSpeed;
                if (nLocal5 > 0)
                {
                    g_000000014996991C = (nLocal4 - 1) / nLocal5 + 1;
                }
            }
            else
            {
                int nLocal6 = pLocal1->dwFrameCountPrecise;
                int nLocal7 = sub_00000001409FDB20(pLocal1) << 8;
                int nLocal8 = pLocal1->wAnimSpeed;
                if (nLocal8 > 0)
                {
                    g_000000014996991C = (nLocal6 - nLocal7 - 1) / nLocal8;
                }
            }
            if (nLocal2 == 4)
            {
                ++g_000000014996991C;
            }
        }
        void* pLocal11;
        if (GameIsSinglePlayer())
        {
            int nLocal9 = UnitGetIdEx(pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 185);
            int nLocal10 = UnitGetType(pLocal1);
            pLocal11 = DEBUG_GetUnitFromTypeAndGUID(nLocal10, nLocal9);
        }
        else
        {
            pLocal11 = 0;
        }
        UNIT* pLocal12 = (UNIT*)pLocal11;
        if (pLocal12)
        {
            int nLocal13 = pLocal12->dwAnimMode;
            bool nLocal14 = !nLocal13 || nLocal13 == 1 || nLocal13 == 2 || nLocal13 == 3 || nLocal13 == 5 || nLocal13 == 6;
            if (!nLocal3 && nLocal14)
            {
                g_0000000149969920 = -1;
                g_0000000149E808F8 = nLocal13;
            }
            else
            {
                if (!nLocal14)
                {
                    g_0000000149E808F8 = nLocal13;
                    int nLocal15 = pLocal12->hAnimSequence ? pLocal12->dwSeqMode : pLocal12->dwFrameCountPrecise;
                    int nLocal16 = sub_00000001409FDB20(pLocal12) << 8;
                    int nLocal17 = pLocal12->hAnimSequence ? pLocal12->dwSeqSpeed : pLocal12->wAnimSpeed;
                    if (nLocal17 > 0)
                    {
                        g_0000000149969920 = (nLocal15 - nLocal16 - 1) / nLocal17 + 1;
                    }
                }
            }
        }
    }
    if (g_0000000149E808EC != g_0000000149E808F4 || g_0000000149E808F0 != g_0000000149E808F8 || g_0000000149969914 != g_000000014996991C || g_0000000149969918 != g_0000000149969920)
    {
        g_0000000149E808EC = g_0000000149E808F4;
        g_0000000149E808F0 = g_0000000149E808F8;
        g_0000000149969914 = g_000000014996991C;
        g_0000000149969918 = g_0000000149969920;
        if (GameIsSinglePlayer())
        {
            int nLocal18 = g_0000000149969920;
            void* pLocal19 = sub_00000001404E5FA0(g_0000000149E808F8);
            int nLocal20 = g_000000014996991C;
            void* pLocal21 = sub_00000001404E5FA0(g_0000000149E808F4);
            sub_0000000140A26260(1, 2, 1, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 233, (void*)"Network Capturer:         \tBreakpoint Validation\tNew client mode:\t%s\tClient framecount:\t%d\tNew server mode:\t%s\tServer framecount:\t%d", pLocal21, nLocal20, pLocal19, nLocal18);
        }
        else
        {
            int nLocal22 = g_000000014996991C;
            void* pLocal23 = sub_00000001404E5FA0(g_0000000149E808F4);
            sub_0000000140A26260(1, 2, 1, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 240, (void*)"Network Capturer:         \tBreakpoint Validation\tNew client mode:\t%s\tClient framecount:\t%d", pLocal23, nLocal22);
        }
        if (!g_0000000149E62ED4)
        {
            sub_00000001405D1570((Object_1405D1570_1*)g_0000000149DCEC90, g_0000000149E808F4, g_0000000149E808F8, g_000000014996991C, g_0000000149969920);
        }
    }
}

// 0x00000001405CF5C0
void sub_00000001405CF5C0()
{
    if (g_0000000149E62ED4)
    {
        return;
    }
    Object_1405CF5C0_1* pLocal1 = (Object_1405CF5C0_1*)((Object_1405CF5C0*)g_0000000149E61760 + g_0000000149E62ED0);
    if (pLocal1->n04 > 0 || pLocal1->n0C > 0)
    {
        sub_0000000140A26260(1, 2, 1, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 266, (void*)"Network Capturer:         \tCommands Summary\tCommands Sent:\t%u\tBytes Sent:\t%u\tCommands Received\t%u\tBytes Received\t%u", pLocal1->n00, pLocal1->n04, pLocal1->n08, pLocal1->n0C);
    }
    g_0000000149E62ED0 = (g_0000000149E62ED0 + 1) % 300;
    Object_1405CF5C0_2* pLocal2 = (Object_1405CF5C0_2*)((Object_1405CF5C0*)g_0000000149E61760 + g_0000000149E62ED0);
    pLocal2->n00 = 0;
    pLocal2->n08 = 0;
    pLocal2->n04 = 0;
    pLocal2->n0C = 0;
    pLocal2->n10 = pLocal1->n10;
}

// 0x00000001405CF6F0
void* sub_00000001405CF6F0()
{
    return (void*)((long long)((char*)g_0000000149E61760) + (long long)g_0000000149E62ED0 * 20);
}

// 0x00000001405CF790
void sub_00000001405CF790(Object_1405CF790* pArg1)
{
    pArg1->b4A = !pArg1->b4A;
}

// 0x00000001405CF7D0
void sub_00000001405CF7D0(Object_1405CF7D0* pArg1, unsigned char nArg2)
{
    if (pArg1->n4A)
    {
        if (sub_0000000142991060((void*)"Online", &pArg1->n4A, 0))
        {
            if (sub_0000000142959C00_CollapsingHeader("Gameplay Options", 0))
            {
                if (((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Locked Tickrate HD", (Object_14294F280_5*)(&pArg1->n4C)))
                {
                    sub_000000014036BA20();
                    pArg1->n4C = (unsigned char)sub_000000014036BC10();
                }
                if (((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Locked Tickrate SD", (Object_14294F280_5*)(&pArg1->n4B)))
                {
                    sub_000000014036BAB0();
                    pArg1->n4B = (unsigned char)sub_000000014036BC20();
                }
                if (((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Single Player Unit Sync", (Object_14294F280_5*)(&pArg1->n4D)))
                {
                    sub_000000014036BB50();
                    pArg1->n4D = (unsigned char)sub_000000014036BC40();
                }
                if (((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Smooth Visual Corrections", (Object_14294F280_5*)(&pArg1->n4E)))
                {
                    sub_000000014036BB90();
                    pArg1->n4E = (unsigned char)sub_000000014036BC30();
                }
                ((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Send Path Suggestions To Server", (Object_14294F280_5*)(&g_00000001499557F8));
                if (((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Fix Client Sequence Event Delay", (Object_14294F280_5*)(&pArg1->n4F)))
                {
                    sub_000000014036BBD0();
                    pArg1->n4F = (unsigned char)sub_000000014036BC50();
                }
                ((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Synchronize Monster Paths with Server", (Object_14294F280_5*)(&g_0000000149947545));
            }
            if (sub_0000000142959C00_CollapsingHeader("Debug Draw", 0))
            {
                bool nLocal1 = 0;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Unit Paths", pArg1->p00) || nLocal1;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Collision", pArg1->p08) || nLocal1;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Server Positions", pArg1->p10) || nLocal1;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Path Corrections", pArg1->p18) || nLocal1;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Missile Server Positions", pArg1->p20) || nLocal1;
                if (sub_00000001419E3D30(pArg1->p20))
                {
                    sub_00000001429968F0(0.0f);
                    if (pArg1->p28)
                    {
                        nLocal1 = (bool)(unsigned char)(nLocal1 | sub_00000001405D53E0((void*)"Draw Missile Server Radius", pArg1->p28));
                    }
                    if (pArg1->p30)
                    {
                        nLocal1 = (bool)(unsigned char)(nLocal1 | sub_00000001405D53E0((void*)"Draw Missile Server Link", pArg1->p30));
                    }
                    sub_00000001429969A0(0.0f);
                }
                nLocal1 = sub_00000001405D53E0((void*)"Draw Visual Offsets", pArg1->p38) || nLocal1;
                nLocal1 = sub_00000001405D53E0((void*)"Draw Skill Debug Geometry", pArg1->p40) || nLocal1;
                if (nLocal1)
                {
                    sub_00000001419E48F0();
                }
            }
            if (sub_0000000142959C00_CollapsingHeader("Simulate Lag", 0))
            {
                void* pLocal2 = sub_0000000143C64D90();
                int nLocal3 = (int)(long long)sub_0000000140396220(pLocal2);
                void* pLocal4 = bcFromSeconds((void*)2);
                if (sub_0000000142952790((void*)"Server -> Client Lag (ms)", &nLocal3, 0, (int)(long long)sub_0000000140396220(pLocal4), (void*)"%d"))
                {
                    sub_0000000143C64ED0(nLocal3);
                    if (pArg1->n48)
                    {
                        sub_0000000143C64F00(nLocal3);
                    }
                    if (nLocal3 > 0)
                    {
                        sub_000000014036BB40();
                        pArg1->n4D = (unsigned char)sub_000000014036BC40();
                    }
                }
                bool nLocal5 = GameIsSinglePlayer() || sub_0000000140369570() == 7;
                if (nLocal5)
                {
                    void* pLocal6 = sub_0000000143C64DC0();
                    int nLocal7 = (int)(long long)sub_0000000140396220(pLocal6);
                    void* pLocal8 = bcFromSeconds((void*)2);
                    if (sub_0000000142952790((void*)"Client -> Server Lag (ms)", &nLocal7, 0, (int)(long long)sub_0000000140396220(pLocal8), (void*)"%d"))
                    {
                        sub_0000000143C64F00(nLocal7);
                        if (pArg1->n48)
                        {
                            sub_0000000143C64ED0(nLocal7);
                        }
                    }
                    if (((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Match values", (Object_14294F280_5*)(&pArg1->n48)))
                    {
                        sub_0000000143C64F00(nLocal3);
                    }
                    if (nLocal3 > 0)
                    {
                        sub_000000014036BB40();
                        pArg1->n4D = (unsigned char)sub_000000014036BC40();
                    }
                }
                sub_000000014294E100();
                sub_000000014294DFB0();
                sub_000000014294E100();
                sub_000000014294E2A0((void*)"Noise Settings", 0);
                int nLocal9 = sub_0000000143C64DF0();
                if (sub_0000000142952790((void*)"Server -> Client Noise (ms)", &nLocal9, 0, 1000, (void*)"%d"))
                {
                    sub_0000000143C64F30(nLocal9);
                    if (pArg1->n49)
                    {
                        sub_0000000143C64F90(nLocal9);
                    }
                    if (nLocal9 > 0)
                    {
                        sub_000000014036BB40();
                        pArg1->n4D = (unsigned char)sub_000000014036BC40();
                    }
                }
                int nLocal10 = sub_0000000143C64E40();
                if (((bool(*)(void*, void*, int))sub_0000000142950570)((void*)"Force Noise on SCMD", nLocal10 != 175 ? (void*)sub_00000001419FEBD0(nLocal10) : (void*)"ALL SCMDS", 0))
                {
                    int nLocal11 = 0;
                    for (; nLocal11 < 176; ++nLocal11)
                    {
                        unsigned char nLocal12 = nLocal10 == nLocal11 ? true : false;
                        void* pLocal13;
                        if (sub_0000000142959ED0((char const*)(nLocal11 != 175 ? (void*)sub_00000001419FEBD0(nLocal11) : (void*)"ALL SCMDS"), *(bool*)&nLocal12, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f)))
                        {
                            sub_0000000143C64F60(nLocal11);
                        }
                        if (nLocal12)
                        {
                            ((void(*)())sub_0000000142999430)();
                        }
                    }
                    sub_0000000142951060();
                }
                if (nLocal5)
                {
                    nLocal9 = sub_0000000143C64E60();
                    if (sub_0000000142952790((void*)"Client -> Server Noise (ms)", &nLocal9, 0, 1000, (void*)"%d"))
                    {
                        sub_0000000143C64F90(nLocal9);
                        if (pArg1->n49)
                        {
                            sub_0000000143C64F30(nLocal9);
                        }
                        if (nLocal9 > 0)
                        {
                            sub_000000014036BB40();
                            pArg1->n4D = (unsigned char)sub_000000014036BC40();
                        }
                    }
                    nLocal10 = sub_0000000143C64EB0();
                    if (((bool(*)(void*, void*, int))sub_0000000142950570)((void*)"Force Noise on CCMD", nLocal10 != 103 ? (void*)sub_00000001419FF770(nLocal10) : (void*)"ALL CCMDS", 0))
                    {
                        int nLocal14 = 0;
                        for (; nLocal14 < 104; ++nLocal14)
                        {
                            unsigned char nLocal15 = nLocal10 == nLocal14 ? true : false;
                            void* pLocal16;
                            if (sub_0000000142959ED0((char const*)(nLocal14 != 103 ? (void*)sub_00000001419FF770(nLocal14) : (void*)"ALL CCMDS"), *(bool*)&nLocal15, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 0.0f, 0.0f)))
                            {
                                sub_0000000143C64FC0(nLocal14);
                            }
                            if (nLocal15)
                            {
                                ((void(*)())sub_0000000142999430)();
                            }
                        }
                        sub_0000000142951060();
                    }
                    if (((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Match noise values", (Object_14294F280_5*)(&pArg1->n49)))
                    {
                        sub_0000000143C64F90(sub_0000000143C64DF0());
                    }
                }
            }
            if (sub_0000000142959C00_CollapsingHeader("Network Stats", 0))
            {
                if (((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Lag Display", (Object_14294F280_5*)(&pArg1->n50)))
                {
                    sub_00000001404EBE00();
                    pArg1->n50 = (unsigned char)sub_00000001404EBE40();
                }
                pArg1->n51 = (unsigned char)sub_0000000140A26660();
                if (((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Log To File", (Object_14294F280_5*)(&pArg1->n51)))
                {
                    LOGGING_SetLoggingEnabled(pArg1->n51);
                    pArg1->n51 = (unsigned char)sub_0000000140A26660();
                }
                ((bool(*)(void*, Object_14294F280_5*))sub_000000014294F280)((void*)"Pause Network Data Collection", (Object_14294F280_5*)(&g_0000000149E62ED4));
                void* pLocal17;
                if (sub_000000014294EC40((void*)"Command Log", sub_00000001403D4670((Object_1403D4670*)(&pLocal17), 0.0f, 0.0f)))
                {
                    pArg1->n98 = !pArg1->n98 ? 1 : 0;
                }
                void* pLocal18;
                if (sub_000000014294EC40((void*)"Player Unit Mode Framecount Log", sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f)))
                {
                    pArg1->n99 = !pArg1->n99 ? 1 : 0;
                }
                void* pLocal19;
                if (sub_000000014294EC40((void*)"Player Cooldown Debugging", sub_00000001403D4670((Object_1403D4670*)(&pLocal19), 0.0f, 0.0f)))
                {
                    pArg1->n9A = !pArg1->n9A ? 1 : 0;
                }
                void* pLocal20;
                if (sub_000000014294EC40((void*)"Just Hit Debugging", sub_00000001403D4670((Object_1403D4670*)(&pLocal20), 0.0f, 0.0f)))
                {
                    pArg1->n9B = !pArg1->n9B ? 1 : 0;
                }
                if (sub_0000000142959C00_CollapsingHeader("Graphs", 0))
                {
                    void* pLocal21;
                    ((void(*)(void*, float, unsigned char, void*, int))sub_00000001405D29E0)((void*)"Ping (ms)", 400.0f, 1, ((Object_1405CF7D0_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal21), 0.0f, 60.0f))->p00, 0);
                    void* pLocal22;
                    ((void(*)(void*, float, unsigned char, void*, int))sub_00000001405D2A90)((void*)"Sent (bytes)", 100.0f, 0, ((Object_1405CF7D0_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal22), 0.0f, 60.0f))->p00, 0);
                    void* pLocal23;
                    ((void(*)(void*, float, unsigned char, void*, int))sub_00000001405D2B40)((void*)"Received (bytes)", 200.0f, 0, ((Object_1405CF7D0_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal23), 0.0f, 60.0f))->p00, 0);
                }
            }
            void* pLocal24;
            if (UISystem::InFrontEnd() && sub_0000000142959C00_CollapsingHeader("TCP/IP", 0) && sub_000000014294EC40((void*)"Open Server Connect", sub_00000001403D4670((Object_1403D4670*)(&pLocal24), 0.0f, 0.0f)))
            {
                Object_1405CF7D0_2* pLocal25 = (Object_1405CF7D0_2*)sub_0000000140F53D60();
                bool nLocal26 = pLocal25 && pLocal25->n122 & 4 && pLocal25->n122 & 8;
                bool nLocal27 = pLocal25 && pLocal25->n00 == 1 && !nLocal26;
                if (nLocal27)
                {
                    Object_1405CF7D0_4 tLocal29;
                    void* pLocal28 = ((void*(*)(Object_140355A80*, Object_1405CF7D0_3, Object_1405CF7D0_3))sub_0000000140355A80)((Object_140355A80*)(&tLocal29), sub_000000014035B680_Arg((void*)"PanelManager", (void*)12), sub_000000014035B680_Arg((void*)"OpenPanel", (void*)9));
                    UISystem::Broadcast(sub_0000000140390D80(pLocal28, (void*)"TCPIPPanel"));
                    sub_0000000140356B90((Object_140356B90*)(&tLocal29));
                }
                else
                {
                    Object_1405CF7D0_5 tLocal30;
                    sub_0000000140385CB0((Object_140385CB0*)(&tLocal30));
                    sub_0000000141590370((void*)"Select a valid local character and try again", ((void*(*)(Object_140384160_inCF7D0))StrGetStringByKey)(Object_140384160_inCF7D0((void*)"strOk")), &tLocal30, 0);
                    sub_0000000140356B90((Object_140356B90*)(&tLocal30));
                }
            }
        }
        if (sub_0000000142959C00_CollapsingHeader("Character Templates", 0))
        {
            Object_1405CF7D0_9 tLocal35;
            if (sub_0000000142959C00_CollapsingHeader("Template Requests", 0))
            {
                void* pLocal31;
                if (sub_000000014294EC40((void*)"Create Characters From Selected Templates", sub_00000001403D4670((Object_1403D4670*)(&pLocal31), 0.0f, 0.0f)))
                {
                    Object_1405CF7D0_6 tLocal32;
                    sub_00000001405D9D00(&pArg1->n88, sub_000000014055BEA0(&tLocal32));
                    sub_000000014055D760(&tLocal32);
                    Object_1405CF7D0_8 tLocal34;
                    Object_1405CF7D0_7 tLocal33;
                    sub_00000001405D7D30(&tLocal33, sub_00000001405D4C70(&tLocal34, &pArg1->n88, 0), pArg1);
                    sub_00000001405D99E0(&tLocal34);
                    sub_00000001405D8F60((Object_1405D8F60*)(&tLocal35.n40), &pArg1->n70);
                    sub_00000001405D5100((char*)&tLocal35 + 88, &tLocal33);
                    sub_0000000143C5C7F0(&tLocal35.n40);
                    sub_00000001405D9A20((Unk_14113A160*)(&tLocal35.n40));
                    sub_00000001405D95A0(&tLocal33);
                }
                sub_000000014295CBA0(3, 0, 1);
                sub_000000014294E2D0((void*)"-Remove Request-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-Custom Character Name-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-Template To Make (Read Only)-");
                sub_000000014295CC70();
                int nLocal36 = sub_00000001405DF200(&pArg1->n70) - 1;
                for (; nLocal36 >= 0; --nLocal36)
                {
                    sub_0000000142997560(nLocal36);
                    void* pLocal38;
                    unsigned char nLocal37 = (unsigned char)sub_000000014294EC40((void*)"-", sub_00000001403D4670((Object_1403D4670*)(&pLocal38), 0.0f, 0.0f));
                    sub_000000014295CC70();
                    if (nLocal37)
                    {
                        void* pLocal39 = &pArg1->n70;
                        sub_00000001405DE110((Object_1405DE110_2*)pLocal39, (Object_1405DE110*)((Object_1405CF7D0_10*)sub_00000001405DDA40(&pArg1->n70) + nLocal36));
                    }
                    else
                    {
                        void* pLocal40 = &pArg1->n70;
                        Object_1405CF7D0_11* pLocal41 = (Object_1405CF7D0_11*)sub_00000001405DA4D0(pLocal40, (void*)(long long)nLocal36);
                        ((void*(*)(void*, unsigned long long, void*))bcStrCopy)(g_0000000149E80CB0, 512, sub_000000014033DC20(&pLocal41->n28));
                        sub_00000001429538D0((void*)"##CharName", g_0000000149E80CB0, (void*)512, 0, 0, 0);
                        void* pLocal42 = &pLocal41->n28;
                        sub_00000001403620A0(pLocal42, g_0000000149E80CB0);
                        sub_000000014295CC70();
                        void* pLocal43 = sub_00000001403C2A30((Object_1403C2A30*)(&pLocal41->n00));
                        void* pLocal44 = sub_000000014033DF70(&pLocal41->n00);
                        sub_00000001429538D0((void*)"##FileName", pLocal44, pLocal43, 0x4000, 0, 0);
                        sub_000000014295CC70();
                    }
                    sub_00000001429975D0();
                }
                sub_000000014295CBA0(1, 0, 1);
            }
            if (sub_0000000142959C00_CollapsingHeader("Templates List", 0))
            {
                void* pLocal45;
                if (sub_000000014294EC40((void*)"Get Character Templates", sub_00000001403D4670((Object_1403D4670*)(&pLocal45), 0.0f, 0.0f)))
                {
                    Object_1405CF7D0_12 tLocal46;
                    sub_00000001405D9D00(&pArg1->n88, sub_000000014055BEA0(&tLocal46));
                    sub_000000014055D760(&tLocal46);
                    Object_1405CF7D0_13 tLocal47;
                    Object_1405CF7D0_14 tLocal48;
                    sub_00000001405D8120(&tLocal47, sub_00000001405D4C70(&tLocal48, &pArg1->n88, 0), pArg1);
                    sub_00000001405D99E0(&tLocal48);
                    sub_00000001405D8FD0((void**)(&tLocal35));
                    sub_00000001405D51C0((char*)&tLocal35 + 24, &tLocal47);
                    sub_0000000143C5C7F0(&tLocal35);
                    sub_00000001405D9A70(&tLocal35);
                    sub_00000001405D95D0(&tLocal47);
                }
                sub_000000014295CBA0(5, 0, 1);
                sub_000000014294E2D0((void*)"-Add Request-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-Character Name-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-File Name-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-Game Version-");
                sub_000000014295CC70();
                sub_000000014294E2D0((void*)"-Flags-");
                sub_000000014295CC70();
                int nLocal49 = 0;
                for (; (void*)(long long)nLocal49 < sub_00000001405DF1E0(&pArg1->n58); ++nLocal49)
                {
                    void* pLocal50 = &pArg1->n58;
                    Object_1405CF7D0_16* pLocal51 = (Object_1405CF7D0_16*)sub_00000001405DA460(pLocal50, (void*)(long long)nLocal49);
                    sub_0000000142997560(nLocal49);
                    void* pLocal52;
                    if (sub_000000014294EC40((void*)"+", sub_00000001403D4670((Object_1403D4670*)(&pLocal52), 0.0f, 0.0f)))
                    {
                        Object_1405CF7D0_15* pLocal53 = (Object_1405CF7D0_15*)((Vector_1405D73D0*)(&pArg1->n70))->Add();
                        Erase(&pLocal53->n28, &pLocal51->n28);
                        Erase(&pLocal53->n00, &pLocal51->n00);
                    }
                    sub_00000001429975D0();
                    sub_000000014295CC70();
                    sub_000000014294E2D0((void*)"%s", sub_000000014033DC20(&pLocal51->n28));
                    sub_000000014295CC70();
                    sub_000000014294E2D0((void*)"%s", sub_000000014033DC20(&pLocal51->n00));
                    sub_000000014295CC70();
                    sub_000000014294E2D0((void*)"%s", sub_00000001405DB810(pLocal51->n68));
                    sub_000000014295CC70();
                    Object_1405CF7D0_17 tLocal54;
                    InlineString16(&tLocal54);
                    void* pLocal56;
                    void* pLocal55 = ((Object_1405CF7D0_18*)sub_00000001405D7DF0(&pLocal56, &tLocal54))->p00;
                    void* pLocal57 = pLocal55;
                    void* pLocal58 = sub_00000001403C2E20(&pLocal51->n50);
                    void* pLocal59 = sub_00000001403C2A10(&pLocal51->n50);
                    void* pLocal60;
                    sub_00000001405D75B0((Object_1405D75B0_1*)(&pLocal60), (Object_1405D75B0*)pLocal59, pLocal58, pLocal57);
                    sub_000000014294E2D0((void*)"%s", sub_000000014033DC20(&tLocal54));
                    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal54));
                    sub_000000014295CC70();
                }
                sub_000000014295CBA0(1, 0, 1);
            }
        }
        ((void(*)())sub_0000000142994530)();
    }
    if (pArg1->n98)
    {
        if (sub_0000000142991060((void*)"Command Log", &pArg1->n98, 0))
        {
            sub_00000001405D2BF0((Object_1405D2BF0*)g_0000000149E181E0, (void**)g_00000001499698D8, (Object_142995D60*)g_0000000149E61730);
        }
        ((void(*)())sub_0000000142994530)();
    }
    if (pArg1->n99)
    {
        if (sub_0000000142991060((void*)"Player Unit Mode Framecount Log", &pArg1->n99, 0))
        {
            sub_00000001405D2F00(g_0000000149DCEC90, g_00000001499698F0, g_0000000149DCEC60);
        }
        ((void(*)())sub_0000000142994530)();
    }
    if (pArg1->n9A)
    {
        if (sub_0000000142991060((void*)"Player Cooldown Debugging", &pArg1->n9A, 0))
        {
            sub_00000001405D18D0(nArg2);
        }
        ((void(*)())sub_0000000142994530)();
    }
    if (pArg1->n9B)
    {
        if (sub_0000000142991060((void*)"Just Hit Debugging", &pArg1->n9B, 0))
        {
            sub_00000001405D1FA0();
        }
        ((void(*)())sub_0000000142994530)();
    }
}

// 0x00000001405D0FA0
void* sub_00000001405D0FA0(Object_1405D0FA0* pArg1)
{
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    pArg1->n48 = 1;
    pArg1->n49 = 1;
    pArg1->n4A = 0;
    sub_00000001405D8BD0(&pArg1->n58);
    sub_00000001405D8C80(&pArg1->n70);
    void* pLocal1 = &pArg1->n88;
    sub_00000001405D8B10(pLocal1, nullptr);
    pArg1->n98 = 0;
    pArg1->n99 = 0;
    pArg1->n9A = 0;
    pArg1->n9B = 0;
    pArg1->p00 = sub_00000001419E47F0((void*)"s_drawTranslatedPaths");
    pArg1->p08 = sub_00000001419E47F0((void*)"s_drawTranslatedCollision");
    pArg1->p10 = sub_00000001419E47F0((void*)"s_drawServerPositions");
    pArg1->p18 = sub_00000001419E47F0((void*)"s_drawPathCorrections");
    pArg1->p20 = sub_00000001419E47F0((void*)"s_drawMissileServerPositions");
    pArg1->p28 = sub_00000001419E47F0((void*)"s_drawMissileServerRadius");
    pArg1->p30 = sub_00000001419E47F0((void*)"s_drawMissileServerLink");
    pArg1->p38 = sub_00000001419E47F0((void*)"s_drawVisualOffset");
    pArg1->p40 = sub_00000001419E47F0((void*)"s_drawSkillDebugGeometry");
    pArg1->b4C = sub_000000014036BC10();
    pArg1->b4B = sub_000000014036BC20();
    pArg1->b4D = sub_000000014036BC40();
    pArg1->b4E = sub_000000014036BC30();
    pArg1->b4F = sub_000000014036BC50();
    pArg1->b50 = sub_00000001404EBE40();
    pArg1->b51 = sub_0000000140A26660();
    return pArg1;
}

// 0x00000001405D1180
bool sub_00000001405D1180(Object_1405D1180* pArg1, Object_1405D1180_1* pArg2)
{
    void* pLocal1;
    return (pArg1->n4954C == 0 || pArg2->n00 == pArg1->n4954C) && (pLocal1 = &pArg1->n08, sub_00000001439BA750(pLocal1, sub_000000014033DC20(&pArg2->n08)));
}

// 0x00000001405D1210
void sub_00000001405D1210(Object_1405D1210_1* pArg1, int nArg2, int nArg3, void* pArg4)
{
    Object_1405D1210* pLocal1 = (Object_1405D1210*)sub_00000001405D74C0(&pArg1->n130);
    pLocal1->n00 = nArg2;
    void* pLocal2 = &pLocal1->n08;
    sub_00000001404109E0(pLocal2, (void*)"%s\t[%3u bytes]\t%s", nArg2 == 1 ? (void*)"[Sent]    " : (void*)"[Received]", nArg3, pArg4);
    void* pLocal4 = &pLocal1->n08;
    sub_00000001405DED50((Object_1405DED50_1*)pLocal4, 10, 32);
    if (sub_00000001405D1180((Object_1405D1180*)pArg1, (Object_1405D1180_1*)pLocal1))
    {
        void* pLocal5 = &pArg1->n46648;
        int nLocal6 = (int)((char*)sub_00000001405DF220(&pArg1->n130) - 1);
        sub_000000014059C6E0(pLocal5, &nLocal6);
    }
    if (sub_00000001405DF220(&pArg1->n130) > (void*)0xBB8)
    {
        unsigned char nLocal7;
        void* pLocal8 = sub_00000001405D85D0(&nLocal7);
        void* pLocal9 = sub_00000001405DE090(&pArg1->n130);
        void* pLocal10 = &((Object_1405D1210_2*)sub_00000001405DDA60(&pArg1->n130))->n23280;
        Object_1405D1210_3 tLocal11;
        void* pLocal12 = sub_00000001405D4D50(&tLocal11, pLocal10, pLocal9, pLocal8, nullptr);
        sub_00000001405DF910(pLocal12, &pArg1->n130);
        sub_00000001405D9980(&tLocal11);
        pArg1->Slot0();
    }
}

// 0x00000001405D1420
void sub_00000001405D1420(Object_1405D1420* pArg1)
{
    sub_000000014059C2D0(&pArg1->n46648);
    int nLocal1 = 0;
    for (; nLocal1 < (int)(long long)sub_00000001405DF220(&pArg1->n130); ++nLocal1)
    {
        void* pLocal2 = &pArg1->n130;
        void* pLocal3 = sub_00000001405DA540(pLocal2, (void*)(long long)nLocal1);
        if (sub_00000001405D1180((Object_1405D1180*)pArg1, (Object_1405D1180_1*)pLocal3))
        {
            void* pLocal4 = &pArg1->n46648;
            sub_0000000140398420(pLocal4, &nLocal1);
        }
    }
}

// 0x00000001405D1570
void sub_00000001405D1570(Object_1405D1570_1* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    Object_1405D1570* pLocal1 = (Object_1405D1570*)sub_00000001405D72E0((Object_1405D72E0*)(&pArg1->n130));
    pLocal1->n00 = 1;
    if (GameIsSinglePlayer())
    {
        void* pLocal2 = &pLocal1->n08;
        void* pLocal3 = sub_00000001404E5FA0(nArg3);
        void* pLocal4 = sub_00000001404E5FA0(nArg2);
        sub_00000001404109E0(pLocal2, (void*)"Client: %-18s [%2d]\tServer: %-18s [%2d]", pLocal4, nArg4, pLocal3, nArg5);
        if (nArg4 >= 0 && nArg5 < 0)
        {
            void* pLocal5 = &pLocal1->n08;
            sub_000000014033D8E0(pLocal5, (void*)"\tClient/Server Mode Divergence");
            pLocal1->n00 = 2;
        }
    }
    else
    {
        void* pLocal6 = &pLocal1->n08;
        sub_00000001404109E0(pLocal6, (void*)"Client: %-18s [%2d]", sub_00000001404E5FA0(nArg2), nArg4);
    }
    void* pLocal7 = &pLocal1->n08;
    sub_00000001405DED50((Object_1405DED50_1*)pLocal7, 10, 32);
    if (sub_00000001405D14E0(pArg1, pLocal1))
    {
        void* pLocal8 = &pArg1->n46648;
        int nLocal9 = (int)((char*)sub_00000001405DF1C0(&pArg1->n130) - 1);
        sub_000000014059C6E0(pLocal8, &nLocal9);
    }
    if (sub_00000001405DF1C0(&pArg1->n130) > (void*)0xBB8)
    {
        unsigned char nLocal10;
        void* pLocal11 = sub_00000001405D8560(&nLocal10);
        void* pLocal12 = sub_00000001405DE070((Object_1405DE070_1*)(&pArg1->n130));
        void* pLocal13 = &((Object_1405D1570_2*)sub_00000001405DDA20(&pArg1->n130))->n23280;
        Object_1405D1570_3 tLocal14;
        void* pLocal15 = sub_00000001405D4CE0(&tLocal14, pLocal13, pLocal12, pLocal11, nullptr);
        sub_00000001405DF2C0(pLocal15, &pArg1->n130);
        sub_00000001405D9920(&tLocal14);
        pArg1->Slot0();
    }
}

// 0x00000001405D18D0
static void sub_00000001405D18D0(unsigned char nArg1)
{
    static Static_1405D89C0 s_t149E80900;
    static Static_1403D46C0 s_t149E80B60(1.0f, 0.699999988f, 0.649999976f, 1.0f);
    void* pLocal1 = UnitGetControl(UnitGetControlIndex());
    if (pLocal1)
    {
        if (StatsGetState((UNIT*)pLocal1, 121))
        {
            void* pLocal2 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pLocal1), 121);
            int nLocal3 = sub_0000000140914A00((D2StatListStrc*)pLocal2);
            *(unsigned char*)g_0000000149969928 = 0;
            g_0000000149969930 = nLocal3;
        }
        Object_1405D18D0_2 tLocal12;
        if (StatsGetState((UNIT*)pLocal1, 185))
        {
            void* pLocal4 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pLocal1), 185);
            Object_1405D18D0 tLocal6;
            int nLocal5 = StatsGetStatsInList(pLocal4, &tLocal6, 511);
            int nLocal7 = 0;
            for (; nLocal7 < nLocal5; ++nLocal7)
            {
                unsigned short nLocal8 = (unsigned short)(tLocal6.a00[nLocal7].n00 & 0xFFFF);
                int nLocal9 = nLocal8;
                int nLocal10 = sub_0000000140916320(nArg1, pLocal4, (D2StatStrc*)(&tLocal6.a00[nLocal7]));
                int nLocal11 = (nLocal10 - sub_0000000140367DA0()) / 40;
                sub_00000001405D9480((Object_1405D9480*)(&tLocal12));
                tLocal12.n00 = 1;
                tLocal12.n04 = nLocal9;
                tLocal12.n08 = nLocal11;
                sub_00000001405DE490(&s_t149E80900, &tLocal12);
            }
        }
        unsigned char nLocal13 = (unsigned char)GameIsSinglePlayer();
        void* pLocal16;
        if (nLocal13)
        {
            int nLocal14 = UnitGetIdEx((UNIT*)pLocal1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 516);
            int nLocal15 = UnitGetType((UNIT*)pLocal1);
            pLocal16 = DEBUG_GetUnitFromTypeAndGUID(nLocal15, nLocal14);
        }
        else
        {
            pLocal16 = 0;
        }
        UNIT* pLocal17 = (UNIT*)pLocal16;
        if (pLocal17)
        {
            Object_1405D18D0_4* pLocal18 = (Object_1405D18D0_4*)pLocal17->pGame;
            if (StatsGetState(pLocal17, 121))
            {
                void* pLocal19 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pLocal17), 121);
                int nLocal20 = sub_0000000140914A00((D2StatListStrc*)pLocal19) - pLocal18->n170;
                *(unsigned char*)g_0000000149969928 = 0;
                g_0000000149969934 = nLocal20;
            }
            if (StatsGetState(pLocal17, 185))
            {
                void* pLocal21 = STATLIST_GetStatListFromUnitAndState((UNIT*)((D2UnitStrc*)pLocal17), 185);
                Object_1405D18D0_5 tLocal23;
                int nLocal22 = StatsGetStatsInList(pLocal21, &tLocal23, 511);
                int nLocal24 = 0;
                for (; nLocal24 < nLocal22; ++nLocal24)
                {
                    unsigned short nLocal25 = (unsigned short)(tLocal23.a00[nLocal24].n00 & 0xFFFF);
                    int nLocal26 = nLocal25;
                    int nLocal27 = sub_0000000140916320(nArg1, pLocal21, (D2StatStrc*)(&tLocal23.a00[nLocal24])) - pLocal18->n170;
                    unsigned char nLocal28 = 0;
                    void* pLocal29 = &s_t149E80900;
                    Object_1405D18D0_7* pLocal30 = (Object_1405D18D0_7*)sub_00000001405DDA80(pLocal29);
                    void* pLocal31 = sub_00000001405DE0B0(pLocal29);
                    for (; pLocal30 != pLocal31; pLocal30 = (Object_1405D18D0_7*)(&pLocal30->n10))
                    {
                        Object_1405D18D0_8* pLocal32 = (Object_1405D18D0_8*)pLocal30;
                        if (pLocal32->n04 == nLocal26)
                        {
                            pLocal32->n0C = nLocal27;
                            nLocal28 = 1;
                            break;
                        }
                    }
                    if (!nLocal28)
                    {
                        sub_00000001405D9480((Object_1405D9480*)(&tLocal12.n10));
                        tLocal12.n10 = 1;
                        tLocal12.n14 = nLocal26;
                        tLocal12.n1C = nLocal27;
                        sub_00000001405DE490(&s_t149E80900, &tLocal12.n10);
                    }
                }
            }
        }
        static Static_1405D7E60 s_t149E80B78(&nLocal13);
        if (g_0000000149969930 > 0 || g_0000000149969934 > 0)
        {
            Object_1405D18D0_9 tLocal33;
            tLocal33 = *(Object_1405D18D0_9*)g_0000000149969928;
            sub_00000001405DA930((unsigned char*)(&s_t149E80B78), (Object_1405DA930*)(&tLocal33));
        }
        void* pLocal34 = &s_t149E80900;
        Object_1405D18D0_11* pLocal35 = (Object_1405D18D0_11*)sub_00000001405DDA80(pLocal34);
        void* pLocal36 = sub_00000001405DE0B0(pLocal34);
        for (; pLocal35 != pLocal36; pLocal35 = (Object_1405D18D0_11*)(&pLocal35->n10))
        {
            Object_1405D18D0_9 tLocal37;
            tLocal37 = *(Object_1405D18D0_9*)pLocal35;
            Object_1405D18D0_9 tLocal38;
            tLocal38 = tLocal37;
            sub_00000001405DA930((unsigned char*)(&s_t149E80B78), (Object_1405DA930*)(&tLocal38));
        }
        tLocal12.n20 = 0;
        tLocal12.n24 = -1;
        tLocal12.n28 = -1;
        tLocal12.n2C = -1;
        *(Object_1405D18D0_9*)g_0000000149969928 = *(Object_1405D18D0_9*)(&tLocal12.n20);
        sub_00000001405DDD20(&s_t149E80900);
    }
}

// 0x00000001405D1FA0
static void sub_00000001405D1FA0()
{
    static Static_1405D8B50 s_t149E80B80;
    static Static_1403D46C0 s_t149E80BB0(0.949999988f, 0.839999974f, 0.720000029f, 1.0f);
    static Static_1403D46C0 s_t149E80BC8(0.889999986f, 0.720000029f, 0.949999988f, 1.0f);
    void* pLocal1;
    if (sub_000000014294EC40((void*)"Reset", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
    {
        g_000000014996993C = -1;
        g_0000000149969940 = 6;
    }
    if (g_000000014996993C == -1 || g_0000000149969940 == 6)
    {
        void* pLocal2 = UnitGetControl(UnitGetControlIndex());
        if (pLocal2)
        {
            g_000000014996993C = UnitGetIdEx((UNIT*)pLocal2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 654);
            g_0000000149969940 = UnitGetType((UNIT*)pLocal2);
        }
        else
        {
            return;
        }
    }
    void* pLocal3 = sub_0000000140488E00(UnitGetControlIndex());
    if (pLocal3)
    {
        int nLocal4 = UnitGetType((UNIT*)pLocal3);
        if (!nLocal4 || nLocal4 == 1)
        {
            g_000000014996993C = UnitGetIdEx((UNIT*)pLocal3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 668);
            g_0000000149969940 = nLocal4;
        }
    }
    void* pLocal5 = UnitGetFromId(g_000000014996993C, g_0000000149969940);
    if (!pLocal5)
    {
        g_000000014996993C = -1;
        g_0000000149969940 = 6;
        return;
    }
    void* pLocal6 = sub_000000014036B3B0();
    void* pLocal7 = pLocal6;
    Object_1405D1FA0* pLocal8 = (Object_1405D1FA0*)sub_00000001405DDAA0(pLocal7);
    void* pLocal9 = sub_00000001405DE0D0((Object_1405DE0D0_1*)pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = (Object_1405D1FA0*)(&pLocal8->n1C))
    {
        Object_1405D1FA0_1* pLocal10 = (Object_1405D1FA0_1*)pLocal8;
        if (pLocal10->n08 != g_0000000149969940 || pLocal10->n04 != g_000000014996993C)
        {
            continue;
        }
        void* pLocal11;
        sub_00000001405D9560(&pLocal11, pLocal10->n10, pLocal10->n14);
        Object_1405D1FA0_2 tLocal12;
        sub_00000001405DE1C0(&s_t149E80B80, &tLocal12, &pLocal11);
        Object_1405D1FA0_3 tLocal13;
        if (sub_00000001405DA190(&tLocal12, sub_00000001405DE000(&s_t149E80B80, &tLocal13)))
        {
            Object_1405D1FA0_4 tLocal14;
            Object_1405D1FA0_5 tLocal15;
            sub_00000001405D6FB0(&s_t149E80B80, &tLocal14, &pLocal11, sub_00000001405D8DF0(&tLocal15));
            sub_00000001405D99C0(&tLocal15);
        }
        int nLocal16 = pLocal10->n0C - sub_00000001403690C0();
        Object_1405D1FA0_6 tLocal17;
        sub_00000001405D9510(&tLocal17);
        tLocal17.n08 = pLocal10->n00;
        tLocal17.n04 = pLocal10->n18;
        tLocal17.n0C = nLocal16;
        tLocal17.n00 = 0;
        void* pLocal18 = sub_00000001405DA290(&s_t149E80B80, &pLocal11);
        sub_00000001405DE5C0(pLocal18, &tLocal17);
    }
    unsigned char nLocal19 = (unsigned char)GameIsSinglePlayer();
    void* pLocal22;
    if (nLocal19 && pLocal5)
    {
        int nLocal20 = UnitGetIdEx((UNIT*)pLocal5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 711);
        int nLocal21 = UnitGetType((UNIT*)pLocal5);
        pLocal22 = DEBUG_GetUnitFromTypeAndGUID(nLocal21, nLocal20);
    }
    else
    {
        pLocal22 = 0;
    }
    UNIT* pLocal23 = (UNIT*)pLocal22;
    if (pLocal23)
    {
        Object_1405D1FA0_8* pLocal24 = (Object_1405D1FA0_8*)pLocal23->pGame;
        void* pLocal25 = &pLocal24->n1AA90;
        void* pLocal26 = pLocal25;
        Object_1405D1FA0_9* pLocal27 = (Object_1405D1FA0_9*)sub_00000001405DDAA0(pLocal26);
        void* pLocal28 = sub_00000001405DE0D0((Object_1405DE0D0_1*)pLocal26);
        for (; pLocal27 != pLocal28; pLocal27 = (Object_1405D1FA0_9*)(&pLocal27->n1C))
        {
            Object_1405D1FA0_10* pLocal29 = (Object_1405D1FA0_10*)pLocal27;
            if (pLocal29->n08 != UnitGetType(pLocal23) || pLocal29->n04 != UnitGetIdEx(pLocal23, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\DebugOnline.cpp", 718))
            {
                continue;
            }
            void* pLocal30;
            sub_00000001405D9560(&pLocal30, pLocal29->n10, pLocal29->n14);
            Object_1405D1FA0_11 tLocal31;
            sub_00000001405DE1C0(&s_t149E80B80, &tLocal31, &pLocal30);
            Object_1405D1FA0_12 tLocal32;
            if (sub_00000001405DA190(&tLocal31, sub_00000001405DE000(&s_t149E80B80, &tLocal32)))
            {
                Object_1405D1FA0_13 tLocal33;
                Object_1405D1FA0_14 tLocal34;
                sub_00000001405D6FB0(&s_t149E80B80, &tLocal33, &pLocal30, sub_00000001405D8DF0(&tLocal34));
                sub_00000001405D99C0(&tLocal34);
            }
            int nLocal35 = pLocal29->n0C - pLocal24->n170;
            Object_1405D1FA0_15 tLocal36;
            sub_00000001405D9510(&tLocal36);
            tLocal36.n08 = pLocal29->n00;
            tLocal36.n04 = pLocal29->n18;
            tLocal36.n0C = nLocal35;
            tLocal36.n00 = 1;
            void* pLocal37 = sub_00000001405DA290(&s_t149E80B80, &pLocal30);
            sub_00000001405DE5C0(pLocal37, &tLocal36);
        }
    }
    void* pLocal38 = CUNIT_GetUnitName((UNIT*)pLocal5);
    sub_000000014294E2D0((void*)"Selected: %s", pLocal38 ? pLocal38 : (void*)"Player");
    Object_1405D1FA0_16 tLocal40;
    void* pLocal39 = sub_00000001405DD920(&s_t149E80B80, &tLocal40);
    Object_1405D1FA0_17 tLocal42;
    void* pLocal41 = sub_00000001405DE000(&s_t149E80B80, &tLocal42);
    if (sub_00000001405DA240(pLocal39, pLocal41))
    {
        sub_000000014294E030();
        sub_000000014294E2D0((void*)"Sources:");
    }
    void* pLocal43 = &s_t149E80B80;
    Object_1405D1FA0_18 tLocal44;
    sub_00000001405DD920(pLocal43, &tLocal44);
    Object_1405D1FA0_19 tLocal45;
    sub_00000001405DE000(pLocal43, &tLocal45);
    for (; sub_00000001405DA240(&tLocal44, &tLocal45); sub_00000001405DA660(&tLocal44))
    {
        Object_1405D1FA0_20 tLocal46;
        sub_00000001405D8A60(&tLocal46, sub_00000001405DA620(&tLocal44));
        void* pLocal47 = UnitGetFromId(tLocal46.n04, tLocal46.n00);
        if (pLocal47)
        {
            void* pLocal48 = CUNIT_GetUnitName((UNIT*)pLocal47);
            sub_000000014294E2D0((void*)"%s", pLocal48 ? pLocal48 : (void*)"Player");
            sub_00000001429968F0(10.0f);
            void* pLocal49 = &tLocal46.n08;
            Object_1405D1FA0_21* pLocal50 = (Object_1405D1FA0_21*)sub_00000001405DDAC0(pLocal49);
            void* pLocal51 = sub_00000001405DE0F0(pLocal49);
            for (; pLocal50 != pLocal51; pLocal50 = (Object_1405D1FA0_21*)(&pLocal50->n10))
            {
                Object_1405D1FA0_22 tLocal52;
                tLocal52 = *(Object_1405D1FA0_22*)pLocal50;
                void* pLocal53 = tLocal52.n00 ? (void*)(&s_t149E80BC8) : (void*)(&s_t149E80BB0);
                sub_0000000142995D60(0, pLocal53);
                sub_00000001429968F0(10.0f);
                sub_000000014294E2D0((void*)"%s (%s %u):\tFrames: %u", StrGetStringById((unsigned short)sub_0000000140848570(UnitGetGameVersion((UNIT const*)pLocal47), tLocal52.n04, 0)), tLocal52.n00 ? (void*)"Server" : (void*)"Client", tLocal52.n08, tLocal52.n0C);
                sub_00000001429969A0(10.0f);
                sub_0000000142995E00(1);
            }
            sub_00000001429969A0(10.0f);
        }
        sub_00000001405D98D0(&tLocal46);
    }
    sub_00000001405DDAE0(&s_t149E80B80);
}

// 0x00000001405D29E0
static void sub_00000001405D29E0(void* pArg1, float fArg2, unsigned char nArg3, void* pArg4)
{
    sub_000000014294E2A0(pArg1, 0);
    if (nArg3)
    {
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"%6.2f", (double)(float)((Object_1405D29E0*)g_0000000149E61760)[g_0000000149E62ED0].n10);
    }
    Object_1405D29E0_1 tLocal1;
    sub_00000001405D3210(sub_0000000142996F70(&tLocal1), (Object_1405D3210_1*)(&pArg4), fArg2, 0, 0);
}

// 0x00000001405D2A90
static void sub_00000001405D2A90(void* pArg1, float fArg2, unsigned char nArg3, void* pArg4)
{
    sub_000000014294E2A0(pArg1, 0);
    if (nArg3)
    {
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"%6.2f", (double)(float)((Object_1405D2A90*)g_0000000149E61760)[g_0000000149E62ED0].n04);
    }
    Object_1405D2A90_1 tLocal1;
    sub_00000001405D3370(sub_0000000142996F70(&tLocal1), &pArg4, fArg2, 0, 0);
}

// 0x00000001405D2B40
static void sub_00000001405D2B40(void* pArg1, float fArg2, unsigned char nArg3, void* pArg4)
{
    sub_000000014294E2A0(pArg1, 0);
    if (nArg3)
    {
        sub_0000000142996790(0.0f, -1.0f);
        sub_000000014294E2D0((void*)"%6.2f", (double)(float)((Object_1405D2B40*)g_0000000149E61760)[g_0000000149E62ED0].n0C);
    }
    Object_1405D2B40_1 tLocal1;
    sub_00000001405D34D0(sub_0000000142996F70(&tLocal1), &pArg4, fArg2, 0, 0);
}

// 0x00000001405D2BF0
static int sub_00000001405D2BF0(Object_1405D2BF0* pArg1, void** pArg2, Object_142995D60* pArg3)
{
    sub_0000000142996380(g_0000000149969B84);
    if (((bool(*)(void*, void*, int))sub_0000000142950570)((void*)"Type", pArg2[sub_00000001405DB8C0(pArg1)], 0))
    {
        for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
        {
            bool bLocal2 = sub_00000001405DB8C0(pArg1) == nLocal1 ? true : false;
            void* pLocal3;
            ImVec2* pLocal4 = (ImVec2*)sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f);
            void* pLocal5 = pArg2[nLocal1];
            if (sub_0000000142959ED0((char const*)pLocal5, bLocal2, 0, *pLocal4))
            {
                sub_00000001405DBB00(pArg1, nLocal1);
                pArg1->Slot0();
            }
            if (bLocal2)
                sub_0000000142999430();
        }
        sub_0000000142951060();
    }
    sub_0000000142996440();
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal6;
    bool bLocal7 = sub_000000014294EC40((void*)"Clear", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f));
    void* pLocal8 = &pArg1->n08;
    if (sub_00000001439BA440(pLocal8, 1))
        pArg1->Slot0();
    sub_000000014294DFB0();
    void* pLocal9;
    sub_00000001429946F0((void*)"Scrolling", sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f), 0, 0x800);
    if (bLocal7)
        sub_00000001405DB6A0(pArg1);
    Object_1403D4670 tLocal10;
    sub_0000000142995F60(13, sub_00000001403D4670(&tLocal10, 4.0f, 1.0f));
    Object_1405D9C30_inD2BF0 tLocal11;
    sub_00000001405D94D0(&tLocal11, sub_00000001405DB9F0(pArg1), -1.0f);
    while (sub_000000014299E300(&tLocal11))
    {
        for (int nLocal12 = tLocal11.n00; nLocal12 < tLocal11.n04; ++nLocal12)
        {
            Object_1405D2BF0_1* pLocal13 = (Object_1405D2BF0_1*)sub_00000001405DB950(pArg1, nLocal12);
            sub_0000000142995D60(0, &pArg3[pLocal13->n00]);
            sub_000000014294E2A0(sub_000000014033DC20(&pLocal13->n08), nullptr);
            sub_0000000142995E00(1);
        }
    }
    sub_00000001439BC350((float*)(&pArg1->n12C), (float*)(&pArg1->n128));
    sub_0000000142996030(1);
    sub_00000001429947C0();
    sub_000000014294DFB0();
    return sub_00000001405D9C30((Object_1405D9C30*)(&tLocal11));
}

// 0x00000001405D3210
static void sub_00000001405D3210(void* pArg1, Object_1405D3210_1* pArg2, float fArg3, unsigned char nArg4, int nArg5)
{
    if (nArg4)
    {
        Object_1405D3210 tLocal1;
        sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), 0.0f, 0.0f, 0.0f, 0.0f);
        sub_0000000142995D60(7, &tLocal1);
    }
    sub_0000000142997060(pArg1);
    unsigned char nLocal2 = nArg5 ? true : false;
    if (nLocal2)
    {
        sub_0000000142995CA0(38, nArg5);
    }
    Object_1405D3210_2 tLocal6 = {};
    void* pLocal3 = pArg2->p00;
    int nLocal4 = g_0000000149E62ED0;
    void* pLocal5 = sub_00000001405DA5B0(&tLocal6);
    sub_000000014295AEB0((void*)"", pLocal5, g_0000000149E61760, 300, nLocal4, 0, 0.0f, fArg3, pLocal3);
    if (nLocal2)
    {
        sub_0000000142995E00(1);
    }
    if (nArg4)
    {
        sub_0000000142995E00(1);
    }
}

// 0x00000001405D53E0
bool sub_00000001405D53E0(void* pLabel, void* pSetting)
{
    bool bValue = sub_00000001419E3D30(pSetting);
    if (sub_000000014294F280(pLabel, &bValue))
    {
        sub_00000001419E4010(pSetting, bValue);
        sub_00000001419E41B0(pSetting);
        return true;
    }
    return false;
}

// 0x00000001405D59B0
void sub_00000001405D59B0(HashState_140B51830* pState, const unsigned int& nValue)
{
    HashUpdate_140492FC0(pState, (const unsigned char*)&nValue, sizeof(nValue));
}

// 0x00000001405D5A30
void sub_00000001405D5A30(void* pArg1)
{
    sub_00000001405D59B0((HashState_140B51830*)-3750763034362895579LL, *(unsigned int const*)pArg1);
}

// 0x00000001405D65D0
void* sub_00000001405D65D0(Object_1405D65D0_1* pArg1, Object_1405D65D0_1* pArg2, Object_1405D65D0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = operator new(112, sub_00000001405D6C00(pArg3));
        sub_00000001405D9160((Object_1405D9160*)pLocal1, (Object_1405D9160_1*)pArg1);
    }
    return pArg3;
}

// 0x00000001405D72E0
void* sub_00000001405D72E0(Object_1405D72E0* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_00000001405DEE00(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_1405D72E0_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(96, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 96);
    sub_00000001405D90D0(pLocal2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x00000001405D75B0
static void* sub_00000001405D75B0(Object_1405D75B0_1* pArg1, Object_1405D75B0* pArg2, void* pArg3, void* pArg4)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        sub_00000001405DA870((void**)(&pArg4), pArg2);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x00000001405D7BF0
void* sub_00000001405D7BF0(Object_1405D7BF0* pArg1, void* pArg2, Object_1405D7BF0_1* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1405D7BF0*)(&pArg1->n60), pArg3 = (Object_1405D7BF0_1*)(&pArg3->n60))
    {
        sub_00000001405D78F0(pArg1, pArg3);
    }
    return pArg3;
}

// 0x00000001405D8290
void* sub_00000001405D8290(Object_1405D8290* pArg1, void* pArg2)
{
    pArg1->p00 = g_0000000145C3CC18;
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n08));
    pArg1->f128 = 0.0f;
    pArg1->f12C = 0.0f;
    sub_00000001405D8960(&pArg1->n130);
    sub_00000001405D8930(&pArg1->n46648);
    pArg1->p49540 = pArg2;
    pArg1->n49548 = 0;
    pArg1->n4954C = 0;
    return pArg1;
}

// 0x00000001405D8AC0
void* sub_00000001405D8AC0(Object_1405D8AC0* pArg1, unsigned char nArg2, Object_1405D8AC0_2* pArg3)
{
    pArg1->t00 = pArg3->t00;
    sub_00000001405D8DF0(&pArg1->n08);
    return pArg1;
}

// 0x00000001405D8F60
void* sub_00000001405D8F60(Object_1405D8F60* pArg1, void* pArg2)
{
    sub_00000001403FC160(pArg1, 25);
    pArg1->p00 = (void*)(&g_0000000145C3CC48);
    void* pLocal1 = &pArg1->n40;
    sub_00000001405D8C00(pLocal1, pArg2);
    return pArg1;
}

// 0x00000001405D8FD0
void* sub_00000001405D8FD0(void** pArg1)
{
    sub_00000001403FC160(pArg1, 24);
    *pArg1 = g_0000000145C3CC38;
    return pArg1;
}

// 0x00000001405D9100
void* sub_00000001405D9100(Object_1405D9100* pArg1, void* pArg2)
{
    sub_00000001405D8290((Object_1405D8290*)pArg1, pArg2);
    pArg1->p00 = g_0000000145C3CC28;
    pArg1->n4954C = 0;
    return pArg1;
}

// 0x00000001405D9160
void* sub_00000001405D9160(Object_1405D9160* pArg1, Object_1405D9160_1* pArg2)
{
    Object_1405D9160* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, &pArg2->n00);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, &pArg2->n28);
    void* pLocal3 = &pArg1->n50;
    sub_00000001405D8E20(pLocal3, &pArg2->n50);
    pArg1->n68 = pArg2->n68;
    return pArg1;
}

// 0x00000001405D9480
void* sub_00000001405D9480(Object_1405D9480* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = -1;
    pArg1->n08 = -1;
    pArg1->n0C = -1;
    return pArg1;
}

// 0x00000001405D94D0
void* sub_00000001405D94D0(void* pArg1, int nArg2, float fArg3)
{
    sub_000000014299E4D0(pArg1, nArg2, fArg3);
    return pArg1;
}

// 0x00000001405D9600
void sub_00000001405D9600(Object_1405D9600* pArg1)
{
    sub_00000001405D9850(&pArg1->n46648);
    sub_00000001405D9870(&pArg1->n130);
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n08));
}

// 0x00000001405D9A20
void sub_00000001405D9A20(Unk_14113A160* pThis)
{
    pThis->pVtable = &g_0000000145C3CC48;
    sub_00000001405D9960(reinterpret_cast<char*>(pThis) + 0x40);
    sub_00000001403FCB10(pThis);
}

// 0x00000001405D9BD0
void sub_00000001405D9BD0(Object_1405D9BD0* pArg1)
{
    sub_000000014055D760(&pArg1->n88);
    sub_00000001405D9960(&pArg1->n70);
    sub_00000001405D9940(&pArg1->n58);
}

// 0x00000001405D9C30
int sub_00000001405D9C30(Object_1405D9C30* pArg1)
{
    if (pArg1->n08 != -1)
    {
        _wassert((void*)L"ItemsCount == -1", (void*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.h", (unsigned int)0x737);
        return 0;
    }
}

// 0x00000001405DA050
void* sub_00000001405DA050(Object_1405DA050* pArg1, Object_1405DA050_1* pArg2)
{
    Erase(&pArg1->n00, &pArg2->n00);
    Erase(&pArg1->n28, &pArg2->n28);
    *(D2ElementVector_14041C860*)(&pArg1->n50) = *(D2ElementVector_14041C860 const*)(&pArg2->n50);
    pArg1->n68 = pArg2->n68;
    return pArg1;
}

// 0x00000001405DA740
void sub_00000001405DA740(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    Object_1405DA740 tLocal2;
    bool bLocal3 = !sub_00000001405DA5E0(sub_00000001405DE3A0(pLocal1, &tLocal2));
    sub_000000014055D760(&tLocal2);
    if (bLocal3)
        return;
    Buffer tLocal4;
    InlineString16(&tLocal4);
    bool bLocal5 = sub_0000000143C5C820(pArg2, &tLocal4);
    if (bLocal5)
    {
        sub_0000000143C5C9C0();
        Object_1405DA740_1 tLocal6;
        sub_00000001405D89F0(&tLocal6, nullptr);
        sub_0000000140F51E70(&tLocal6);
        sub_0000000140386DF0(&tLocal6);
    }
    ((void(*)(Buffer&))FreeBuffer)(tLocal4);
}

// 0x00000001405DA870
static void* sub_00000001405DA870(void** pArg1, void* pArg2)
{
    void* pLocal1 = *pArg1;
    sub_00000001403C2910(pLocal1, pArg2);
    void* pLocal2 = *pArg1;
    return sub_000000014033D8E0(pLocal2, (void*)",");
}

// 0x00000001405DA930
static float sub_00000001405DA930(unsigned char* pArg1, Object_1405DA930* pArg2)
{
    unsigned char nLocal1 = (unsigned char)(*pArg1 ? pArg2->n08 != pArg2->n0C ? 1 : 0 : 0);
    if (nLocal1)
        sub_0000000142995D60(0, (Object_142995D60*)g_0000000149E80B60);
    if (*pArg1)
    {
        int nLocal2 = pArg2->n0C;
        int nLocal3 = pArg2->n08;
        int nLocal4 = pArg2->n04;
        sub_000000014294E5E0(pArg2->n00 ? (void*)"Local" : (void*)"Global", (void*)"Skill: %d\tClient: %d\tServer: %d", nLocal4, nLocal3, nLocal2);
    }
    else
    {
        int nLocal5 = pArg2->n08;
        int nLocal6 = pArg2->n04;
        sub_000000014294E5E0(pArg2->n00 ? (void*)"Local" : (void*)"Global", (void*)"Skill: %d\tClient: %d", nLocal6, nLocal5);
    }
    if (nLocal1)
        return sub_0000000142995E00(1);
}

// 0x00000001405DAC10
float sub_00000001405DAC10(void* pArg1, Object_1405DAC10* pArg2, int nArg3)
{
    return (float)pArg2[nArg3].n10;
}

// 0x00000001405DACA0
float sub_00000001405DACA0(void* pArg1, Object_1405DACA0* pArg2, int nArg3)
{
    return (float)pArg2[nArg3].n04;
}

// 0x00000001405DAF00
void sub_00000001405DAF00(Object_1405DAF00* pArg1, Object_1405DAF00_2* pArg2)
{
    Object_1405DAF00* pLocal1 = pArg1;
    Object_1405DAF00_1 tLocal2;
    bool bLocal3 = !sub_00000001405DA5E0(sub_00000001405DE3A0(pLocal1, &tLocal2));
    sub_000000014055D760(&tLocal2);
    if (bLocal3)
        return;
    Buffer tLocal4;
    InlineString16(&tLocal4);
    bool bLocal5 = sub_0000000143C5C820(pArg2, &tLocal4);
    Object_1405DAF00_2* pLocal6 = pArg2;
    if (bLocal5 && pLocal6)
    {
        sub_00000001405D9D60(&pArg1->p10->n58, &pLocal6->n30);
        sub_00000001405DDC60((Object_1405DDC60*)(&pArg1->p10->n70));
    }
    ((void(*)(Buffer&))FreeBuffer)(tLocal4);
}

// 0x00000001405DB060
float sub_00000001405DB060(void* pArg1, Object_1405DB060* pArg2, int nArg3)
{
    return (float)pArg2[nArg3].n0C;
}

// 0x00000001405DB250
void* sub_00000001405DB250(void* pArg1, Object_1405DB250* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    return (void*)((long long)sub_00000001405DB1F0(&nLocal2, &pArg2->n00) ^ (long long)sub_00000001405DB1C0(&nLocal1, &pArg2->n04) << 1);
}

// 0x00000001405DB650
void sub_00000001405DB650(Object_1405DB650* pArg1)
{
    sub_00000001405DDC00((Object_1405DDC00*)(&pArg1->n130));
    sub_000000014059C2D0(&pArg1->n46648);
}

// 0x00000001405DB810
void* sub_00000001405DB810(unsigned char nArg1)
{
    switch (nArg1)
    {
    case 0:
        return (void*)"Invalid";
    case 1:
        return (void*)"Classic";
    case 2:
        return (void*)"Expansion";
    case 3:
        return (void*)"Garden";
    case 4:
        return (void*)"Count";
    default:
        return (void*)"Unknown";
    }
}

// 0x00000001405DB8A0
int sub_00000001405DB8A0(Object_1405DB8A0* pArg1)
{
    return pArg1->n4954C;
}

// 0x00000001405DB8E0
void sub_00000001405DB8E0(Object_1405DB8E0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n130;
    void* pLocal2 = &pArg1->n46648;
    sub_00000001405DA3F0(pLocal1, (void*)(long long)((Object_1405DB8E0_1*)sub_0000000140597370(pLocal2, (void*)(long long)nArg2))->n00);
}

// 0x00000001405DB9C0
int sub_00000001405DB9C0(Object_1405DB9C0* pArg1)
{
    return (int)sub_000000014050A820(&pArg1->n46648);
}

// 0x00000001405DBAE0
void sub_00000001405DBAE0(Object_1405DBAE0* pArg1, int nArg2)
{
    pArg1->n4954C = nArg2;
}

// 0x00000001405DC260
void sub_00000001405DC260(Object_1405DC260* pArg1)
{
    unsigned char nLocal1;
    sub_00000001405D6210(pArg1->p00, (Object_1405DC260_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001405DC020(pArg1);
}

// 0x00000001405DC2B0
void sub_00000001405DC2B0(Object_1405DC2B0* pArg1)
{
    unsigned char nLocal1;
    ((void(*)(void*, void*, unsigned char))sub_00000001405D6270)(pArg1->p00, (Object_1405DC2B0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_00000001405DC080(pArg1);
}

// 0x00000001405DCB10
void sub_00000001405DCB10(Object_1405DCB10* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 0xBB8);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x00000001405DCC90
void sub_00000001405DCC90(Object_1405DCC90* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 30);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x00000001405DDC00
void sub_00000001405DDC00(Object_1405DDC00* pArg1)
{
    unsigned char nLocal1;
    sub_00000001405D6210(pArg1->p00, (Object_1405DDC00_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}

// 0x00000001405DDC60
void sub_00000001405DDC60(Object_1405DDC60* pArg1)
{
    unsigned char nLocal1;
    sub_00000001405D62D0(pArg1->p00, (Object_1405DDC60_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}

// 0x00000001405DE070
void* sub_00000001405DE070(Object_1405DE070_1* pArg1)
{
    return &pArg1->p00[(long long)pArg1->p08];
}

// 0x00000001405DE110
void* sub_00000001405DE110(Object_1405DE110_2* pArg1, Object_1405DE110* pArg2)
{
    Object_1405DE110* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001405D7720(&pLocal1->n50, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001405D62D0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}

// 0x00000001405DEBA0
void* sub_00000001405DEBA0(Object_1405DEBA0* pArg1, unsigned long long nArg2, void* pArg3, unsigned long long nArg4, unsigned char nArg5)
{
#line 944 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\string.h"
    BC_ASSERT_HAND(nArg2 <= pArg1->n08, (&c0 = *(const char*)(&nArg2), &c1 = *(const Reported*)pArg1), "pos <= m_size", "pos\0m_size", ((bool(*)(D2AssertSite*, const void*, const void*))sub_0000000140334FE0), &c0, &c1.n08);
    unsigned long long nLocal1;
    if (pArg3 < (void*)(nLocal1 = pArg1->n08 - nArg2))
    {
        nLocal1 = (unsigned long long)pArg3;
    }
    void* pLocal2 = (void*)(pArg1->n08 - nLocal1 + nArg4);
    ((void(*)(void*, void*))sub_0000000140336510)(pArg1, pLocal2);
    void* pLocal3 = (void*)((long long)pArg1->p00 + nArg2);
    void* pLocal4 = (char*)pLocal3 + nLocal1;
    void* pLocal5 = (char*)pLocal3 + nArg4;
    sub_000000014033EB20(pLocal5, pLocal4, (void*)(pArg1->n08 - nArg2 - nLocal1));
    sub_000000014047D640((void*)((long long)pArg1->p00 + nArg2), nArg4, (char)nArg5);
    sub_0000000140336000((Object_140336000*)pArg1, pLocal2);
    return pArg1;
}

// 0x00000001405DED50
void* sub_00000001405DED50(Object_1405DED50_1* pArg1, unsigned char nArg2, unsigned char nArg3)
{
    Object_1405DED50* pLocal1 = (Object_1405DED50*)sub_0000000140397DD0(pArg1, nArg2, 0);
    for (; (void*)pLocal1 <= (void*)pArg1->n08; pLocal1 = (Object_1405DED50*)sub_0000000140397DD0(pArg1, nArg2, &pLocal1->n01))
    {
        ((void*(*)(void*, void*, void*, void*, unsigned char))sub_00000001405DEBA0)(pArg1, pLocal1, (void*)1, (void*)1, nArg3);
    }
    return pArg1;
}

// Also in this file's object: class members, templates, and a few that don't fit the file yet; each has its own source in queue/matched: 0x00000001405D6DC0, 0x00000001405D73D0, 0x00000001405D9AF0, 0x00000001405D9D60, 0x00000001405DF2C0
