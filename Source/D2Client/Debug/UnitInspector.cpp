// Source/D2Client/Debug/UnitInspector.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 102 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <new>
#include <intrin.h>
#include <cstring>
#include "D2R/Records.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "D2Assert.h"
#include "D2Client/DebugPrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Array_140572060;
struct Array_140574E70;
struct Buffer;
struct D2InventoryStrc;
struct D2ItemsTxt_in68D40;
struct D2RecentTargetStrc;
struct Group_14056A8F0_2;
struct IAllocator_415AEB00;
struct Inner_141321170;
struct Interface_140573C30;
struct LootFilterString;
struct Object_1403C3560;
struct Object_1403D4670;
struct Object_1403FBAB0;
struct Object_140568130;
struct Object_140568330;
struct Object_140568330_1;
struct Object_140568570;
struct Object_140568570_1;
struct Object_140568570_2;
struct Object_140568CE0;
struct Object_140568D40;
struct Object_140568D40_1;
struct Object_140568D40_2;
struct Object_140568D40_4;
struct Object_140568D40_4_in67F00;
struct Object_140569220;
struct Object_140569220_1;
struct Object_140569220_2;
struct Object_140569490;
struct Object_140569490_1;
struct Object_140569490_2;
struct Object_140569490_3;
struct Object_140569490_4;
struct Object_140569490_5;
struct Object_140569870;
struct Object_140569870_1;
struct Object_140569870_2;
struct Object_140569870_3;
struct Object_140569870_4;
struct Object_140569870_5;
struct Object_140569870_6;
struct Object_140569C70;
struct Object_140569C70_1;
struct Object_140569C70_2;
struct Object_140569C70_3;
struct Object_140569C70_5;
struct Object_14056A120;
struct Object_14056A120_1;
struct Object_14056A120_2;
struct Object_14056A5C0;
struct Object_14056A5C0_1;
struct Object_14056A5C0_2;
struct Object_14056A5C0_3;
struct Object_14056A8F0;
struct Object_14056A8F0_1;
struct Object_14056A8F0_2;
struct Object_14056A8F0_3;
struct Object_14056A8F0_4;
struct Object_14056AEA0;
struct Object_14056AEA0_1;
struct Object_14056B730;
struct Object_14056B730_1;
struct Object_14056B730_2;
struct Object_14056B730_3;
struct Object_14056B730_4;
struct Object_14056B730_5;
struct Object_14056B730_6;
struct Object_14056B730_7;
struct Object_14056B730_8;
struct Object_14056BC50;
struct Object_14056BC50_1;
struct Object_14056BC50_2;
struct Object_14056BC50_3;
struct Object_14056BEC0;
struct Object_14056BEC0_1;
struct Object_14056BEC0_2;
struct Object_14056BEC0_3;
struct Object_14056C070;
struct Object_14056C290;
struct Object_14056C370;
struct Object_14056C4B0;
struct Object_14056C5A0;
struct Object_14056C7A0;
struct Object_14056C7A0_1;
struct Object_14056C7A0_2;
struct Object_14056C820;
struct Object_14056C870;
struct Object_14056C870_1;
struct Object_14056C9E0;
struct Object_14056C9E0_10;
struct Object_14056C9E0_11;
struct Object_14056C9E0_12;
struct Object_14056C9E0_13;
struct Object_14056C9E0_14;
struct Object_14056C9E0_15;
struct Object_14056C9E0_16;
struct Object_14056C9E0_17;
struct Object_14056C9E0_18;
struct Object_14056C9E0_19;
struct Object_14056C9E0_1;
struct Object_14056C9E0_2;
struct Object_14056C9E0_3;
struct Object_14056C9E0_4;
struct Object_14056C9E0_5;
struct Object_14056C9E0_6;
struct Object_14056C9E0_7;
struct Object_14056C9E0_8;
struct Object_14056C9E0_9;
struct Object_14056D0A0;
struct Object_14056D1F0;
struct Object_14056D340;
struct Object_14056D490;
struct Object_14056D5E0;
struct Object_14056D850;
struct Object_14056D850_1;
struct Object_14056D850_2;
struct Object_14056D850_3;
struct Object_14056D850_4;
struct Object_14056D850_5;
struct Object_14056D850_6;
struct Object_14056D850_7;
struct Object_14056D850_8;
struct Object_14056D850_9;
struct Object_14056DBD0;
struct Object_14056DE10;
struct Object_14056DE10_1;
struct Object_14056DE10_2;
struct Object_14056FC30;
struct Object_14056FC30_1;
struct Object_14056FE30;
struct Object_14056FE30_1;
struct Object_140570700;
struct Object_140570700_1;
struct Object_140570860;
struct Object_140570860_1;
struct Object_1405709E0;
struct Object_1405709E0_1;
struct Object_140570C90;
struct Object_140570C90_1;
struct Object_140570C90_in6AEA0;
struct Object_140570D80;
struct Object_140570D80_1;
struct Object_140570D80_2;
struct Object_140570E70;
struct Object_140570E70_1;
struct Object_140571100;
struct Object_140571100_1;
struct Object_140571100_2;
struct Object_140571340;
struct Object_140571340_1;
struct Object_140571340_2;
struct Object_140571340_3;
struct Object_140571820;
struct Object_140571960;
struct Object_140571960_1;
struct Object_1405719D0;
struct Object_1405719D0_1;
struct Object_140571A40;
struct Object_140571A40_1;
struct Object_140571D30;
struct Object_140571D70;
struct Object_140571E40;
struct Object_140571E80;
struct Object_140571ED0;
struct Object_140571F70;
struct Object_1405723A0;
struct Object_1405723D0;
struct Object_1405724B0;
struct Object_1405724B0_1;
struct Object_140572540;
struct Object_140572540_1;
struct Object_140572610;
struct Object_140572610_1;
struct Object_1405726C0;
struct Object_1405726C0_1;
struct Object_1405728D0;
struct Object_1405728D0_1;
struct Object_1405728D0_2;
struct Object_1405729C0;
struct Object_1405729C0_1;
struct Object_1405729C0_2;
struct Object_140572AB0;
struct Object_140572AB0_1;
struct Object_140572AB0_2;
struct Object_140572BA0;
struct Object_140572BD0;
struct Object_140572CA0;
struct Object_140572D00;
struct Object_140572F30;
struct Object_140572F30_1;
struct Object_140572F30_2;
struct Object_1405735B0;
struct Object_1405735B0_1;
struct Object_1405735B0_2;
struct Object_140573820;
struct Object_140573970;
struct Object_140573D40;
struct Object_140574440;
struct Object_140574440_1;
struct Object_140574440_2;
struct Object_140574BA0;
struct Object_140574BA0_1;
struct Object_140574ED0;
struct Object_140574F40;
struct Object_140575730;
struct Object_140575730_1;
struct Object_1405766E0;
struct Object_140577480;
struct Object_140577480_1;
struct Object_1405776C0;
struct Object_140577D90;
struct Object_140577DF0;
struct Object_14090E3B0;
struct Object_140ADBD30;
struct Object_142951180;
struct Object_142994F80;
struct Object_142994F80_1;
struct Object_142995050;
struct Object_1439BA750;
struct UNIT_in6BC50;
struct sub_00000001403FBAB0_Arg;
struct sub_0000000140571610_Arg;
struct sub_0000000140577C30_Object;

enum class Byte : unsigned char {};

typedef int (*Fn_140573970)(void*, void*, void*);
struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
struct Array_140574E70
{
    void* pData;                            // 0x00
    unsigned long long nSize;               // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bFixed : 1;
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct D2ItemsTxt_in68D40
{
    char _unk0x00[0x80];
    char c80;                               // 0x80
    char c81;                               // 0x81
    char c82;                               // 0x82
    char _unk0x83[0x79];
    short wNameStr;                         // 0xFC
};
struct D2RecentTargetStrc
{
    char _unk0x00[0x10];
};
struct Object_14056A8F0_1
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    char _unk0x15[0x3];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    unsigned char n24;                  // 0x24
    char _unk0x25[0x3];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    unsigned char n34;                  // 0x34
    char _unk0x35[0x3];
    void* p38;                          // 0x38
    int n40;                            // 0x40
    unsigned char n44;                  // 0x44
    char _unk0x45[0x3];
    void* p48;                          // 0x48
    int n50;                            // 0x50
    unsigned char n54;                  // 0x54
    char _unk0x55[0x3];
    void* p58;                          // 0x58
    int n60;                            // 0x60
    unsigned char n64;                  // 0x64
    char _unk0x65[0x3];
    void* p68;                          // 0x68
    int n70;                            // 0x70
    unsigned char n74;                  // 0x74
    char _unk0x75[0x3];
};
struct Group_14056A8F0_2
{
    Object_14056A8F0_1 tLocal2;
    void* pLocal3;
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
struct Interface_140573C30
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Object_1403C3560
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_1403C3560* p08;                  // 0x08
    Object_1403C3560* p10;                  // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_1403FBAB0
{
    Object_1403FBAB0(void*);   // 0x00000001403FBAB0
    Object_1403FBAB0(const Object_1403FBAB0&);
    void* _unk0x00[36];
};
struct Object_140568130
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x11F];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x11F];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x11F];
    int n3F8;                           // 0x3F8
    int n3FC;                           // 0x3FC
    unsigned char n400;                 // 0x400
};
struct Object_140568330
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x11F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x11F];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x11F];
    int n3F8;                               // 0x3F8
    int n3FC;                               // 0x3FC
    unsigned char n400;                     // 0x400
};
struct Object_140568330_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x38F];
    unsigned char n400;                     // 0x400
};
struct Object_140568570
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                  // 0x70
};
struct Object_140568570_1
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};
struct Object_140568570_2
{
    long long _unk0x00[5];
};
struct Object_140568CE0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140568D40
{
    void* _unk0x00[3];
};
struct Object_140568D40_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140568D40_2
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x3F];
    unsigned char n42;                      // 0x42
};
struct Object_140568D40_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x8];
    int n10;                                // 0x10
    char _unk0x14[0xC];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x38F];
    unsigned char n400;                     // 0x400
};
struct Object_140568D40_4_in67F00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x11F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x11F];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x11F];
    int n3F8;                               // 0x3F8
    int n3FC;                               // 0x3FC
    unsigned char n400;                     // 0x400
};
struct Object_140569220
{
    long long _unk0x00[5];
};
struct Object_140569220_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Object_140569220_2
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_140569490
{
    void* _unk0x00[5];
};
struct Object_140569490_1
{
    void* _unk0x00[12];
};
struct Object_140569490_2
{
    void* _unk0x00[5];
};
struct Object_140569490_3
{
    void* _unk0x00[12];
};
struct Object_140569490_4
{
    long long _unk0x00[1022];
};
struct Object_140569490_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140569870
{
    void* _unk0x00[5];
};
struct Object_140569870_1
{
    void* _unk0x00[12];
};
struct Object_140569870_2
{
    void* _unk0x00[5];
};
struct Object_140569870_3
{
    char _unk0x00[0x400];
    unsigned char n400;                 // 0x400
};
struct Object_140569870_4
{
    void* _unk0x00[12];
};
struct Object_140569870_5
{
    long long _unk0x00[1022];
};
struct Object_140569870_6
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140569C70
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x247];
    unsigned char n400;                 // 0x400
};
struct Object_140569C70_1
{
    void* _unk0x00[6];
};
struct Object_140569C70_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    float f04;                          // 0x04
};
struct Object_140569C70_3
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140569C70_5
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x2];
    float f04;                          // 0x04
};
struct Object_14056A120
{
    char _unk0x00[0x2D8];
    unsigned char n2D8;                 // 0x2D8
    char _unk0x2D9[0x127];
    unsigned char n400;                 // 0x400
};
struct Object_14056A120_1
{
    long long _unk0x00[12];
};
struct Object_14056A120_2
{
    void* _unk0x00[4];
};
struct Object_14056A5C0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x367];
    unsigned char n400;                     // 0x400
};
struct Object_14056A5C0_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_14056A5C0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
};
struct Object_14056A5C0_3
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
    char _unk0x05[0x3];
    unsigned char n08;                      // 0x08
};
struct Object_14056A8F0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0xC];
    int n14;                            // 0x14
    char _unk0x18[0x3E0];
    int n3F8;                           // 0x3F8
    int n3FC;                           // 0x3FC
};
struct Object_14056A8F0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_14056A8F0_3
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14056A8F0_4
{
    long long _unk0x00[36];
};
struct Object_14056AEA0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    bool b0D;                               // 0x0D
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct Object_14056AEA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    unsigned char n0D;                      // 0x0D
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
};
struct Object_14056B730
{
    void* _unk0x00[3];
};
struct Object_14056B730_1
{
    Object_14056B730_1() = default; Object_14056B730_1(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char _unk0x0D;
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
};
struct Object_14056B730_2
{
    char _unk0x00[0x10];
};
struct Object_14056B730_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
};
struct Object_14056B730_4
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14056B730_5
{
    char _unk0x00[0x400];
    unsigned char n400;                 // 0x400
};
struct Object_14056B730_6
{
    void* _unk0x00[5];
};
struct Object_14056B730_7
{
    long long _unk0x00[5];
};
struct Object_14056B730_8
{
    char _unk0x00[0x12F0];
    void* p12F0;                        // 0x12F0
};
struct Object_14056BC50
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D;
    short _unk0x0E;
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19;
    short _unk0x1A;
    unsigned int n1C;                       // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* p28;                              // 0x28
};
struct Object_14056BC50_1
{
    char _unk0x00[0x1C0];
    void* p1C0;                             // 0x1C0
};
struct Object_14056BC50_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01;
    short _unk0x02;
    int n04;                                // 0x04
    int n08;                                // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
    int _unk0x18;
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int _unk0x24;
    void* p28;                              // 0x28
};
struct Object_14056BC50_3
{
    void* _unk0x00[2];
};
struct Object_14056BEC0
{
    char _unk0x00[0x60];
};
struct Object_14056BEC0_1
{
    char _unk0x00[0x60];
};
struct Object_14056BEC0_2
{
    char _unk0x00[0x60];
};
struct Object_14056BEC0_3
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_14056C070
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    int n0C;                            // 0x0C
};
struct Object_14056C290
{
    char _unk0x00[0x410];
};
struct Object_14056C370
{
    char _unk0x00[0x410];
};
struct Object_14056C4B0
{
    void* _unk0x00[2];
};
struct Object_14056C5A0
{
    char _unk0x00[0x410];
};
struct Object_14056C7A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14056C7A0_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_14056C7A0_2
{
    char _unk0x00[0x10];
};
struct Object_14056C820
{
    char _unk0x00[0x408];
    int n408;                           // 0x408
};
struct Object_14056C870
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x407];
    int n418;                           // 0x418
    char _unk0x41C[0x4];
};
struct Object_14056C870_1
{
    void* p00;                          // 0x00
};
struct alignas(8) Object_14056C9E0
{
    void* _unk0x00[2];
};
struct alignas(8) Object_14056C9E0_1
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_10
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_11
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_12
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_13
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_14
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_15
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_16
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_17
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_18
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_19
{
    void* _unk0x00[129];
};
struct Object_14056C9E0_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x27];
    int n80;                            // 0x80
    int n84;                            // 0x84
    unsigned char n88;                  // 0x88
    char _unk0x89[0x4F];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x3B];
    int n114;                           // 0x114
    char _unk0x118[0xC];
    unsigned char n124;                 // 0x124
    char _unk0x125[0x13];
    int n138;                           // 0x138
    char _unk0x13C[0x30];
    unsigned char n16C;                 // 0x16C
    char _unk0x16D[0x13];
    int n180;                           // 0x180
    char _unk0x184[0xC];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x7F];
    int n210;                           // 0x210
    char _unk0x214[0x20];
    int n234;                           // 0x234
    int n238;                           // 0x238
    char _unk0x23C[0xC];
    int n248;                           // 0x248
    char _unk0x24C[0x34];
    int n280;                           // 0x280
    char _unk0x284[0x34];
    int n2B8;                           // 0x2B8
    char _unk0x2BC[0x10];
    int n2CC;                           // 0x2CC
};
struct alignas(8) Object_14056C9E0_3
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_4
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_5
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_6
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_7
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_8
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056C9E0_9
{
    void* _unk0x00[129];
};
struct Object_14056D0A0
{
    char _unk0x00[0x60];
};
struct Object_14056D1F0
{
    char _unk0x00[0x60];
};
struct Object_14056D340
{
    char _unk0x00[0x60];
};
struct Object_14056D490
{
    char _unk0x00[0x60];
};
struct Object_14056D5E0
{
    char _unk0x00[0x60];
};
struct alignas(8) Object_14056D850
{
    void* _unk0x00[129];
};
struct Object_14056D850_1
{
    char _unk0x00[0xA4];
    unsigned char nA4;                  // 0xA4
    char _unk0xA5[0x3];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x3];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0x3];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x3];
    unsigned char nB4;                  // 0xB4
    char _unk0xB5[0x7];
    int nBC;                            // 0xBC
    char _unk0xC0[0x48];
    int n108;                           // 0x108
    char _unk0x10C[0x34];
    int n140;                           // 0x140
    char _unk0x144[0x84];
    int n1C8;                           // 0x1C8
};
struct alignas(8) Object_14056D850_2
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_3
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_4
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_5
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_6
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_7
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_8
{
    void* _unk0x00[129];
};
struct alignas(8) Object_14056D850_9
{
    void* _unk0x00[130];
};
struct Object_14056DBD0
{
    char _unk0x00[0x60];
};
struct Object_14056DE10
{
    void* p00;                          // 0x00
};
struct Object_14056DE10_1
{
    int n00;                            // 0x00
    char _unk0x04[0x9];
    unsigned char n0D;                  // 0x0D
    char _unk0x0E[0x1];
    unsigned char n0F;                  // 0x0F
};
struct Object_14056DE10_2
{
    Object_14056DE10_2() = default; Object_14056DE10_2(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
    unsigned char n0D;                  // 0x0D
    unsigned char n0E;                  // 0x0E
    unsigned char n0F;                  // 0x0F
};
struct Object_14056FC30
{
    int _unk0x00[5];
};
struct Object_14056FC30_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_14056FE30
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_14056FE30_1
{
    unsigned char n00;                  // 0x00
};
struct Object_140570700
{
    unsigned char n00;                      // 0x00
};
struct Object_140570700_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_140570860
{
    unsigned char n00;                      // 0x00
};
struct Object_140570860_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1405709E0
{
    char _unk0x00[0x14];
};
struct Object_1405709E0_1
{
    char _unk0x00[0x14];
};
struct Object_140570C90
{
    Object_140570C90_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140570C90_1
{
    char _unk0x00[0x14];
};
struct Object_140570C90_in6AEA0
{
    char _unk0x00[0x120];
};
struct Object_140570D80
{
    Object_140570D80_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_140570D80_1
{
    char _unk0x00[0x10];
};
struct Object_140570D80_2
{
    char _unk0x00[0x10];
};
struct Object_140570E70
{
    unsigned char n00;                  // 0x00
};
struct Object_140570E70_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140571100
{
    void* _unk0x00[4];
};
struct Object_140571100_1
{
    char _unk0x00[0x20];
};
struct Object_140571100_2
{
    char _unk0x00[0x20];
};
struct Object_140571340
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_140571340_1
{
    void* p00;                          // 0x00
};
struct Object_140571340_2
{
    int n00;                            // 0x00
};
struct Object_140571340_3
{
    unsigned char n00;                  // 0x00
};
struct Object_140571820
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140571960
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140571960_1
{
    int n00;                            // 0x00
};
struct Object_1405719D0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1405719D0_1
{
    int n00;                            // 0x00
};
struct Object_140571A40
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_140571A40_1
{
    int n00;                            // 0x00
};
struct Object_140571D30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
};
struct Object_140571D70
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct Object_140571E40
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    float f04;                              // 0x04
};
struct Object_140571E80
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
};
struct Object_140571ED0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};
struct Object_140571F70
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3];
    int n44;                            // 0x44
};
struct Object_1405723A0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1405723D0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x27];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x11F];
    unsigned char n1B8;                     // 0x1B8
    char _unk0x1B9[0x11F];
    unsigned char n2D8;                     // 0x2D8
};
struct Object_1405724B0
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_1405724B0_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_140572540
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct Object_140572540_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    char _unk0x0F[0x1];
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
};
struct Object_140572610
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
};
struct Object_140572610_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
    unsigned char n0F;                      // 0x0F
};
struct Object_1405726C0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
};
struct Object_1405726C0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    int n20;                                // 0x20
};
struct Object_1405728D0
{
    Object_1405728D0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1405728D0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1405728D0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1405729C0
{
    Object_1405729C0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_1405729C0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1405729C0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_140572AB0
{
    Object_140572AB0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_140572AB0_1
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140572AB0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_140572BA0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140572BD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140572CA0
{
    char _unk0x00[0x8];
    Object_140572CA0* p08;                  // 0x08
};
struct Object_140572D00
{
    char _unk0x00[0x8];
    Object_140572D00* p08;                  // 0x08
};
struct Object_140572F30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    int n08;                                // 0x08
    unsigned char n0C;                      // 0x0C
    char _unk0x0D[0x3];
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    char _unk0x19[0x3];
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    char _unk0x24[0x4];
    void* p28;                              // 0x28
};
struct Object_140572F30_1
{
    char _unk0x00[0x120];
};
struct Object_140572F30_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x3F8];
    unsigned char n400;                     // 0x400
};
struct Object_1405735B0
{
    int* p00;                               // 0x00
    int* p08;                               // 0x08
    Object_1405735B0_1* p10;                // 0x10
    unsigned char* p18;                     // 0x18
};
struct Object_1405735B0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0xC];
    int n14;                                // 0x14
};
struct Object_1405735B0_2
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_140573820
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_140573970
{
    char _unk0x00[0x8];
    Fn_140573970 p08;                       // 0x08
};
struct Object_140573D40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140574440
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    Object_140574440* p08;                  // 0x08
    Object_140574440* p10;                  // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_140574440_1
{
    void** p00;                             // 0x00
    Object_140574440_1* p08;                // 0x08
    Object_140574440_1* p10;                // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
};
struct Object_140574440_2
{
    void* _unk0x00[2];
};
struct Object_140574BA0
{
    Object_140574BA0_1* p00;                // 0x00
    Object_140574BA0_1** p08;               // 0x08
    long long n10;                          // 0x10
};
struct Object_140574BA0_1
{
    char _unk0x00[0x8];
    Object_140574BA0_1** p08;               // 0x08
};
struct Object_140574ED0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140574F40
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_140575730
{
    Object_140575730* p00;                  // 0x00
    Object_140575730* p08;                  // 0x08
    Object_140575730* p10;                  // 0x10
};
struct Object_140575730_1
{
    Object_140575730* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1405766E0
{
    Object_1403C3560* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_140577480
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140577480_1
{
    Object_140577480* p00;              // 0x00
};
struct Object_1405776C0
{
    char _unk0x00[0x8];
};
struct Object_140577D90
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_140577DF0
{
    unsigned char n00;                      // 0x00
};
struct UNIT_in6BC50
{
    char _unk0x00[0xB9];
    unsigned char nB9;                      // 0xB9
    char _unk0xBA[0x1A];
    unsigned short nD4;                     // 0xD4
    unsigned short nD6;                     // 0xD6
};
struct sub_00000001403FBAB0_Arg
{
    sub_00000001403FBAB0_Arg(void*);   // 0x00000001403FBAB0
    sub_00000001403FBAB0_Arg(const sub_00000001403FBAB0_Arg&);
    char _unk0x00[0x118];
};
struct sub_0000000140571610_Arg
{
    sub_0000000140571610_Arg(void*);   // 0x0000000140571610
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140571610_Arg(const sub_0000000140571610_Arg&);
    char _unk0x00[0x408];
};
struct sub_0000000140577C30_Object
{
    char unk0x00[0x80];
    char aField[1];    // +0x80
};

extern char g_0000000145C30172[];   // 0x0000000145C30172
extern char g_0000000145C30173[];   // 0x0000000145C30173
extern char g_0000000145C3017B[];   // 0x0000000145C3017B
extern int g_0000000149DCCDB4;   // 0x0000000149DCCDB4
extern char g_0000000145C301D2[];   // 0x0000000145C301D2
extern char g_0000000145C301D3[];   // 0x0000000145C301D3
extern char g_0000000145C301D7[];   // 0x0000000145C301D7
extern char g_0000000145C301E5[];   // 0x0000000145C301E5
extern char g_0000000145C301E6[];   // 0x0000000145C301E6
extern char g_0000000145C301E7[];   // 0x0000000145C301E7
extern char g_0000000145C30203[];   // 0x0000000145C30203
extern char g_0000000145C30330[];   // 0x0000000145C30330
extern char g_0000000149967600[];   // 0x0000000149967600
extern int g_0000000149DCCDB0;   // 0x0000000149DCCDB0
extern char g_0000000145C301F2[];   // 0x0000000145C301F2
extern char g_0000000145C301F3[];   // 0x0000000145C301F3
extern char g_0000000145C30201[];   // 0x0000000145C30201
extern char g_0000000145C30202[];   // 0x0000000145C30202
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000145C3021F[];   // 0x0000000145C3021F
extern char g_0000000149DCCD98[];   // 0x0000000149DCCD98
extern char g_0000000145C3011F[];   // 0x0000000145C3011F
extern char g_0000000145C326D0[];   // 0x0000000145C326D0
extern char g_0000000145C3021E[];   // 0x0000000145C3021E
extern char gszEmptyAssertText[];   // 0x0000000145B8E87C


void sub_0000000140511710(UNIT*, void (*)(void*, void*, void*), void*);   // 0x0000000140511710

static int sub_000000014056C3F0(int nArg1);
static int sub_000000014056C450(int nArg1);
static unsigned char sub_000000014056C4B0(int nArg1, int nArg2, unsigned char nArg3);
static bool sub_000000014056C5A0(int nArg1, int nArg2, int nArg3, unsigned char nArg4);
static bool sub_000000014056C660(int* pArg1, int nArg2, void** pArg3);
static void* sub_000000014056C7A0(int nArg1);
static float sub_000000014056C820(void* pArg1, int nArg2);
static void sub_000000014056C870(void* pArg1, void* pArg2, int nArg3, int nArg4);
static void sub_000000014056C9E0(void* pArg1, int nArg2, int nArg3);
static void sub_000000014056D0A0(void* pArg1, void* pArg2, int* pArg3, int nArg4);
static void sub_000000014056D1F0(void* pArg1, void* pArg2, int* pArg3, int nArg4);
static void sub_000000014056D340(void* pArg1, void* pArg2, int* pArg3, int nArg4);
static void sub_000000014056D490(void* pArg1, void* pArg2, int* pArg3, int nArg4);
static void sub_000000014056D5E0(void* pArg1, void* pArg2, int* pArg3, int nArg4);
static void sub_000000014056D730(UNIT* pArg1);
static void sub_000000014056D850(void* pArg1);
static void sub_000000014056DBD0(void* pArg1, void* pArg2, int* pArg3, int nArg4);
static void* sub_000000014056DD20(int nArg1);
static void sub_000000014056DE10(void* pArg1, void* pArg2, void* pArg3);
static bool sub_000000014056FF00(void** pArg1, int* pArg2);
void* sub_00000001405709E0(Object_1405709E0_1* pArg1, Object_1405709E0_1* pArg2, Object_1405709E0* pArg3, unsigned char nArg4);
static void* sub_0000000140570C90(Object_140570C90* pArg1);
static void* sub_0000000140570F70(D2RecentTargetStrc* pArg1, void* pArg2, void* pArg3);
static void* sub_0000000140571340(Object_140571340* pArg1, Object_140571340_1* pArg2, Object_140571340_2* pArg3, Object_140571340_3* pArg4);
void* sub_0000000140571960(Object_140571960* pArg1, unsigned char nArg2, Object_140571960_1* pArg3);
static void* sub_0000000140571D70(Object_140571D70* pArg1);
static void* sub_0000000140571E40(Object_140571E40* pArg1);
static void* sub_0000000140571ED0(Object_140571ED0* pArg1);
static void* sub_0000000140572540(Object_140572540* pArg1, Object_140572540_1* pArg2);
bool sub_00000001405726C0(Object_1405726C0* pArg1, Object_1405726C0_1* pArg2);
static void* sub_00000001405728D0(void* pArg1, void* pArg2);
static void sub_0000000140572F30(Object_140572F30_2** pArg1, void* pArg2, Object_140572F30* pArg3, unsigned char nArg4);
static int sub_00000001405733D0(UNIT** pArg1, int nArg2, int nArg3);
static bool sub_00000001405735B0(Object_1405735B0* pArg1, int nArg2, int nArg3, int nArg4);
int sub_0000000140573820(Object_140573820* pArg1, unsigned int nArg2, int nArg3);
int sub_0000000140573D40(Object_140573D40* pArg1, void* pArg2, void* pArg3);
void sub_0000000140574ED0(Object_140574ED0* pArg1);


// 0x0000000140567F00
void* sub_0000000140567F00(Object_140568D40_4* pArg1, UNIT* pArg2)
{
    ((Object_140568D40_4_in67F00*)pArg1)->n00 = 0;
    ((Object_140568D40_4_in67F00*)pArg1)->n04 = 5;
    ((Object_140568D40_4_in67F00*)pArg1)->n08 = 9;
    ((Object_140568D40_4_in67F00*)pArg1)->n0C = -1;
    ((Object_140568D40_4_in67F00*)pArg1)->n10 = -1;
    ((Object_140568D40_4_in67F00*)pArg1)->n14 = -1;
    ((Object_140568D40_4_in67F00*)pArg1)->n18 = 0;
    void* pLocal1 = &((Object_140568D40_4_in67F00*)pArg1)->n20;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)g_0000000145C30172, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &((Object_140568D40_4_in67F00*)pArg1)->n48;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)g_0000000145C30173, (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = &((Object_140568D40_4_in67F00*)pArg1)->n70;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)g_0000000145C3017B, (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_0000000140571D30((Object_140571D30*)(&((Object_140568D40_4_in67F00*)pArg1)->n98));
    sub_0000000140571D30((Object_140571D30*)(&((Object_140568D40_4_in67F00*)pArg1)->n1B8));
    sub_0000000140571D30((Object_140571D30*)(&((Object_140568D40_4_in67F00*)pArg1)->n2D8));
    ((Object_140568D40_4_in67F00*)pArg1)->n3F8 = 0;
    ((Object_140568D40_4_in67F00*)pArg1)->n3FC = 0;
    ((Object_140568D40_4_in67F00*)pArg1)->n400 = 0;
    int nLocal7 = g_0000000149DCCDB4;
    ++g_0000000149DCCDB4;
    ((Object_140568D40_4_in67F00*)pArg1)->n00 = nLocal7;
    ((Object_140568D40_4_in67F00*)pArg1)->n04 = sub_000000014056C450(UnitGetType(pArg2));
    ((Object_140568D40_4_in67F00*)pArg1)->n08 = 9;
    ((Object_140568D40_4_in67F00*)pArg1)->n10 = UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 503);
    ((Object_140568D40_4_in67F00*)pArg1)->n14 = UnitGetIdEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp"), 504);
    ((Object_140568D40_4_in67F00*)pArg1)->n18 = sub_00000001409F4340(pArg2) ? true : false;
    ((Object_140568D40_4_in67F00*)pArg1)->n400 = UnitGetGameVersion((UNIT const*)pArg2);
    sub_0000000140568D40((Object_140568D40_4*)((Object_140568D40_4_in67F00*)pArg1), pArg2);
    return ((Object_140568D40_4_in67F00*)pArg1);
}

// 0x0000000140568130
void* sub_0000000140568130(Object_140568130* pArg1, int nArg2, int nArg3, int nArg4, unsigned char nArg5)
{
    pArg1->n00 = 0;
    pArg1->n04 = 5;
    pArg1->n08 = 9;
    pArg1->n0C = -1;
    pArg1->n10 = -1;
    pArg1->n14 = -1;
    pArg1->n18 = 0;
    void* pLocal1 = &pArg1->n20;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, g_0000000145C301D2, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n48;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, g_0000000145C301D3, (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = &pArg1->n70;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, g_0000000145C301D7, (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n98));
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n1B8));
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n2D8));
    pArg1->n3F8 = 0;
    pArg1->n3FC = 0;
    pArg1->n400 = 0;
    int nLocal7 = g_0000000149DCCDB4;
    ++g_0000000149DCCDB4;
    pArg1->n00 = nLocal7;
    pArg1->n04 = sub_000000014056C450(nArg3);
    pArg1->n08 = 9;
    pArg1->n10 = nArg4;
    pArg1->n14 = nArg2;
    pArg1->n18 = nArg5;
    pArg1->n400 = sub_000000014036B090() ? GameGetVersion() : (unsigned char)3;
    sub_0000000140568D40((Object_140568D40_4*)pArg1, 0);
    return pArg1;
}

// 0x0000000140568330
void* sub_0000000140568330(Object_140568330* pArg1, Object_140568330_1* pArg2)
{
    pArg1->n00 = 0;
    pArg1->n04 = 5;
    pArg1->n08 = 9;
    pArg1->n0C = -1;
    pArg1->n10 = -1;
    pArg1->n14 = -1;
    pArg1->n18 = 0;
    void* pLocal1 = &pArg1->n20;
    unsigned char nLocal2;
    sub_00000001403353E0(pLocal1, (void const*)g_0000000145C301E5, (unsigned long long)sub_0000000140335370(&nLocal2));
    void* pLocal3 = &pArg1->n48;
    unsigned char nLocal4;
    sub_00000001403353E0(pLocal3, (void const*)g_0000000145C301E6, (unsigned long long)sub_0000000140335370(&nLocal4));
    void* pLocal5 = &pArg1->n70;
    unsigned char nLocal6;
    sub_00000001403353E0(pLocal5, (void const*)g_0000000145C301E7, (unsigned long long)sub_0000000140335370(&nLocal6));
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n98));
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n1B8));
    sub_0000000140571D30((Object_140571D30*)(&pArg1->n2D8));
    pArg1->n3F8 = 0;
    pArg1->n3FC = 0;
    pArg1->n400 = 0;
    int nLocal7 = g_0000000149DCCDB4;
    ++g_0000000149DCCDB4;
    pArg1->n00 = nLocal7;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    Erase(&pArg1->n20, &pArg2->n20);
    Erase(&pArg1->n48, &pArg2->n48);
    Erase(&pArg1->n70, &pArg2->n70);
    pArg1->n400 = pArg2->n400;
    return pArg1;
}

// 0x0000000140568570
bool sub_0000000140568570(Object_140568570* pArg1)
{
    unsigned char nLocal1 = 1;
    if (pArg1->n04 == 5)
    {
        return false;
    }
    int nLocal2 = sub_000000014056C3F0(pArg1->n04);
    void* pLocal3 = 0;
    if (pArg1->n14 != -1 && nLocal2 != 6)
    {
        pLocal3 = pArg1->n18 ? sub_000000014039C7B0(pArg1->n14, nLocal2) : UnitGetFromId(pArg1->n14, nLocal2);
    }
    float fLocal4 = 450.0f;
    float fLocal5 = 400.0f;
    float fLocal6 = 250.0f;
    void* pLocal7;
    sub_0000000142995050((Object_142995050*)sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 450.0f, 400.0f), 4);
    void* pLocal9;
    void* pLocal11;
    sub_0000000142994F80((Object_142994F80*)sub_00000001403D4670((Object_1403D4670*)(&pLocal11), ((Object_140568570_1*)sub_000000014298EB80())->f08 - 450.0f, 350.0f), 4, (Object_142994F80_1*)sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f));
    Object_140568570_2 tLocal12;
    InlineString16(&tLocal12);
    sub_00000001404109E0(&tLocal12, (void*)"%s Unit Info - %s (%u)##%u", pArg1->n18 ? (void*)"Client" : (void*)g_0000000145C30203, sub_000000014033DC20(&pArg1->n20), pArg1->n14, pArg1->n00);
    sub_0000000142991060(sub_000000014033DC20(&tLocal12), &nLocal1, 0xC0100);
    sub_0000000142996380(-250.0f);
    void* pLocal16 = 0;
    if (!pArg1->n18)
    {
        if (pArg1->n14 != -1)
        {
            pLocal16 = sub_0000000140562D30(pArg1->n14, nLocal2);
        }
        if (!pLocal3)
        {
            sub_000000014294E2D0((void*)"Client Unit not found for id %u", pArg1->n14);
            if (pArg1->n14 != -1)
            {
                sub_000000014294E2D0((void*)"Using server data, limited information available");
                if (!sub_0000000140B15E90(pLocal16, (void*)"UnitIsValid", -1))
                {
                    sub_0000000142995CA0(0, g_0000000149DCCDB0);
                    sub_000000014294E2D0((void*)"Unit does not exist anymore on server");
                    sub_0000000142995E00(1);
                }
                sub_0000000142996440();
                sub_0000000142994530();
                unsigned char nLocal17 = nLocal1;
                ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
                return *(bool*)&nLocal17;
            }
        }
    }
    else
    {
        if (pLocal3)
        {
            sub_000000014294E2D0((void*)"Client only unit, limited information available");
        }
        else
        {
            sub_000000014294E2D0((void*)"Client only unit no longer exists, extremely limited information available");
        }
    }
    void* pLocal18;
    if (sub_000000014294EC40((void*)"+", sub_00000001403D4670((Object_1403D4670*)(&pLocal18), 0.0f, 0.0f)))
    {
        sub_000000014056C370(pArg1);
    }
    if (sub_0000000142999650(0))
    {
        sub_0000000142997730((void*)"Opens a new Unit Inspector window for this same unit");
    }
    int nLocal19 = pArg1->n14;
    void* pLocal20 = sub_000000014033DC20(&pArg1->n70);
    sub_000000014294E2D0((void*)"%s (%u)", pLocal20, nLocal19);
    sub_000000014294E5E0((void*)"Excel Index", (void*)"%d", pArg1->n10);
    sub_000000014294E5E0((void*)"Excel Name", (void*)"%s", sub_000000014033DC20(&pArg1->n20));
    sub_000000014294E5E0((void*)"Class Name", (void*)"%s", sub_000000014033DC20(&pArg1->n48));
    int nLocal21 = ((int*)g_0000000145C30330)[pArg1->n04];
    if (nLocal21 < 1)
    {
        sub_0000000142996440();
        sub_0000000142994530();
        unsigned char nLocal22 = nLocal1;
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
        return *(bool*)&nLocal22;
    }
    if (pArg1->n08 != 9 && pArg1->n0C == -1)
    {
        int nLocal23 = 0;
        for (; nLocal23 < nLocal21; ++nLocal23)
        {
            if (pArg1->n08 == ((int*)((void*)((long long*)g_0000000149967600)[pArg1->n04]))[nLocal23])
            {
                pArg1->n0C = nLocal23;
                break;
            }
        }
    }
    if (pArg1->n0C == -1)
    {
        pArg1->n0C = 0;
    }
    sub_0000000142951180((void*)"Mode", (Object_142951180*)(&pArg1->n0C), (void*)sub_000000014056C660, (void*)((long long*)g_0000000149967600)[pArg1->n04], nLocal21, -1);
    pArg1->n08 = ((int*)((void*)((long long*)g_0000000149967600)[pArg1->n04]))[pArg1->n0C];
    if (pArg1->n08 == 9)
    {
        sub_0000000142996440();
        sub_0000000142994530();
        unsigned char nLocal24 = nLocal1;
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
        return *(bool*)&nLocal24;
    }
    switch (pArg1->n08)
    {
    case 0:
        sub_000000014056AD30(pArg1, pLocal3);
        break;
    case 1:
        sub_0000000140569220((Object_140569220_2*)pArg1, pLocal3, pLocal16);
        break;
    case 2:
        sub_0000000140569C70((Object_140569C70*)pArg1, pLocal3, pLocal16);
        break;
    case 3:
        sub_000000014056A120((Object_14056A120*)pArg1, pLocal3, pLocal16);
        break;
    case 4:
        sub_000000014056A8F0((Object_14056A8F0*)pArg1, pLocal3, pLocal16);
        break;
    case 5:
        sub_000000014056ADD0(pArg1, (UNIT*)pLocal3);
        break;
    case 6:
        sub_000000014056AEA0(pArg1, (UNIT*)pLocal3, pLocal16);
        break;
    case 7:
        sub_000000014056B730((Object_14056B730_5*)pArg1, pLocal3, pLocal16);
        break;
    case 8:
        sub_000000014056BC50(pArg1, (UNIT*)pLocal3, pLocal16);
    }
    sub_0000000142996440();
    sub_0000000142994530();
    unsigned char nLocal25 = nLocal1;
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal12));
    return *(bool*)&nLocal25;
}

// 0x0000000140568CE0
int sub_0000000140568CE0(Object_140568CE0* pArg1)
{
    return pArg1->n04;
}

// 0x0000000140568D00
int sub_0000000140568D00(char* pThis)
{
    return *(int*)(pThis + 20);
}

// 0x0000000140568D40
void sub_0000000140568D40(Object_140568D40_4* pArg1, UNIT* pArg2)
{
    Object_140568D40 tLocal1;
    void* pLocal2;
    D2MissilesTxt* pLocal3;
    Object_140568D40* pLocal4;
    Object_140568D40_1* pLocal5;
    Object_140568D40_2* pLocal6;
    D2MonStatsTxt* pLocal7;
    int nLocal8;
    D2ItemsTxt_in68D40* pLocal9;
    char szLocal10[4];
    switch (pArg1->n04)
    {
    case 0:
        pLocal5 = (Object_140568D40_1*)sub_000000014038E4C0(pArg1->n400, pArg1->n10);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n20), &pLocal5->n20);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n48), sub_0000000140368010(pArg1->n10));
        sub_0000000140387B90((LootFilterString*)(&pArg1->n70), pArg2 ? (*(void**)&pArg2->uTypeData) : g_0000000145C301F2);
        break;
    case 1:
        pLocal7 = (D2MonStatsTxt*)DATATBLS_GetMonStatsTxtRecord(pArg1->n400, pArg1->n10);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n20), &pLocal7->n02);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n48), StrGetStringById((*(short*)&pLocal7->wNameStr)));
        sub_0000000140387B90((LootFilterString*)(&pArg1->n70), pArg2 ? CUNIT_GetUnitName(pArg2) : g_0000000145C301F3);
        break;
    case 2:
        pLocal6 = (Object_140568D40_2*)sub_0000000140A82780(pArg1->n400, (unsigned int)(pArg1->n10));
        sub_0000000140387B90((LootFilterString*)(&pArg1->n20), &pLocal6->n02);
        pLocal4 = &tLocal1;
        sub_0000000140387B90((LootFilterString*)(&pArg1->n48), StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal4, &pLocal6->n42)));
        sub_0000000140387B90((LootFilterString*)(&pArg1->n70), pArg2 ? CUNIT_GetUnitName(pArg2) : g_0000000145C30201);
        break;
    case 3:
        pLocal3 = ((D2MissilesTxt*)DataTables_GetMissileTxt(pArg1->n400, pArg1->n10));
        nLocal8 = pLocal3->n00;
        pLocal2 = ((D2DataTablesStrc*)DataTablesGetInstance(pArg1->n400))->hMissileStatsIdx;
        sub_0000000140387B90((LootFilterString*)(&pArg1->n20), sub_00000001419D95A0(pLocal2, nLocal8, 0));
        Erase(&pArg1->n48, &pArg1->n20);
        Erase(&pArg1->n70, &pArg1->n20);
        break;
    case 4:
        pLocal9 = ((D2ItemsTxt_in68D40*)DataTables_GetItemsTxt(pArg1->n400, pArg1->n10));
        szLocal10[0] = (char)(pLocal9->c80 != 32 ? pLocal9->c80 : 0);
        szLocal10[1] = (char)(pLocal9->c81 != 32 ? pLocal9->c81 : 0);
        szLocal10[2] = (char)(pLocal9->c82 != 32 ? pLocal9->c82 : 0);
        szLocal10[3] = 0;
        sub_0000000140387B90((LootFilterString*)(&pArg1->n20), szLocal10);
        sub_0000000140387B90((LootFilterString*)(&pArg1->n48), StrGetStringById(pLocal9->wNameStr));
        sub_0000000140387B90((LootFilterString*)(&pArg1->n70), pArg2 ? CUNIT_GetUnitName(pArg2) : g_0000000145C30202);
    }
}

// 0x0000000140569220
void sub_0000000140569220(Object_140569220_2* pArg1, void* pArg2, void* pArg3)
{
    Object_140569220 tLocal1;
    sub_00000001405718B0(&tLocal1);
    if (pArg3)
    {
        short nLocal2 = (short)sub_0000000140B15DB0(pArg3, (void*)"Stats#Count", -1);
        short nLocal3 = 0;
        for (; nLocal3 < nLocal2; ++nLocal3)
        {
            int nLocal4 = sub_0000000140B15E90(pArg3, (void*)"Stat#StatParam", nLocal3);
            int nLocal5 = sub_0000000140B15E90(pArg3, (void*)"Stat#Value", nLocal3);
            ((Object_140569220_1*)sub_00000001405729C0(&tLocal1, &nLocal4))->n00 = 1;
            ((Object_140569220_1*)sub_00000001405729C0(&tLocal1, &nLocal4))->n04 = nLocal5;
        }
    }
    unsigned char nLocal6 = 0;
    if (pArg2)
    {
        nLocal6 = sub_00000001409F4340(pArg2) ? true : false;
        unsigned short nLocal7 = 1022;
        long long aLocal9[1022];
        int nLocal8 = sub_00000001409154F0(pArg2, aLocal9, 1022);
        int nLocal10 = 0;
        for (; nLocal10 < nLocal8 && nLocal10 < 0xFFFF; ++nLocal10)
        {
            void* pLocal11 = (void*)aLocal9[nLocal10];
            int nLocal12 = *(int*)((char*)&pLocal11 + 0);
            int nLocal13 = *(int*)((char*)&pLocal11 + 4);
            ((Object_140569220_1*)sub_00000001405729C0(&tLocal1, &nLocal12))->n08 = 1;
            ((Object_140569220_1*)sub_00000001405729C0(&tLocal1, &nLocal12))->n0C = nLocal13;
        }
    }
    void* pLocal14 = &pArg1->n98;
    sub_00000001439BA440(pLocal14, 1);
    sub_000000014056A5C0((Object_14056A5C0*)pArg1, &tLocal1, nLocal6);
    sub_0000000140569490(pArg1, pArg2, pArg3);
    sub_0000000140569870((Object_140569870_3*)pArg1, pArg2, pArg3);
    sub_0000000140572210(&tLocal1);
}

// 0x0000000140569490
void sub_0000000140569490(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140569490 tLocal1;
    sub_00000001405718F0(&tLocal1);
    if (pArg3)
    {
        short nLocal2 = (short)sub_0000000140B15DB0(pArg3, (void*)"StatsList#Count", -1);
        short nLocal3 = 0;
        for (; nLocal3 < nLocal2; ++nLocal3)
        {
            int nLocal4 = sub_0000000140B15E90(pArg3, (void*)"StatsList#ListFlag", nLocal3);
            Object_140569490_1 tLocal5;
            sub_00000001405715E0(&tLocal5);
            sub_00000001404109E0(&tLocal5, (void*)"StatsList#ListFlag%u", sub_0000000140571070(nLocal4));
            Object_140569490_2 tLocal6;
            sub_00000001405718B0(&tLocal6);
            sub_000000014056BEC0(sub_000000014033DC20(&tLocal5), &tLocal6, pArg3);
            if (!sub_0000000140577BB0(&tLocal6))
            {
                void* pLocal7 = sub_0000000140571040(&tLocal6);
                sub_0000000140572470(sub_0000000140572AB0(&tLocal1, &nLocal4), pLocal7);
            }
            sub_0000000140572210(&tLocal6);
            ((Array_140572060*)(&tLocal5))->Array_140572060::~Array_140572060();
        }
    }
    unsigned char nLocal8 = 0;
    if (pArg2)
    {
        nLocal8 = sub_00000001409F4340(pArg2) ? true : false;
        int nLocal9 = 0;
        for (; nLocal9 < 32; ++nLocal9)
        {
            unsigned int nLocal10 = 1 << nLocal9;
            if (nLocal10 > 0x10000)
            {
                break;
            }
            void* pLocal11 = sub_0000000140912C50(pArg2, sub_00000001403A66D0((unsigned int)nLocal10));
            if (pLocal11)
            {
                Object_140569490_3 tLocal12;
                sub_00000001405715E0(&tLocal12);
                sub_00000001404109E0(&tLocal12, (void*)"StatsList#ListFlag%u", nLocal10);
                unsigned short nLocal13 = 1022;
                Object_140569490_4 tLocal15;
                int nLocal14 = StatsGetStatsInList(pLocal11, &tLocal15, 1022);
                unsigned int nLocal16 = nLocal10;
                void* pLocal17 = sub_0000000140572AB0(&tLocal1, &nLocal16);
                void* pLocal18 = sub_000000014033DC20(&tLocal12);
                sub_000000014056C070(pLocal18, &tLocal15, nLocal14, pLocal17);
                ((Array_140572060*)(&tLocal12))->Array_140572060::~Array_140572060();
            }
        }
    }
    if (!sub_0000000140577BF0(&tLocal1))
    {
        sub_000000014294DFB0();
        void* pLocal19 = &tLocal1;
        void* pLocal20;
        sub_00000001405777C0(pLocal19, &pLocal20);
        void* pLocal21;
        sub_0000000140577D10(pLocal19, &pLocal21);
        for (; sub_0000000140572830(&pLocal20, &pLocal21); sub_0000000140572E20(&pLocal20))
        {
            Object_140569490_5* pLocal22 = (Object_140569490_5*)sub_0000000140572C80(&pLocal20);
            int nLocal23 = pLocal22->n00;
            void* pLocal24 = &pLocal22->n08;
            void* pLocal25 = sub_000000014056C7A0(nLocal23);
            if (sub_0000000142959C00_CollapsingHeader((char const*)pLocal25, 0))
            {
                sub_000000014056A5C0((Object_14056A5C0*)pArg1, pLocal24, nLocal8);
            }
        }
    }
    sub_0000000140572230(&tLocal1);
}

// 0x0000000140569870
void sub_0000000140569870(Object_140569870_3* pArg1, void* pArg2, void* pArg3)
{
    Object_140569870 tLocal1;
    sub_00000001405718F0(&tLocal1);
    if (pArg3)
    {
        short nLocal2 = (short)sub_0000000140B15DB0(pArg3, (void*)"States#Count", -1);
        short nLocal3 = 0;
        for (; nLocal3 < nLocal2; ++nLocal3)
        {
            short nLocal4 = (short)sub_0000000140B15DB0(pArg3, (void*)"State#State", nLocal3);
            Object_140569870_1 tLocal5;
            sub_00000001405715E0(&tLocal5);
            sub_00000001404109E0(&tLocal5, (void*)"State#StatsList%d", nLocal4);
            Object_140569870_2 tLocal6;
            sub_00000001405718B0(&tLocal6);
            sub_000000014056BEC0(sub_000000014033DC20(&tLocal5), &tLocal6, pArg3);
            if (!sub_0000000140577BB0(&tLocal6))
            {
                void* pLocal7 = sub_0000000140571040(&tLocal6);
                int nLocal8 = nLocal4;
                sub_0000000140572470(sub_0000000140572AB0(&tLocal1, &nLocal8), pLocal7);
            }
            sub_0000000140572210(&tLocal6);
            ((Array_140572060*)(&tLocal5))->Array_140572060::~Array_140572060();
        }
    }
    unsigned char nLocal9 = 0;
    if (pArg2)
    {
        nLocal9 = sub_00000001409F4340(pArg2) ? true : false;
        int nLocal10 = DataTablesGetNumStates(pArg1->n400);
        int nLocal11 = 1;
        for (; nLocal11 < nLocal10 && nLocal11 < 0xFFFF; ++nLocal11)
        {
            void* pLocal12 = STATLIST_GetStatListFromUnitAndState((UNIT*)pArg2, nLocal11);
            if (pLocal12)
            {
                Object_140569870_4 tLocal13;
                sub_00000001405715E0(&tLocal13);
                sub_00000001404109E0(&tLocal13, (void*)"State#StatsList%d", nLocal11);
                unsigned short nLocal14 = 1022;
                Object_140569870_5 tLocal16;
                int nLocal15 = StatsGetStatsInList(pLocal12, &tLocal16, 1022);
                void* pLocal17 = sub_0000000140572AB0(&tLocal1, &nLocal11);
                void* pLocal18 = sub_000000014033DC20(&tLocal13);
                sub_000000014056C070(pLocal18, &tLocal16, nLocal15, pLocal17);
                ((Array_140572060*)(&tLocal13))->Array_140572060::~Array_140572060();
            }
        }
    }
    if (!sub_0000000140577BF0(&tLocal1))
    {
        sub_000000014294DFB0();
        D2DataTablesStrc* pLocal19 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->n400);
        void* pLocal20 = &tLocal1;
        void* pLocal21;
        sub_00000001405777C0(pLocal20, &pLocal21);
        void* pLocal22;
        sub_0000000140577D10(pLocal20, &pLocal22);
        for (; sub_0000000140572830(&pLocal21, &pLocal22); sub_0000000140572E20(&pLocal21))
        {
            Object_140569870_6* pLocal23 = (Object_140569870_6*)sub_0000000140572C80(&pLocal21);
            int nLocal24 = pLocal23->n00;
            void* pLocal25 = &pLocal23->n08;
            void* pLocal26 = sub_00000001419D95A0(pLocal19->p2A8, nLocal24, 0);
            if (sub_0000000142959C00_CollapsingHeader((char const*)pLocal26, 0))
            {
                sub_000000014056A5C0((Object_14056A5C0*)pArg1, pLocal25, nLocal9);
            }
        }
    }
    sub_0000000140572230(&tLocal1);
}

// 0x0000000140569C70
void sub_0000000140569C70(Object_140569C70* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n1B8;
    sub_00000001439BA440(pLocal1, 1);
    sub_000000014295CBA0(3, 0, 0);
    sub_000000014295D0A0(0, 220.0f);
    sub_000000014294E2D0((void*)"State");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Server");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Client");
    sub_000000014295CC70();
    Object_140569C70_1 tLocal2;
    sub_0000000140571870(&tLocal2);
    if (pArg3)
    {
        short nLocal3 = (short)sub_0000000140B15DB0(pArg3, (void*)"States#Count", -1);
        short nLocal4 = 0;
        for (; nLocal4 < nLocal3; ++nLocal4)
        {
            short nLocal5 = (short)sub_0000000140B15DB0(pArg3, (void*)"State#State", nLocal4);
            int nLocal6 = nLocal5;
            ((Object_140569C70_2*)sub_00000001405728D0(&tLocal2, &nLocal6))->n00 = 1;
            if (sub_0000000140B15C00(pArg3, (void*)"State#FramesLeft", nLocal4))
            {
                int nLocal7 = sub_0000000140B15E90(pArg3, (void*)"State#FramesLeft", nLocal4);
                int nLocal8 = nLocal5;
                float fLocal9 = (float)nLocal7 / 25.0f;
                ((Object_140569C70_2*)sub_00000001405728D0(&tLocal2, &nLocal8))->f04 = fLocal9;
            }
        }
    }
    unsigned char nLocal10 = 0;
    if (pArg2)
    {
        nLocal10 = sub_00000001409F4340(pArg2) ? true : false;
        int nLocal11 = DataTablesGetNumStates(pArg1->n400);
        int nLocal12 = 0;
        for (; nLocal12 < nLocal11; ++nLocal12)
        {
            if (StatsGetState((UNIT*)pArg2, nLocal12))
            {
                ((Object_140569C70_2*)sub_00000001405728D0(&tLocal2, &nLocal12))->n01 = 1;
            }
        }
    }
    D2DataTablesStrc* pLocal13 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->n400);
    void* pLocal14 = &tLocal2;
    void* pLocal15;
    sub_0000000140577740(pLocal14, &pLocal15);
    void* pLocal16;
    sub_0000000140577C90(pLocal14, &pLocal16);
    for (; sub_0000000140572790(&pLocal15, &pLocal16); sub_0000000140572DA0(&pLocal15))
    {
        Object_140569C70_3* pLocal17 = (Object_140569C70_3*)sub_0000000140572C40(&pLocal15);
        int nLocal18 = pLocal17->n00;
        Object_140569C70_5* pLocal19 = (Object_140569C70_5*)(&pLocal17->n04);
        void* pLocal20 = sub_00000001419D95A0(pLocal13->p2A8, nLocal18, 0);
        void* pLocal21 = &pArg1->n1B8;
        if (!sub_00000001439BA750((Object_1439BA750*)pLocal21, pLocal20))
        {
            continue;
        }
        bool nLocal22 = !nLocal10 && pLocal19->n00 != pLocal19->n01;
        if (nLocal22)
        {
            sub_0000000142995CA0(0, g_0000000149DCCDB0);
        }
        if (pLocal19->f04 > 1.1920929e-07f)
        {
            sub_000000014294E2D0((void*)"%s (%.2f)", pLocal20, (double)pLocal19->f04);
        }
        else
        {
            sub_000000014294E2D0((void*)"%s", pLocal20);
        }
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s", pLocal19->n00 ? (void*)"On" : (void*)"Off");
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s", pLocal19->n01 ? (void*)"On" : (void*)"Off");
        sub_000000014295CC70();
        if (nLocal22)
        {
            sub_0000000142995E00(1);
        }
    }
    sub_000000014295CBA0(1, 0, 1);
    sub_00000001405721F0(&tLocal2);
}

// 0x000000014056A120
void sub_000000014056A120(Object_14056A120* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n2D8;
    sub_00000001439BA440(pLocal1, 1);
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 1)
    {
        return;
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 16))
    {
        sub_000000014294E2D0((void*)"Minion");
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 0x400))
    {
        sub_000000014294E2D0((void*)"Herald Minion");
    }
    if (MONSTERS_IsBoss(0, (UNIT*)pArg2))
    {
        sub_000000014294E2D0((void*)"Boss");
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 4))
    {
        sub_000000014294E2D0((void*)"Champion");
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 8))
    {
        sub_000000014294E2D0((void*)"Unique");
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 2))
    {
        sub_000000014294E2D0((void*)"Super Unique");
    }
    if (MonsterUniqueTestFlag((UNIT*)pArg2, 512))
    {
        sub_000000014294E2D0((void*)"Herald");
    }
    sub_000000014294DFB0();
    void* pLocal2 = ((void*(*)(void*))MONSTERUNIQUE_GetUMods)(pArg2);
    if (pLocal2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < 9; ++nLocal3)
        {
            if (((unsigned char*)pLocal2)[nLocal3])
            {
                Object_14056A120_1 tLocal4;
                sub_00000001405715E0(&tLocal4);
                void* pLocal5 = sub_0000000140A8D360(pArg1->n400, ((unsigned char*)pLocal2)[nLocal3]);
                if (bcIsStrNullOrEmpty((char*)pLocal5))
                {
                    pLocal5 = (void*)"???";
                }
                sub_00000001404109E0(&tLocal4, (void*)"%s (%d)", pLocal5, ((unsigned char*)pLocal2)[nLocal3]);
                void* pLocal6 = &pArg1->n2D8;
                if (sub_00000001439BA750((Object_1439BA750*)pLocal6, sub_000000014033DC20(&tLocal4)))
                {
                    sub_000000014294E2D0((void*)"%s", sub_000000014033DC20(&tLocal4));
                }
                ((Array_140572060*)(&tLocal4))->Array_140572060::~Array_140572060();
            }
        }
    }
    if (pArg3)
    {
        unsigned char nLocal7 = (E8)sub_0000000140B15CD0(pArg3, (void*)"Party#HasParty", -1) != E8() ? true : false;
        if (nLocal7)
        {
            sub_000000014294DFB0();
            sub_000000014294E2D0((void*)"Party:");
            int nLocal8 = sub_0000000140B15E90(pArg3, (void*)"Party#BossID", -1);
            int nLocal9 = sub_0000000140B15E90(pArg3, (void*)"Party#BossClass", -1);
            int nLocal10 = (char)sub_0000000140B15CD0(pArg3, (void*)"Party#BossType", -1);
            unsigned char nLocal11 = UnitGetGameVersion((UNIT const*)pArg2);
            Object_14056A120_2 tLocal12;
            sub_00000001405712D0(&tLocal12, &nLocal10, &nLocal8, pArg1, &nLocal11);
            sub_0000000142997410((void*)"Boss");
            sub_00000001405735B0((Object_1405735B0*)(&tLocal12), nLocal8, nLocal9, nLocal10);
            sub_00000001429975D0();
            int nLocal13 = sub_0000000140B15E90(pArg3, (void*)"Party#Count", -1);
            int nLocal14 = 1;
            for (; nLocal14 <= nLocal13; ++nLocal14)
            {
                sub_0000000142997560(nLocal14);
                int nLocal15 = sub_0000000140B15E90(pArg3, (void*)"Party#MemberID", nLocal14);
                int nLocal16 = sub_0000000140B15E90(pArg3, (void*)"Party#MemberClass", nLocal14);
                int nLocal17 = (char)sub_0000000140B15CD0(pArg3, (void*)"Party#MemberType", nLocal14);
                sub_00000001405735B0((Object_1405735B0*)(&tLocal12), nLocal15, nLocal16, nLocal17);
                sub_00000001429975D0();
            }
        }
    }
}

// 0x000000014056A5C0
void sub_000000014056A5C0(Object_14056A5C0* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_000000014295CBA0(3, nullptr, 0);
    sub_000000014295D0A0(0, 2.2e+02f);
    sub_000000014294E2D0((void*)"Stat");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Server");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Client");
    sub_000000014295CC70();
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(pArg1->n400);
    void* pLocal2 = pArg2;
    void* pLocal3;
    sub_0000000140577780(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000140577CD0(pLocal2, &pLocal4);
    for (; sub_00000001405727E0(&pLocal3, &pLocal4); sub_0000000140572D60(&pLocal3))
    {
        Object_14056A5C0_1* pLocal5 = (Object_14056A5C0_1*)sub_0000000140572C20(&pLocal3);
        int nLocal6 = pLocal5->n00;
        Object_14056A5C0_2* pLocal7 = (Object_14056A5C0_2*)(&pLocal5->n04);
        int nLocal8 = nLocal6 >> 16 & 0xFFFF;
        unsigned short nLocal9 = (unsigned short)(nLocal6 & 0xFFFF);
        void* pLocal10 = sub_00000001419D95A0(pLocal1->p1270, nLocal8, 0);
        Object_1439BA750* pLocal11 = (Object_1439BA750*)(&pArg1->n98);
        if (!sub_00000001439BA750(pLocal11, pLocal10))
            continue;
        Object_14056A5C0_3* pLocal12 = (Object_14056A5C0_3*)DataTablesGetItemStatCost(pArg1->n400, nLocal8);
        unsigned char nLocal13 = pLocal12->an04[0] & gdwBitMasks[1] ? true : false;
        bool bLocal14 = !nArg3 && pLocal12->n08 > 0 && (pLocal7->n00 != pLocal7->n08 || pLocal7->n04 != pLocal7->n0C);
        if (bLocal14)
            sub_0000000142995CA0(0, g_0000000149DCCDB0);
        if (nLocal9 > 0)
            sub_000000014294E2D0((void*)"%s (%u)", pLocal10, nLocal9);
        else
            sub_000000014294E2D0((void*)"%s", pLocal10);
        sub_000000014295CC70();
        if (pLocal7->n00)
        {
            if (nLocal13)
                sub_000000014294E2D0((void*)"%d", pLocal7->n04);
            else
                sub_000000014294E2D0((void*)"%u", pLocal7->n04);
        }
        sub_000000014295CC70();
        if (pLocal7->n08)
        {
            if (nLocal13)
                sub_000000014294E2D0((void*)"%d", pLocal7->n0C);
            else
                sub_000000014294E2D0((void*)"%u", pLocal7->n0C);
        }
        sub_000000014295CC70();
        if (bLocal14)
            sub_0000000142995E00(1);
    }
    sub_000000014295CBA0(1, nullptr, 1);
}

// 0x000000014056A8F0
void sub_000000014056A8F0(Object_14056A8F0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014294E2D0((void*)"Apply Damage:");
    if (pArg3)
    {
        sub_0000000142953CB0((void*)"Damage", &pArg1->n3F8, 1, 100, 0);
        sub_0000000142953CB0((void*)"Duration (frames, 25 fps)", &pArg1->n3FC, 1, 100, 0);
        int nLocal1 = 13;
        Group_14056A8F0_2 tGroup2;

        tGroup2.tLocal2.n00 = 0;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n04), 0, 4);
        tGroup2.tLocal2.p08 = (void*)"Physical";
        tGroup2.tLocal2.n10 = 3;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n14), 0, 4);
        tGroup2.tLocal2.p18 = (void*)"Magic";
        tGroup2.tLocal2.n20 = 1;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n24), 0, 4);
        tGroup2.tLocal2.p28 = (void*)"Fire";
        tGroup2.tLocal2.n30 = 2;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n34), 0, 4);
        tGroup2.tLocal2.p38 = (void*)"Lightning";
        tGroup2.tLocal2.n40 = 4;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n44), 0, 4);
        tGroup2.tLocal2.p48 = (void*)"Cold";
        tGroup2.tLocal2.n50 = 5;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n54), 0, 4);
        tGroup2.tLocal2.p58 = (void*)"Poison";
        tGroup2.tLocal2.n60 = 9;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n64), 0, 4);
        tGroup2.tLocal2.p68 = (void*)"Stun";
        tGroup2.tLocal2.n70 = 12;
        __stosb((unsigned char*)(&tGroup2.tLocal2.n74), 0, 4);
        tGroup2.pLocal3 = (void*)"Freeze";
        bool nLocal4 = 0;
        void* pLocal5 = &tGroup2.tLocal2;
        Object_14056A8F0_2* pLocal6 = (Object_14056A8F0_2*)sub_00000001405776F0(pLocal5);
        void* pLocal7 = sub_0000000140577C30((sub_0000000140577C30_Object*)pLocal5);
        for (; pLocal6 != pLocal7; pLocal6 = (Object_14056A8F0_2*)(&pLocal6->n10))
        {
            Object_14056A8F0_3* pLocal8 = (Object_14056A8F0_3*)pLocal6;
            if (nLocal4)
            {
                sub_0000000142996790(0.0f, -1.0f);
            }
            nLocal4 = !nLocal4;
            void* pLocal10;
            void* pLocal9 = sub_00000001403D4670((Object_1403D4670*)(&pLocal10), 0.0f, 0.0f);
            void* pLocal11 = pLocal8->p08;
            if (sub_000000014294EC40(pLocal11, pLocal9))
            {
                nLocal1 = pLocal8->n00;
            }
        }
        if (nLocal1 != 13)
        {
            unsigned char nLocal13;
            Object_14056A8F0_4 tLocal12;
            sub_0000000140383FB0(&tLocal12, g_0000000145C3021F, sub_0000000140335370(&nLocal13));
            int nLocal14 = pArg1->n3F8 << 8;
            int nLocal15 = pArg1->n3FC;
            int nLocal16 = pArg1->n14;
            int nLocal17 = sub_000000014056C3F0(pArg1->n04);
            sub_00000001404109E0(&tLocal12, (void*)"debugdamageunit %u %u %d %d %d", nLocal17, nLocal16, nLocal1, nLocal14, nLocal15);
            ((bool(*)(Object_1403FBAB0))sub_000000014036A8A0)(Object_1403FBAB0(&tLocal12));
            ((Inner_141321170*)(&tLocal12))->Inner_141321170::~Inner_141321170();
        }
        return;
    }
    if (pArg2)
    {
        sub_000000014294E2D0((void*)"Cannot apply damage to client only units.");
        return;
    }
    sub_000000014294E2D0((void*)"Cannot apply damage to units that don't exist anymore.");
}

// 0x000000014056AD30
void sub_000000014056AD30(void* pArg1, void* pArg2)
{
    if (!pArg2)
        return;
    if (sub_0000000142959C00_CollapsingHeader((char const*)"Assets", 0))
    {
        void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        if (pLocal1)
            sub_000000014113A430(pLocal1, pArg2);
    }
    if (sub_0000000142959C00_CollapsingHeader((char const*)"Animation", 0))
    {
        void* pLocal2 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        if (pLocal2)
            sub_000000014113A6A0(pLocal2, pArg2);
    }
}

// 0x000000014056ADD0
void sub_000000014056ADD0(void* pArg1, UNIT* pArg2)
{
    if (!pArg2)
        return;
    if (!UnitGetType(pArg2))
    {
        if (sub_0000000142959C00_CollapsingHeader((char const*)"Skills.txt", 0))
            sub_000000014056D730(pArg2);
        return;
    }
    if (UnitGetType(pArg2) == 1)
    {
        void* pLocal1 = sub_000000014065E600(pArg2);
        if (pLocal1)
            sub_000000014056D730((UNIT*)pLocal1);
        else
            sub_000000014056D730(pArg2);
        return;
    }
    if (UnitGetType(pArg2) == 3 && sub_0000000142959C00_CollapsingHeader((char const*)"Missiles.txt", 0))
        sub_000000014056D850(pArg2);
}

// 0x000000014056AEA0
void sub_000000014056AEA0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    bool bLocal1 = pArg3 && (Byte(sub_0000000140B15CD0(pArg3, (void*)"Items#HasInventory", -1)) != Byte(0) ? true : false);
    D2InventoryStrc* pLocal2 = pArg2 ? UnitGetInventoryEx(pArg2, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp"), 0x598) : nullptr;
    if (!pLocal2 && !bLocal1)
    {
        sub_000000014294E2D0((void*)"Unit does not have an inventory.");
        return;
    }
    Object_140570C90_in6AEA0 tLocal3;
    sub_0000000140571730(&tLocal3);
    for (int nLocal4 = 1; nLocal4 < 13; ++nLocal4)
    {
        int nLocal5 = nLocal4;
        Object_14056AEA0* pLocal6 = nullptr;
        if (bLocal1)
        {
            unsigned char nLocal7 = Byte(sub_0000000140B15CD0(pArg3, (void*)"Items#HasItem", nLocal4)) != Byte(0) ? true : false;
            if (nLocal7)
            {
                pLocal6 = (Object_14056AEA0*)sub_0000000140570C90((Object_140570C90*)(&tLocal3));
                pLocal6->n10 = 1;
                pLocal6->n00 = nLocal5;
                pLocal6->n04 = sub_0000000140B15E90(pArg3, (void*)"Items#ID", nLocal4);
                pLocal6->n08 = sub_0000000140B15E90(pArg3, (void*)"Items#Class", nLocal4);
                pLocal6->n0C = Byte(sub_0000000140B15CD0(pArg3, (void*)"Items#ReqMet", nLocal4)) != Byte(0) ? true : false;
                pLocal6->n0E = Byte(sub_0000000140B15CD0(pArg3, (void*)"Items#Broken", nLocal4)) != Byte(0) ? true : false;
            }
        }
        if (pLocal2)
        {
            UNIT* pLocal8 = (UNIT*)sub_0000000140A6C8B0(pLocal2, nLocal5);
            if (pLocal8)
            {
                Object_14056AEA0* clientDebugItem = nullptr;
                if (pLocal6 && pLocal6->n04 == UnitGetIdEx(pLocal8, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp"), 0x5C1) && pLocal6->n08 == UnitGetClassEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x5C1))
                    clientDebugItem = pLocal6;
                else
                {
                    clientDebugItem = (Object_14056AEA0*)sub_0000000140570C90((Object_140570C90*)(&tLocal3));
                    clientDebugItem->n00 = nLocal5;
                    clientDebugItem->n04 = UnitGetIdEx(pLocal8, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp"), 0x5CA);
                    clientDebugItem->n08 = UnitGetClassEx(pLocal8, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x5CB);
                }
#line 1485 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp"
                D2_ASSERT(clientDebugItem);
                clientDebugItem->n11 = 1;
                clientDebugItem->b0D = !ITEMSDataTestFlagsDebug(pLocal8, 0x4000, 0x5D0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp");
                clientDebugItem->n0F = ITEMSDataTestFlagsDebug(pLocal8, 256, 0x5D1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp") ? true : false;
            }
        }
    }
    sub_000000014294E2D0((void*)"Equipped:");
    sub_000000014295CBA0(5, nullptr, 0);
    sub_000000014294E2D0((void*)"Slot");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Item");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Requirements Met (S/C)");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Broken (S/C)");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Inspect Stats");
    sub_000000014295CC70();
    Object_140570C90_in6AEA0* pLocal9 = &tLocal3;
    Object_14056AEA0_1* pLocal10 = (Object_14056AEA0_1*)sub_0000000140577800(pLocal9);
    for (Object_14056AEA0_1* pLocal11 = (Object_14056AEA0_1*)sub_0000000140577D50(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        Object_14056AEA0_1* pLocal12 = pLocal10;
        bool bLocal13 = false;
        bool bLocal14 = pLocal12->n11 && pLocal12->n10;
        sub_000000014294E2D0((void*)"%s", sub_000000014056DD20(pLocal12->n00));
        sub_000000014295CC70();
        int nLocal15 = pLocal12->n08;
        unsigned char nLocal16 = UnitGetGameVersion((UNIT const*)pArg2);
        D2ItemsTxt* pLocal17 = DataTables_GetItemsTxt(nLocal16, nLocal15);
        if (pLocal17)
            sub_000000014294E2D0((void*)"%s", StrGetStringById((*(short*)&pLocal17->wNameStr)));
        else
            sub_000000014294E2D0((void*)"?\?? %d", pLocal12->n08);
        sub_000000014295CC70();
        bLocal13 = bLocal14 && pLocal12->n0C != pLocal12->n0D;
        if (bLocal13)
            sub_0000000142995CA0(0, g_0000000149DCCDB0);
        sub_000000014294E2D0((void*)"%s/%s", pLocal12->n0C ? (void*)"Yes" : (void*)"No", pLocal12->n0D ? (void*)"Yes" : (void*)"No");
        if (bLocal13)
            sub_0000000142995E00(1);
        sub_000000014295CC70();
        bLocal13 = bLocal14 && pLocal12->n0E != pLocal12->n0F;
        if (bLocal13)
            sub_0000000142995CA0(0, g_0000000149DCCDB0);
        sub_000000014294E2D0((void*)"%s/%s", pLocal12->n0E ? (void*)"Yes" : (void*)"No", pLocal12->n0F ? (void*)"Yes" : (void*)"No");
        if (bLocal13)
            sub_0000000142995E00(1);
        sub_000000014295CC70();
        Buffer tLocal18;
        InlineString16(&tLocal18);
        Buffer tLocal19;
        sub_00000001404109E0(&tLocal18, (void*)"+##%s", sub_000000014033DC20(sub_000000014376FA00(&tLocal19, pLocal12->n04)));
        ((void(*)(Buffer&))FreeBuffer)(tLocal19);
        void* pLocal20;
        void* pLocal21 = sub_00000001403D4670((Object_1403D4670*)(&pLocal20), 0.0f, 0.0f);
        void* pLocal22 = sub_000000014033DC20(&tLocal18);
        if (sub_000000014294EC40(pLocal22, pLocal21))
            ((bool(*)(int, int, int, unsigned char))sub_000000014056C1E0)(pLocal12->n04, 4, pLocal12->n08, pLocal12->n11 && !pLocal12->n10 ? true : false);
        sub_000000014295CC70();
        ((void(*)(Buffer&))FreeBuffer)(tLocal18);
    }
    sub_000000014295CBA0(1, nullptr, 1);
    sub_0000000140572160(&tLocal3);
}

// 0x000000014056B730
void sub_000000014056B730(Object_14056B730_5* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000140568CE0((Object_140568CE0*)pArg1))
    {
        return;
    }
    Object_14056B730 tLocal1;
    sub_0000000140571CD0(&tLocal1);
    if (pArg3)
    {
        char nLocal2 = (char)sub_0000000140B15CD0(pArg3, (void*)"Pets#NumPets", -1);
        char nLocal3 = 0;
        for (; nLocal3 < nLocal2; ++nLocal3)
        {
            Object_14056B730_1 tLocal4;
            tLocal4.n00 = -1;
            tLocal4.n04 = -1;
            tLocal4.n08 = 0;
            unsigned char nLocal5 = 0;
            unsigned char nLocal6 = 0;
            sub_000000014056FE30((Object_14056FE30*)(&tLocal4.n0C), &nLocal5, &nLocal6);
            tLocal4.n0E = 0;
            tLocal4.n0F = 0;
            tLocal4.n00 = sub_0000000140B15E90(pArg3, (void*)"Pet#ID", nLocal3);
            tLocal4.n04 = sub_0000000140B15E90(pArg3, (void*)"Pet#Class", nLocal3);
            tLocal4.n08 = (char)sub_0000000140B15CD0(pArg3, (void*)"Pet#Type", nLocal3);
            tLocal4.n0C = (E8)sub_0000000140B15CD0(pArg3, (void*)"Pet#Inactive", nLocal3) != E8() ? true : false;
            tLocal4.n0E = 1;
            sub_0000000140570D80((Object_140570D80*)(&tLocal1), &tLocal4);
        }
    }
    if (pArg2)
    {
        sub_0000000140511710((UNIT*)pArg2, (void(*)(void*,void*,void*))sub_000000014056DE10, &tLocal1);
    }
    sub_000000014294E2D0((void*)"Pets:");
    sub_000000014295CBA0(4, 0, 0);
    sub_000000014294E2D0((void*)"Pet");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Type");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Exists (S/C)");
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"Inactive (S/C)");
    sub_000000014295CC70();
    void* pLocal7 = &tLocal1;
    Object_14056B730_2* pLocal8 = (Object_14056B730_2*)sub_0000000140577820(pLocal7);
    void* pLocal9 = sub_0000000140577D70(pLocal7);
    for (; pLocal8 != pLocal9; pLocal8 = pLocal8 + 1)
    {
        Object_14056B730_3* pLocal10 = (Object_14056B730_3*)pLocal8;
        int nLocal11 = pLocal10->n00;
        void* pLocal12 = &((Object_14056B730_4*)((void*)DATATBLS_GetMonStatsTxtRecord(pArg1->n400, pLocal10->n04)))->n02;
        sub_000000014294E2D0((void*)"%s (%u)", pLocal12, nLocal11);
        sub_0000000142996790(0.0f, -1.0f);
        Object_14056B730_6 tLocal13;
        InlineString16(&tLocal13);
        Object_14056B730_7 tLocal14;
        sub_00000001404109E0(&tLocal13, (void*)"+##%s", sub_000000014033DC20(sub_000000014376FA00(&tLocal14, pLocal10->n00)));
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal14));
        void* pLocal16;
        void* pLocal15 = sub_00000001403D4670((Object_1403D4670*)(&pLocal16), 0.0f, 0.0f);
        void* pLocal17 = sub_000000014033DC20(&tLocal13);
        if (sub_000000014294EC40(pLocal17, pLocal15))
        {
            sub_000000014056C1E0(pLocal10->n00, 1, pLocal10->n04, pLocal10->n0F && !pLocal10->n0E ? true : false);
        }
        sub_000000014295CC70();
        int nLocal18 = pLocal10->n08;
        void* pLocal19 = ((Object_14056B730_8*)DataTablesGetInstance(pArg1->n400))->p12F0;
        sub_000000014294E2D0((void*)"%s", sub_00000001419D95A0(pLocal19, nLocal18, 0));
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s/%s", pLocal10->n0E ? (void*)"Yes" : (void*)"No", pLocal10->n0F ? (void*)"Yes" : (void*)"No");
        sub_000000014295CC70();
        sub_000000014294E2D0((void*)"%s/%s", pLocal10->n0C ? (void*)"Yes" : (void*)"No", pLocal10->n0D ? (void*)"Yes" : (void*)"No");
        sub_000000014295CC70();
        ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal13));
    }
    sub_0000000140572330(&tLocal1);
}

// 0x000000014056BC50
void sub_000000014056BC50(void* pArg1, UNIT* pArg2, void* pArg3)
{
    Object_14056BC50 tLocal1;
    sub_0000000140571ED0((Object_140571ED0*)(&tLocal1));
    if (((UNIT_in6BC50*)pArg2))
    {
        tLocal1.n00 = 1;
        tLocal1.n04 = UnitGetGameX((UNIT*)((UNIT_in6BC50*)pArg2));
        tLocal1.n08 = UnitGetGameY((UNIT*)((UNIT_in6BC50*)pArg2));
        tLocal1.n1C = UnitGetMode((const UNIT*)((UNIT_in6BC50 const*)((UNIT_in6BC50*)pArg2)));
        tLocal1.n0C = 1;
        tLocal1.n10 = ((UNIT_in6BC50*)pArg2)->nD4;
        tLocal1.n14 = ((UNIT_in6BC50*)pArg2)->nD6;
        tLocal1.n18 = Byte(((UNIT_in6BC50*)pArg2)->nB9) != Byte(0) ? true : false;
        ROOM* pLocal2 = UnitGetRoom((UNIT*)((UNIT_in6BC50*)pArg2));
        if (pLocal2)
        {
            tLocal1.n20 = RoomGetLevelID(pLocal2);
            tLocal1.p28 = ((Object_14056BC50_1*)sub_000000014090E3B0((Object_14090E3B0*)pLocal2))->p1C0;
        }
    }
    Object_14056BC50_2 tLocal3;
    sub_0000000140571ED0((Object_140571ED0*)(&tLocal3));
    if (pArg3)
    {
        tLocal3.n00 = 1;
        tLocal3.n04 = sub_0000000140B15E90(pArg3, (void*)"Transform#X", -1);
        tLocal3.n08 = sub_0000000140B15E90(pArg3, (void*)"Transform#Y", -1);
        tLocal3.n1C = sub_0000000140B15E90(pArg3, (void*)"Transform#Mode", -1);
        tLocal3.n20 = sub_0000000140B15E90(pArg3, (void*)"Transform#LevelID", -1);
        tLocal3.p28 = sub_0000000140B15F70(pArg3, (void*)"Transform#DrlgID", -1);
    }
    Object_14056BC50_3 tLocal4;
    sub_00000001405711F0(&tLocal4, pArg1, &((UNIT_in6BC50*)pArg2));
    bool bLocal5 = tLocal1.n00 && tLocal3.n00 && sub_0000000140572880(&tLocal1, &tLocal3);
    sub_0000000140572F30((Object_140572F30_2**)(&tLocal4), (void*)"Client", (Object_140572F30*)(&tLocal1), bLocal5);
    sub_000000014294DFB0();
    sub_0000000140572F30((Object_140572F30_2**)(&tLocal4), (void*)"Server", (Object_140572F30*)(&tLocal3), bLocal5);
}

// 0x000000014056BEC0
void sub_000000014056BEC0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14056BEC0 tLocal1;
    sub_00000001405715E0(&tLocal1);
    sub_00000001404109E0(&tLocal1, (void*)"%s#Count", pArg1);
    unsigned short nLocal2 = sub_0000000140B15DB0(pArg3, sub_000000014033DC20(&tLocal1), -1);
    if ((short)nLocal2 > 0)
    {
        Object_14056BEC0_1 tLocal3;
        sub_00000001405715E0(&tLocal3);
        sub_00000001404109E0(&tLocal3, (void*)"%s#StatParam", pArg1);
        Object_14056BEC0_2 tLocal4;
        sub_00000001405715E0(&tLocal4);
        sub_00000001404109E0(&tLocal4, (void*)"%s#Value", pArg1);
        for (int nLocal5 = 0; nLocal5 < (short)nLocal2; ++nLocal5)
        {
            int nLocal6 = sub_0000000140B15E90(pArg3, sub_000000014033DC20(&tLocal3), nLocal5);
            int nLocal7 = sub_0000000140B15E90(pArg3, sub_000000014033DC20(&tLocal4), nLocal5);
            *(unsigned char*)sub_00000001405729C0(pArg2, &nLocal6) = 1;
            ((Object_14056BEC0_3*)sub_00000001405729C0(pArg2, &nLocal6))->n04 = nLocal7;
        }
        sub_0000000140572060(&tLocal4);
        sub_0000000140572060(&tLocal3);
    }
    sub_0000000140572060(&tLocal1);
}

// 0x000000014056C070
void sub_000000014056C070(void* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    int nLocal1 = 0;
    for (; nLocal1 < nArg3 && nLocal1 < 0xFFFF; ++nLocal1)
    {
        void* pLocal2 = (void*)((long long*)pArg2)[nLocal1];
        int nLocal3 = *(int*)((char*)&pLocal2 + 0);
        int nLocal4 = *(int*)((char*)&pLocal2 + 4);
        ((Object_14056C070*)sub_00000001405729C0(pArg4, &nLocal3))->n08 = 1;
        ((Object_14056C070*)sub_00000001405729C0(pArg4, &nLocal3))->n0C = nLocal4;
    }
}

// 0x000000014056C110
void sub_000000014056C110()
{
    sub_0000000140577840(g_0000000149DCCD98);
    g_0000000149DCCDB4 = 0;
}

// 0x000000014056C140
void sub_000000014056C140()
{
    void* pLocal1;
    sub_0000000140577700(g_0000000149DCCD98, &pLocal1);
    void* pLocal2;
    while (sub_0000000140572740(&pLocal1, sub_0000000140577C50(g_0000000149DCCD98, &pLocal2)))
    {
        void* pLocal3;
        sub_0000000140572CA0((Object_140572CA0**)(&pLocal1), (Object_140572CA0**)(&pLocal3), 0);
        bool bLocal4 = sub_0000000140568570((Object_140568570*)(sub_0000000140572BA0((Object_140572BA0**)(&pLocal3))));
        if (!bLocal4)
        {
            void* pLocal5 = pLocal3;
            void* pLocal6;
            sub_0000000140577D90(g_0000000149DCCD98, &pLocal6, (Object_140577D90*)pLocal5);
            continue;
        }
    }
}

// 0x000000014056C1E0
unsigned char sub_000000014056C1E0(int nArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (nArg1 == -1 || nArg2 < 0 || nArg2 >= 6)
        return 0;
    UNIT* pLocal1 = nArg4 ? (UNIT*)sub_000000014039C7B0(nArg1, nArg2) : (UNIT*)UnitGetFromId(nArg1, nArg2);
    if (pLocal1)
        return sub_000000014056C290(pLocal1);
    else
        return sub_000000014056C5A0(nArg1, nArg2, nArg3, nArg4);
}

// 0x000000014056C290
unsigned char sub_000000014056C290(UNIT* pArg1)
{
    int nLocal1 = UnitGetType(pArg1);
    int nLocal2 = UnitGetIdEx(pArg1, (void*)((char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp"), 469);
    unsigned char nLocal3 = sub_00000001409F4340(pArg1) ? true : false;
    if (!sub_000000014056C4B0(nLocal1, nLocal2, nLocal3))
        return 0;
    Object_14056C290 tLocal4;
    sub_0000000140570E70((Object_140570E70*)g_0000000149DCCD98, sub_0000000140567F00((Object_140568D40_4*)(&tLocal4), pArg1));
    ((float(*)(void*))sub_00000001405723D0)(&tLocal4);
    return 1;
}

// 0x000000014056C370
unsigned char sub_000000014056C370(void* pArg1)
{
    if (sub_0000000140578080(g_0000000149DCCD98) >= (void*)32)
        return 0;
    Object_14056C370 tLocal1;
    sub_0000000140570E70((Object_140570E70*)((Object_140570E70_1*)g_0000000149DCCD98), sub_0000000140568330((Object_140568330*)(&tLocal1), (Object_140568330_1*)pArg1));
    ((float(*)(void*))sub_00000001405723D0)(&tLocal1);
    return 1;
}

// 0x000000014056C3F0
static int sub_000000014056C3F0(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    }
    return 6;
}

// 0x000000014056C450
static int sub_000000014056C450(int nArg1)
{
    switch (nArg1)
    {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    }
    return 5;
}

// 0x000000014056C4B0
static unsigned char sub_000000014056C4B0(int nArg1, int nArg2, unsigned char nArg3)
{
    int nLocal1 = sub_000000014056C450(nArg1);
    if (nLocal1 == 5)
        return 0;
    void* pLocal2 = g_0000000149DCCD98;
    void* pLocal3;
    sub_0000000140577700(pLocal2, &pLocal3);
    Object_14056C4B0 tLocal4;
    sub_0000000140577C50(pLocal2, &tLocal4);
    for (; sub_0000000140572740(&pLocal3, &tLocal4); sub_0000000140572D00((Object_140572D00**)(&pLocal3)))
    {
        Object_140568CE0* pLocal5 = (Object_140568CE0*)sub_0000000140572BD0((Object_140572BD0**)(&pLocal3));
        if (sub_0000000140568D00((char*)pLocal5) == nArg2 && sub_0000000140568CE0(pLocal5) == nLocal1 && sub_0000000140568D20(pLocal5) == nArg3)
            return 0;
    }
    if (sub_0000000140578080(g_0000000149DCCD98) >= (void*)32)
        return 0;
    return 1;
}

// 0x000000014056C5A0
static bool sub_000000014056C5A0(int nArg1, int nArg2, int nArg3, unsigned char nArg4)
{
    if (!sub_000000014056C4B0(nArg2, nArg1, nArg4))
        return false;
    Object_14056C5A0 tLocal1;
    sub_0000000140570E70((Object_140570E70*)g_0000000149DCCD98, sub_0000000140568130((Object_140568130*)(&tLocal1), nArg1, nArg2, nArg3, nArg4));
    ((float(*)(void*))sub_00000001405723D0)(&tLocal1);
    return true;
}

// 0x000000014056C660
static bool sub_000000014056C660(int* pArg1, int nArg2, void** pArg3)
{
    int* pLocal1 = pArg1;
    int nLocal2 = pLocal1[nArg2];
    switch (nLocal2)
    {
    case 0:
        *pArg3 = (void*)"HD";
        break;
    case 1:
        *pArg3 = (void*)"STATS";
        break;
    case 2:
        *pArg3 = (void*)"STATES";
        break;
    case 3:
        *pArg3 = (void*)"MONSTER_MODS";
        break;
    case 4:
        *pArg3 = (void*)"COMBAT";
        break;
    case 5:
        *pArg3 = (void*)"CALC_FIELDS";
        break;
    case 6:
        *pArg3 = (void*)"ITEMS";
        break;
    case 7:
        *pArg3 = (void*)"PETS";
        break;
    case 8:
        *pArg3 = (void*)"TRANSFORM";
        break;
    default:
        *pArg3 = g_0000000145C3011F;
    }
    return true;
}

// 0x000000014056C7A0
static void* sub_000000014056C7A0(int nArg1)
{
    Object_14056C7A0_1* pLocal2 = (Object_14056C7A0_1*)g_0000000145C326D0;
    Object_14056C7A0_2* pLocal3 = (Object_14056C7A0_2*)pLocal2;
    void* pLocal4 = &pLocal2->n100;
    for (; pLocal3 != pLocal4; pLocal3 = pLocal3 + 1)
    {
        Object_14056C7A0* pLocal1 = (Object_14056C7A0*)pLocal3;
        if (pLocal1->n00 == nArg1)
        {
            return pLocal1->p08;
        }
    }
    return (void*)"???";
}

// 0x000000014056C820
static float sub_000000014056C820(void* pArg1, int nArg2)
{
    Object_14056C820* pLocal1 = (Object_14056C820*)pArg1;
    void* pLocal2 = pLocal1;
    return (float)sub_0000000140573970(pLocal2, pLocal1->n408, nArg2);
}

// 0x000000014056C870
static void sub_000000014056C870(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 == -1)
    {
        sub_0000000140572080(pArg2);
        return;
    }
    sub_000000014295CBA0(2, 0, 1);
    Object_14056C870 tLocal1;
    tLocal1.n00 = sub_0000000140573970(pArg2, nArg3, nArg4);
    sub_000000014294E2D0((void*)"%s", pArg1);
    sub_000000014295CC70();
    sub_000000014294E2D0((void*)"%d", tLocal1.n00);
    sub_000000014295CC70();
    sub_000000014295CBA0(1, 0, 1);
    sub_0000000140571610(&tLocal1.n10, pArg2);
    tLocal1.n418 = nArg3;
    sub_000000014295AFF0(pArg1, (void*)sub_000000014056C820, &tLocal1.n10, 31, 0, 0, 3.402823466e+38f, 3.402823466e+38f, ((Object_14056C870_1*)sub_00000001403D4670((Object_1403D4670*)(&tLocal1.n04), 0.0f, 0.0f))->p00);
    sub_0000000140572370(&tLocal1.n10);
    sub_0000000140572080(pArg2);
}

// 0x000000014056C9E0
static void sub_000000014056C9E0(void* pArg1, int nArg2, int nArg3)
{
    if (!pArg1)
    {
        return;
    }
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14056C9E0_2* pLocal2 = (Object_14056C9E0_2*)SKILLS_GetSkillsTxtRecord(nLocal1, nArg2);
    if (!pLocal2)
    {
        return;
    }
    Object_14056C9E0 tLocal3;
    sub_0000000140571340((Object_140571340*)(&tLocal3), (Object_140571340_1*)(&pArg1), (Object_140571340_2*)(&nArg2), (Object_140571340_3*)(&nLocal1));
    Object_14056C9E0_1 tLocal5;
    void* pLocal4 = &tLocal5;
    sub_000000014056D0A0((void*)"ProgCalc", sub_000000014056FA40(pLocal4, &tLocal3), (int*)(&pLocal2->n58), nArg3);
    int nLocal6 = pLocal2->n80;
    Object_14056C9E0_3 tLocal8;
    void* pLocal7 = &tLocal8;
    void* pLocal9 = sub_000000014056FA40(pLocal7, &tLocal3);
    sub_000000014056C870((void*)"AuraLenCalc", pLocal9, nLocal6, nArg3);
    int nLocal10 = pLocal2->n84;
    Object_14056C9E0_4 tLocal12;
    void* pLocal11 = &tLocal12;
    void* pLocal13 = sub_000000014056FA40(pLocal11, &tLocal3);
    sub_000000014056C870((void*)"AuraRngCalc", pLocal13, nLocal10, nArg3);
    Object_14056C9E0_5 tLocal15;
    void* pLocal14 = &tLocal15;
    sub_000000014056D1F0((void*)"AuraCalc", sub_000000014056FA40(pLocal14, &tLocal3), (int*)(&pLocal2->n88), nArg3);
    Object_14056C9E0_6 tLocal17;
    void* pLocal16 = &tLocal17;
    sub_000000014056D340((void*)"PassiveCalc", sub_000000014056FA40(pLocal16, &tLocal3), (int*)(&pLocal2->nD8), nArg3);
    int nLocal18 = pLocal2->n114;
    Object_14056C9E0_7 tLocal20;
    void* pLocal19 = &tLocal20;
    void* pLocal21 = sub_000000014056FA40(pLocal19, &tLocal3);
    sub_000000014056C870((void*)"PetCountCalc", pLocal21, nLocal18, nArg3);
    Object_14056C9E0_8 tLocal23;
    void* pLocal22 = &tLocal23;
    sub_000000014056D490((void*)"SummonSkillCalc", sub_000000014056FA40(pLocal22, &tLocal3), (int*)(&pLocal2->n124), nArg3);
    int nLocal24 = pLocal2->n138;
    Object_14056C9E0_9 tLocal26;
    void* pLocal25 = &tLocal26;
    void* pLocal27 = sub_000000014056FA40(pLocal25, &tLocal3);
    sub_000000014056C870((void*)"SummonUMod", pLocal27, nLocal24, nArg3);
    Object_14056C9E0_10 tLocal29;
    void* pLocal28 = &tLocal29;
    sub_000000014056D0A0((void*)"CltCalc", sub_000000014056FA40(pLocal28, &tLocal3), (int*)(&pLocal2->n16C), nArg3);
    int nLocal30 = pLocal2->n180;
    Object_14056C9E0_11 tLocal32;
    void* pLocal31 = &tLocal32;
    void* pLocal33 = sub_000000014056FA40(pLocal31, &tLocal3);
    sub_000000014056C870((void*)"PeriodicDelay", pLocal33, nLocal30, nArg3);
    Object_14056C9E0_12 tLocal35;
    void* pLocal34 = &tLocal35;
    sub_000000014056D5E0((void*)"Calc", sub_000000014056FA40(pLocal34, &tLocal3), (int*)(&pLocal2->n190), nArg3);
    int nLocal36 = pLocal2->n210;
    Object_14056C9E0_13 tLocal38;
    void* pLocal37 = &tLocal38;
    void* pLocal39 = sub_000000014056FA40(pLocal37, &tLocal3);
    sub_000000014056C870((void*)"SkillPoints", pLocal39, nLocal36, nArg3);
    int nLocal40 = pLocal2->n234;
    Object_14056C9E0_14 tLocal42;
    void* pLocal41 = &tLocal42;
    void* pLocal43 = sub_000000014056FA40(pLocal41, &tLocal3);
    sub_000000014056C870((void*)"GlobalCoolDown", pLocal43, nLocal40, nArg3);
    int nLocal44 = pLocal2->n238;
    Object_14056C9E0_15 tLocal46;
    void* pLocal45 = &tLocal46;
    void* pLocal47 = sub_000000014056FA40(pLocal45, &tLocal3);
    sub_000000014056C870((void*)"LocalCoolDown", pLocal47, nLocal44, nArg3);
    int nLocal48 = pLocal2->n248;
    Object_14056C9E0_16 tLocal50;
    void* pLocal49 = &tLocal50;
    void* pLocal51 = sub_000000014056FA40(pLocal49, &tLocal3);
    sub_000000014056C870((void*)"ToHitCalc", pLocal51, nLocal48, nArg3);
    int nLocal52 = pLocal2->n280;
    Object_14056C9E0_17 tLocal54;
    void* pLocal53 = &tLocal54;
    void* pLocal55 = sub_000000014056FA40(pLocal53, &tLocal3);
    sub_000000014056C870((void*)"DmgSymPerCalc", pLocal55, nLocal52, nArg3);
    int nLocal56 = pLocal2->n2B8;
    Object_14056C9E0_18 tLocal58;
    void* pLocal57 = &tLocal58;
    void* pLocal59 = sub_000000014056FA40(pLocal57, &tLocal3);
    sub_000000014056C870((void*)"EDmgSymPerCalc", pLocal59, nLocal56, nArg3);
    int nLocal60 = pLocal2->n2CC;
    Object_14056C9E0_19 tLocal62;
    void* pLocal61 = &tLocal62;
    void* pLocal63 = sub_000000014056FA40(pLocal61, &tLocal3);
    sub_000000014056C870((void*)"ELenSymPerCalc", pLocal63, nLocal60, nArg3);
}

// 0x000000014056D0A0
static void sub_000000014056D0A0(void* pArg1, void* pArg2, int* pArg3, int nArg4)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 3; ++nLocal1)
    {
        Object_14056D0A0 tLocal2;
        sub_00000001405715E0(&tLocal2);
        if (0 != 1)
            sub_00000001404109E0(&tLocal2, (void*)"%s[%d]", pArg1, nLocal1 + 1);
        else
            sub_00000001404109E0(&tLocal2, (void*)"%s", pArg1);
        ((void(*)(void*, sub_0000000140571610_Arg, int, int))sub_000000014056C870)(sub_000000014033DC20(&tLocal2), sub_0000000140571610_Arg(pArg2), pArg3[nLocal1], nArg4);
        sub_0000000140572060(&tLocal2);
    }
    sub_0000000140572080(pArg2);
}

// 0x000000014056D1F0
static void sub_000000014056D1F0(void* pArg1, void* pArg2, int* pArg3, int nArg4)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 6; ++nLocal1)
    {
        Object_14056D1F0 tLocal2;
        sub_00000001405715E0(&tLocal2);
        if (0 != 1)
            sub_00000001404109E0(&tLocal2, (void*)"%s[%d]", pArg1, nLocal1 + 1);
        else
            sub_00000001404109E0(&tLocal2, (void*)"%s", pArg1);
        ((void(*)(void*, sub_0000000140571610_Arg, int, int))sub_000000014056C870)(sub_000000014033DC20(&tLocal2), sub_0000000140571610_Arg(pArg2), pArg3[nLocal1], nArg4);
        sub_0000000140572060(&tLocal2);
    }
    sub_0000000140572080(pArg2);
}

// 0x000000014056D340
static void sub_000000014056D340(void* pArg1, void* pArg2, int* pArg3, int nArg4)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 14; ++nLocal1)
    {
        Object_14056D340 tLocal2;
        sub_00000001405715E0(&tLocal2);
        if (0 != 1)
            sub_00000001404109E0(&tLocal2, (void*)"%s[%d]", pArg1, nLocal1 + 1);
        else
            sub_00000001404109E0(&tLocal2, (void*)"%s", pArg1);
        ((void(*)(void*, sub_0000000140571610_Arg, int, int))sub_000000014056C870)(sub_000000014033DC20(&tLocal2), sub_0000000140571610_Arg(pArg2), pArg3[nLocal1], nArg4);
        sub_0000000140572060(&tLocal2);
    }
    sub_0000000140572080(pArg2);
}

// 0x000000014056D490
static void sub_000000014056D490(void* pArg1, void* pArg2, int* pArg3, int nArg4)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 5; ++nLocal1)
    {
        Object_14056D490 tLocal2;
        sub_00000001405715E0(&tLocal2);
        if (0 != 1)
            sub_00000001404109E0(&tLocal2, (void*)"%s[%d]", pArg1, nLocal1 + 1);
        else
            sub_00000001404109E0(&tLocal2, (void*)"%s", pArg1);
        ((void(*)(void*, sub_0000000140571610_Arg, int, int))sub_000000014056C870)(sub_000000014033DC20(&tLocal2), sub_0000000140571610_Arg(pArg2), pArg3[nLocal1], nArg4);
        sub_0000000140572060(&tLocal2);
    }
    sub_0000000140572080(pArg2);
}

// 0x000000014056D5E0
static void sub_000000014056D5E0(void* pArg1, void* pArg2, int* pArg3, int nArg4)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 10; ++nLocal1)
    {
        Object_14056D5E0 tLocal2;
        sub_00000001405715E0(&tLocal2);
        if (0 != 1)
            sub_00000001404109E0(&tLocal2, (void*)"%s[%d]", pArg1, nLocal1 + 1);
        else
            sub_00000001404109E0(&tLocal2, (void*)"%s", pArg1);
        ((void(*)(void*, sub_0000000140571610_Arg, int, int))sub_000000014056C870)(sub_000000014033DC20(&tLocal2), sub_0000000140571610_Arg(pArg2), pArg3[nLocal1], nArg4);
        sub_0000000140572060(&tLocal2);
    }
    sub_0000000140572080(pArg2);
}

// 0x000000014056D730
static void sub_000000014056D730(UNIT* pArg1)
{
    for (D2SkillStrc* pLocal1 = UNITS_GetStartSkill(pArg1); pLocal1; pLocal1 = (D2SkillStrc*)SKILLS_GetNextSkill(pLocal1))
    {
        short* pLocal2 = (short*)SKILLS_GetSkillsTxtRecordFromSkill(pLocal1);
        if (!pLocal2)
            continue;
        sub_00000001429974F0(pLocal1);
        D2DataTablesStrc* pLocal3 = (D2DataTablesStrc*)DataTablesGetInstance(UnitGetGameVersion((UNIT const*)pArg1));
        void* pLocal4 = sub_00000001419D95A0(pLocal3->pSkillLink, *pLocal2, 0);
        if (bcIsStrNullOrEmpty((char*)pLocal4))
            pLocal4 = (void*)"?\??";
        if (((bool(*)(void*))sub_0000000142959540)(pLocal4))
        {
            int nLocal5 = SkillsGetLevel(pArg1, pLocal1, 1, 0);
            sub_000000014294E2D0((void*)"Level: %d", nLocal5);
            sub_000000014056C9E0(pArg1, *pLocal2, nLocal5);
            sub_0000000142959A60();
        }
        sub_00000001429975D0();
    }
}

// 0x000000014056D850
static void sub_000000014056D850(void* pArg1)
{
    if (!pArg1)
    {
        return;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 392);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14056D850_1* pLocal3 = (Object_14056D850_1*)((D2MissilesTxt*)DataTables_GetMissileTxt(nLocal2, nLocal1));
    if (!pLocal3)
    {
        return;
    }
    int nLocal4 = MISSILE_GetLevel((UNIT*)pArg1);
    void* pLocal5;
    sub_0000000140571260(&pLocal5, &pArg1);
    Object_14056D850 tLocal7;
    void* pLocal6 = &tLocal7;
    sub_000000014056DBD0((void*)"SrvCalc", sub_000000014056F900(pLocal6, &pLocal5), (int*)(&pLocal3->nA4), nLocal4);
    Object_14056D850_2 tLocal9;
    void* pLocal8 = &tLocal9;
    sub_000000014056DBD0((void*)"CltCalc", sub_000000014056F900(pLocal8, &pLocal5), (int*)(&pLocal3->nA8), nLocal4);
    Object_14056D850_3 tLocal11;
    void* pLocal10 = &tLocal11;
    sub_000000014056DBD0((void*)"SrvHitCalc", sub_000000014056F900(pLocal10, &pLocal5), (int*)(&pLocal3->nAC), nLocal4);
    Object_14056D850_4 tLocal13;
    void* pLocal12 = &tLocal13;
    sub_000000014056DBD0((void*)"CltHitCalc", sub_000000014056F900(pLocal12, &pLocal5), (int*)(&pLocal3->nB0), nLocal4);
    Object_14056D850_5 tLocal15;
    void* pLocal14 = &tLocal15;
    sub_000000014056DBD0((void*)"DmgCalc", sub_000000014056F900(pLocal14, &pLocal5), (int*)(&pLocal3->nB4), nLocal4);
    int nLocal16 = pLocal3->nBC;
    Object_14056D850_6 tLocal18;
    void* pLocal17 = &tLocal18;
    void* pLocal19 = sub_000000014056F900(pLocal17, &pLocal5);
    sub_000000014056C870((void*)"RangeCalc", pLocal19, nLocal16, nLocal4);
    int nLocal20 = pLocal3->n108;
    Object_14056D850_7 tLocal22;
    void* pLocal21 = &tLocal22;
    void* pLocal23 = sub_000000014056F900(pLocal21, &pLocal5);
    sub_000000014056C870((void*)"DmgSymPerCalc", pLocal23, nLocal20, nLocal4);
    int nLocal24 = pLocal3->n140;
    Object_14056D850_8 tLocal26;
    void* pLocal25 = &tLocal26;
    void* pLocal27 = sub_000000014056F900(pLocal25, &pLocal5);
    sub_000000014056C870((void*)"EDmgSymPerCalc", pLocal27, nLocal24, nLocal4);
    int nLocal28 = pLocal3->n1C8;
    Object_14056D850_9 tLocal30;
    void* pLocal29 = &tLocal30;
    void* pLocal31 = sub_000000014056F900(pLocal29, &pLocal5);
    sub_000000014056C870((void*)"RadiusCalc", pLocal31, nLocal28, nLocal4);
}

// 0x000000014056DBD0
static void sub_000000014056DBD0(void* pArg1, void* pArg2, int* pArg3, int nArg4)
{
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 1; ++nLocal1)
    {
        Object_14056DBD0 tLocal2;
        sub_00000001405715E0(&tLocal2);
        if (0)
            sub_00000001404109E0(&tLocal2, (void*)"%s[%d]", pArg1, nLocal1 + 1);
        else
            sub_00000001404109E0(&tLocal2, (void*)"%s", pArg1);
        ((void(*)(void*, sub_0000000140571610_Arg, int, int))sub_000000014056C870)(sub_000000014033DC20(&tLocal2), sub_0000000140571610_Arg(pArg2), pArg3[nLocal1], nArg4);
        sub_0000000140572060(&tLocal2);
    }
    sub_0000000140572080(pArg2);
}

// 0x000000014056DD20
static void* sub_000000014056DD20(int nArg1)
{
    switch (nArg1)
    {
    case 1:
        return (void*)"Head";
    case 2:
        return (void*)"Neck";
    case 3:
        return (void*)"Torso";
    case 4:
        return (void*)"RArm";
    case 5:
        return (void*)"LArm";
    case 6:
        return (void*)"RHand";
    case 7:
        return (void*)"LHand";
    case 8:
        return (void*)"Belt";
    case 9:
        return (void*)"Feet";
    case 10:
        return (void*)"Gloves";
    case 11:
        return (void*)"RHand2";
    case 12:
        return (void*)"LHand2";
    }
    return (void*)"INVALID";
}

// 0x000000014056DE10
static void sub_000000014056DE10(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    void* pLocal3;
    void* pLocal2 = ((Object_14056DE10*)sub_00000001405713D0(&pLocal3, &pArg2))->p00;
    void* pLocal4 = pLocal2;
    void* pLocal5 = sub_0000000140577D70(pLocal1);
    void* pLocal6 = sub_0000000140577820(pLocal1);
    Object_14056DE10_1* pLocal7 = (Object_14056DE10_1*)sub_0000000140570F70((D2RecentTargetStrc*)pLocal6, pLocal5, pLocal4);
    if (pLocal7 != sub_0000000140577D70(pLocal1))
    {
        pLocal7->n0F = 1;
        pLocal7->n0D = sub_0000000140511530_IsPetDead(pLocal7->n00) ? true : false;
        return;
    }
    Object_14056DE10_2 tLocal8;
    tLocal8.n00 = -1;
    tLocal8.n04 = -1;
    tLocal8.n08 = 0;
    unsigned char nLocal9 = 0;
    unsigned char nLocal10 = 0;
    sub_000000014056FE30((Object_14056FE30*)(&tLocal8.n0C), &nLocal9, &nLocal10);
    tLocal8.n0E = 0;
    tLocal8.n0F = 0;
    tLocal8.n00 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x637);
    tLocal8.n04 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x638);
    tLocal8.n08 = ROSTER_GetPetType(tLocal8.n00);
    tLocal8.n0D = sub_0000000140511530_IsPetDead(tLocal8.n00) ? true : false;
    tLocal8.n0F = 1;
    sub_0000000140570D80((Object_140570D80*)pLocal1, &tLocal8);
}

// 0x000000014056FC30
void* sub_000000014056FC30(Object_14056FC30_1* pArg1, void* pArg2)
{
    *(Object_14056FC30*)(&pArg1->n20) = *(Object_14056FC30*)sub_0000000140570FF0(pArg2);
    return pArg1;
}

// 0x000000014056FE30
void* sub_000000014056FE30(Object_14056FE30* pArg1, void* pArg2, void* pArg3)
{
    pArg1->n00 = ((Object_14056FE30_1*)sub_0000000140352CE0(pArg2))->n00;
    pArg1->n01 = ((Object_14056FE30_1*)sub_0000000140352CE0(pArg3))->n00;
    return pArg1;
}

// 0x000000014056FEA0
bool sub_000000014056FEA0(void* pArg1, void* pArg2)
{
    void* pLocal1;
    void* pLocal2 = sub_00000001405776C0((Object_1405776C0*)pArg1, (Object_1405776C0*)(&pLocal1));
    void* pLocal3;
    void* pLocal4 = sub_00000001405776C0((Object_1405776C0*)pArg2, (Object_1405776C0*)(&pLocal3));
    return sub_00000001405727E0(pLocal2, pLocal4);
}

// 0x000000014056FF00
static bool sub_000000014056FF00(void** pArg1, int* pArg2)
{
    return *pArg2 == UnitGetIdEx((UNIT*)(*pArg1), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp", 0x62E);
}

// 0x0000000140570700
void sub_0000000140570700(Object_140570700* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014056FC10(&nLocal2, sub_00000001405743A0(pArg1, &nLocal1));
    for (; sub_000000014056FEA0(&pArg2, &pArg3); sub_0000000140572D30(&pArg2))
    {
        void* pLocal3 = sub_0000000140577540(&nLocal2, (void*)1);
        void* pLocal4 = operator new(56, pLocal3);
        void* pLocal5 = sub_0000000140572BF0(&pArg2);
        sub_000000014056FC30((Object_14056FC30_1*)pLocal4, pLocal5);
        void* pLocal6;
        sub_0000000140571BB0(&pLocal6, &pArg1->n00);
        void* pLocal7 = sub_0000000140577E60(pLocal3);
        void* pLocal8 = pLocal6;
        Object_140570700_1 tLocal9;
        sub_0000000140575860((Object_1403C3560*)pArg1, (Object_140575730_1*)(&tLocal9), (Object_1403C3560*)pLocal8, pLocal7);
        sub_0000000140575470(pArg1, tLocal9.p00, tLocal9.p08, pLocal3);
    }
}

// 0x0000000140570860
void sub_0000000140570860(Object_140570860* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014056FC10(&nLocal2, sub_00000001405743A0(pArg1, &nLocal1));
    for (; sub_000000014056FEA0(&pArg2, &pArg3); sub_0000000140572D30(&pArg2))
    {
        void* pLocal3;
        sub_0000000140571BB0(&pLocal3, &pArg1->n00);
        void* pLocal4 = sub_0000000140571020(sub_0000000140572BF0(&pArg2));
        void* pLocal5 = pLocal3;
        Object_140570860_1 tLocal6;
        sub_00000001405766E0((Object_1403C3560*)pArg1, (Object_1405766E0*)(&tLocal6), (Object_1403C3560*)pLocal5, pLocal4);
        if (tLocal6.p08)
        {
            void* pLocal7 = sub_0000000140577540(&nLocal2, (void*)1);
            void* pLocal8 = operator new(56, pLocal7);
            void* pLocal9 = sub_0000000140572BF0(&pArg2);
            sub_000000014056FC30((Object_14056FC30_1*)pLocal8, pLocal9);
            sub_0000000140575470(pArg1, tLocal6.p00, tLocal6.p08, pLocal7);
        }
    }
}

// 0x00000001405709E0
void* sub_00000001405709E0(Object_1405709E0_1* pArg1, Object_1405709E0_1* pArg2, Object_1405709E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        sub_0000000140572540((Object_140572540*)pArg3, (Object_140572540_1*)pArg1);
    }
    return pArg3;
}

// 0x0000000140570C90
static void* sub_0000000140570C90(Object_140570C90* pArg1)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140577F00(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140570C90_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = operator new(20, pLocal1);
    __stosb((unsigned char*)pLocal2, 0, 20);
    sub_0000000140571D70((Object_140571D70*)pLocal2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140570D80
void* sub_0000000140570D80(Object_140570D80* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000140577FC0(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_140570D80_1* pLocal1 = &pArg1->p00[pArg1->n08];
    Object_140570D80_2* pLocal2 = (Object_140570D80_2*)operator new(16, pLocal1);
    *pLocal2 = *(Object_140570D80_2*)sub_0000000140570FE0(pArg2);
    ++pArg1->n08;
    return pLocal1;
}

// 0x0000000140570E70
void* sub_0000000140570E70(Object_140570E70* pArg1, void* pArg2)
{
    Object_140570E70_1* pLocal1 = (Object_140570E70_1*)sub_0000000140574400(pArg1);
    void* pLocal2 = operator new(1048, pLocal1);
    void* pLocal3 = sub_0000000140571000(pArg2);
    sub_0000000140571820((Object_140571820*)pLocal2, pLocal3);
    sub_0000000140575290(pArg1, pLocal1, &pArg1->n00);
    return &pLocal1->n10;
}

// 0x0000000140570F10
void* sub_0000000140570F10(long long nArg1, long long nArg2, unsigned char nArg3)
{
    if ((unsigned long long)nArg2 <= 0)
        return (void*)nArg1;
    memset((void*)nArg1, nArg3, nArg2);
    return (void*)(nArg1 + nArg2);
}

// 0x0000000140570F70
static void* sub_0000000140570F70(D2RecentTargetStrc* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = pArg1 + 1)
    {
        if (sub_000000014056FF00((void**)(&pArg3), (int*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}

// 0x0000000140571100
void sub_0000000140571100(Object_140571100_1* pArg1, Object_140571100_2* pArg2)
{
    Object_140571100 tLocal1;
    tLocal1 = *(Object_140571100*)sub_0000000140570C30(pArg1);
    *pArg1 = *(Object_140571100_1*)sub_0000000140570C30(pArg2);
    *pArg2 = *(Object_140571100_2*)sub_0000000140570C30(&tLocal1);
}

// 0x0000000140571340
static void* sub_0000000140571340(Object_140571340* pArg1, Object_140571340_1* pArg2, Object_140571340_2* pArg3, Object_140571340_3* pArg4)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg3->n00;
    pArg1->n0C = pArg4->n00;
    return pArg1;
}

// 0x0000000140571820
void* sub_0000000140571820(Object_140571820* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n10;
    sub_0000000140568330((Object_140568330*)pLocal1, (Object_140568330_1*)sub_0000000140571060(pArg2));
    return pArg1;
}

// 0x0000000140571960
void* sub_0000000140571960(Object_140571960* pArg1, unsigned char nArg2, Object_140571960_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 8);
    sub_0000000140571E40((Object_140571E40*)(&pArg1->n04));
    return pArg1;
}

// 0x00000001405719D0
void* sub_00000001405719D0(Object_1405719D0* pArg1, unsigned char nArg2, Object_1405719D0_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    __stosb((unsigned char*)(&pArg1->n04), 0, 16);
    sub_0000000140571E80((Object_140571E80*)(&pArg1->n04));
    return pArg1;
}

// 0x0000000140571A40
void* sub_0000000140571A40(Object_140571A40* pArg1, unsigned char nArg2, Object_140571A40_1* pArg3)
{
    pArg1->n00 = pArg3->n00;
    sub_00000001405718B0(&pArg1->n08);
    return pArg1;
}

// 0x0000000140571D30
void* sub_0000000140571D30(Object_140571D30* pArg1)
{
    sub_0000000140571F70((Object_140571F70*)(&pArg1->n00));
    sub_0000000140571760(&pArg1->n48);
    return pArg1;
}

// 0x0000000140571D70
static void* sub_0000000140571D70(Object_140571D70* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = -1;
    pArg1->n08 = -1;
    void* pLocal1 = &pArg1->n0C;
    unsigned char nLocal2 = 0;
    unsigned char nLocal3 = 0;
    sub_000000014056FE30((Object_14056FE30*)pLocal1, &nLocal2, &nLocal3);
    void* pLocal4 = &pArg1->n0E;
    unsigned char nLocal5 = 0;
    unsigned char nLocal6 = 0;
    sub_000000014056FE30((Object_14056FE30*)pLocal4, &nLocal5, &nLocal6);
    pArg1->n10 = 0;
    pArg1->n11 = 0;
    return pArg1;
}

// 0x0000000140571E40
static void* sub_0000000140571E40(Object_140571E40* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n01 = 0;
    pArg1->f04 = 0.0f;
    return pArg1;
}

// 0x0000000140571E80
void* sub_0000000140571E80(Object_140571E80* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    return pArg1;
}

// 0x0000000140571ED0
static void* sub_0000000140571ED0(Object_140571ED0* pArg1)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    pArg1->n1C = -1;
    pArg1->n20 = 0;
    pArg1->p28 = (void*)-1;
    return pArg1;
}

// 0x0000000140571F70
void* sub_0000000140571F70(Object_140571F70* pArg1)
{
    pArg1->n40 = 1;
    pArg1->n44 = 0;
    void* pLocal1 = pArg1;
    unsigned char nLocal2 = 0;
    sub_0000000140577DF0((Object_140577DF0*)pLocal1, &nLocal2);
    return pArg1;
}

// 0x00000001405723A0
void sub_00000001405723A0(Object_1405723A0* pArg1)
{
    sub_0000000140572180(&pArg1->n48);
}

// 0x00000001405723D0
void sub_00000001405723D0(Object_1405723D0* pArg1)
{
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n2D8));
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n1B8));
    sub_00000001405723A0((Object_1405723A0*)(&pArg1->n98));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n70));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n48));
    ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&pArg1->n20));
}

// 0x00000001405724B0
void* sub_00000001405724B0(Object_1405724B0* pArg1, Object_1405724B0_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    return pArg1;
}

// 0x0000000140572540
static void* sub_0000000140572540(Object_140572540* pArg1, Object_140572540_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    sub_00000001405724B0((Object_1405724B0*)(&pArg1->n0C), (Object_1405724B0_1*)(&pArg2->n0C));
    sub_00000001405724B0((Object_1405724B0*)(&pArg1->n0E), (Object_1405724B0_1*)(&pArg2->n0E));
    pArg1->n10 = pArg2->n10;
    pArg1->n11 = pArg2->n11;
    return pArg1;
}

// 0x0000000140572610
void* sub_0000000140572610(Object_140572610* pArg1, Object_140572610_1* pArg2)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    sub_00000001405724B0((Object_1405724B0*)(&pArg1->n0C), (Object_1405724B0_1*)(&pArg2->n0C));
    pArg1->n0E = pArg2->n0E;
    pArg1->n0F = pArg2->n0F;
    return pArg1;
}

// 0x00000001405726C0
bool sub_00000001405726C0(Object_1405726C0* pArg1, Object_1405726C0_1* pArg2)
{
    return pArg1->n04 == pArg2->n04 && pArg1->n08 == pArg2->n08 && pArg1->n20 == pArg2->n20;
}

// 0x00000001405728D0
static void* sub_00000001405728D0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014056FBF0(&nLocal2, sub_0000000140574370(pArg1, &nLocal1));
    Object_1405728D0 tLocal3;
    sub_0000000140576240(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1405728D0_1* pLocal4 = (Object_1405728D0_1*)sub_00000001405774E0(&nLocal2, (void*)1);
        void* pLocal5 = operator new(48, pLocal4);
        sub_000000014056FA70(pLocal5, g_0000000145C3021E, pArg2);
        sub_0000000140575310(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n24;
    }
    else
        return &tLocal3.p00->n24;
}

// 0x00000001405729C0
void* sub_00000001405729C0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014056FC10(&nLocal2, sub_00000001405743A0(pArg1, &nLocal1));
    Object_1405729C0 tLocal3;
    sub_0000000140576490(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1405729C0_1* pLocal4 = (Object_1405729C0_1*)sub_0000000140577540(&nLocal2, (void*)1);
        void* pLocal5 = operator new(56, pLocal4);
        sub_000000014056FAF0(pLocal5, g_0000000145C3021E, pArg2);
        sub_0000000140575470(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n24;
    }
    else
        return &tLocal3.p00->n24;
}

// 0x0000000140572AB0
void* sub_0000000140572AB0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014056FC80(&nLocal2, sub_00000001405743D0(pArg1, &nLocal1));
    Object_140572AB0 tLocal3;
    sub_0000000140576A70(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_140572AB0_1* pLocal4 = (Object_140572AB0_1*)sub_00000001405775A0(&nLocal2, (void*)1);
        void* pLocal5 = operator new(80, pLocal4);
        sub_000000014056FB70(pLocal5, g_0000000145C3021E, pArg2);
        sub_00000001405755D0(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n28;
    }
    else
        return &tLocal3.p00->n28;
}

// 0x0000000140572BA0
void* sub_0000000140572BA0(Object_140572BA0** pArg1)
{
    return sub_0000000140570AE0(&(*pArg1)->n10);
}

// 0x0000000140572BD0
void* sub_0000000140572BD0(Object_140572BD0** pArg1)
{
    return &(*pArg1)->n10;
}

// 0x0000000140572CA0
void* sub_0000000140572CA0(Object_140572CA0** pArg1, Object_140572CA0** pArg2, int nArg3)
{
    Object_140572CA0* pLocal1 = *pArg1;
    *pArg1 = (*pArg1)->p08;
    *pArg2 = pLocal1;
    return pArg2;
}

// 0x0000000140572D00
void* sub_0000000140572D00(Object_140572D00** pArg1)
{
    *pArg1 = (*pArg1)->p08;
    return pArg1;
}

// 0x0000000140572F30
static void sub_0000000140572F30(Object_140572F30_2** pArg1, void* pArg2, Object_140572F30* pArg3, unsigned char nArg4)
{
    if (nArg4)
        sub_0000000142995CA0(0, g_0000000149DCCDB0);
    sub_000000014294E2D0((void*)"%s", pArg2);
    if (nArg4)
        sub_0000000142995E00(1);
    if (!pArg3->n00)
        sub_000000014294E2D0((void*)"N/A");
    Buffer tLocal1;
    void* pLocal2 = sub_000000014033DC20(sub_000000014376F6D0(&tLocal1, pArg3->n04));
    ((void(*)(Buffer&))FreeBuffer)(tLocal1);
    Buffer tLocal3;
    void* pLocal4 = sub_000000014033DC20(sub_000000014376F6D0(&tLocal3, pArg3->n08));
    ((void(*)(Buffer&))FreeBuffer)(tLocal3);
    sub_000000014294E2D0((void*)"{%s, %s} ", pLocal2, pLocal4);
    if (pArg3->n20 != 0)
    {
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142997410(pArg2);
        void* pLocal5;
        if (sub_000000014294EC40((void*)"Warp", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
        {
            Object_140572F30_1 tLocal6;
            sub_00000001403FBB10(&tLocal6);
            sub_00000001404109E0(&tLocal6, (void*)"goto %d %s, %s", pArg3->n20, pLocal2, pLocal4);
            ((float(*)(sub_00000001403FBAB0_Arg))sub_000000014036A8A0)(sub_00000001403FBAB0_Arg(&tLocal6));
            sub_0000000140386330(&tLocal6);
        }
        sub_00000001429975D0();
    }
    if (pArg3->n0C)
    {
        Buffer tLocal7;
        void* pLocal8 = sub_000000014033DC20(sub_000000014376F6D0(&tLocal7, pArg3->n10));
        ((void(*)(Buffer&))FreeBuffer)(tLocal7);
        Buffer tLocal9;
        void* pLocal10 = sub_000000014033DC20(sub_000000014376F6D0(&tLocal9, pArg3->n14));
        ((void(*)(Buffer&))FreeBuffer)(tLocal9);
        sub_000000014294E2D0((void*)"Warp Pos: {%s, %s} %s", pLocal8, pLocal10, pArg3->n18 ? (void*)"accurate" : (void*)"not accurate");
    }
    sub_000000014294E2D0((void*)"%s", pArg3->n20 != 0 ? sub_0000000140403860((*pArg1)->n400, pArg3->n20) : (void*)"None");
    sub_000000014294E2D0((void*)"DRLG ID: %lu", pArg3->p28);
    int nLocal11 = pArg3->n1C;
    int nLocal12 = sub_000000014056C3F0((*pArg1)->n04);
    sub_000000014294E2D0((void*)"Mode: %s", sub_00000001404E60B0(nLocal12, nLocal11));
}

// 0x00000001405733D0
static int sub_00000001405733D0(UNIT** pArg1, int nArg2, int nArg3)
{
    int nLocal1 = UnitGetClassEx((UNIT*)(*pArg1), (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Debug\\UnitInspector.cpp"), 401);
    void* pLocal2 = sub_000000014039A770(*pArg1);
    UNIT* pLocal3 = *pArg1;
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)*pArg1);
    return sub_0000000140AE7410(nLocal4, pLocal3, pLocal2, (unsigned int)nArg2, nLocal1, nArg3);
}

// 0x00000001405735B0
static bool sub_00000001405735B0(Object_1405735B0* pArg1, int nArg2, int nArg3, int nArg4)
{
    bool bLocal1 = *pArg1->p00 == nArg4 && *pArg1->p08 == nArg2;
    bool bLocal2 = sub_000000014056C3F0(pArg1->p10->n04) == nArg4 && pArg1->p10->n14 == nArg2;
    void* pLocal3 = nullptr;
    if (bLocal1 && nArg4 == 0)
    {
        Object_1405735B0_2* pLocal4 = (Object_1405735B0_2*)((void*)sub_000000014038E4C0(*pArg1->p18, nArg3));
        pLocal3 = &pLocal4->n20;
    }
    else
    {
        D2MonStatsTxt* pLocal5 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(*pArg1->p18, nArg3));
        pLocal3 = &pLocal5->n02;
    }
    sub_000000014294E2D0((void*)"%s(%u)%s%s", pLocal3, nArg2, bLocal1 ? (void*)" (boss)" : gszEmptyAssertText, bLocal2 ? (void*)" (me)" : gszEmptyAssertText);
    sub_0000000142996790(0.0f, -1.0f);
    void* pLocal6;
    if (sub_000000014294EC40((void*)"+", sub_00000001403D4670((Object_1403D4670*)(&pLocal6), 0.0f, 0.0f)))
        return ((bool(*)(int, int, int, unsigned char))sub_000000014056C1E0)(nArg2, 1, nArg3, 0);
}

// 0x0000000140573820
int sub_0000000140573820(Object_140573820* pArg1, unsigned int nArg2, int nArg3)
{
    return sub_0000000140AE7590(pArg1->n0C, pArg1->p00, nArg2, pArg1->n08, nArg3);
}

// 0x0000000140573970
int sub_0000000140573970(void* pArg1, int nArg2, int nArg3)
{
    Object_140573970** pLocal1 = (Object_140573970**)sub_0000000140574190(pArg1);
    return ((*pLocal1)->p08)(pLocal1, sub_0000000140570B10(&nArg2), sub_0000000140352160(&nArg3));
}

// 0x0000000140573C30
void* sub_0000000140573C30(void* pArg1, void* pArg2, unsigned long long nArg3, unsigned char nArg4)
{
#line 1001 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bc\\0.13.9\\include\\bc\\function.h"
    D2_ASSERT_TEXT(nArg3 <= 16, "align <= BC_DEFAULT_ALLOC_ALIGNMENT");
    void* pLocal2;
    if (nArg4 && pArg2 <= (void*)0x408 && nArg3 <= 8)
    {
        pLocal2 = pArg1;
    }
    else
    {
        void* pLocal3 = FOG_GetAllocator();
        pLocal2 = ((Interface_140573C30*)pLocal3)->vf1(pArg2, 16);
    }
    void* pLocal1 = pLocal2;
    if (pLocal1 != pArg1)
    {
        sub_0000000140574270(pArg1, pLocal1);
    }
    return pLocal1;
}

// 0x0000000140573D40
int sub_0000000140573D40(Object_140573D40* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001405740B0(&pArg1->n08);
    int nLocal2 = *(int*)sub_0000000140352160(pArg3);
    int nLocal3 = *(int*)sub_0000000140570B10(pArg2);
    return sub_00000001405733D0((UNIT**)pLocal1, nLocal3, nLocal2);
}

// 0x0000000140574440
void sub_0000000140574440(Object_140574440_1* pArg1, Object_140574440* pArg2)
{
    unsigned char nLocal1;
    sub_00000001405746E0(pArg2, &nLocal1);
    unsigned char nLocal2;
    sub_00000001405746E0(pArg1, &nLocal2);
    unsigned char nLocal3;
    void* pLocal4 = sub_00000001405743A0(pArg2, &nLocal3);
    unsigned char nLocal5;
    void* pLocal6 = sub_00000001405743A0(pArg1, &nLocal5);
    if (sub_000000014056FE90(pLocal6, pLocal4))
    {
        void* pLocal7;
        sub_0000000140571C40(&pLocal7, pArg2->p08);
        void* pLocal8;
        sub_0000000140571C40(&pLocal8, &pArg2->n00);
        if (0)
        {
            void* pLocal9;
            void* pLocal10 = *(void**)sub_0000000140571930(&pLocal9, pLocal8);
            void* pLocal11;
            void* pLocal12 = *(void**)sub_0000000140571930(&pLocal11, pLocal7);
            sub_0000000140570700((Object_140570700*)pArg1, pLocal12, pLocal10);
        }
        else
        {
            void* pLocal13;
            void* pLocal14 = *(void**)sub_0000000140571930(&pLocal13, pLocal8);
            Object_140574440_2 tLocal15;
            void* pLocal16 = *(void**)sub_0000000140571930(&tLocal15, pLocal7);
            sub_0000000140570860((Object_140570860*)pArg1, pLocal16, pLocal14);
        }
        return;
    }
    sub_0000000140571100((Object_140571100_1*)(&pArg1->p00), (Object_140571100_2*)(&pArg2->n00));
    pArg1->p20 = pArg2->p20;
    pArg2->p20 = nullptr;
    if (!pArg1->p20)
    {
        Object_140574440_1* pLocal17 = pArg1;
        pArg1->p10 = pLocal17;
        pArg1->p08 = pLocal17;
    }
    else
        *pArg1->p00 = &pArg1->p00;
    Object_140574440* pLocal18 = pArg2;
    pArg2->p10 = pLocal18;
    pArg2->p08 = pLocal18;
}

// 0x0000000140574BA0
void sub_0000000140574BA0(Object_140574BA0* pArg1, Object_140574BA0* pArg2)
{
    unsigned char nLocal1;
    sub_000000014056FE10(&nLocal1, pArg1);
#line 987 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\blz\\3.11.4\\include\\blz\\list.h"
    D2_ASSERT_TEXT(pArg2 != pArg1, "p != &m_end");
    pArg2->p00->p08 = pArg2->p08;
    *pArg2->p08 = pArg2->p00;
    Object_140574BA0* pLocal2 = pArg2;
    sub_0000000140573B90(pLocal2, 0);
    sub_0000000140577980(&nLocal1, pLocal2);
    --pArg1->n10;
}

// 0x0000000140574E70
void sub_0000000140574E70(Array_140574E70* pArray)
{
    pArray->nCapacity = 0x3F;
    pArray->bFixed = 1;
}

// 0x0000000140574ED0
void sub_0000000140574ED0(Object_140574ED0* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 13);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140574F40
void sub_0000000140574F40(Object_140574F40* pArg1)
{
    pArg1->p00 = &pArg1->n18;
    pArg1->p10 = (void*)((long long)pArg1->p10 & 0x8000000000000000ULL | 4);
    pArg1->p10 = (void*)((long long)pArg1->p10 | 0x8000000000000000ULL);
}

// 0x0000000140575730
void* sub_0000000140575730(Object_140575730* pArg1, Object_140575730_1* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_00000001405746E0(pArg1, &nLocal1);
    Object_140575730* pLocal2 = pArg1->p00;
    Object_140575730* pLocal3 = pArg1;
    bool bLocal4 = true;
    while (pLocal2)
    {
        pLocal3 = pLocal2;
        bLocal4 = sub_000000014035A840(&nLocal1, pArg3, sub_0000000140577E60(pLocal3));
        if (bLocal4)
            pLocal2 = pLocal2->p08;
        else
            pLocal2 = pLocal2->p10;
    }
    if (bLocal4)
    {
        pArg2->p00 = pLocal3;
        pArg2->p08 = &pLocal3->p08;
        return pArg2;
    }
    else
    {
        pArg2->p00 = pLocal3;
        pArg2->p08 = &pLocal3->p10;
        return pArg2;
    }
}

// 0x0000000140575860
void* sub_0000000140575860(Object_1403C3560* pArg1, Object_140575730_1* pArg2, Object_1403C3560* pArg3, void* pArg4)
{
    Object_1403C3560* pLocal1 = pArg3;
    unsigned char nLocal2;
    sub_00000001405746E0(pArg1, &nLocal2);
    if (!pArg1->p20)
    {
        (*(Object_1403C3560**)&pArg2->p00) = (Object_1403C3560*)(&pArg1->n00);
        pArg2->p08 = &pArg1->p08;
        return pArg2;
    }
    if (pLocal1 == pArg1->p08 && !sub_000000014035A840(&nLocal2, sub_0000000140577E60(pLocal1), pArg4))
    {
        (*(Object_1403C3560**)&pArg2->p00) = pArg1->p08;
        pArg2->p08 = &pArg1->p08->p08;
        return pArg2;
    }
    if (pLocal1 == pArg1)
    {
        if (!sub_000000014035A840(&nLocal2, pArg4, sub_0000000140577E60(pArg1->p10)))
        {
            (*(Object_1403C3560**)&pArg2->p00) = pArg1->p10;
            pArg2->p08 = &pArg1->p10->p10;
            return pArg2;
        }
    }
    else if (!sub_000000014035A840(&nLocal2, sub_0000000140577E60(pLocal1), pArg4))
    {
        Object_1403C3560* pLocal3 = (Object_1403C3560*)sub_00000001403C3560(pLocal1);
        if (!sub_000000014035A840(&nLocal2, pArg4, sub_0000000140577E60(pLocal3)))
        {
            if (!pLocal3->p10)
            {
                (*(Object_1403C3560**)&pArg2->p00) = pLocal3;
                pArg2->p08 = &pLocal3->p10;
                return pArg2;
            }
            else
            {
                (*(Object_1403C3560**)&pArg2->p00) = pLocal1;
                pArg2->p08 = &pLocal1->p08;
                return pArg2;
            }
        }
    }
    else
    {
        Object_1403C3560* pLocal4 = (Object_1403C3560*)sub_00000001403C32F0((Object_1403C32F0*)pLocal1);
        if (pLocal4 == pArg1 || !sub_000000014035A840(&nLocal2, sub_0000000140577E60(pLocal4), pArg4))
        {
            if (!pLocal1->p10)
            {
                (*(Object_1403C3560**)&pArg2->p00) = pLocal1;
                pArg2->p08 = &pLocal1->p10;
                return pArg2;
            }
            else
            {
                (*(Object_1403C3560**)&pArg2->p00) = pLocal4;
                pArg2->p08 = &pLocal4->p08;
                return pArg2;
            }
        }
    }
    sub_0000000140575730((Object_140575730*)pArg1, pArg2, pArg4);
    return pArg2;
}

// 0x00000001405766E0
void* sub_00000001405766E0(Object_1403C3560* pArg1, Object_1405766E0* pArg2, Object_1403C3560* pArg3, void* pArg4)
{
    Object_1403C3560* pLocal1 = pArg3;
    unsigned char nLocal2;
    sub_00000001405746E0(pArg1, &nLocal2);
    if (!pArg1->p20)
    {
        pArg2->p00 = (Object_1403C3560*)(&pArg1->n00);
        pArg2->p08 = &pArg1->p08;
        return pArg2;
    }
    if (pLocal1 == pArg1->p08)
    {
        if (sub_000000014035A840(&nLocal2, pArg4, sub_0000000140577E60(pLocal1)))
        {
            pArg2->p00 = pArg1->p08;
            pArg2->p08 = &pArg1->p08->p08;
            return pArg2;
        }
    }
    else if (pLocal1 == pArg1)
    {
        if (sub_000000014035A840(&nLocal2, sub_0000000140577E60(pArg1->p10), pArg4))
        {
            pArg2->p00 = pArg1->p10;
            pArg2->p08 = &pArg1->p10->p10;
            return pArg2;
        }
    }
    else if (sub_000000014035A840(&nLocal2, pArg4, sub_0000000140577E60(pLocal1)))
    {
        Object_1403C3560* pLocal3 = (Object_1403C3560*)sub_00000001403C3560(pLocal1);
        if (sub_000000014035A840(&nLocal2, sub_0000000140577E60(pLocal3), pArg4))
        {
            if (!pLocal3->p10)
            {
                pArg2->p00 = pLocal3;
                pArg2->p08 = &pLocal3->p10;
                return pArg2;
            }
            else
            {
                pArg2->p00 = pLocal1;
                pArg2->p08 = &pLocal1->p08;
                return pArg2;
            }
        }
    }
    else if (sub_000000014035A840(&nLocal2, sub_0000000140577E60(pLocal1), pArg4))
    {
        Object_1403C3560* pLocal4 = (Object_1403C3560*)sub_00000001403C32F0((Object_1403C32F0*)pLocal1);
        if (pLocal4 == pArg1 || sub_000000014035A840(&nLocal2, pArg4, sub_0000000140577E60(pLocal4)))
        {
            if (!pLocal1->p10)
            {
                pArg2->p00 = pLocal1;
                pArg2->p08 = &pLocal1->p10;
                return pArg2;
            }
            else
            {
                pArg2->p00 = pLocal4;
                pArg2->p08 = &pLocal4->p08;
                return pArg2;
            }
        }
    }
    sub_0000000140576490(pArg1, pArg2, pArg4);
    return pArg2;
}

// 0x0000000140577480
void sub_0000000140577480(void* pArg1, void* pArg2)
{
    Object_140577480_1* pLocal1 = (Object_140577480_1*)FOG_GetAllocator();
    ((void (*)(void*, void*, int))pLocal1->p00->p08)(pLocal1, (void*)((long long)pArg2 * 0x418), 16);
}

// 0x00000001405776C0
void* sub_00000001405776C0(Object_1405776C0* pArg1, Object_1405776C0* pArg2)
{
    *pArg2 = *pArg1;
    return pArg2;
}

// 0x0000000140577C30
char* sub_0000000140577C30(sub_0000000140577C30_Object* pObject)
{
    return pObject->aField;
}

// 0x0000000140577D90
void* sub_0000000140577D90(void* pArg1, void* pArg2, Object_140577D90* pArg3)
{
    void* pLocal1 = pArg3->p08;
    sub_0000000140574BA0((Object_140574BA0*)pArg1, (Object_140574BA0*)pArg3);
    sub_00000001405717F0(pArg2, pLocal1);
    return pArg2;
}

// 0x0000000140577DF0
void* sub_0000000140577DF0(Object_140577DF0* pArg1, unsigned char* pArg2)
{
    return ((void*(*)(void*, void*, unsigned char))sub_0000000140570F10)(&pArg1->n00, (void*)64, *pArg2);
}

