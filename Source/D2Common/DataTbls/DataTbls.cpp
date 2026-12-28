// Source/D2Common/DataTbls/DataTbls.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 189 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>
#include <new>
#include <cstring>
#include <intrin.h>
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"
#include "intrin.h"
#include "Fog/NarrowCast.h"
#include "D2Common/DataTblsPrivate.h"

#define BC_ASSERT_WITH(expr, text, message, report, ...) \
    ((void)((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0))))
#define BC_ASSERT_VALUE_WITH(expr, text, message, report, ...) \
    ((expr) || ([&](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return report(&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))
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
#define BC_VERIFY_VALUE(expr, text) \
    ((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0)))

struct Array_140949B90;
struct BinField;
struct Buffer;
struct Buffer_140077640;
struct Class_140597370;
struct D2AssertSite;
struct D2ClientGlobalsStrc;
struct D2ItemsTxt;
struct D2ItemsTxt_in23BE0;
struct D2MonStatsTxt;
struct Element_1403883C0;
struct Element_140949B90;
struct Element_140949CD0;
struct Joined_tLocal2_tLocal1;
struct Object_14033A3B0;
struct Object_140923BE0;
struct Object_140923CC0;
struct Object_140923D30;
struct Object_140923D30_1;
struct Object_140923E00;
struct Object_140923E00_1;
struct Object_140923E00_2;
struct Object_140923E00_5;
struct Object_140923E00_6;
struct Object_140924160;
struct Object_140924160_1;
struct Object_140924160_2;
struct Object_140924160_3;
struct Object_140924630;
struct Object_140924630_1;
struct Object_1409246E0;
struct Object_140924710;
struct Object_140924AD0_1;
struct Object_140924B70;
struct Object_140924C10;
struct Object_140924CB0;
struct Object_140924CB0_1;
struct Object_140924CB0_2;
struct Object_140924DB0;
struct Object_140924DB0_1;
struct Object_140924F80;
struct Object_140924FB0;
struct Object_140924FF0;
struct Object_140924FF0_1;
struct Object_140925240;
struct Object_140925290;
struct Object_140925290_1;
struct Object_140925410;
struct Object_140925410_1;
struct Object_140925410_2;
struct Object_1409255D0;
struct Object_1409255D0_1;
struct Object_1409255D0_2;
struct Object_1409255D0_3;
struct Object_1409257D0_10;
struct Object_1409257D0_11;
struct Object_1409257D0_12;
struct Object_1409257D0_13;
struct Object_1409257D0_14;
struct Object_1409257D0_15;
struct Object_1409257D0_16;
struct Object_1409257D0_1;
struct Object_1409257D0_2;
struct Object_1409257D0_3;
struct Object_1409257D0_4;
struct Object_1409257D0_5;
struct Object_1409257D0_6;
struct Object_1409257D0_7;
struct Object_1409257D0_8;
struct Object_1409257D0_9;
struct Object_140926B40_1;
struct Object_140927110;
struct Object_140927110_1;
struct Object_140928640_1;
struct Object_140928910;
struct Object_140928910_1;
struct Object_140928910_2;
struct Object_140928A60;
struct Object_140928A60_10;
struct Object_140928A60_11;
struct Object_140928A60_12;
struct Object_140928A60_13;
struct Object_140928A60_14;
struct Object_140928A60_15;
struct Object_140928A60_16;
struct Object_140928A60_17;
struct Object_140928A60_1;
struct Object_140928A60_2;
struct Object_140928A60_3;
struct Object_140928A60_4;
struct Object_140928A60_5;
struct Object_140928A60_6;
struct Object_140928A60_7;
struct Object_140928A60_8;
struct Object_140928A60_9;
struct Object_14092FC30_1;
struct Object_1409304F0;
struct Object_1409304F0_1;
struct Object_1409305E0;
struct Object_1409305E0_1;
struct Object_140930700;
struct Object_140930700_1;
struct Object_140930800;
struct Object_140930800_10;
struct Object_140930800_1;
struct Object_140930800_2;
struct Object_140930800_3;
struct Object_140930800_4;
struct Object_140930800_5;
struct Object_140930800_6;
struct Object_140930800_7;
struct Object_140930800_8;
struct Object_140930800_9;
struct Object_140931F80_1;
struct Object_140931F80_2;
struct Object_140931F80_3;
struct Object_140931F80_4;
struct Object_140932790;
struct Object_1409328E0;
struct Object_140932A80;
struct Object_140932B30;
struct Object_140932D00;
struct Object_140932DC0;
struct Object_140932DC0_1;
struct Object_140932DC0_2;
struct Object_140932FC0;
struct Object_140933080;
struct Object_140933080_1;
struct Object_140933080_2;
struct Object_140933080_3;
struct Object_140933080_4;
struct Object_140933080_5;
struct Object_140937150;
struct Object_1409399D0;
struct Object_14093AD90;
struct Object_14093AD90_1;
struct Object_14093AD90_2;
struct Object_14093AD90_3;
struct Object_14093B110;
struct Object_14093B110_1;
struct Object_14093B110_2;
struct Object_14093B110_3;
struct Object_14093B350;
struct Object_14093B350_1;
struct Object_14093B350_2;
struct Object_14093B350_3;
struct Object_14093B600;
struct Object_14093B600_1;
struct Object_14093B600_2;
struct Object_14093B600_3;
struct Object_14093B8B0;
struct Object_14093B8B0_1;
struct Object_14093B8B0_2;
struct Object_14093B8B0_3;
struct Object_14093BB60;
struct Object_14093BB60_1;
struct Object_14093BB60_2;
struct Object_14093BB60_3;
struct Object_14093BE10;
struct Object_14093BE10_1;
struct Object_14093BE10_2;
struct Object_14093BE10_3;
struct Object_14093C0C0;
struct Object_14093C0C0_1;
struct Object_14093C0C0_2;
struct Object_14093C0C0_3;
struct Object_14093C370;
struct Object_14093C370_1;
struct Object_14093C370_2;
struct Object_14093C370_3;
struct Object_14093C620;
struct Object_14093C620_1;
struct Object_14093C620_2;
struct Object_14093C620_3;
struct Object_14093C8D0;
struct Object_14093C8D0_1;
struct Object_14093C8D0_2;
struct Object_14093C8D0_3;
struct Object_14093CB80;
struct Object_14093CB80_1;
struct Object_14093CB80_2;
struct Object_14093CB80_3;
struct Object_14093D960;
struct Object_14093DA50;
struct Object_14093DAC0;
struct Object_14093DB30;
struct Object_14093DBA0;
struct Object_14093DC10;
struct Object_14093DC80;
struct Object_14093DCF0;
struct Object_14093DD60;
struct Object_14093DDD0;
struct Object_14093DE40;
struct Object_14093DEB0;
struct Object_14093F4F0;
struct Object_14093F5D0;
struct Object_14093F9F0;
struct Object_14093FA20;
struct Object_14093FA50;
struct Object_14093FA80;
struct Object_14093FAB0;
struct Object_14093FAE0;
struct Object_14093FB10;
struct Object_14093FB40;
struct Object_14093FB70;
struct Object_14093FBA0;
struct Object_14093FBD0;
struct Object_14093FC70;
struct Object_14093FC70_1;
struct Object_14093FD00;
struct Object_14093FD90;
struct Object_14093FD90_1;
struct Object_14093FD90_2;
struct Object_14093FE10;
struct Object_14093FEA0;
struct Object_14093FF30;
struct Object_14093FFC0;
struct Object_140940050;
struct Object_140940050_1;
struct Object_1409400E0;
struct Object_140940170;
struct Object_140940170_1;
struct Object_140940200;
struct Object_140940300;
struct Object_140940300_1;
struct Object_140940300_2;
struct Object_140940380;
struct Object_140940460;
struct Object_140940460_1;
struct Object_140940460_2;
struct Object_1409404E0;
struct Object_1409404E0_1;
struct Object_1409404E0_2;
struct Object_140940560;
struct Object_140940560_1;
struct Object_140940560_2;
struct Object_1409405E0;
struct Object_1409405E0_1;
struct Object_1409405E0_2;
struct Object_140940660;
struct Object_140940660_1;
struct Object_140940660_2;
struct Object_1409406E0;
struct Object_1409406E0_1;
struct Object_1409406E0_2;
struct Object_140940760;
struct Object_140940760_1;
struct Object_140940760_2;
struct Object_1409407E0;
struct Object_1409407E0_1;
struct Object_1409407E0_2;
struct Object_140940A10;
struct Object_140941D50;
struct Object_140941D50_1;
struct Object_140942190;
struct Object_140942190_1;
struct Object_1409422F0;
struct Object_140942370;
struct Object_140942370_1;
struct Object_1409423F0;
struct Object_1409423F0_1;
struct Object_140942470;
struct Object_1409424F0;
struct Object_1409424F0_1;
struct Object_140942570;
struct Object_140942570_1;
struct Object_1409425F0;
struct Object_1409425F0_1;
struct Object_140942670;
struct Object_140942670_1;
struct Object_1409427F0;
struct Object_1409427F0_1;
struct Object_1409427F0_2;
struct Object_140942A60;
struct Object_140942A60_1;
struct Object_140942A60_2;
struct Object_140942B60;
struct Object_140942B60_1;
struct Object_140942B60_2;
struct Object_1409436D0;
struct Object_1409447D0;
struct Object_140944810;
struct Object_140946610;
struct Object_140947180;
struct Object_140947590;
struct Object_1409475D0;
struct Object_140948430;
struct Object_140948F40;
struct Object_140949200;
struct Object_1409496B0;
struct Object_140949BF0;
struct Object_140949DB0;
struct Object_14094A120;
struct Object_14094A1B0;
struct Object_14094A1E0;
struct Object_14094A210;
struct Object_14094A240;
struct Object_14094A270;
struct Object_14094A2A0;
struct Object_14094A2D0;
struct Object_14094A300;
struct Object_14094A3B0;
struct Object_14094A490;
struct Object_14094A530;
struct Object_14094A9D0;
struct Object_14094AC90;
struct Object_14094AD40;
struct Object_14094AD40_1;
struct Object_14094AD40_2;
struct Object_14094AD40_3;
struct Object_14094AF20;
struct Object_14094B0B0;
struct Object_14094B0F0;
struct Object_14094B1A0;
struct Object_14094B2B0;
struct Object_14094B620;
struct Object_14094B7D0;
struct Object_14094B810;
struct Object_14094B920;
struct Object_14094B950;
struct Object_14094BC50;
struct Object_140956D50;
struct Object_140958DA0;
struct Object_140959EF0;
struct Object_14095B9F0;
struct Object_14095BD80;
struct Object_140ADF620;
struct Object_140ADF680;
struct Object_140ADF6E0;
struct Object_140AE0180;
struct Object_1419A8F70_1;
struct Object_1419D9080;
struct Object_1419DA690;
struct Object_1419DDE00;
struct Registry_1409A3300;
struct Vector_1403883C0;
struct Vector_140949CD0;
struct VerifySite;
struct sub_00000001409472C0_Object;
struct sub_00000001419A91C0_Object;


struct Array_140949B90
{
    Element_140949B90& operator[](unsigned long long);   // 0x0000000140949B90
    void* _unk0x00[1];
};
struct BinField
{
    const char* szName;                     // 0x00
    int nType;                              // 0x08
    int nLength;                            // 0x0C
    long long nOffset;                      // 0x10
    void* pLink;                            // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Class_140597370
{
    void* operator[](void*);   // 0x0000000140597370
    void* _unk0x00[1];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0xF7];
    unsigned char nF7;                      // 0xF7
};
struct D2ItemsTxt
{
    unsigned char ac00[252];                // 0x00
    unsigned short wNameStr;                // 0xFC
    unsigned short nVersion;                // 0xFE
    char _unk0x100[0x4];
    int n104;                               // 0x104
    char _unk0x108[0x5];
    unsigned char n10D;                     // 0x10D
    char _unk0x10E[0x20];
    short nGemOffset;                       // 0x12E
    char _unk0x130[0xA];
    unsigned char n13A;                     // 0x13A
    char _unk0x13B[0x8];
    unsigned char bSpawnable;               // 0x143
};
struct D2ItemsTxt_in23BE0
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
};
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    unsigned short nNameStr;                // 0x36
};
struct Object_140925410_2
{
    void* _unk0x00[98];
};
struct Object_140925410
{
    long long _unk0x00[98];
};
struct Joined_tLocal2_tLocal1
{
    Object_140925410_2 a;                   // 0x00
    Object_140925410 b;                     // 0x310
};
struct Object_140923BE0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_140923CC0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140923D30
{
    void* _unk0x00[2];
};
struct Object_140923D30_1
{
    void* _unk0x00[3];
};
struct Object_140923E00
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_140923E00_1
{
    void* _unk0x00[2];
};
struct Object_140923E00_2
{
    void* _unk0x00[2];
};
struct Object_140923E00_5
{
    unsigned char n00;                  // 0x00
};
struct Object_140923E00_6
{
    char _unk0x00[0xE0];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x113F];
    unsigned char n1240;                // 0x1240
    char _unk0x1241[0x297];
    void* p14D8;                        // 0x14D8
    unsigned char n14E0;                // 0x14E0
    char _unk0x14E1[0x17];
    unsigned char n14F8;                // 0x14F8
};
struct Object_140924160
{
    unsigned char n00;                  // 0x00
};
struct Object_140924160_1
{
    void* _unk0x00[2];
};
struct Object_140924160_2
{
    char _unk0x00[0x14D8];
    void* p14D8;                        // 0x14D8
};
struct Object_140924160_3
{
    char _unk0x00[0xB63];
    unsigned char nB63;                 // 0xB63
    char _unk0xB64[0x1];
    unsigned char nB65;                 // 0xB65
};
struct Object_140924630
{
    char _unk0x00[0x30C];
};
struct Object_140924630_1
{
    char _unk0x00[0x10];
};
struct Object_1409246E0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};
struct Object_140924710
{
    char _unk0x00[0x1240];
    unsigned char n1240;                    // 0x1240
};
struct Object_140924AD0_1
{
    int n00;                            // 0x00
};
struct Object_140924B70
{
    char _unk0x00[0x14E0];
    unsigned char n14E0;                // 0x14E0
};
struct Object_140924C10
{
    char _unk0x00[0x14E0];
    unsigned char n14E0;                // 0x14E0
};
struct Object_140924CB0
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Object_140924CB0_1
{
    char _unk0x00[0x14E0];
    unsigned char n14E0;                // 0x14E0
};
struct Object_140924CB0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Object_140924DB0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140924DB0_1
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_140924F80
{
    char _unk0x00[0x14D8];
    void* p14D8;                            // 0x14D8
};
struct Object_140924FB0
{
    void* _unk0x00[3];
};
struct Object_140924FF0
{
    long long _unk0x00[98];
};
struct Object_140924FF0_1
{
    char _unk0x00[0xF7];
    unsigned char nF7;                  // 0xF7
    char _unk0xF8[0x548];
    unsigned char n640;                 // 0x640
};
struct Object_140925240
{
    char _unk0x00[0x12F8];
    int n12F8;                              // 0x12F8
};
struct Object_140925290
{
    char _unk0x00[0x10];
};
struct Object_140925290_1
{
    char _unk0x00[0x310];
};
struct Object_140925410_1
{
    Object_140925410_1() = default; Object_140925410_1(int);
    int _unk0x00[195];
};
struct Object_1409255D0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0xD];
    unsigned short n10;                 // 0x10
    unsigned char n12;                  // 0x12
    char _unk0x13[0x15];
};
struct Object_1409255D0_1
{
    void* _unk0x00[2];
};
struct Object_1409255D0_2
{
    long long _unk0x00[64];
};
struct Object_1409255D0_3
{
    long long _unk0x00[64];
};
struct Object_1409257D0_1
{
    void* _unk0x00[3];
};
struct Object_1409257D0_10
{
    void* _unk0x00[3];
};
struct Object_1409257D0_11
{
    void* _unk0x00[3];
};
struct Object_1409257D0_12
{
    void* _unk0x00[3];
};
struct Object_1409257D0_13
{
    void* _unk0x00[3];
};
struct Object_1409257D0_14
{
    void* _unk0x00[3];
};
struct Object_1409257D0_15
{
    void* _unk0x00[3];
};
struct Object_1409257D0_16
{
    void* _unk0x00[3];
};
struct Object_1409257D0_2
{
    void* _unk0x00[3];
};
struct Object_1409257D0_3
{
    void* _unk0x00[3];
};
struct Object_1409257D0_4
{
    void* _unk0x00[3];
};
struct Object_1409257D0_5
{
    void* _unk0x00[3];
};
struct Object_1409257D0_6
{
    void* _unk0x00[3];
};
struct Object_1409257D0_7
{
    void* _unk0x00[3];
};
struct Object_1409257D0_8
{
    void* _unk0x00[3];
};
struct Object_1409257D0_9
{
    void* _unk0x00[3];
};
struct Object_140926B40_1
{
    void* _unk0x00[3];
};
struct Object_140927110
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x118F];
    unsigned char n11C8;                // 0x11C8
    char _unk0x11C9[0x77];
    unsigned char n1240;                // 0x1240
};
struct Object_140927110_1
{
    void* _unk0x00[3];
};
struct Object_140928640_1
{
    void* _unk0x00[3];
};
struct Object_140928910
{
    char _unk0x00[0x10];
};
struct Object_140928910_1
{
    void* _unk0x00[1];
    Buffer* p08;                            // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_140928910_2
{
    char _unk0x00[0x310];
};
struct Object_140928A60
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x5F];
    unsigned char n78;                  // 0x78
    char _unk0x79[0x3F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x1F];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x5F];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x87];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0xCF];
    unsigned char n2A8;                 // 0x2A8
    char _unk0x2A9[0x24F];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0xC3F];
    unsigned char n1138;                // 0x1138
    char _unk0x1139[0x57];
    unsigned char n1190;                // 0x1190
    char _unk0x1191[0x17];
    void* p11A8;                        // 0x11A8
    unsigned char n11B0;                // 0x11B0
    char _unk0x11B1[0x17];
    void* p11C8;                        // 0x11C8
    unsigned char n11D0;                // 0x11D0
    char _unk0x11D1[0x17];
    int n11E8;                          // 0x11E8
    char _unk0x11EC[0x4];
    unsigned char n11F0;                // 0x11F0
    char _unk0x11F1[0x17];
    unsigned char n1208;                // 0x1208
    char _unk0x1209[0x17];
    unsigned char n1220;                // 0x1220
    char _unk0x1221[0x4F];
    unsigned char n1270;                // 0x1270
    char _unk0x1271[0x7F];
    unsigned char n12F0;                // 0x12F0
    char _unk0x12F1[0x4F];
    unsigned char n1340;                // 0x1340
    char _unk0x1341[0x1377];
    unsigned char n26B8;                // 0x26B8
    char _unk0x26B9[0x7];
    unsigned char n26C0;                // 0x26C0
    char _unk0x26C1[0x17];
    unsigned char n26D8;                // 0x26D8
    char _unk0x26D9[0x7];
    unsigned char n26E0;                // 0x26E0
    char _unk0x26E1[0x17];
    unsigned char n26F8;                // 0x26F8
    char _unk0x26F9[0x7];
    unsigned char n2700;                // 0x2700
};
struct Object_140928A60_1
{
    void* p00;                          // 0x00
};
struct Object_140928A60_10
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
    char _unk0x2D[0x87];
    short nB4;                          // 0xB4
};
struct Object_140928A60_11
{
    int n00;                            // 0x00
};
struct Object_140928A60_12
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_140928A60_13
{
    char _unk0x00[0x2C];
    char n2C;                           // 0x2C
    char _unk0x2D[0x87];
    short nB4;                          // 0xB4
};
struct Object_140928A60_14
{
    unsigned short n00;                 // 0x00
};
struct Object_140928A60_15
{
    int n00;                            // 0x00
};
struct Object_140928A60_16
{
    int n00;                            // 0x00
};
struct Object_140928A60_17
{
    char _unk0x00[0x66];
    short n66;                          // 0x66
    unsigned short a68[107];
    short n13E;                         // 0x13E
    unsigned short a140[210];
    unsigned char n2E4;                 // 0x2E4
};
struct Object_140928A60_2
{
    void* p00;                          // 0x00
};
struct Object_140928A60_3
{
    void* _unk0x00[3];
};
struct Object_140928A60_4
{
    void* p00;                          // 0x00
};
struct Object_140928A60_5
{
    void* _unk0x00[3];
};
struct Object_140928A60_6
{
    void* _unk0x00[3];
};
struct Object_140928A60_7
{
    unsigned char n00;                  // 0x00
};
struct Object_140928A60_8
{
    void* _unk0x00[3];
};
struct Object_140928A60_9
{
    char _unk0x00[0x2EC];
    unsigned char n2EC;                 // 0x2EC
};
struct Object_14092FC30_1
{
    void* _unk0x00[3];
};
struct Object_1409304F0
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};
struct Object_1409304F0_1
{
    char _unk0x00[0x10];
    unsigned char a10[1];
};
struct Object_1409305E0
{
    void* _unk0x00[3];
};
struct Object_1409305E0_1
{
    char _unk0x00[0x10];
    unsigned char an10[1];                  // 0x10
};
struct Object_140930700
{
    void* _unk0x00[3];
};
struct Object_140930700_1
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};
struct Object_140930800
{
    char _unk0x00[0x1B8];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x1F];
    unsigned char n1D8;                 // 0x1D8
    char _unk0x1D9[0xB7];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x17];
    void* p2A8;                         // 0x2A8
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0x17];
    long long a2C8[43];
    unsigned char n420;                 // 0x420
    char _unk0x421[0x17];
    unsigned char n438;                 // 0x438
    char _unk0x439[0x17];
    unsigned char n450;                 // 0x450
    char _unk0x451[0x17];
    unsigned char n468;                 // 0x468
    char _unk0x469[0x17];
    unsigned char n480;                 // 0x480
    char _unk0x481[0x17];
    unsigned char n498;                 // 0x498
    char _unk0x499[0x17];
    unsigned char n4B0;                 // 0x4B0
    char _unk0x4B1[0x17];
    unsigned char n4C8;                 // 0x4C8
    char _unk0x4C9[0x2F];
    unsigned char n4F8;                 // 0x4F8
    char _unk0x4F9[0x86F];
    unsigned char nD68;                 // 0xD68
    char _unk0xD69[0x3CF];
    unsigned char n1138;                // 0x1138
    char _unk0x1139[0xE7];
    unsigned char n1220;                // 0x1220
    char _unk0x1221[0x4F];
    unsigned char n1270;                // 0x1270
    char _unk0x1271[0xCF];
    unsigned char n1340;                // 0x1340
};
struct Object_140930800_1
{
    void* _unk0x00[3];
};
struct Object_140930800_10
{
    void* _unk0x00[3];
};
struct Object_140930800_2
{
    char _unk0x00[0x1F];
    unsigned char n1F;                  // 0x1F
};
struct Object_140930800_3
{
    void* _unk0x00[3];
};
struct Object_140930800_4
{
    void* _unk0x00[3];
};
struct Object_140930800_5
{
    void* _unk0x00[3];
};
struct Object_140930800_6
{
    void* _unk0x00[3];
};
struct Object_140930800_7
{
    void* _unk0x00[3];
};
struct Object_140930800_8
{
    void* _unk0x00[3];
};
struct Object_140930800_9
{
    void* _unk0x00[3];
};
struct Object_140931F80_1
{
    void* _unk0x00[3];
};
struct Object_140931F80_2
{
    void* _unk0x00[4];
};
struct Object_140931F80_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140931F80_4
{
    void* _unk0x00[4];
};
struct Object_140932790
{
    char _unk0x00[0x20];
    unsigned char a20[1];
};
struct Object_1409328E0
{
    char _unk0x00[0x42];
    unsigned char a42[1];
};
struct Object_140932A80
{
    void* _unk0x00[2];
};
struct Object_140932B30
{
    char _unk0x00[0x310];
};
struct Object_140932D00
{
    void* _unk0x00[4];
};
struct Object_140932DC0
{
    void* p00;                          // 0x00
};
struct Object_140932DC0_1
{
    void* p00;                          // 0x00
};
struct Object_140932DC0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_140932FC0
{
    void* _unk0x00[3];
};
struct Object_140933080
{
    char _unk0x00[0x640];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x524];
    unsigned char nB65;                 // 0xB65
};
struct Object_140933080_1
{
    long long _unk0x00[98];
};
struct Object_140933080_2
{
    char n00;                           // 0x00
};
struct Object_140933080_3
{
    long long _unk0x00[98];
};
struct Object_140933080_4
{
    void* _unk0x00[1028];
};
struct Object_140933080_5
{
    long long _unk0x00[98];
};
struct Object_140937150
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1409399D0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};
struct Object_14093AD90
{
    void* _unk0x00[4];
};
struct Object_14093AD90_1
{
    char _unk0x00[0x2EC];
    unsigned char n2EC;                 // 0x2EC
};
struct Object_14093AD90_2
{
    void* _unk0x00[4];
};
struct Object_14093AD90_3
{
    unsigned char n00;                  // 0x00
};
struct Object_14093B110
{
    void* _unk0x00[3];
};
struct Object_14093B110_1
{
    void* _unk0x00[6];
};
struct Object_14093B110_2
{
    void* _unk0x00[3];
};
struct Object_14093B110_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093B350
{
    void* _unk0x00[3];
};
struct Object_14093B350_1
{
    void* _unk0x00[6];
};
struct Object_14093B350_2
{
    void* _unk0x00[3];
};
struct Object_14093B350_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093B600
{
    void* _unk0x00[3];
};
struct Object_14093B600_1
{
    void* _unk0x00[6];
};
struct Object_14093B600_2
{
    void* _unk0x00[3];
};
struct Object_14093B600_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093B8B0
{
    void* _unk0x00[3];
};
struct Object_14093B8B0_1
{
    void* _unk0x00[6];
};
struct Object_14093B8B0_2
{
    void* _unk0x00[3];
};
struct Object_14093B8B0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093BB60
{
    void* _unk0x00[3];
};
struct Object_14093BB60_1
{
    void* _unk0x00[6];
};
struct Object_14093BB60_2
{
    void* _unk0x00[3];
};
struct Object_14093BB60_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093BE10
{
    void* _unk0x00[3];
};
struct Object_14093BE10_1
{
    void* _unk0x00[6];
};
struct Object_14093BE10_2
{
    void* _unk0x00[3];
};
struct Object_14093BE10_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093C0C0
{
    void* _unk0x00[3];
};
struct Object_14093C0C0_1
{
    void* _unk0x00[6];
};
struct Object_14093C0C0_2
{
    void* _unk0x00[3];
};
struct Object_14093C0C0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093C370
{
    void* _unk0x00[3];
};
struct Object_14093C370_1
{
    void* _unk0x00[6];
};
struct Object_14093C370_2
{
    void* _unk0x00[3];
};
struct Object_14093C370_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093C620
{
    void* _unk0x00[3];
};
struct Object_14093C620_1
{
    void* _unk0x00[6];
};
struct Object_14093C620_2
{
    void* _unk0x00[3];
};
struct Object_14093C620_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093C8D0
{
    void* _unk0x00[3];
};
struct Object_14093C8D0_1
{
    void* _unk0x00[6];
};
struct Object_14093C8D0_2
{
    void* _unk0x00[3];
};
struct Object_14093C8D0_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093CB80
{
    void* _unk0x00[3];
};
struct Object_14093CB80_1
{
    void* _unk0x00[6];
};
struct Object_14093CB80_2
{
    void* _unk0x00[3];
};
struct Object_14093CB80_3
{
    unsigned char n00;                      // 0x00
};
struct Object_14093D960
{
    char _unk0x00[0x2];
};
struct Object_14093DA50
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
};
struct Object_14093DAC0
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};
struct Object_14093DB30
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};
struct Object_14093DBA0
{
    char _unk0x00[0x34];
    unsigned char n04;                  // 0x04
};
struct Object_14093DC10
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
};
struct Object_14093DC80
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
};
struct Object_14093DCF0
{
    char _unk0x00[0xC8];
};
struct Object_14093DD60
{
    char _unk0x00[0xD0];
    unsigned char n24;                  // 0xD0
};
struct Object_14093DDD0
{
    char _unk0x00[0x2EC];
    unsigned char n12C;                 // 0x2EC
};
struct Object_14093DE40
{
    char _unk0x00[0x12C];
    unsigned char n12C;                 // 0x12C
};
struct Object_14093DEB0
{
    char _unk0x00[0x44];
    unsigned char n44;                  // 0x44
};
struct Object_14093F4F0
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_14093F5D0
{
    char _unk0x00[0x270];
    unsigned char n270;                 // 0x270
};
struct Object_14093F9F0
{
    char _unk0x00[0x8C];
};
struct Object_14093FA20
{
    short n00;                              // 0x00
};
struct Object_14093FA50
{
    int n00;                                // 0x00
};
struct Object_14093FA80
{
    char _unk0x00[0x34];
};
struct Object_14093FAB0
{
    char _unk0x00[0x84];
};
struct Object_14093FAE0
{
    char _unk0x00[0x24];
};
struct Object_14093FB10
{
    char _unk0x00[0xC8];
};
struct Object_14093FB40
{
    char _unk0x00[0xD0];
};
struct Object_14093FB70
{
    char _unk0x00[0x2EC];
};
struct Object_14093FBA0
{
    char _unk0x00[0x12C];
};
struct Object_14093FBD0
{
    char _unk0x00[0x44];
};
struct Object_14093FC70
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
};
struct Object_14093FC70_1
{
    int _unk0x00[35];
};
struct Object_14093FD00
{
    char _unk0x00[0x2];
};
struct Object_14093FD90
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_14093FD90_1
{
    int n00;                            // 0x00
};
struct Object_14093FD90_2
{
    int _unk0x00[1];
};
struct Object_14093FE10
{
    char _unk0x00[0x34];
};
struct Object_14093FEA0
{
    char _unk0x00[0x84];
};
struct Object_14093FF30
{
    char _unk0x00[0x24];
};
struct Object_14093FFC0
{
    char _unk0x00[0xC8];
};
struct Object_140940050
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_140940050_1
{
    void* _unk0x00[26];
};
struct Object_1409400E0
{
    char _unk0x00[0x2EC];
};
struct Object_140940170
{
    char _unk0x00[0x12C];
    unsigned char n12C;                 // 0x12C
};
struct Object_140940170_1
{
    int _unk0x00[75];
};
struct Object_140940200
{
    char _unk0x00[0x44];
};
struct Object_140940300
{
    char _unk0x00[0x8C];
    unsigned char n06;                  // 0x06
};
struct Object_140940300_1
{
    char _unk0x00[0x8C];
    unsigned char n06;                  // 0x06
};
struct Object_140940300_2
{
    char _unk0x00[0x8C];
};
struct Object_140940380
{
    char _unk0x00[0x2];
};
struct Object_140940460
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Object_140940460_1
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Object_140940460_2
{
    int _unk0x00[13];
};
struct Object_1409404E0
{
    char _unk0x00[0x84];
    unsigned char n06;                  // 0x06
};
struct Object_1409404E0_1
{
    char _unk0x00[0x84];
    unsigned char n06;                  // 0x06
};
struct Object_1409404E0_2
{
    char _unk0x00[0x84];
};
struct Object_140940560
{
    char _unk0x00[0x24];
    unsigned char n06;                  // 0x06
};
struct Object_140940560_1
{
    char _unk0x00[0x24];
    unsigned char n06;                  // 0x06
};
struct Object_140940560_2
{
    char _unk0x00[0x24];
};
struct Object_1409405E0
{
    char _unk0x00[0xC8];
    unsigned char n06;                  // 0x06
};
struct Object_1409405E0_1
{
    char _unk0x00[0xC8];
    unsigned char n06;                  // 0x06
};
struct Object_1409405E0_2
{
    char _unk0x00[0xC8];
};
struct Object_140940660
{
    char _unk0x00[0xD0];
    unsigned char n06;                  // 0x06
};
struct Object_140940660_1
{
    char _unk0x00[0xD0];
    unsigned char n06;                  // 0x06
};
struct Object_140940660_2
{
    char _unk0x00[0xD0];
};
struct Object_1409406E0
{
    char _unk0x00[0x2EC];
    unsigned char n06;                  // 0x06
};
struct Object_1409406E0_1
{
    char _unk0x00[0x2EC];
    unsigned char n06;                  // 0x06
};
struct Object_1409406E0_2
{
    char _unk0x00[0x2EC];
};
struct Object_140940760
{
    char _unk0x00[0x12C];
    unsigned char n06;                  // 0x06
};
struct Object_140940760_1
{
    char _unk0x00[0x12C];
    unsigned char n06;                  // 0x06
};
struct Object_140940760_2
{
    char _unk0x00[0x12C];
};
struct Object_1409407E0
{
    char _unk0x00[0x44];
    unsigned char n06;                  // 0x06
};
struct Object_1409407E0_1
{
    char _unk0x00[0x44];
    unsigned char n06;                  // 0x06
};
struct Object_1409407E0_2
{
    char _unk0x00[0x44];
};
struct Object_140940A10
{
    char _unk0x00[0x10];
};
struct Object_140941D50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140941D50_1
{
    void* p00;                              // 0x00
    Object_140941D50* p08;                  // 0x08
};
struct Object_140942190
{
    char _unk0x00[0x8C];
};
struct Object_140942190_1
{
    char _unk0x00[0x8C];
};
struct Object_1409422F0
{
    int _unk0x00[13];
};
struct Object_140942370
{
    char _unk0x00[0x84];
};
struct Object_140942370_1
{
    char _unk0x00[0x84];
};
struct Object_1409423F0
{
    char _unk0x00[0x24];
};
struct Object_1409423F0_1
{
    char _unk0x00[0x24];
};
struct Object_140942470
{
    void* _unk0x00[25];
};
struct Object_1409424F0
{
    char _unk0x00[0xD0];
};
struct Object_1409424F0_1
{
    char _unk0x00[0xD0];
};
struct Object_140942570
{
    char _unk0x00[0x2EC];
};
struct Object_140942570_1
{
    char _unk0x00[0x2EC];
};
struct Object_1409425F0
{
    char _unk0x00[0x12C];
};
struct Object_1409425F0_1
{
    char _unk0x00[0x12C];
};
struct Object_140942670
{
    char _unk0x00[0x44];
};
struct Object_140942670_1
{
    char _unk0x00[0x44];
};
struct Object_1409427F0
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
};
struct Object_1409427F0_1
{
    long long _unk0x00[18];
};
struct Object_1409427F0_2
{
    void* p00;                          // 0x00
};
struct Object_140942A60
{
    char _unk0x00[0x34];
    unsigned char n34;                  // 0x34
};
struct Object_140942A60_1
{
    long long _unk0x00[7];
};
struct Object_140942A60_2
{
    void* p00;                          // 0x00
};
struct Object_140942B60
{
    char _unk0x00[0x84];
    unsigned char n84;                  // 0x84
};
struct Object_140942B60_1
{
    long long _unk0x00[18];
};
struct Object_140942B60_2
{
    void* p00;                          // 0x00
};
struct Object_1409436D0
{
    char _unk0x00[0x30C];
};
struct Object_1409447D0
{
    unsigned char n00;                      // 0x00
};
struct Object_140944810
{
    unsigned char n00;                      // 0x00
};
struct Object_140946610
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x1F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x1F];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x17];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x1F];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x1F];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x1F];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x27];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x17];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x17];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x37];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x16F];
    unsigned char n420;                     // 0x420
    char _unk0x421[0x17];
    unsigned char n438;                     // 0x438
    char _unk0x439[0x17];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x17];
    unsigned char n468;                     // 0x468
    char _unk0x469[0x17];
    unsigned char n480;                     // 0x480
    char _unk0x481[0x17];
    unsigned char n498;                     // 0x498
    char _unk0x499[0x17];
    unsigned char n4B0;                     // 0x4B0
    char _unk0x4B1[0x17];
    unsigned char n4C8;                     // 0x4C8
    char _unk0x4C9[0x17];
    unsigned char n4E0;                     // 0x4E0
    char _unk0x4E1[0x1F];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                     // 0x520
    char _unk0x521[0x817];
    unsigned char nD38;                     // 0xD38
    char _unk0xD39[0x17];
    unsigned char nD50;                     // 0xD50
    char _unk0xD51[0x27];
    unsigned char nD78;                     // 0xD78
    char _unk0xD79[0x17];
    unsigned char nD90;                     // 0xD90
    char _unk0xD91[0x17];
    unsigned char nDA8;                     // 0xDA8
    char _unk0xDA9[0x1AF];
    unsigned char nF58;                     // 0xF58
    char _unk0xF59[0x1F];
    unsigned char nF78;                     // 0xF78
    char _unk0xF79[0x1F];
    unsigned char nF98;                     // 0xF98
    char _unk0xF99[0x1F];
    unsigned char nFB8;                     // 0xFB8
    char _unk0xFB9[0x1F];
    unsigned char nFD8;                     // 0xFD8
    char _unk0xFD9[0x17];
    unsigned char nFF0;                     // 0xFF0
    char _unk0xFF1[0x3F];
    unsigned char n1030;                    // 0x1030
    char _unk0x1031[0x2F];
    unsigned char n1060;                    // 0x1060
    char _unk0x1061[0x17];
    unsigned char n1078;                    // 0x1078
    char _unk0x1079[0xA7];
    unsigned char n1120;                    // 0x1120
    char _unk0x1121[0x1F];
    unsigned char n1140;                    // 0x1140
    char _unk0x1141[0x17];
    unsigned char n1158;                    // 0x1158
    char _unk0x1159[0x1F];
    unsigned char n1178;                    // 0x1178
    char _unk0x1179[0x17];
    unsigned char n1190;                    // 0x1190
    char _unk0x1191[0x1F];
    unsigned char n11B0;                    // 0x11B0
    char _unk0x11B1[0x1F];
    unsigned char n11D0;                    // 0x11D0
    char _unk0x11D1[0x1F];
    unsigned char n11F0;                    // 0x11F0
    char _unk0x11F1[0x17];
    unsigned char n1208;                    // 0x1208
    char _unk0x1209[0x1F];
    unsigned char n1228;                    // 0x1228
    char _unk0x1229[0x17];
    unsigned char n1240;                    // 0x1240
    char _unk0x1241[0x17];
    unsigned char n1258;                    // 0x1258
    char _unk0x1259[0x1F];
    unsigned char n1278;                    // 0x1278
    char _unk0x1279[0x17];
    unsigned char n1290;                    // 0x1290
    char _unk0x1291[0x17];
    unsigned char n12A8;                    // 0x12A8
    char _unk0x12A9[0x17];
    unsigned char n12C0;                    // 0x12C0
    char _unk0x12C1[0x17];
    unsigned char n12D8;                    // 0x12D8
    char _unk0x12D9[0x1F];
    int n12F8;                              // 0x12F8
    char _unk0x12FC[0x4];
    unsigned char n1300;                    // 0x1300
    char _unk0x1301[0x1F];
    unsigned char n1320;                    // 0x1320
    char _unk0x1321[0x27];
    unsigned char n1348;                    // 0x1348
    char _unk0x1349[0x1F];
    unsigned char n1368;                    // 0x1368
    char _unk0x1369[0x1F];
    unsigned char n1388;                    // 0x1388
    char _unk0x1389[0x1F];
    unsigned char n13A8;                    // 0x13A8
    char _unk0x13A9[0x1F];
    unsigned char n13C8;                    // 0x13C8
    char _unk0x13C9[0x1F];
    unsigned char n13E8;                    // 0x13E8
    char _unk0x13E9[0x1F];
    unsigned char n1408;                    // 0x1408
    char _unk0x1409[0x17];
    unsigned char n1420;                    // 0x1420
    char _unk0x1421[0x27];
    unsigned char n1448;                    // 0x1448
    char _unk0x1449[0x17];
    unsigned char n1460;                    // 0x1460
    char _unk0x1461[0x1F];
    unsigned char n1480;                    // 0x1480
    char _unk0x1481[0x1F];
    unsigned char n14A0;                    // 0x14A0
    char _unk0x14A1[0x17];
    unsigned char n14B8;                    // 0x14B8
    char _unk0x14B9[0x27];
    unsigned char n14E0;                    // 0x14E0
    char _unk0x14E1[0x17];
    unsigned char n14F8;                    // 0x14F8
    char _unk0x14F9[0x17];
    unsigned char n1510;                    // 0x1510
    char _unk0x1511[0x17];
    unsigned char n1528;                    // 0x1528
    char _unk0x1529[0x17];
    unsigned char n1540;                    // 0x1540
    char _unk0x1541[0x17];
    unsigned char n1558;                    // 0x1558
    char _unk0x1559[0x17];
    unsigned char n1570;                    // 0x1570
    char _unk0x1571[0x17];
    unsigned char n1588;                    // 0x1588
    char _unk0x1589[0x17];
    unsigned char n15A0;                    // 0x15A0
    char _unk0x15A1[0x47];
    unsigned char n15E8;                    // 0x15E8
    char _unk0x15E9[0x2F];
    unsigned char n1618;                    // 0x1618
    char _unk0x1619[0x27];
    unsigned char n1640;                    // 0x1640
    char _unk0x1641[0x17];
    unsigned char n1658;                    // 0x1658
    char _unk0x1659[0x17];
    unsigned char n1670;                    // 0x1670
    char _unk0x1671[0x17];
    unsigned char n1688;                    // 0x1688
    char _unk0x1689[0x17];
    unsigned char n16A0;                    // 0x16A0
    char _unk0x16A1[0x17];
    unsigned char n16B8;                    // 0x16B8
    char _unk0x16B9[0x1A7];
    unsigned char n1860;                    // 0x1860
    char _unk0x1861[0x17];
    unsigned char n1878;                    // 0x1878
    char _unk0x1879[0x17];
    unsigned char n1890;                    // 0x1890
    char _unk0x1891[0x17];
    unsigned char n18A8;                    // 0x18A8
    char _unk0x18A9[0x17];
    unsigned char n18C0;                    // 0x18C0
    char _unk0x18C1[0x17];
    unsigned char n18D8;                    // 0x18D8
    char _unk0x18D9[0x17];
    unsigned char n18F0;                    // 0x18F0
    char _unk0x18F1[0x17];
    unsigned char n1908;                    // 0x1908
    char _unk0x1909[0x17];
    unsigned char n1920;                    // 0x1920
    char _unk0x1921[0x17];
    unsigned char n1938;                    // 0x1938
    char _unk0x1939[0x17];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x47];
    unsigned char n1998;                    // 0x1998
    char _unk0x1999[0x17];
    unsigned char n19B0;                    // 0x19B0
    char _unk0x19B1[0x17];
    unsigned char n19C8;                    // 0x19C8
    char _unk0x19C9[0x27];
    unsigned char n19F0;                    // 0x19F0
    char _unk0x19F1[0x27];
    unsigned char n1A18;                    // 0x1A18
    char _unk0x1A19[0x27];
    unsigned char n1A40;                    // 0x1A40
    char _unk0x1A41[0x17];
    unsigned char n1A58;                    // 0x1A58
    char _unk0x1A59[0x17];
    unsigned char n1A70;                    // 0x1A70
    char _unk0x1A71[0xC47];
    unsigned char n26B8;                    // 0x26B8
    char _unk0x26B9[0x47];
    unsigned char n2700;                    // 0x2700
};
struct Object_140947180
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_140947590
{
    unsigned char n00;                      // 0x00
};
struct Object_1409475D0
{
    unsigned char n00;                      // 0x00
};
struct Object_140948430
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x1F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x1F];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x1F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x17];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x17];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x1F];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x17];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x1F];
    unsigned char n1C0;                     // 0x1C0
    char _unk0x1C1[0x1F];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x1F];
    unsigned char n200;                     // 0x200
    char _unk0x201[0x27];
    unsigned char n228;                     // 0x228
    char _unk0x229[0x17];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x17];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x37];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x1F];
    unsigned char n2B0;                     // 0x2B0
    char _unk0x2B1[0x16F];
    unsigned char n420;                     // 0x420
    char _unk0x421[0x17];
    unsigned char n438;                     // 0x438
    char _unk0x439[0x17];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x17];
    unsigned char n468;                     // 0x468
    char _unk0x469[0x17];
    unsigned char n480;                     // 0x480
    char _unk0x481[0x17];
    unsigned char n498;                     // 0x498
    char _unk0x499[0x17];
    unsigned char n4B0;                     // 0x4B0
    char _unk0x4B1[0x17];
    unsigned char n4C8;                     // 0x4C8
    char _unk0x4C9[0x17];
    unsigned char n4E0;                     // 0x4E0
    char _unk0x4E1[0x1F];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                     // 0x520
    char _unk0x521[0x817];
    unsigned char nD38;                     // 0xD38
    char _unk0xD39[0x17];
    unsigned char nD50;                     // 0xD50
    char _unk0xD51[0x27];
    unsigned char nD78;                     // 0xD78
    char _unk0xD79[0x17];
    unsigned char nD90;                     // 0xD90
    char _unk0xD91[0x17];
    unsigned char nDA8;                     // 0xDA8
    char _unk0xDA9[0x1AF];
    unsigned char nF58;                     // 0xF58
    char _unk0xF59[0x1F];
    unsigned char nF78;                     // 0xF78
    char _unk0xF79[0x1F];
    unsigned char nF98;                     // 0xF98
    char _unk0xF99[0x1F];
    unsigned char nFB8;                     // 0xFB8
    char _unk0xFB9[0x1F];
    unsigned char nFD8;                     // 0xFD8
    char _unk0xFD9[0x17];
    unsigned char nFF0;                     // 0xFF0
    char _unk0xFF1[0x3F];
    unsigned char n1030;                    // 0x1030
    char _unk0x1031[0x2F];
    unsigned char n1060;                    // 0x1060
    char _unk0x1061[0x17];
    unsigned char n1078;                    // 0x1078
    char _unk0x1079[0xA7];
    unsigned char n1120;                    // 0x1120
    char _unk0x1121[0x1F];
    unsigned char n1140;                    // 0x1140
    char _unk0x1141[0x17];
    unsigned char n1158;                    // 0x1158
    char _unk0x1159[0x1F];
    unsigned char n1178;                    // 0x1178
    char _unk0x1179[0x17];
    unsigned char n1190;                    // 0x1190
    char _unk0x1191[0x1F];
    unsigned char n11B0;                    // 0x11B0
    char _unk0x11B1[0x1F];
    unsigned char n11D0;                    // 0x11D0
    char _unk0x11D1[0x1F];
    unsigned char n11F0;                    // 0x11F0
    char _unk0x11F1[0x17];
    unsigned char n1208;                    // 0x1208
    char _unk0x1209[0x1F];
    unsigned char n1228;                    // 0x1228
    char _unk0x1229[0x17];
    unsigned char n1240;                    // 0x1240
    char _unk0x1241[0x17];
    unsigned char n1258;                    // 0x1258
    char _unk0x1259[0x1F];
    unsigned char n1278;                    // 0x1278
    char _unk0x1279[0x17];
    unsigned char n1290;                    // 0x1290
    char _unk0x1291[0x17];
    unsigned char n12A8;                    // 0x12A8
    char _unk0x12A9[0x17];
    unsigned char n12C0;                    // 0x12C0
    char _unk0x12C1[0x17];
    unsigned char n12D8;                    // 0x12D8
    char _unk0x12D9[0x27];
    unsigned char n1300;                    // 0x1300
    char _unk0x1301[0x1F];
    unsigned char n1320;                    // 0x1320
    char _unk0x1321[0x27];
    unsigned char n1348;                    // 0x1348
    char _unk0x1349[0x1F];
    unsigned char n1368;                    // 0x1368
    char _unk0x1369[0x1F];
    unsigned char n1388;                    // 0x1388
    char _unk0x1389[0x1F];
    unsigned char n13A8;                    // 0x13A8
    char _unk0x13A9[0x1F];
    unsigned char n13C8;                    // 0x13C8
    char _unk0x13C9[0x1F];
    unsigned char n13E8;                    // 0x13E8
    char _unk0x13E9[0x1F];
    unsigned char n1408;                    // 0x1408
    char _unk0x1409[0x17];
    unsigned char n1420;                    // 0x1420
    char _unk0x1421[0x27];
    unsigned char n1448;                    // 0x1448
    char _unk0x1449[0x17];
    unsigned char n1460;                    // 0x1460
    char _unk0x1461[0x1F];
    unsigned char n1480;                    // 0x1480
    char _unk0x1481[0x1F];
    unsigned char n14A0;                    // 0x14A0
    char _unk0x14A1[0x17];
    unsigned char n14B8;                    // 0x14B8
    char _unk0x14B9[0x27];
    unsigned char n14E0;                    // 0x14E0
    char _unk0x14E1[0x17];
    unsigned char n14F8;                    // 0x14F8
    char _unk0x14F9[0x17];
    unsigned char n1510;                    // 0x1510
    char _unk0x1511[0x17];
    unsigned char n1528;                    // 0x1528
    char _unk0x1529[0x17];
    unsigned char n1540;                    // 0x1540
    char _unk0x1541[0x17];
    unsigned char n1558;                    // 0x1558
    char _unk0x1559[0x17];
    unsigned char n1570;                    // 0x1570
    char _unk0x1571[0x17];
    unsigned char n1588;                    // 0x1588
    char _unk0x1589[0x17];
    unsigned char n15A0;                    // 0x15A0
    char _unk0x15A1[0x47];
    unsigned char n15E8;                    // 0x15E8
    char _unk0x15E9[0x2F];
    unsigned char n1618;                    // 0x1618
    char _unk0x1619[0x27];
    unsigned char n1640;                    // 0x1640
    char _unk0x1641[0x17];
    unsigned char n1658;                    // 0x1658
    char _unk0x1659[0x17];
    unsigned char n1670;                    // 0x1670
    char _unk0x1671[0x17];
    unsigned char n1688;                    // 0x1688
    char _unk0x1689[0x17];
    unsigned char n16A0;                    // 0x16A0
    char _unk0x16A1[0x17];
    unsigned char n16B8;                    // 0x16B8
    char _unk0x16B9[0x1A7];
    unsigned char n1860;                    // 0x1860
    char _unk0x1861[0x17];
    unsigned char n1878;                    // 0x1878
    char _unk0x1879[0x17];
    unsigned char n1890;                    // 0x1890
    char _unk0x1891[0x17];
    unsigned char n18A8;                    // 0x18A8
    char _unk0x18A9[0x17];
    unsigned char n18C0;                    // 0x18C0
    char _unk0x18C1[0x17];
    unsigned char n18D8;                    // 0x18D8
    char _unk0x18D9[0x17];
    unsigned char n18F0;                    // 0x18F0
    char _unk0x18F1[0x17];
    unsigned char n1908;                    // 0x1908
    char _unk0x1909[0x17];
    unsigned char n1920;                    // 0x1920
    char _unk0x1921[0x17];
    unsigned char n1938;                    // 0x1938
    char _unk0x1939[0x17];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0x47];
    unsigned char n1998;                    // 0x1998
    char _unk0x1999[0x17];
    unsigned char n19B0;                    // 0x19B0
    char _unk0x19B1[0x17];
    unsigned char n19C8;                    // 0x19C8
    char _unk0x19C9[0x27];
    unsigned char n19F0;                    // 0x19F0
    char _unk0x19F1[0x27];
    unsigned char n1A18;                    // 0x1A18
    char _unk0x1A19[0x27];
    unsigned char n1A40;                    // 0x1A40
    char _unk0x1A41[0x17];
    unsigned char n1A58;                    // 0x1A58
    char _unk0x1A59[0x17];
    unsigned char n1A70;                    // 0x1A70
    char _unk0x1A71[0xC47];
    unsigned char n26B8;                    // 0x26B8
    char _unk0x26B9[0x47];
    unsigned char n2700;                    // 0x2700
};
struct Object_140948F40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};
struct Object_140949200
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
};
struct Object_1409496B0
{
    void* _unk0x00[3];
};
struct Object_140949BF0
{
    void* sub_0000000140949BF0(unsigned long long);   // 0x0000000140949BF0
    void* _unk0x00[1];
};
struct Object_14094A120
{
    char _unk0x00[0x8C];
};
struct Object_14094A1B0
{
    char _unk0x00[0x34];
};
struct Object_14094A1E0
{
    char _unk0x00[0x84];
};
struct Object_14094A210
{
    char _unk0x00[0x24];
};
struct Object_14094A240
{
    char _unk0x00[0xC8];
};
struct Object_14094A270
{
    char _unk0x00[0xD0];
};
struct Object_14094A2A0
{
    char _unk0x00[0x2EC];
};
struct Object_14094A2D0
{
    char _unk0x00[0x12C];
};
struct Object_14094A300
{
    char _unk0x00[0x44];
};
struct Object_14094A3B0
{
    char _unk0x00[0x84];
};
struct Object_14094A490
{
    char _unk0x00[0x44];
};
struct Object_14094A530
{
    char _unk0x00[0x2EC];
};
struct Object_14094A9D0
{
    char _unk0x00[0x8C];
};
struct Object_14094AC90
{
    char _unk0x00[0xD0];
};
struct Object_14094AD40
{
    void* _unk0x00[2];
};
struct Object_14094AD40_1
{
    void* _unk0x00[2];
};
struct Object_14094AD40_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14094AD40_3
{
    void* _unk0x00[2];
};
struct Object_14094AF20
{
    char _unk0x00[0x24];
};
struct Object_14094B0B0
{
    char _unk0x00[0xC8];
};
struct Object_14094B0F0
{
    void* p00;                          // 0x00
};
struct Object_14094B1A0
{
    int n00;                                // 0x00
};
struct Object_14094B2B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_14094B620
{
    char _unk0x00[0x34];
};
struct Object_14094B7D0
{
    char _unk0x00[0x12C];
};
struct Object_14094B810
{
    void* p00;                          // 0x00
};
struct Object_14094B920
{
    short n00;                              // 0x00
};
struct Object_14094B950
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_14094BC50
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140958DA0
{
    void sub_000000014095BB20(unsigned long long);   // 0x000000014095BB20
    void* _unk0x00[1];
};
struct Object_14095BD80
{
    void sub_000000014095BD80(void*);   // 0x000000014095BD80
    void* _unk0x00[1];
};
struct Vector_1403883C0
{
    Element_1403883C0& operator[](unsigned long long);   // 0x00000001403883C0
    void* _unk0x00[1];
};
struct Vector_140949CD0
{
    Element_140949CD0& operator[](unsigned long long);   // 0x0000000140949CD0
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
struct sub_00000001409472C0_Object
{
    sub_00000001409472C0_Object();   // 0x00000001409472C0
};
struct sub_0000000140956E70_Vector
{
    void sub_0000000140956E70();   // 0x0000000140956E70
    void* _unk0x00[1];
};

extern char g_0000000149E90AD0[];   // 0x0000000149E90AD0
extern char g_0000000145CC5660[];   // 0x0000000145CC5660
extern char g_0000000145CC5058[];   // 0x0000000145CC5058
extern char g_0000000145CC5080[];   // 0x0000000145CC5080
extern unsigned short g_0000000145CC024C;   // 0x0000000145CC024C
extern unsigned short g_0000000145CC02AC;   // 0x0000000145CC02AC
extern char g_0000000145CC01F6[];   // 0x0000000145CC01F6
extern char g_0000000145CC01F7[];   // 0x0000000145CC01F7
extern char g_0000000145CC01FD[];   // 0x0000000145CC01FD
extern char g_0000000145CC01FE[];   // 0x0000000145CC01FE
extern char g_0000000145CC01FF[];   // 0x0000000145CC01FF
extern char g_0000000145CC0205[];   // 0x0000000145CC0205
extern char g_0000000145CC0206[];   // 0x0000000145CC0206
extern char g_0000000145CC0207[];   // 0x0000000145CC0207
extern char g_0000000145CC022D[];   // 0x0000000145CC022D
extern char g_0000000145CC022E[];   // 0x0000000145CC022E
extern char g_0000000145CC022F[];   // 0x0000000145CC022F
extern char g_0000000145CC0242[];   // 0x0000000145CC0242
extern char g_0000000145CC0243[];   // 0x0000000145CC0243
extern char g_0000000145CC024A[];   // 0x0000000145CC024A
extern char g_0000000145CC024B[];   // 0x0000000145CC024B
extern char g_0000000145CC024E[];   // 0x0000000145CC024E
extern char g_0000000145CC024F[];   // 0x0000000145CC024F
extern char g_0000000145CC02AB[];   // 0x0000000145CC02AB
extern char g_0000000145CC02AE[];   // 0x0000000145CC02AE
extern char g_0000000145CC02AF[];   // 0x0000000145CC02AF
extern char g_0000000145CC02BB[];   // 0x0000000145CC02BB
extern char g_0000000145CC02C9[];   // 0x0000000145CC02C9
extern char g_0000000145CC02CA[];   // 0x0000000145CC02CA
extern char g_0000000145CC02CB[];   // 0x0000000145CC02CB
extern char g_0000000145CC02D2[];   // 0x0000000145CC02D2
extern char g_0000000145CC02EE[];   // 0x0000000145CC02EE
extern char g_0000000145CC02EF[];   // 0x0000000145CC02EF
extern char g_0000000145CC043A[];   // 0x0000000145CC043A
extern char g_0000000145CC043B[];   // 0x0000000145CC043B
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
extern char g_0000000145CC58F8[];   // 0x0000000145CC58F8
extern char g_0000000149992928[];   // 0x0000000149992928
extern char g_0000000149992CA8[];   // 0x0000000149992CA8
extern char g_0000000149992968[];   // 0x0000000149992968
extern char g_0000000149992D28[];   // 0x0000000149992D28
extern char g_0000000149992CE8[];   // 0x0000000149992CE8


void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

static void sub_0000000140925290(unsigned char nArg1, void* pArg2, void* pArg3);
static void DATATBLS_LoadSomeTxts(unsigned char nArg1);
static void sub_00000001409267D0(unsigned char nArg1);
static void sub_0000000140926B40(unsigned char nArg1);
static void DATATBLS_LoadCharStatsTxt(unsigned char nArg1);
static void DATATBLS_LoadExperienceTxt(unsigned char nArg1);
static void* sub_0000000140928910(void* pArg1, unsigned char nArg2, void* pArg3);
static void DATATBLS_LoadSkills_SkillDescTxt(unsigned char nArg1);
static void sub_000000014092FA60(unsigned char nArg1);
static int DATATBLS_LoadDifficultyLevelsTxt(unsigned char nArg1);
static void* DATATBLS_BuildStateListByFlag(void* pArg1, unsigned char nArg2, int nArg3);
static void* sub_0000000140930700(void* pArg1, unsigned char nArg2, int nArg3);
static void* sub_0000000140932790(unsigned char nArg1, void* pArg2, int nArg3, int nArg4);
static int sub_0000000140932830(unsigned char nArg1, void* pArg2, int nArg3, int nArg4);
static void* sub_00000001409328E0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4);
static void DATATBLS_GetItemDebugName(unsigned char nDataFlag, char* szBuffer, int nLength, int nItemId);
static int sub_0000000140932A30(unsigned char nArg1, void* pArg2, int nArg3, int nArg4);
static void sub_0000000140932B30(unsigned char nArg1, void** pArg2, char* pArg3, void* pArg4, long long nArg5, void* pArg6, unsigned char nArg7);
static void sub_0000000140932D00(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7);
static void sub_0000000140932DC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4);
static void sub_0000000140932FC0(unsigned char nArg1, void* pArg2, void* pArg3);
static void sub_000000014093AD90(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4);
static unsigned char sub_0000000140940A10(Object_140940A10* pArg1, Object_140940A10* pArg2, void* pArg3);
static void* sub_00000001409436D0(Object_1409436D0* pArg1, Object_1409436D0* pArg2);
static bool sub_000000014094AD40(Object_14094AD40_2* pArg1, Object_14094AD40_3* pArg2);
void sub_000000014094B2B0(Object_14094B2B0* pArg1, ...);
static int sub_000000014094B6B0(void* pArg1, unsigned short* pArg2);
void sub_000000014094B950(Object_14094B950* pArg1, ...);
void sub_000000014094BC50(Object_14094BC50* pArg1, ...);

extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000140923BE0
void* sub_0000000140923BE0(unsigned char nArg1, UNIT* pArg2)
{
    void* pLocal1 = nullptr;
    if (ITEMSIsA(pArg2, 18) || ITEMSIsA(pArg2, 22))
    {
        Object_140923BE0* pLocal2 = (Object_140923BE0*)((void*(*)(unsigned char, int))sub_000000014095EE40)(nArg1, ItemGetMagicSuffix(pArg2, 0));
        if (pLocal2)
            pLocal1 = sub_0000000140923B80(pLocal2->n04);
    }
    if (!pLocal1)
    {
        D2ItemsTxt_in23BE0* pLocal3 = ((D2ItemsTxt_in23BE0*)DataTables_GetItemsTxt(nArg1, UnitGetClassEx(pArg2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"), 726)));
        if (pLocal3)
            pLocal1 = sub_0000000140923B80(pLocal3->n94);
    }
    return pLocal1;
}

// 0x0000000140923CC0
bool sub_0000000140923CC0(void* pArg1)
{
    if (ITEMSIsA((UNIT*)pArg1, 18))
    {
        return false;
    }
    Object_140923CC0* pLocal1 = (Object_140923CC0*)sub_0000000140923BE0(UnitGetGameVersion((UNIT const*)pArg1), (UNIT*)pArg1);
    if (!pLocal1 || pLocal1->n08)
    {
        return false;
    }
    return true;
}

// 0x0000000140923D30
void sub_0000000140923D30()
{
    Object_140923D30 tLocal1;
    void* pLocal2 = sub_0000000140941D50(&tLocal1);
    sub_0000000140949650(sub_0000000140949B90(g_0000000149E90AD0, (void*)(unsigned long long)sub_0000000140388CA0(1)), pLocal2);
    sub_0000000140947A70(&tLocal1);
    void* pLocal3 = sub_0000000140949B90(g_0000000149E90AD0, (void*)(unsigned long long)sub_0000000140388CA0(1));
    sub_00000001409496B0(sub_0000000140949B90(g_0000000149E90AD0, (void*)(unsigned long long)sub_0000000140388CA0(2)), pLocal3);
    Object_140923D30_1 tLocal4;
    void* pLocal5 = sub_0000000140941D50(&tLocal4);
    sub_0000000140949650(sub_0000000140949B90(g_0000000149E90AD0, (void*)(unsigned long long)sub_0000000140388CA0(3)), pLocal5);
    sub_0000000140947A70(&tLocal4);
}

// 0x0000000140923E00
void sub_0000000140923E00(unsigned char nArg1)
{
    Object_140923E00 tLocal1;
    tLocal1.n00 = 2;
    tLocal1.n01 = 3;
    Object_140923E00_1 tLocal2;
    sub_0000000140426890(&tLocal2, &tLocal1, (void*)(&tLocal1 + 1));
    void* pLocal4 = &tLocal2;
    Object_140923E00_2 tLocal5;
    tLocal5 = *(Object_140923E00_2*)pLocal4;
    unsigned long long nLocal6 = (unsigned long long)sub_0000000140425230(&tLocal5);
    Object_140923E00_2 tLocal7;
    tLocal7 = *(Object_140923E00_2*)pLocal4;
    void* pLocal8 = sub_0000000140425950(&tLocal7);
    for (; (void*)nLocal6 != pLocal8; ++nLocal6)
    {
        unsigned char nLocal9 = ((Object_140923E00_5*)nLocal6)->n00;
        sub_00000001409267D0(nLocal9);
        Object_140923E00_6* pLocal10 = (Object_140923E00_6*)DataTablesGetInstance(nLocal9);
        if (nArg1)
        {
            sub_0000000140ADF620((Object_140ADF620*)pLocal10);
            sub_0000000140ADF680((Object_140ADF680*)pLocal10);
        }
        sub_0000000140956C90(&pLocal10->nE0);
        sub_000000014095CF70(&pLocal10->n100);
        ((sub_0000000140956E70_Vector*)(&pLocal10->n1240))->sub_0000000140956E70();
        sub_000000014095D830(&pLocal10->n1240);
        sub_0000000140B045E0(nLocal9);
        sub_0000000140B2C570(nLocal9);
        sub_000000014092FA60(nLocal9);
        sub_000000014096AAC0(nLocal9);
        sub_0000000140931E20(nLocal9);
        sub_0000000140932730(nLocal9);
        sub_000000014096CBF0(nLocal9);
        sub_000000014096CD40(nLocal9);
        sub_00000001409623F0(nLocal9);
        sub_000000014096C3F0(nLocal9);
        sub_00000001409631F0(nLocal9);
        sub_0000000140963850(nLocal9);
        DATATBLS_UnloadUniqueItemsTxt(nLocal9);
        DATATBLS_UnloadSets_SetItemsTxt(nLocal9);
        sub_0000000140967EC0(nLocal9);
        sub_0000000140969010(nLocal9);
        sub_0000000140968B30(nLocal9);
        sub_0000000140968E60(nLocal9);
        sub_0000000140969590(nLocal9);
        sub_000000014096C7F0(nLocal9);
        sub_000000014096D9C0(nLocal9);
        sub_0000000140A8F3B0(nLocal9);
        sub_0000000140B0A7E0(nLocal9);
        sub_0000000140956DB0(&pLocal10->n14E0);
        sub_000000014095D5B0(&pLocal10->n14E0);
        sub_0000000140B534A0(nLocal9, (Object_140B534A0*)(pLocal10->p14D8));
        sub_0000000140A8EEA0(nLocal9);
        sub_00000001409B29C0(nLocal9);
        sub_00000001409B0140(nLocal9);
        sub_00000001409B3510(nLocal9);
        sub_00000001409B3EC0(nLocal9);
        sub_00000001409B4700(nLocal9);
        sub_00000001409B4C50(nLocal9);
        sub_00000001409B4F00(nLocal9);
        sub_00000001409B5C60(nLocal9);
        sub_00000001409B58F0(nLocal9);
        sub_00000001409B62A0(nLocal9);
        sub_0000000140A84DC0(nLocal9);
        sub_0000000140A85480(nLocal9);
        sub_0000000140A857B0(nLocal9);
        sub_0000000140B0E130(nLocal9);
        sub_000000014096E820(nLocal9);
        sub_0000000140B52610(nLocal9);
        sub_0000000140B11D80(nLocal9);
        sub_0000000140B55A70(nLocal9);
        sub_0000000140B3F760(nLocal9);
        sub_000000014096E8A0(nLocal9);
        sub_0000000140956D50((Object_140956D50*)(&pLocal10->n14F8));
        sub_000000014095D470(&pLocal10->n14F8);
    }
}

// 0x0000000140924160
void DataTablesInitAll(unsigned char nArg1)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000140388CA0(1);
    for (; nLocal1 < sub_0000000140388CA0(4); ++nLocal1)
    {
        if (!sub_0000000140949E20(&((Array_140949B90*)g_0000000149E90AD0)->operator[]((unsigned long long)(unsigned int)nLocal1)))
        {
            sub_0000000140923D30();
        }
    }
    std::initializer_list<unsigned char>&& list40 = { 2, 3 };
    unsigned long long nLocal2 = (unsigned long long)std::begin(list40);
    void* pLocal3 = (void*)std::end(list40);
    for (; (void*)nLocal2 != pLocal3; ++nLocal2)
    {
        unsigned char nLocal4 = ((Object_140924160*)nLocal2)->n00;
        unsigned char nLocal5;
        sub_0000000140947140(&nLocal5, (void*)"DataTables", (void*)"DataTables");
        Object_140924160_1 tLocal6;
        ZoneScoped((Object_14033A3B0*)(&tLocal6), g_0000000145CC5660, 1);
        Object_140924160_2* pLocal7 = (Object_140924160_2*)DataTablesGetInstance(nLocal4);
#line 2161 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
        BC_ASSERT_WITH(pLocal7, "dataTable != nullptr", "\"Invalid data tables initialization\"", sub_0000000140939470, "Invalid data tables initialization", &nArg1);
        DATATBLS_LoadSomeTxts(nLocal4);
        if (nArg1)
        {
            sub_0000000140ADF6E0((Object_140ADF6E0*)pLocal7);
            sub_0000000140AE0180((Object_140AE0180*)pLocal7);
        }
        sub_000000014096C840(nLocal4);
        sub_000000014096CC50(nLocal4);
        DATATBLS_LoadItemTypesTxt(nLocal4);
        sub_0000000140A8EFA0(nLocal4);
        DATATBLS_LoadPetTypeTxt(nLocal4);
        sub_0000000140B2BEA0(nLocal4);
        DATATBLS_LoadItemStatCostTxt(nLocal4);
        DATATBLS_LoadPropertiesTxt(nLocal4);
        sub_0000000140B02020(nLocal4);
        DATATBLS_LoadStatesTxt(nLocal4);
        DATATBLS_LoadSkills_SkillDescTxt(nLocal4);
        DATATBLS_LoadCharStatsTxt(nLocal4);
        sub_000000014095EF90(nLocal4);
        sub_00000001409624A0(nLocal4);
        DATATBLS_LoadRareSuffix_PrefixTxt(nLocal4);
        DATATBLS_LoadUniqueItemsTxt(nLocal4);
        DATATBLS_LoadSets_SetItemsTxt(nLocal4);
        DATATBLS_LoadGemsTxt(nLocal4);
        DATATBLS_LoadBooksTxt(nLocal4);
        DATATBLS_LoadQualityItemsTxt(nLocal4);
        DATATBLS_LoadLowQualityItemsTxt(nLocal4);
        DATATBLS_LoadRunesTxt(nLocal4, nArg1);
        DATATBLS_LoadItemRatioTxt(nLocal4);
        DATATBLS_LoadGambleTxt(nLocal4);
        sub_0000000140B09F20(nLocal4);
        sub_0000000140B0A190(nLocal4);
        sub_0000000140B0A2F0(nLocal4);
        sub_0000000140B0A580(nLocal4);
        sub_0000000140B0A6B0(nLocal4);
        DATATBLS_LoadExperienceTxt(nLocal4);
        pLocal7->p14D8 = sub_0000000140B53280(nLocal4);
        sub_0000000140A8ED80(nLocal4);
        sub_00000001409AFE00(nLocal4);
        sub_00000001409B01A0(nLocal4);
        DATATBLS_LoadLevelDefsBin(nLocal4);
        DATATBLS_LoadLevelTypesTxt(nLocal4);
        sub_0000000140926B40(nLocal4);
        if (!((Object_140924160_3*)GetGlobalInitParams())->nB63)
        {
            sub_00000001409B5A50(nLocal4);
        }
        sub_0000000140A829B0(nLocal4);
        sub_0000000140B3F3D0(nLocal4);
        sub_00000001409B3F10(nLocal4, nArg1);
        sub_00000001409B4810(nLocal4);
        DATATBLS_LoadLvlMazeTxt(nLocal4);
        DATATBLS_LoadLvlSubTxt(nLocal4);
        DATATBLS_LoadAutomapTxt(nLocal4);
        sub_0000000140A84E20(nLocal4);
        sub_0000000140A854D0(nLocal4);
        sub_0000000140B0CF10(nLocal4);
        sub_0000000140B52430(nLocal4);
        sub_0000000140B10AE0(nLocal4);
        sub_0000000140B54070(nLocal4, nArg1);
        sub_000000014096E880(nLocal4);
        DATATBLS_LoadDifficultyLevelsTxt(nLocal4);
        sub_000000014033AAB0(&tLocal6);
        sub_0000000140948F80(&nLocal5);
    }
    if (((Object_140924160_3*)GetGlobalInitParams())->nB65)
    {
        sub_00000001419D9F50();
    }
}

// 0x0000000140924590
D2DataTablesStrc const* DataTablesGetInstance(unsigned char nArg1)
{
    sub_0000000140388CA0(nArg1) >= sub_0000000140388CA0(1) && sub_0000000140388CA0(nArg1) <= sub_0000000140388CA0(3) || (_wassert(L"+gameVersion >= +GameVersion::First && +gameVersion <= +GameVersion::Last", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 126), 0);
    return (D2DataTablesStrc const*)sub_0000000140959A50(sub_0000000140949B90(g_0000000149E90AD0, (void*)(unsigned long long)(unsigned int)sub_0000000140388CA0(nArg1)));
}

// 0x0000000140924630
void* sub_0000000140924630(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140924630 tLocal1 = {};
    sub_0000000140940CE0(&tLocal1, (void*)"data\\global\\excel", sub_0000000140925410(nArg2, pArg3));
    Object_140924630_1 tLocal2;
    sub_00000001403353E0(pArg1, (void const*)(&tLocal1), (unsigned long long)sub_0000000140335370(&tLocal2));
    return pArg1;
}

// 0x00000001409246E0
void* sub_00000001409246E0(unsigned char nArg1)
{
    return &((Object_1409246E0*)DataTablesGetInstance(nArg1))->n100;
}

// 0x0000000140924710
void* sub_0000000140924710(unsigned char nArg1)
{
    return ((void*)((D2DataTablesStrc*)DataTablesGetInstance(nArg1))->plrDataTbl.data());
}

// 0x0000000140924740
void* sub_0000000140924740(unsigned char nArg1, UNIT* pArg2, unsigned char* pArg3, int nArg4)
{
    pArg3[0] = 0;
    (void)(pArg2 || (_wassert((wchar_t const*)L"hUnit", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x72A), 0));
    if (!pArg2)
    {
        ((void*(*)(void*, void*, void*))bcStrCopy)(pArg3, (void*)(long long)nArg4, (void*)"nullptr Unit");
        return pArg3;
    }
    switch (UnitGetType(pArg2))
    {
    case 0:
        sub_0000000140932790(nArg1, pArg3, nArg4, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x734));
        break;
    case 1:
        ((void*(*)(unsigned char, void*, int, int))sub_0000000140932830)(nArg1, pArg3, nArg4, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x737));
        break;
    case 2:
        sub_00000001409328E0(nArg1, pArg3, nArg4, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x73A));
        break;
    case 3:
        sub_0000000140932A30(nArg1, pArg3, nArg4, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x73D));
        break;
    case 4:
        DATATBLS_GetItemDebugName(nArg1, (char*)pArg3, nArg4, UnitGetClassEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x740));
        break;
    default:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x743), 0));
    }
    return pArg3;
}

// 0x0000000140924930
void* sub_0000000140924930(unsigned char nArg1, int nArg2, short nArg3, unsigned char* pArg4, int nArg5)
{
    pArg4[0] = 0;
    switch (nArg2)
    {
    case 0:
        sub_0000000140932790(nArg1, pArg4, nArg5, nArg3);
        break;
    case 1:
        ((void*(*)(unsigned char, void*, int, int))sub_0000000140932830)(nArg1, pArg4, nArg5, nArg3);
        break;
    case 2:
        sub_00000001409328E0(nArg1, pArg4, nArg5, nArg3);
        break;
    case 3:
        sub_0000000140932A30(nArg1, pArg4, nArg5, nArg3);
        break;
    case 4:
        DATATBLS_GetItemDebugName(nArg1, (char*)pArg4, nArg5, nArg3);
        break;
    default:
        (void)(0 || (_wassert((wchar_t const*)"0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x766), 0));
    }
    return pArg4;
}

// 0x0000000140924A60
void* sub_0000000140924A60(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = (void*)DataTablesGetInstance(nArg1);
    if ((void*)(long long)nArg2 >= sub_000000014095DDA0(pLocal1) || nArg2 < 0)
    {
        return 0;
    }
    void* pLocal2 = pLocal1;
    return &((Vector_140949CD0*)pLocal2)->operator[]((long long)nArg2);
}

// 0x0000000140924AD0
int sub_0000000140924AD0(unsigned char nArg1, void* pArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    pArg2 < ((void*)pLocal1->monsterComponentTbl.size()) || (_wassert(L"nIdx < dataTable->monsterComponentTbl.size()", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 324), 0);
    if (pArg2 >= ((void*)pLocal1->monsterComponentTbl.size()))
    {
        return 0;
    }
    return ((Object_140924AD0_1*)((void*)&pLocal1->monsterComponentTbl[(unsigned long long)pArg2]))->n00;
}

// 0x0000000140924B70
int DATATBLS_GetLevelThreshold(unsigned char nArg1, int nArg2, int nArg3)
{
    nArg2 >= 0 && nArg2 < DataTablesGetNumPlayerClass(nArg1) || (_wassert(L"nClass >= 0 && nClass < DataTablesGetNumPlayerClass(ver)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 582), 0);
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumPlayerClass(nArg1))
    {
        nArg2 = 0;
    }
    void* pLocal1 = &((Object_140924B70*)DataTablesGetInstance(nArg1))->n14E0;
    return ((int*)sub_0000000140949DB0((Object_140949DB0*)pLocal1, (long long)(nArg3 + 1)))[nArg2];
}

// 0x0000000140924C10
int DATATBLS_GetMaxLevel(unsigned char nArg1, int nArg2)
{
    nArg2 >= 0 && nArg2 < DataTablesGetNumPlayerClass(nArg1) || (_wassert(L"nClass >= 0 && nClass < DataTablesGetNumPlayerClass(ver)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 594), 0);
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumPlayerClass(nArg1))
    {
        nArg2 = 0;
    }
    void* pLocal1 = &((Object_140924C10*)DataTablesGetInstance(nArg1))->n14E0;
    return ((int*)sub_0000000140949DB0((Object_140949DB0*)pLocal1, 0))[nArg2];
}

// 0x0000000140924CB0
int DATATBLS_GetCurrentLevelFromExp(unsigned char nArg1, int nArg2, unsigned int nArg3)
{
    nArg2 >= 0 && nArg2 < DataTablesGetNumPlayerClass(nArg1) || (_wassert(L"nClass >= 0 && nClass < DataTablesGetNumPlayerClass(ver)", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 606), 0);
    if (nArg2 < 0 || nArg2 >= DataTablesGetNumPlayerClass(nArg1))
    {
        nArg2 = 0;
    }
    Object_140924CB0_2* pLocal1 = (Object_140924CB0_2*)(&((Object_140924CB0*)((void*)((D2DataTablesStrc*)DataTablesGetInstance(nArg1))->tbl14E0.data()))->n24);
    int nLocal2 = DATATBLS_GetMaxLevel(nArg1, nArg2);
    unsigned int nLocal3 = ((int*)pLocal1)[nArg2];
    int nLocal4 = 0;
    for (; nArg3 >= nLocal3 && nLocal4 < nLocal2; ++nLocal4)
    {
        pLocal1 = (Object_140924CB0_2*)(&pLocal1->n24);
        nLocal3 = ((int*)pLocal1)[nArg2];
    }
    return nLocal4;
}

// 0x0000000140924DB0
int sub_0000000140924DB0(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    if (sub_0000000140958A70((unsigned char*)&pLocal1->tbl14E0))
        return 0;
    if (nArg2 <= 0)
        return ((Object_140924DB0*)((void*)pLocal1->tbl14E0.begin()))->n20;
    if (nArg2 > DATATBLS_GetMaxLevel(nArg1, 0))
        return 0;
    void* pLocal2 = (unsigned char*)&pLocal1->tbl14E0;
    return ((Object_140924DB0_1*)sub_0000000140949DB0((Object_140949DB0*)pLocal2, nArg2 + 1))->n20;
}

// 0x0000000140924E60
void* DATATBLS_GetDifficultyLevelsTxtRecord(unsigned char nArg1, int nArg2)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    (void)(nArg2 >= 0 && (unsigned long long)(long long)nArg2 < (unsigned long long)((void*)pLocal1->difficultyLevels.size()) || (_wassert((wchar_t const*)L"nDifficultyLevel >= 0 && size_t(nDifficultyLevel) < dataTable->difficultyLevels.size()", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x5A5), 0));
    nArg2 = (nArg2 > 0 ? nArg2 : 0) < ((int(*)(void*))sub_0000000140382210)(((void*)pLocal1->difficultyLevels.size())) - 1 ? nArg2 > 0 ? nArg2 : 0 : ((int(*)(void*))sub_0000000140382210)(((void*)pLocal1->difficultyLevels.size())) - 1;
    return ((void*)&pLocal1->difficultyLevels[nArg2]);
}

// 0x0000000140924F80
void* sub_0000000140924F80(unsigned char nArg1)
{
    return ((Object_140924F80*)DataTablesGetInstance(nArg1))->p14D8;
}

// 0x0000000140924FB0
unsigned short sub_0000000140924FB0(void* pArg1)
{
    Object_140924FB0 tLocal1;
    Object_140924FB0* pLocal2 = &tLocal1;
    return sub_0000000140F44A10(sub_0000000140384160((Object_140384160*)pLocal2, pArg1), 0x1506);
}

// 0x0000000140924FF0
void sub_0000000140924FF0(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_140924FF0 tLocal1;
    sub_0000000140340B00(&tLocal1, (void*)"%s.bin", pArg2);
    if (!((Object_140924FF0_1*)GetGlobalInitParams())->n640)
    {
        sub_0000000140925290(nArg1, &tLocal1, pArg3);
        return;
    }
    if (((Object_140924FF0_1*)GetGlobalInitParams())->nF7)
    {
        void* pLocal2;
        sub_0000000140928910(&pLocal2, nArg1, &tLocal1);
        if (bcIsFileOpen(&pLocal2))
        {
            if (!size(pArg3))
            {
                int nLocal3 = 1;
                unsigned char nLocal4 = 0;
                sub_00000001409251D0(pArg3, (long long)(&nLocal4), 1);
            }
            int nLocal5 = ((int(*)(void*))sub_00000001403D26B0)(size(pArg3));
            void* pLocal6 = sub_0000000140486430(pArg3);
            int nLocal8;
            int nLocal7 = bcWriteFile(&pLocal2, pLocal6, nLocal5, &nLocal8);
#line 674 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
            BC_VERIFY_TEXT(sub_000000014033AD30(&nLocal7), "bcWriteFile(file, codePage.data(), narrow_cast<uint32_t>(codePage.size()), bytes)");
#line 675 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
            D2_ASSERT_TEXT((void*)(unsigned long long)(unsigned int)nLocal8 == size(pArg3), "bytes == codePage.size()");
            bcCloseFile(&pLocal2);
        }
        sub_0000000143790650(&pLocal2);
    }
}

// 0x00000001409251D0
int sub_00000001409251D0(void* pArg1, long long nArg2, int nArg3)
{
    int nLocal1 = (int)size(pArg1);
    sub_0000000140941CE0(pArg1, sub_00000001403977C0(pArg1), (void*)nArg2, (void*)(nArg2 + (long long)nArg3 + 0));
    return nLocal1;
}

// 0x0000000140925240
int sub_0000000140925240(unsigned char nArg1)
{
    return ((Object_140925240*)DataTablesGetInstance(nArg1))->n12F8;
}

// 0x0000000140925290
static void sub_0000000140925290(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_140925290 tLocal1;
    sub_0000000140426BE0(&tLocal1, pArg2);
    Buffer tLocal2;
    sub_0000000140924630(&tLocal2, nArg1, &tLocal1);
    Buffer* pLocal3 = &tLocal2;
    Object_140925290_1 tLocal4;
    sub_0000000140940CE0(&tLocal4, sub_000000014033DC20(pLocal3), pArg2);
    void* pLocal5 = FOpenFile(&tLocal4, 1);
    Object_14049AAE0** pLocal6 = (Object_14049AAE0**)(&pLocal5);
#line 50 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    if (BC_VERIFIED(*pLocal6, "file"))
    {
        sub_000000014049AAE0(*pLocal6);
        sub_0000000140486560(pArg3, sub_00000001419A91C0((sub_00000001419A91C0_Object*)*pLocal6));
        void* pLocal7 = size(pArg3);
        void* pLocal8 = sub_0000000140486430(pArg3);
        Object_14049AAE0* pLocal9 = *pLocal6;
        FReadFile((Object_1419A8F70_1*)pLocal9, pLocal8, pLocal7, nullptr);
        sub_00000001419A8F50(*pLocal6);
    }
    FreeBuffer(tLocal2);
}

// 0x0000000140925410
void* sub_0000000140925410(unsigned char nArg1, void* pArg2)
{
    sub_0000000140388CA0(nArg1) >= sub_0000000140388CA0(1) && sub_0000000140388CA0(nArg1) <= sub_0000000140388CA0(3) || (_wassert(L"+gameVersion >= +GameVersion::First && +gameVersion <= +GameVersion::Last", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 92), 0);
    if (sub_0000000140388CA0(nArg1) < sub_0000000140388CA0(3))
    {
    Joined_tLocal2_tLocal1 tJoined;
        sub_0000000140783820(&tJoined.b, sub_0000000140957170(pArg2));
        sub_000000014378EE30(&tJoined.b);
        Object_140925410_1 tLocal3;
        tLocal3 = *(Object_140925410_1*)sub_00000001409436D0((Object_1409436D0*)(&tJoined.a), (Object_1409436D0*)(&tJoined.b));
        Object_140925410_1 tLocal4;
        tLocal4 = tLocal3;
        void* pLocal5 = sub_0000000140958AB0(g_0000000145CC5080);
        void* pLocal6 = sub_0000000140956A00(g_0000000145CC5080);
        Object_140925410_1 tLocal7;
        tLocal7 = tLocal4;
        if (sub_0000000140940A10((Object_140940A10*)pLocal6, (Object_140940A10*)pLocal5, &tLocal7))
        {
            nArg1 = 3;
        }
    }
    return (void*)((long long*)g_0000000145CC5058)[(unsigned int)sub_0000000140388CA0(nArg1)];
}

// 0x00000001409255D0
void sub_00000001409255D0(void* pArg1, unsigned long long nArg2, unsigned long long nArg3, unsigned long long nArg4, unsigned long long nArg5, unsigned long long nArg6)
{
    Object_1409255D0 tLocal1;
    tLocal1.n00 = g_0000000145CC024C;
    __stosb((unsigned char*)(&tLocal1.n02), 0, 14);
    tLocal1.n10 = g_0000000145CC02AC;
    __stosb((unsigned char*)(&tLocal1.n12), 0, 14);
    unsigned long long nLocal2 = 0;
    for (; nLocal2 < nArg2; ++nLocal2)
    {
        void* pLocal3 = (char*)pArg1 + nArg4;
        void* pLocal4 = (char*)pArg1 + nArg5;
        Object_1409255D0_1 tLocal6;
        void* pLocal5 = &tLocal6;
        void* pLocal7 = StrGetStringByKey(sub_0000000140384160((Object_140384160*)pLocal5, pLocal3));
        if (!pLocal7)
        {
            Object_1409255D0_2 tLocal8;
            sub_00000001403BE0F0(&tLocal8, &tLocal1);
            Object_1409255D0_3 tLocal9;
            ((void(*)(Registry_1409A3300*, void*, void*))bcStrCopy)((Registry_1409A3300*)(&tLocal9), (void*)(nArg6 - 1), pLocal3);
            sub_000000014040D1E0(&tLocal8, &tLocal9);
            sub_000000014040D1E0(&tLocal8, &tLocal1.n10);
            ((void(*)(Registry_1409A3300*, void*, void*))bcStrCopy)((Registry_1409A3300*)pLocal4, (void*)nArg6, &tLocal8);
            *(unsigned char*)((char*)((char*)pLocal4 + nArg6) + -1) = 0;
        }
        else
        {
            ((void(*)(Registry_1409A3300*, void*, void*))bcStrCopy)((Registry_1409A3300*)pLocal4, (void*)nArg6, pLocal7);
            *(unsigned char*)((char*)((char*)pLocal4 + nArg6) + -1) = 0;
        }
        pArg1 = (char*)pArg1 + nArg3;
    }
}

// 0x00000001409257D0
static void DATATBLS_LoadSomeTxts(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"act", 10, 0, 0, &pLocal1->pF8},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pF8 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 188);
    Object_1409257D0_1 tLocal2;
    sub_00000001409497D0(&pLocal1->nE0, sub_000000014093B600(&tLocal2, nArg1, (void*)"actinfo", aLocal3, (void*)"actcode", (void*)"actcode"));
    sub_0000000140947BB0(&tLocal2);
    void* pLocal4 = (unsigned char*)&pLocal1->tbl0100;
    ((Object_14095BD80*)pLocal4)->sub_000000014095BD80(sub_000000014095DD80(&pLocal1->nE0));
    BinField aLocal6[] = 
    {
        {"code", 10, 0, 0, &pLocal1->p1F8},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1F8 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 200);
    Object_1409257D0_2 tLocal5;
    sub_00000001409497D0((unsigned char*)&pLocal1->monsterComponentTbl, sub_000000014093B590(&tLocal5, nArg1, (void*)"compcode", aLocal6));
    sub_0000000140947BB0(&tLocal5);
    BinField aLocal8[] = 
    {
        {"Player Class", 1, 47, 0, nullptr},
        {"code", 10, 0, 48, &pLocal1->hPlayerClassCodeIdx},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->hPlayerClassCodeIdx = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 209);
    Object_1409257D0_3 tLocal7;
    sub_0000000140949830(&pLocal1->n00, sub_000000014093B840(&tLocal7, nArg1, (void*)"PlayerClass", aLocal8));
    sub_0000000140947BD0(&tLocal7);
    BinField aLocal10[] = 
    {
        {"code", 10, 0, 0, &pLocal1->p38},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p38 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 217);
    Object_1409257D0_4 tLocal9;
    sub_00000001409497D0(&pLocal1->n20, sub_000000014093B600(&tLocal9, nArg1, (void*)"bodylocs", aLocal10, g_0000000145CC01F7, g_0000000145CC01F6));
    sub_0000000140947BB0(&tLocal9);
    BinField aLocal12[] = 
    {
        {"code", 10, 0, 0, &pLocal1->p58},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p58 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 225);
    Object_1409257D0_5 tLocal11;
    sub_00000001409497D0(&pLocal1->n40, sub_000000014093B600(&tLocal11, nArg1, (void*)"StorePage", aLocal12, g_0000000145CC01FE, g_0000000145CC01FD));
    sub_0000000140947BB0(&tLocal11);
    BinField aLocal14[] = 
    {
        {"code", 10, 0, 0, &pLocal1->p78},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p78 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 233);
    Object_1409257D0_6 tLocal13;
    sub_00000001409497D0(&pLocal1->n60, sub_000000014093B600(&tLocal13, nArg1, (void*)"ElemTypes", aLocal14, g_0000000145CC0205, g_0000000145CC01FF));
    sub_0000000140947BB0(&tLocal13);
    BinField aLocal16[] = 
    {
        {"code", 10, 0, 0, &pLocal1->p98},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p98 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 241);
    Object_1409257D0_7 tLocal15;
    sub_00000001409497D0(&pLocal1->n80, sub_000000014093B600(&tLocal15, nArg1, (void*)"HitClass", aLocal16, g_0000000145CC0206, (void*)"hitclass"));
    sub_0000000140947BB0(&tLocal15);
    BinField aLocal18[] = 
    {
        {"code", 10, 0, 0, &pLocal1->pD68},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pD68 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 249);
    Object_1409257D0_8 tLocal17;
    sub_00000001409497D0(&pLocal1->nD50, sub_000000014093B600(&tLocal17, nArg1, (void*)"colors", aLocal18, g_0000000145CC022D, g_0000000145CC0207));
    sub_0000000140947BB0(&tLocal17);
    BinField aLocal20[] = 
    {
        {"code", 10, 0, 0, &pLocal1->pB8},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pB8 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 257);
    Object_1409257D0_9 tLocal19;
    sub_00000001409497D0(&pLocal1->nA0, sub_000000014093B600(&tLocal19, nArg1, (void*)"MonMode", aLocal20, g_0000000145CC022F, g_0000000145CC022E));
    sub_0000000140947BB0(&tLocal19);
    BinField aLocal22[] = 
    {
        {"code", 10, 0, 0, &pLocal1->pD8},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pD8 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 265);
    Object_1409257D0_10 tLocal21;
    sub_00000001409497D0(&pLocal1->nC0, sub_000000014093B600(&tLocal21, nArg1, (void*)"PlrMode", aLocal22, g_0000000145CC0243, g_0000000145CC0242));
    sub_0000000140947BB0(&tLocal21);
    BinField aLocal24[] = 
    {
        {"AI", 17, 0, 0, &pLocal1->p218},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p218 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 273);
    Object_1409257D0_11 tLocal23;
    sub_0000000140949770(&pLocal1->n200, sub_000000014093B350(&tLocal23, nArg1, (void*)"monai", aLocal24, g_0000000145CC024B, g_0000000145CC024A));
    sub_0000000140947B90(&tLocal23);
    BinField aLocal26[] = 
    {
        {"code", 17, 0, 0, &pLocal1->pFD0},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->pFD0 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 281);
    Object_1409257D0_12 tLocal25;
    sub_0000000140949770(&pLocal1->nFB8, sub_000000014093B350(&tLocal25, nArg1, (void*)"MonPlace", aLocal26, g_0000000145CC024F, g_0000000145CC024E));
    sub_0000000140947B90(&tLocal25);
    BinField aLocal28[] = 
    {
        {"code", 10, 0, 0, &pLocal1->p130},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p130 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 289);
    Object_1409257D0_13 tLocal27;
    sub_00000001409497D0(&pLocal1->n118, sub_000000014093B600(&tLocal27, nArg1, (void*)"skillcalc", aLocal28, g_0000000145CC02AE, g_0000000145CC02AB));
    sub_0000000140947BB0(&tLocal27);
    BinField aLocal30[] = 
    {
        {"code", 10, 0, 0, &pLocal1->p180},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p180 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 297);
    Object_1409257D0_14 tLocal29;
    sub_00000001409497D0(&pLocal1->n168, sub_000000014093B600(&tLocal29, nArg1, (void*)"misscalc", aLocal30, g_0000000145CC02BB, g_0000000145CC02AF));
    sub_0000000140947BB0(&tLocal29);
    BinField aLocal32[] = 
    {
        {"skill", 17, 0, 0, &pLocal1->p1B8},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1B8 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 305);
    Object_1409257D0_15 tLocal31;
    sub_0000000140949770(&pLocal1->n1A0, sub_000000014093B350(&tLocal31, nArg1, (void*)"skills", aLocal32, g_0000000145CC02CA, g_0000000145CC02C9));
    sub_0000000140947B90(&tLocal31);
    BinField aLocal34[] = 
    {
        {"event", 17, 0, 0, &pLocal1->p1D8},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p1D8 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 313);
    Object_1409257D0_16 tLocal33;
    sub_0000000140949770(&pLocal1->n1C0, sub_000000014093B350(&tLocal33, nArg1, (void*)"events", aLocal34, g_0000000145CC02D2, g_0000000145CC02CB));
    sub_0000000140947B90(&tLocal33);
}

// 0x00000001409267D0
static void sub_00000001409267D0(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140956C90(&pLocal1->nE0);
    sub_000000014095D1F0(&pLocal1->nE0);
    sub_00000001419D8B70(pLocal1->pF8);
    sub_0000000140956C90((unsigned char*)&pLocal1->monsterComponentTbl);
    sub_000000014095D1F0((unsigned char*)&pLocal1->monsterComponentTbl);
    sub_00000001419D8B70(pLocal1->p1F8);
    sub_0000000140956CF0(&pLocal1->n00);
    sub_000000014095D330(&pLocal1->n00);
    sub_00000001419D8B70(pLocal1->hPlayerClassCodeIdx);
    sub_0000000140956C90(&pLocal1->n20);
    sub_000000014095D1F0(&pLocal1->n20);
    sub_00000001419D8B70(pLocal1->p38);
    sub_0000000140956C90(&pLocal1->n40);
    sub_000000014095D1F0(&pLocal1->n40);
    sub_00000001419D8B70(pLocal1->p58);
    sub_0000000140956C90(&pLocal1->n60);
    sub_000000014095D1F0(&pLocal1->n60);
    sub_00000001419D8B70(pLocal1->p78);
    sub_0000000140956C90(&pLocal1->n80);
    sub_000000014095D1F0(&pLocal1->n80);
    sub_00000001419D8B70(pLocal1->p98);
    sub_0000000140956C90(&pLocal1->nD50);
    sub_000000014095D1F0(&pLocal1->nD50);
    sub_00000001419D8B70(pLocal1->pD68);
    sub_0000000140956C90(&pLocal1->nA0);
    sub_000000014095D1F0(&pLocal1->nA0);
    sub_00000001419D8B70(pLocal1->pB8);
    sub_0000000140956C90(&pLocal1->nC0);
    sub_000000014095D1F0(&pLocal1->nC0);
    sub_00000001419D8B70(pLocal1->pD8);
    sub_0000000140956C30(&pLocal1->n200);
    sub_000000014095D0B0(&pLocal1->n200);
    sub_00000001419D8B70(pLocal1->p218);
    sub_0000000140956C30(&pLocal1->nFB8);
    sub_000000014095D0B0(&pLocal1->nFB8);
    sub_00000001419D8B70(pLocal1->pFD0);
    sub_0000000140956C90(&pLocal1->n118);
    sub_000000014095D1F0(&pLocal1->n118);
    sub_00000001419D8B70(pLocal1->p130);
    sub_0000000140956C90(&pLocal1->n168);
    sub_000000014095D1F0(&pLocal1->n168);
    sub_00000001419D8B70(pLocal1->p180);
    sub_0000000140956C30(&pLocal1->n1A0);
    sub_000000014095D0B0(&pLocal1->n1A0);
    sub_00000001419D8B70(pLocal1->p1B8);
    sub_0000000140956C30(&pLocal1->n1C0);
    sub_000000014095D0B0(&pLocal1->n1C0);
    sub_00000001419D8B70(pLocal1->p1D8);
}

// 0x0000000140926B40
static void sub_0000000140926B40(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"town", 21, 0, 0, (unsigned char*)&pLocal1->p1478},
        {"start", 21, 0, 4, (unsigned char*)&pLocal1->p1478},
        {"maxnpcitemlevel", 2, 0, 8, nullptr},
        {"classlevelrangestart", 22, 0, 12, (unsigned char*)&pLocal1->p1478},
        {"classlevelrangeend", 22, 0, 16, (unsigned char*)&pLocal1->p1478},
        {"wanderingnpcstart", 2, 0, 20, nullptr},
        {"wanderingnpcrange", 2, 0, 24, nullptr},
        {"commonactcof", 1, 63, 40, nullptr},
        {"wanderingMonsterPopulateChance", 2, 0, 28, nullptr},
        {"wanderingMonsterRegionTotal", 2, 0, 32, nullptr},
        {"wanderingPopulateRandomChance", 2, 0, 36, nullptr},
        {"waypoint1", 21, 0, 104, (unsigned char*)&pLocal1->p1478},
        {"waypoint2", 21, 0, 108, (unsigned char*)&pLocal1->p1478},
        {"waypoint3", 21, 0, 112, (unsigned char*)&pLocal1->p1478},
        {"waypoint4", 21, 0, 116, (unsigned char*)&pLocal1->p1478},
        {"waypoint5", 21, 0, 120, (unsigned char*)&pLocal1->p1478},
        {"waypoint6", 21, 0, 124, (unsigned char*)&pLocal1->p1478},
        {"waypoint7", 21, 0, 128, (unsigned char*)&pLocal1->p1478},
        {"waypoint8", 21, 0, 132, (unsigned char*)&pLocal1->p1478},
        {"waypoint9", 21, 0, 136, (unsigned char*)&pLocal1->p1478},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140926B40_1 tLocal2;
    sub_0000000140949710((unsigned char*)&pLocal1->tbl0100, sub_000000014093B0A0(&tLocal2, nArg1, (void*)"actinfo", aLocal3));
    sub_0000000140947B50(&tLocal2);
}

// 0x0000000140927110
static void DATATBLS_LoadCharStatsTxt(unsigned char nArg1)
{
    Object_140927110* pLocal1 = (Object_140927110*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"class", 1, 15, 32, nullptr},
        {"str", 4, 0, 48, nullptr},
        {"dex", 4, 0, 49, nullptr},
        {"vit", 4, 0, 51, nullptr},
        {"int", 4, 0, 50, nullptr},
        {"stamina", 4, 0, 52, nullptr},
        {"hpadd", 4, 0, 53, nullptr},
        {"ManaRegen", 4, 0, 54, nullptr},
        {"ToHitFactor", 2, 0, 56, nullptr},
        {"WalkVelocity", 4, 0, 60, nullptr},
        {"RunVelocity", 4, 0, 61, nullptr},
        {"RunDrain", 4, 0, 62, nullptr},
        {"LifePerLevel", 4, 0, 63, nullptr},
        {"StaminaPerLevel", 4, 0, 64, nullptr},
        {"ManaPerLevel", 4, 0, 65, nullptr},
        {"LifePerVitality", 4, 0, 66, nullptr},
        {"StaminaPerVitality", 4, 0, 67, nullptr},
        {"ManaPerMagic", 4, 0, 68, nullptr},
        {"BlockFactor", 4, 0, 69, nullptr},
        {"basewclass", 9, 0, 72, nullptr},
        {"MinimumCastingDelay", 2, 0, 80, nullptr},
        {"StrAllSkills", 24, 0, 84, (void*)sub_0000000140924FB0},
        {"StrSkillTab1", 24, 0, 86, (void*)sub_0000000140924FB0},
        {"StrSkillTab2", 24, 0, 88, (void*)sub_0000000140924FB0},
        {"StrSkillTab3", 24, 0, 90, (void*)sub_0000000140924FB0},
        {"StrClassOnly", 24, 0, 92, (void*)sub_0000000140924FB0},
        {"StartSkill", 22, 0, 176, &pLocal1->n11C8},
        {"Skill 1", 22, 0, 178, &pLocal1->n11C8},
        {"Skill 2", 22, 0, 180, &pLocal1->n11C8},
        {"Skill 3", 22, 0, 182, &pLocal1->n11C8},
        {"Skill 4", 22, 0, 184, &pLocal1->n11C8},
        {"Skill 5", 22, 0, 186, &pLocal1->n11C8},
        {"Skill 6", 22, 0, 188, &pLocal1->n11C8},
        {"Skill 7", 22, 0, 190, &pLocal1->n11C8},
        {"Skill 8", 22, 0, 192, &pLocal1->n11C8},
        {"Skill 9", 22, 0, 194, &pLocal1->n11C8},
        {"Skill 10", 22, 0, 196, &pLocal1->n11C8},
        {"StatPerLevel", 4, 0, 76, nullptr},
        {"SkillsPerLevel", 4, 0, 77, nullptr},
        {"LightRadius", 3, 0, 78, nullptr},
        {"HealthPotionPercent", 2, 0, 200, nullptr},
        {"ManaPotionPercent", 2, 0, 204, nullptr},
        {"item1loc", 13, 0, 100, &pLocal1->n38},
        {"item2loc", 13, 0, 108, &pLocal1->n38},
        {"item3loc", 13, 0, 116, &pLocal1->n38},
        {"item4loc", 13, 0, 124, &pLocal1->n38},
        {"item5loc", 13, 0, 132, &pLocal1->n38},
        {"item6loc", 13, 0, 140, &pLocal1->n38},
        {"item7loc", 13, 0, 148, &pLocal1->n38},
        {"item8loc", 13, 0, 156, &pLocal1->n38},
        {"item9loc", 13, 0, 164, &pLocal1->n38},
        {"item10loc", 13, 0, 172, &pLocal1->n38},
        {"item1", 9, 0, 96, nullptr},
        {"item1count", 4, 0, 101, nullptr},
        {"item1quality", 4, 0, 102, nullptr},
        {"item2", 9, 0, 104, nullptr},
        {"item2count", 4, 0, 109, nullptr},
        {"item2quality", 4, 0, 110, nullptr},
        {"item3", 9, 0, 112, nullptr},
        {"item3count", 4, 0, 117, nullptr},
        {"item3quality", 4, 0, 118, nullptr},
        {"item4", 9, 0, 120, nullptr},
        {"item4count", 4, 0, 125, nullptr},
        {"item4quality", 4, 0, 126, nullptr},
        {"item5", 9, 0, 128, nullptr},
        {"item5count", 4, 0, 133, nullptr},
        {"item5quality", 4, 0, 134, nullptr},
        {"item6", 9, 0, 136, nullptr},
        {"item6count", 4, 0, 141, nullptr},
        {"item6quality", 4, 0, 142, nullptr},
        {"item7", 9, 0, 144, nullptr},
        {"item7count", 4, 0, 149, nullptr},
        {"item7quality", 4, 0, 150, nullptr},
        {"item8", 9, 0, 152, nullptr},
        {"item8count", 4, 0, 157, nullptr},
        {"item8quality", 4, 0, 158, nullptr},
        {"item9", 9, 0, 160, nullptr},
        {"item9count", 4, 0, 165, nullptr},
        {"item9quality", 4, 0, 166, nullptr},
        {"item10", 9, 0, 168, nullptr},
        {"item10count", 4, 0, 173, nullptr},
        {"item10quality", 4, 0, 174, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140927110_1 tLocal2;
    sub_00000001409499B0(&pLocal1->n1240, sub_000000014093C300(&tLocal2, nArg1, (void*)"charstats", aLocal3));
    sub_0000000140947E90(&tLocal2);
    void* pLocal4 = ((void*)((D2DataTablesStrc*)pLocal1)->plrDataTbl.size());
    void* pLocal5 = ((void*)((D2DataTablesStrc*)pLocal1)->plrDataTbl.data());
    sub_00000001409255D0(pLocal5, (unsigned long long)pLocal4, 208, 32, 0, 16);
}

// 0x0000000140928640
static void DATATBLS_LoadExperienceTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"Amazon", 2, 0, 0, nullptr},
        {"Sorceress", 2, 0, 4, nullptr},
        {"Necromancer", 2, 0, 8, nullptr},
        {"Paladin", 2, 0, 12, nullptr},
        {"Barbarian", 2, 0, 16, nullptr},
        {"Druid", 2, 0, 20, nullptr},
        {"Assassin", 2, 0, 24, nullptr},
        {"Warlock", 2, 0, 28, nullptr},
        {"ExpRatio", 2, 0, 32, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_140928640_1 tLocal2;
    sub_00000001409498F0((unsigned char*)&pLocal1->tbl14E0, sub_000000014093BDA0(&tLocal2, nArg1, (void*)"experience", aLocal3));
    sub_0000000140947CB0(&tLocal2);
}

// 0x0000000140928910
static void* sub_0000000140928910(void* pArg1, unsigned char nArg2, void* pArg3)
{
    Object_140928910 tLocal1;
    sub_0000000140426BE0(&tLocal1, pArg3);
    Buffer tLocal2;
    sub_0000000140924630(&tLocal2, nArg2, &tLocal1);
    Object_140928910_1 tLocal3;
    tLocal3.p08 = &tLocal2;
    tLocal3.n10 = sub_0000000143797690(sub_000000014033DC20(tLocal3.p08), 1);
    Object_140928910_2 tLocal4;
    sub_0000000140940CE0(&tLocal4, sub_000000014033DC20(tLocal3.p08), pArg3);
    sub_00000001437905E0(&tLocal3);
    tLocal3.n14 = sub_0000000143791140(&tLocal3, &tLocal4, 4, 0);
    if (!bcIsFileOpen(&tLocal3))
        LogWrite((char const*)"\"Failed to open binary file for writing (wrong path? read-only?): %s\"", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 642, (char const*)(&tLocal4));
    sub_0000000143790600(pArg1, &tLocal3);
    sub_0000000143790650(&tLocal3);
    FreeBuffer(tLocal2);
    return pArg1;
}

// 0x0000000140928A60
static void DATATBLS_LoadSkills_SkillDescTxt(unsigned char nArg1)
{
    Object_140928A60* pLocal1 = (Object_140928A60*)DataTablesGetInstance(nArg1);
    Object_140928A60_1* pLocal2 = (Object_140928A60_1*)(&pLocal1->n26B8);
    Object_140928A60_2* pLocal3 = (Object_140928A60_2*)(&pLocal1->n26D8);
    Object_140928A60_4* pLocal4 = (Object_140928A60_4*)(&pLocal1->n26F8);
    BinField aLocal15[] = 
    {
        {"skilldesc", 17, 0, 0, &pLocal1->p11A8},
        {"skillpage", 4, 0, 2, nullptr},
        {"skillrow", 4, 0, 3, nullptr},
        {"skillcolumn", 4, 0, 4, nullptr},
        {"ListRow", 4, 0, 5, nullptr},
        {"iconcel", 4, 0, 6, nullptr},
        {"hireableiconcel", 4, 0, 7, nullptr},
        {"str name", 24, 0, 8, (void*)sub_0000000140924FB0},
        {"str short", 24, 0, 10, (void*)sub_0000000140924FB0},
        {"str long", 24, 0, 12, (void*)sub_0000000140924FB0},
        {"str alt", 24, 0, 14, (void*)sub_0000000140924FB0},
        {"descdam", 3, 0, 16, nullptr},
        {"descatt", 3, 0, 18, nullptr},
        {"ddam calc1", 28, 0, 20, (void*)sub_0000000140AE7CF0},
        {"ddam calc2", 28, 0, 24, (void*)sub_0000000140AE7CF0},
        {"p1dmelem", 13, 0, 28, &pLocal1->n78},
        {"p1dmmin", 28, 0, 32, (void*)sub_0000000140AE7CF0},
        {"p1dmmax", 28, 0, 44, (void*)sub_0000000140AE7CF0},
        {"p2dmelem", 13, 0, 29, &pLocal1->n78},
        {"p2dmmin", 28, 0, 36, (void*)sub_0000000140AE7CF0},
        {"p2dmmax", 28, 0, 48, (void*)sub_0000000140AE7CF0},
        {"p3dmelem", 13, 0, 30, &pLocal1->n78},
        {"p3dmmin", 28, 0, 40, (void*)sub_0000000140AE7CF0},
        {"p3dmmax", 28, 0, 52, (void*)sub_0000000140AE7CF0},
        {"descmissile1", 22, 0, 56, &pLocal1->n1138},
        {"descmissile2", 22, 0, 58, &pLocal1->n1138},
        {"descmissile3", 22, 0, 60, &pLocal1->n1138},
        {"descline1", 4, 0, 62, nullptr},
        {"desctexta1", 24, 0, 80, (void*)sub_0000000140924FB0},
        {"desctextb1", 24, 0, 116, (void*)sub_0000000140924FB0},
        {"desccalca1", 28, 0, 152, (void*)sub_0000000140AE7CF0},
        {"desccalcb1", 28, 0, 224, (void*)sub_0000000140AE7CF0},
        {"descline2", 4, 0, 63, nullptr},
        {"desctexta2", 24, 0, 82, (void*)sub_0000000140924FB0},
        {"desctextb2", 24, 0, 118, (void*)sub_0000000140924FB0},
        {"desccalca2", 28, 0, 156, (void*)sub_0000000140AE7CF0},
        {"desccalcb2", 28, 0, 228, (void*)sub_0000000140AE7CF0},
        {"descline3", 4, 0, 64, nullptr},
        {"desctexta3", 24, 0, 84, (void*)sub_0000000140924FB0},
        {"desctextb3", 24, 0, 120, (void*)sub_0000000140924FB0},
        {"desccalca3", 28, 0, 160, (void*)sub_0000000140AE7CF0},
        {"desccalcb3", 28, 0, 232, (void*)sub_0000000140AE7CF0},
        {"descline4", 4, 0, 65, nullptr},
        {"desctexta4", 24, 0, 86, (void*)sub_0000000140924FB0},
        {"desctextb4", 24, 0, 122, (void*)sub_0000000140924FB0},
        {"desccalca4", 28, 0, 164, (void*)sub_0000000140AE7CF0},
        {"desccalcb4", 28, 0, 236, (void*)sub_0000000140AE7CF0},
        {"descline5", 4, 0, 66, nullptr},
        {"desctexta5", 24, 0, 88, (void*)sub_0000000140924FB0},
        {"desctextb5", 24, 0, 124, (void*)sub_0000000140924FB0},
        {"desccalca5", 28, 0, 168, (void*)sub_0000000140AE7CF0},
        {"desccalcb5", 28, 0, 240, (void*)sub_0000000140AE7CF0},
        {"descline6", 4, 0, 67, nullptr},
        {"desctexta6", 24, 0, 90, (void*)sub_0000000140924FB0},
        {"desctextb6", 24, 0, 126, (void*)sub_0000000140924FB0},
        {"desccalca6", 28, 0, 172, (void*)sub_0000000140AE7CF0},
        {"desccalcb6", 28, 0, 244, (void*)sub_0000000140AE7CF0},
        {"dsc2line1", 4, 0, 68, nullptr},
        {"dsc2texta1", 24, 0, 92, (void*)sub_0000000140924FB0},
        {"dsc2textb1", 24, 0, 128, (void*)sub_0000000140924FB0},
        {"dsc2calca1", 28, 0, 176, (void*)sub_0000000140AE7CF0},
        {"dsc2calcb1", 28, 0, 248, (void*)sub_0000000140AE7CF0},
        {"dsc2line2", 4, 0, 69, nullptr},
        {"dsc2texta2", 24, 0, 94, (void*)sub_0000000140924FB0},
        {"dsc2textb2", 24, 0, 130, (void*)sub_0000000140924FB0},
        {"dsc2calca2", 28, 0, 180, (void*)sub_0000000140AE7CF0},
        {"dsc2calcb2", 28, 0, 252, (void*)sub_0000000140AE7CF0},
        {"dsc2line3", 4, 0, 70, nullptr},
        {"dsc2texta3", 24, 0, 96, (void*)sub_0000000140924FB0},
        {"dsc2textb3", 24, 0, 132, (void*)sub_0000000140924FB0},
        {"dsc2calca3", 28, 0, 184, (void*)sub_0000000140AE7CF0},
        {"dsc2calcb3", 28, 0, 256, (void*)sub_0000000140AE7CF0},
        {"dsc2line4", 4, 0, 71, nullptr},
        {"dsc2texta4", 24, 0, 98, (void*)sub_0000000140924FB0},
        {"dsc2textb4", 24, 0, 134, (void*)sub_0000000140924FB0},
        {"dsc2calca4", 28, 0, 188, (void*)sub_0000000140AE7CF0},
        {"dsc2calcb4", 28, 0, 260, (void*)sub_0000000140AE7CF0},
        {"dsc2line5", 4, 0, 72, nullptr},
        {"dsc2texta5", 24, 0, 100, (void*)sub_0000000140924FB0},
        {"dsc2textb5", 24, 0, 136, (void*)sub_0000000140924FB0},
        {"dsc2calca5", 28, 0, 192, (void*)sub_0000000140AE7CF0},
        {"dsc2calcb5", 28, 0, 264, (void*)sub_0000000140AE7CF0},
        {"dsc3line1", 4, 0, 73, nullptr},
        {"dsc3texta1", 24, 0, 102, (void*)sub_0000000140924FB0},
        {"dsc3textb1", 24, 0, 138, (void*)sub_0000000140924FB0},
        {"dsc3calca1", 28, 0, 196, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb1", 28, 0, 268, (void*)sub_0000000140AE7CF0},
        {"dsc3line2", 4, 0, 74, nullptr},
        {"dsc3texta2", 24, 0, 104, (void*)sub_0000000140924FB0},
        {"dsc3textb2", 24, 0, 140, (void*)sub_0000000140924FB0},
        {"dsc3calca2", 28, 0, 200, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb2", 28, 0, 272, (void*)sub_0000000140AE7CF0},
        {"dsc3line3", 4, 0, 75, nullptr},
        {"dsc3texta3", 24, 0, 106, (void*)sub_0000000140924FB0},
        {"dsc3textb3", 24, 0, 142, (void*)sub_0000000140924FB0},
        {"dsc3calca3", 28, 0, 204, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb3", 28, 0, 276, (void*)sub_0000000140AE7CF0},
        {"dsc3line4", 4, 0, 76, nullptr},
        {"dsc3texta4", 24, 0, 108, (void*)sub_0000000140924FB0},
        {"dsc3textb4", 24, 0, 144, (void*)sub_0000000140924FB0},
        {"dsc3calca4", 28, 0, 208, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb4", 28, 0, 280, (void*)sub_0000000140AE7CF0},
        {"dsc3line5", 4, 0, 77, nullptr},
        {"dsc3texta5", 24, 0, 110, (void*)sub_0000000140924FB0},
        {"dsc3textb5", 24, 0, 146, (void*)sub_0000000140924FB0},
        {"dsc3calca5", 28, 0, 212, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb5", 28, 0, 284, (void*)sub_0000000140AE7CF0},
        {"dsc3line6", 4, 0, 78, nullptr},
        {"dsc3texta6", 24, 0, 112, (void*)sub_0000000140924FB0},
        {"dsc3textb6", 24, 0, 148, (void*)sub_0000000140924FB0},
        {"dsc3calca6", 28, 0, 216, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb6", 28, 0, 288, (void*)sub_0000000140AE7CF0},
        {"dsc3line7", 4, 0, 79, nullptr},
        {"dsc3texta7", 24, 0, 114, (void*)sub_0000000140924FB0},
        {"dsc3textb7", 24, 0, 150, (void*)sub_0000000140924FB0},
        {"dsc3calca7", 28, 0, 220, (void*)sub_0000000140AE7CF0},
        {"dsc3calcb7", 28, 0, 292, (void*)sub_0000000140AE7CF0},
        {"item proc text", 24, 0, 296, (void*)sub_0000000140924FB0},
        {"item proc descline count", 4, 0, 298, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    BinField aLocal12[] = 
    {
        {"skill", 19, 31, 0, &pLocal1->p11C8},
        {"charclass", 13, 0, 44, &pLocal1->n18},
        {"skilldesc", 22, 0, 572, pLocal4},
        {"srvstfunc", 3, 0, 76, nullptr},
        {"srvdofunc", 3, 0, 78, nullptr},
        {"srvprgfunc1", 3, 0, 80, nullptr},
        {"srvprgfunc2", 3, 0, 82, nullptr},
        {"srvprgfunc3", 3, 0, 84, nullptr},
        {"prgcalc1", 28, 0, 88, (void*)sub_0000000140AE7C60},
        {"prgcalc2", 28, 0, 92, (void*)sub_0000000140AE7C60},
        {"prgcalc3", 28, 0, 96, (void*)sub_0000000140AE7C60},
        {"prgdam", 4, 0, 100, nullptr},
        {"srvmissile", 22, 0, 102, &pLocal1->n1138},
        {"srvmissilea", 22, 0, 104, &pLocal1->n1138},
        {"srvmissileb", 22, 0, 106, &pLocal1->n1138},
        {"srvmissilec", 22, 0, 108, &pLocal1->n1138},
        {"srvoverlay", 22, 0, 110, &pLocal1->n1220},
        {"lob", 29, 1, 36, nullptr},
        {"decquant", 29, 0, 36, nullptr},
        {"immediate", 29, 15, 36, nullptr},
        {"aurafilter", 2, 0, 112, nullptr},
        {"aurastate", 22, 0, 160, &pLocal1->n2A8},
        {"auratargetstate", 22, 0, 162, &pLocal1->n2A8},
        {"auralencalc", 28, 0, 128, (void*)sub_0000000140AE7C60},
        {"aurarangecalc", 28, 0, 132, (void*)sub_0000000140AE7C60},
        {"aurastat1", 22, 0, 116, &pLocal1->n1270},
        {"aurastatcalc1", 28, 0, 136, (void*)sub_0000000140AE7C60},
        {"aurastat2", 22, 0, 118, &pLocal1->n1270},
        {"aurastatcalc2", 28, 0, 140, (void*)sub_0000000140AE7C60},
        {"aurastat3", 22, 0, 120, &pLocal1->n1270},
        {"aurastatcalc3", 28, 0, 144, (void*)sub_0000000140AE7C60},
        {"aurastat4", 22, 0, 122, &pLocal1->n1270},
        {"aurastatcalc4", 28, 0, 148, (void*)sub_0000000140AE7C60},
        {"aurastat5", 22, 0, 124, &pLocal1->n1270},
        {"aurastatcalc5", 28, 0, 152, (void*)sub_0000000140AE7C60},
        {"aurastat6", 22, 0, 126, &pLocal1->n1270},
        {"aurastatcalc6", 28, 0, 156, (void*)sub_0000000140AE7C60},
        {"auraevent1", 22, 0, 164, &pLocal1->n1D8},
        {"auraeventfunc1", 3, 0, 172, nullptr},
        {"auraevent2", 22, 0, 166, &pLocal1->n1D8},
        {"auraeventfunc2", 3, 0, 174, nullptr},
        {"auraevent3", 22, 0, 168, &pLocal1->n1D8},
        {"auraevent4", 22, 0, 170, &pLocal1->n1D8},
        {"auraeventfunc4", 3, 0, 178, nullptr},
        {"auraeventfunc3", 3, 0, 176, nullptr},
        {"passivestate", 22, 0, 180, &pLocal1->n2A8},
        {"passiveitype", 15, 0, 182, &pLocal1->n1340},
        {"passivereqweaponcount", 4, 0, 184, nullptr},
        {"passivestat1", 22, 0, 186, &pLocal1->n1270},
        {"passivecalc1", 28, 0, 216, (void*)sub_0000000140AE7C60},
        {"passivestat2", 22, 0, 188, &pLocal1->n1270},
        {"passivecalc2", 28, 0, 220, (void*)sub_0000000140AE7C60},
        {"passivestat3", 22, 0, 190, &pLocal1->n1270},
        {"passivecalc3", 28, 0, 224, (void*)sub_0000000140AE7C60},
        {"passivestat4", 22, 0, 192, &pLocal1->n1270},
        {"passivecalc4", 28, 0, 228, (void*)sub_0000000140AE7C60},
        {"passivestat5", 22, 0, 194, &pLocal1->n1270},
        {"passivecalc5", 28, 0, 232, (void*)sub_0000000140AE7C60},
        {"passivestat6", 22, 0, 196, &pLocal1->n1270},
        {"passivecalc6", 28, 0, 236, (void*)sub_0000000140AE7C60},
        {"passivestat7", 22, 0, 198, &pLocal1->n1270},
        {"passivecalc7", 28, 0, 240, (void*)sub_0000000140AE7C60},
        {"passivestat8", 22, 0, 200, &pLocal1->n1270},
        {"passivecalc8", 28, 0, 244, (void*)sub_0000000140AE7C60},
        {"passivestat9", 22, 0, 202, &pLocal1->n1270},
        {"passivecalc9", 28, 0, 248, (void*)sub_0000000140AE7C60},
        {"passivestat10", 22, 0, 204, &pLocal1->n1270},
        {"passivecalc10", 28, 0, 252, (void*)sub_0000000140AE7C60},
        {"passivestat11", 22, 0, 206, &pLocal1->n1270},
        {"passivecalc11", 28, 0, 256, (void*)sub_0000000140AE7C60},
        {"passivestat12", 22, 0, 208, &pLocal1->n1270},
        {"passivecalc12", 28, 0, 260, (void*)sub_0000000140AE7C60},
        {"passivestat13", 22, 0, 210, &pLocal1->n1270},
        {"passivecalc13", 28, 0, 264, (void*)sub_0000000140AE7C60},
        {"passivestat14", 22, 0, 212, &pLocal1->n1270},
        {"passivecalc14", 28, 0, 268, (void*)sub_0000000140AE7C60},
        {"summon", 22, 0, 272, pLocal3},
        {"pettype", 23, 0, 274, &pLocal1->n12F0},
        {"summode", 13, 0, 275, &pLocal1->nB8},
        {"petmax", 28, 0, 276, (void*)sub_0000000140AE7C60},
        {"requirespettype", 29, 44, 36, nullptr},
        {"sumskill1", 22, 0, 280, &pLocal1->p11C8},
        {"sumsk1calc", 28, 0, 292, (void*)sub_0000000140AE7C60},
        {"sumskill2", 22, 0, 282, &pLocal1->p11C8},
        {"sumsk2calc", 28, 0, 296, (void*)sub_0000000140AE7C60},
        {"sumskill3", 22, 0, 284, &pLocal1->p11C8},
        {"sumsk3calc", 28, 0, 300, (void*)sub_0000000140AE7C60},
        {"sumskill4", 22, 0, 286, &pLocal1->p11C8},
        {"sumsk4calc", 28, 0, 304, (void*)sub_0000000140AE7C60},
        {"sumskill5", 22, 0, 288, &pLocal1->p11C8},
        {"sumsk5calc", 28, 0, 308, (void*)sub_0000000140AE7C60},
        {"sumumod", 28, 0, 312, (void*)sub_0000000140AE7C60},
        {"sumoverlay", 22, 0, 316, &pLocal1->n1220},
        {"cltmissile", 22, 0, 318, &pLocal1->n1138},
        {"cltmissilea", 22, 0, 320, &pLocal1->n1138},
        {"cltmissileb", 22, 0, 322, &pLocal1->n1138},
        {"cltmissilec", 22, 0, 324, &pLocal1->n1138},
        {"cltmissiled", 22, 0, 326, &pLocal1->n1138},
        {"cltstfunc", 3, 0, 328, nullptr},
        {"cltdofunc", 3, 0, 330, nullptr},
        {"cltprgfunc1", 3, 0, 332, nullptr},
        {"cltprgfunc2", 3, 0, 334, nullptr},
        {"cltprgfunc3", 3, 0, 336, nullptr},
        {"stsuccessonly", 29, 12, 36, nullptr},
        {"stsound", 22, 0, 338, &pLocal1->n4F8},
        {"stsoundclass", 22, 0, 340, &pLocal1->n4F8},
        {"stsounddelay", 29, 13, 36, nullptr},
        {"weaponsnd", 29, 14, 36, nullptr},
        {"dosound", 22, 0, 342, &pLocal1->n4F8},
        {"dosound a", 22, 0, 344, &pLocal1->n4F8},
        {"dosound b", 22, 0, 346, &pLocal1->n4F8},
        {"tgtsound", 22, 0, 352, &pLocal1->n4F8},
        {"tgtoverlay", 22, 0, 350, &pLocal1->n1220},
        {"castoverlay", 22, 0, 348, &pLocal1->n1220},
        {"cltoverlaya", 22, 0, 358, &pLocal1->n1220},
        {"cltoverlayb", 22, 0, 360, &pLocal1->n1220},
        {"prgsound", 22, 0, 356, &pLocal1->n4F8},
        {"prgoverlay", 22, 0, 354, &pLocal1->n1220},
        {"cltcalc1", 28, 0, 364, (void*)sub_0000000140AE7C60},
        {"cltcalc2", 28, 0, 368, (void*)sub_0000000140AE7C60},
        {"cltcalc3", 28, 0, 372, (void*)sub_0000000140AE7C60},
        {"warp", 29, 38, 36, nullptr},
        {"anim", 13, 0, 48, &pLocal1->nD8},
        {"seqtrans", 13, 0, 50, &pLocal1->nD8},
        {"monanim", 13, 0, 49, &pLocal1->nB8},
        {"seqnum", 4, 0, 51, nullptr},
        {"seqinput", 4, 0, 54, nullptr},
        {"range", 13, 0, 52, pLocal2},
        {"weapsel", 4, 0, 520, nullptr},
        {"requiresweapon", 29, 45, 36, nullptr},
        {"itypea1", 15, 0, 56, &pLocal1->n1340},
        {"itypea2", 15, 0, 58, &pLocal1->n1340},
        {"itypea3", 15, 0, 60, &pLocal1->n1340},
        {"etypea1", 15, 0, 68, &pLocal1->n1340},
        {"etypea2", 15, 0, 70, &pLocal1->n1340},
        {"itypeb1", 15, 0, 62, &pLocal1->n1340},
        {"itypeb2", 15, 0, 64, &pLocal1->n1340},
        {"itypeb3", 15, 0, 66, &pLocal1->n1340},
        {"etypeb1", 15, 0, 72, &pLocal1->n1340},
        {"etypeb2", 15, 0, 74, &pLocal1->n1340},
        {"maxlvl", 3, 0, 388, nullptr},
        {"progressive", 29, 2, 36, nullptr},
        {"finishing", 29, 3, 36, nullptr},
        {"prgstack", 29, 7, 36, nullptr},
        {"InTown", 29, 8, 36, nullptr},
        {"ResultFlags", 3, 0, 390, nullptr},
        {"HitFlags", 8, 0, 392, nullptr},
        {"HitClass", 8, 0, 396, nullptr},
        {"Kick", 29, 9, 36, nullptr},
        {"passive", 29, 4, 36, nullptr},
        {"aura", 29, 5, 36, nullptr},
        {"periodic", 29, 6, 36, nullptr},
        {"perdelay", 28, 0, 384, (void*)sub_0000000140AE7C60},
        {"periodicClearAura", 29, 46, 36, nullptr},
        {"scroll", 29, 36, 36, nullptr},
        {"ItemEffect", 3, 0, 522, nullptr},
        {"ItemCltEffect", 3, 0, 524, nullptr},
        {"ItemTgtDo", 29, 29, 36, nullptr},
        {"ItemUseRestrict", 29, 33, 36, nullptr},
        {"ItemCheckStart", 29, 34, 36, nullptr},
        {"ItemCltCheckStart", 29, 35, 36, nullptr},
        {"ItemTarget", 4, 0, 376, nullptr},
        {"ItemCastSound", 22, 0, 378, &pLocal1->n4F8},
        {"ItemCastOverlay", 22, 0, 380, &pLocal1->n1220},
        {"InGame", 29, 10, 36, nullptr},
        {"lineofsight", 4, 0, 561, nullptr},
        {"attackrank", 4, 0, 560, nullptr},
        {"noammo", 29, 16, 36, nullptr},
        {"enhanceable", 29, 17, 36, nullptr},
        {"durability", 29, 18, 36, nullptr},
        {"UseAttackRate", 29, 19, 36, nullptr},
        {"SelectProc", 4, 0, 53, nullptr},
        {"TargetableOnly", 29, 20, 36, nullptr},
        {"SearchEnemyXY", 29, 21, 36, nullptr},
        {"SearchEnemyNear", 29, 22, 36, nullptr},
        {"SearchOpenXY", 29, 23, 36, nullptr},
        {"TargetCorpse", 29, 24, 36, nullptr},
        {"TargetPet", 29, 25, 36, nullptr},
        {"TargetAlly", 29, 26, 36, nullptr},
        {"TargetItem", 29, 27, 36, nullptr},
        {"AttackNoMana", 29, 28, 36, nullptr},
        {"leftskill", 29, 30, 36, nullptr},
        {"rightskill", 29, 39, 36, nullptr},
        {"interrupt", 29, 31, 36, nullptr},
        {"alwayshit", 29, 40, 36, nullptr},
        {"TgtPlaceCheck", 29, 32, 36, nullptr},
        {"repeat", 29, 11, 36, nullptr},
        {"KeepCursorStateOnKill", 29, 41, 36, nullptr},
        {"ContinueCastUnselected", 29, 42, 36, nullptr},
        {"ClearSelectedOnHold", 29, 43, 36, nullptr},
        {"skpoints", 28, 0, 528, (void*)sub_0000000140AE7C60},
        {"reqlevel", 3, 0, 532, nullptr},
        {"reqstr", 3, 0, 534, nullptr},
        {"reqdex", 3, 0, 536, nullptr},
        {"reqint", 3, 0, 538, nullptr},
        {"reqvit", 3, 0, 540, nullptr},
        {"reqskill1", 22, 0, 542, &pLocal1->p11C8},
        {"reqskill2", 22, 0, 544, &pLocal1->p11C8},
        {"reqskill3", 22, 0, 546, &pLocal1->p11C8},
        {"globaldelay", 28, 0, 564, (void*)sub_0000000140AE7C60},
        {"localdelay", 28, 0, 568, (void*)sub_0000000140AE7C60},
        {"usemanaondo", 29, 37, 36, nullptr},
        {"startmana", 3, 0, 548, nullptr},
        {"minmana", 3, 0, 550, nullptr},
        {"manashift", 3, 0, 552, nullptr},
        {"mana", 3, 0, 554, nullptr},
        {"lvlmana", 3, 0, 556, nullptr},
        {"prgchargestocast", 4, 0, 558, nullptr},
        {"prgchargesconsumed", 4, 0, 559, nullptr},
        {"Param1", 2, 0, 440, nullptr},
        {"Param2", 2, 0, 444, nullptr},
        {"Param3", 2, 0, 448, nullptr},
        {"Param4", 2, 0, 452, nullptr},
        {"Param5", 2, 0, 456, nullptr},
        {"Param6", 2, 0, 460, nullptr},
        {"Param7", 2, 0, 464, nullptr},
        {"Param8", 2, 0, 468, nullptr},
        {"Param9", 2, 0, 472, nullptr},
        {"Param10", 2, 0, 476, nullptr},
        {"Param11", 2, 0, 480, nullptr},
        {"Param12", 2, 0, 484, nullptr},
        {"Param13", 2, 0, 488, nullptr},
        {"Param14", 2, 0, 492, nullptr},
        {"Param15", 2, 0, 496, nullptr},
        {"Param16", 2, 0, 500, nullptr},
        {"Param17", 2, 0, 504, nullptr},
        {"Param18", 2, 0, 508, nullptr},
        {"Param19", 2, 0, 512, nullptr},
        {"Param20", 2, 0, 516, nullptr},
        {"calc1", 28, 0, 400, (void*)sub_0000000140AE7C60},
        {"calc2", 28, 0, 404, (void*)sub_0000000140AE7C60},
        {"calc3", 28, 0, 408, (void*)sub_0000000140AE7C60},
        {"calc4", 28, 0, 412, (void*)sub_0000000140AE7C60},
        {"calc5", 28, 0, 416, (void*)sub_0000000140AE7C60},
        {"calc6", 28, 0, 420, (void*)sub_0000000140AE7C60},
        {"calc7", 28, 0, 424, (void*)sub_0000000140AE7C60},
        {"calc8", 28, 0, 428, (void*)sub_0000000140AE7C60},
        {"calc9", 28, 0, 432, (void*)sub_0000000140AE7C60},
        {"calc10", 28, 0, 436, (void*)sub_0000000140AE7C60},
        {"ToHit", 2, 0, 576, nullptr},
        {"LevToHit", 2, 0, 580, nullptr},
        {"ToHitCalc", 28, 0, 584, (void*)sub_0000000140AE7C60},
        {"HitShift", 4, 0, 588, nullptr},
        {"SrcDam", 4, 0, 589, nullptr},
        {"MinDam", 2, 0, 592, nullptr},
        {"MinLevDam1", 2, 0, 600, nullptr},
        {"MinLevDam2", 2, 0, 604, nullptr},
        {"MinLevDam3", 2, 0, 608, nullptr},
        {"MinLevDam4", 2, 0, 612, nullptr},
        {"MinLevDam5", 2, 0, 616, nullptr},
        {"MaxDam", 2, 0, 596, nullptr},
        {"MaxLevDam1", 2, 0, 620, nullptr},
        {"MaxLevDam2", 2, 0, 624, nullptr},
        {"MaxLevDam3", 2, 0, 628, nullptr},
        {"MaxLevDam4", 2, 0, 632, nullptr},
        {"MaxLevDam5", 2, 0, 636, nullptr},
        {"DmgSymPerCalc", 28, 0, 640, (void*)sub_0000000140AE7C60},
        {"EType", 13, 0, 644, &pLocal1->n78},
        {"EMin", 2, 0, 648, nullptr},
        {"EMinLev1", 2, 0, 656, nullptr},
        {"EMinLev2", 2, 0, 660, nullptr},
        {"EMinLev3", 2, 0, 664, nullptr},
        {"EMinLev4", 2, 0, 668, nullptr},
        {"EMinLev5", 2, 0, 672, nullptr},
        {"EMax", 2, 0, 652, nullptr},
        {"EMaxLev1", 2, 0, 676, nullptr},
        {"EMaxLev2", 2, 0, 680, nullptr},
        {"EMaxLev3", 2, 0, 684, nullptr},
        {"EMaxLev4", 2, 0, 688, nullptr},
        {"EMaxLev5", 2, 0, 692, nullptr},
        {"EDmgSymPerCalc", 28, 0, 696, (void*)sub_0000000140AE7C60},
        {"ELen", 2, 0, 700, nullptr},
        {"ELevLen1", 2, 0, 704, nullptr},
        {"ELevLen2", 2, 0, 708, nullptr},
        {"ELevLen3", 2, 0, 712, nullptr},
        {"ELenSymPerCalc", 28, 0, 716, (void*)sub_0000000140AE7C60},
        {"restrict", 4, 0, 720, nullptr},
        {"state1", 22, 0, 722, &pLocal1->n2A8},
        {"state2", 22, 0, 724, &pLocal1->n2A8},
        {"state3", 22, 0, 726, &pLocal1->n2A8},
        {"aitype", 4, 0, 728, nullptr},
        {"aibonus", 3, 0, 730, nullptr},
        {"cost mult", 2, 0, 732, nullptr},
        {"cost add", 2, 0, 736, nullptr},
        {"useServerMissilesOnRemoteClients", 4, 0, 740, nullptr},
        {"srvstopfunc", 3, 0, 742, nullptr},
        {"cltstopfunc", 3, 0, 744, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    void* pLocal5 = &pLocal1->n26C0;
    void* pLocal6 = &pLocal1->n26E0;
    pLocal2->p00 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4B0);
    FOG_AddLinkCode((Object_1419D9080*)pLocal2->p00, 0x656E6F6E);
    FOG_AddLinkCode((Object_1419D9080*)pLocal2->p00, 0x20683268);
    FOG_AddLinkCode((Object_1419D9080*)pLocal2->p00, 0x20676E72);
    FOG_AddLinkCode((Object_1419D9080*)pLocal2->p00, 0x68746F62);
    FOG_AddLinkCode((Object_1419D9080*)pLocal2->p00, 0x20636F6C);
    BinField aLocal8[] = 
    {
        {"Id", 17, 0, 0, pLocal3},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal3->p00 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4BB);
    Object_140928A60_3 tLocal7;
    sub_0000000140949770(pLocal5, sub_000000014093B350(&tLocal7, nArg1, (void*)"monstats", aLocal8, g_0000000145CC02EF, g_0000000145CC02EE));
    sub_0000000140947B90(&tLocal7);
    BinField aLocal10[] = 
    {
        {"skilldesc", 17, 0, 0, pLocal4},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal4->p00 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4C2);
    Object_140928A60_5 tLocal9;
    sub_0000000140949770(pLocal6, sub_000000014093B350(&tLocal9, nArg1, (void*)"skilldesc", aLocal10, g_0000000145CC043B, g_0000000145CC043A));
    sub_0000000140947B90(&tLocal9);
    pLocal1->p11C8 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4C5);
    Object_140928A60_6 tLocal11;
    sub_0000000140949A10(&pLocal1->n11B0, sub_000000014093C5B0(&tLocal11, nArg1, (void*)"skills", aLocal12));
    sub_0000000140947EF0(&tLocal11);
#line 1223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    BC_VERIFY_WITH(((void*)((D2DataTablesStrc*)pLocal1)->skillDataTbl.size()) < (void*)0x7FFF, "dataTable->skillDataTbl.size() < 32767", "\"Skills table exceeded maximum number of entries.\"", sub_0000000140608A10, "Skills table exceeded maximum number of entries.");
    Object_140928A60_7 tLocal13 = {};
    sub_000000014093AD90((void*)"skills", &pLocal1->n11B0, pLocal1->p11C8, tLocal13.n00);
    pLocal1->p11A8 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4CA);
    Object_140928A60_8 tLocal14;
    sub_0000000140949A70(&pLocal1->n1190, sub_000000014093C860(&tLocal14, nArg1, (void*)"skilldesc", aLocal15));
    sub_0000000140947F10(&tLocal14);
#line 1228 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    BC_VERIFY_WITH(((void*)((D2DataTablesStrc*)pLocal1)->tbl1190.size()) < (void*)0x7FFF, "dataTable->skillDescTbl.size() < 32767", "\"SkillDesc table exceeded maximum number of entries.\"", sub_00000001409395B0, "SkillDesc table exceeded maximum number of entries.");
    sub_00000001419DA690((Object_1419DDE00*)(&pLocal1->n2700), (void*)"Skills", (Object_1419DA690*)aLocal12);
    sub_0000000140924FF0(nArg1, (void*)"skillscode", &pLocal1->n138);
    sub_0000000140924FF0(nArg1, (void*)"skilldesccode", &pLocal1->n150);
    int nLocal16 = 0;
    int nLocal17 = DataTablesGetNumPlayerClass(nArg1);
    void* pLocal18 = &pLocal1->n11D0;
    ((Object_140958DA0*)pLocal18)->sub_000000014095BB20((long long)nLocal17);
    void* pLocal19 = &pLocal1->n11B0;
    Object_140928A60_9* pLocal20 = (Object_140928A60_9*)sub_0000000140956AF0(pLocal19);
    void* pLocal21 = sub_0000000140958C00((Object_140958C00_1*)pLocal19);
    for (; pLocal20 != pLocal21; pLocal20 = (Object_140928A60_9*)(&pLocal20->n2EC))
    {
        Object_140928A60_10* pLocal22 = (Object_140928A60_10*)pLocal20;
        if (pLocal22->n2C >= 0 && pLocal22->n2C < nLocal17)
        {
            void* pLocal23 = &pLocal1->n11D0;
            Object_140928A60_11* pLocal24 = (Object_140928A60_11*)((Class_140597370*)pLocal23)->operator[]((void*)(long long)pLocal22->n2C);
            ++pLocal24->n00;
        }
        if (pLocal22->nB4 >= 0)
        {
            ++nLocal16;
        }
    }
    pLocal1->n11E8 = 0;
    void* pLocal25 = &pLocal1->n11D0;
    Object_140928A60_12* pLocal26 = (Object_140928A60_12*)sub_00000001403963A0(pLocal25);
    void* pLocal27 = sub_00000001403977E0((Object_1403977E0*)pLocal25);
    for (; pLocal26 != pLocal27; pLocal26 = (Object_140928A60_12*)(&pLocal26->n04))
    {
        int nLocal28 = pLocal26->n00;
        if (nLocal28 > pLocal1->n11E8)
        {
            pLocal1->n11E8 = nLocal28;
        }
    }
    pLocal1->n11E8 < 255 || (_wassert(L"dataTable->nMaxSkillsForAnyClass < 0xff", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x4F9), 0);
    void* pLocal29 = &pLocal1->n11F0;
    sub_000000014095B9F0((Object_14095B9F0*)pLocal29, (long long)(nLocal17 * pLocal1->n11E8));
    void* pLocal30 = ((void*)((D2DataTablesStrc*)pLocal1)->tbl11D0.size());
    void* pLocal31 = ((void*)((D2DataTablesStrc*)pLocal1)->tbl11D0.begin());
    sub_000000014046CB00(pLocal31, (unsigned long long)pLocal30);
    void* pLocal32 = &pLocal1->n1208;
    sub_000000014095B030(pLocal32, (void*)(long long)nLocal16);
    unsigned long long nLocal33 = 0;
    for (; (void*)nLocal33 < ((void*)((D2DataTablesStrc*)pLocal1)->skillDataTbl.size()); ++nLocal33)
    {
        void* pLocal34 = &pLocal1->n11B0;
        Object_140928A60_13* pLocal35 = (Object_140928A60_13*)&((Vector_1403883C0*)pLocal34)->operator[](nLocal33);
        if (pLocal35->n2C >= 0 && pLocal35->n2C < nLocal17)
        {
            void* pLocal36 = &pLocal1->n11F0;
            void* pLocal37 = &pLocal1->n11D0;
            ((Object_140928A60_14*)((Object_140949BF0*)pLocal36)->sub_0000000140949BF0((long long)(pLocal35->n2C * pLocal1->n11E8 + ((Object_140928A60_15*)((Class_140597370*)pLocal37)->operator[]((void*)(long long)pLocal35->n2C))->n00)))->n00 = *(unsigned short*)((char*)&nLocal33 + 0);
            void* pLocal38 = &pLocal1->n11D0;
            Object_140928A60_16* pLocal39 = (Object_140928A60_16*)((Class_140597370*)pLocal38)->operator[]((void*)(long long)pLocal35->n2C);
            ++pLocal39->n00;
        }
        if (pLocal35->nB4 >= 0)
        {
            void* pLocal40 = &pLocal1->n1208;
            unsigned short nLocal41 = *(unsigned short*)((char*)&nLocal33 + 0);
            sub_0000000140959EF0((Object_140959EF0*)pLocal40, &nLocal41);
        }
    }
    unsigned long long nLocal42 = 0;
    for (; (void*)nLocal42 < ((void*)((D2DataTablesStrc*)pLocal1)->skillDataTbl.size()); ++nLocal42)
    {
        void* pLocal43 = &pLocal1->n11B0;
        Object_140928A60_17* pLocal44 = (Object_140928A60_17*)&((Vector_1403883C0*)pLocal43)->operator[](nLocal42);
        if (!pLocal44->n2E4)
        {
            if ((short)pLocal44->a140[3] == -1 && pLocal44->n66 == pLocal44->n13E && (short)pLocal44->a68[0] == (short)pLocal44->a140[0] && (short)pLocal44->a68[1] == (short)pLocal44->a140[1] && (short)pLocal44->a68[2] == (short)pLocal44->a140[2])
            {
                pLocal44->n2E4 = 1;
            }
        }
        else
        {
            if (pLocal44->n2E4 > 1)
            {
                pLocal44->n2E4 = 0;
            }
        }
    }
}

// 0x000000014092FA60
static void sub_000000014092FA60(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_000000014059C2D0((unsigned char*)&pLocal1->tbl11D0);
    sub_000000014095CCF0((unsigned char*)&pLocal1->tbl11D0);
    sub_0000000140956B70((Object_140956B70*)((unsigned char*)&pLocal1->tbl11F0));
    sub_000000014095CBB0((unsigned char*)&pLocal1->tbl11F0);
    pLocal1->n11E8 = 0;
    sub_0000000140956B70((Object_140956B70*)((unsigned char*)&pLocal1->passiveSkills));
    sub_000000014095CBB0((unsigned char*)&pLocal1->passiveSkills);
    sub_00000001404863D0((unsigned char*)&pLocal1->tbl0138);
    sub_000000014095CA70((unsigned char*)&pLocal1->tbl0138);
    sub_00000001404863D0((unsigned char*)&pLocal1->tbl0150);
    sub_000000014095CA70((unsigned char*)&pLocal1->tbl0150);
    sub_0000000140956ED0((unsigned char*)&pLocal1->skillDataTbl);
    sub_000000014095D970((unsigned char*)&pLocal1->skillDataTbl);
    sub_00000001419D8B70(pLocal1->pSkillLink);
    sub_0000000140956F30((unsigned char*)&pLocal1->tbl1190);
    sub_000000014095DAB0((unsigned char*)&pLocal1->tbl1190);
    sub_00000001419D8B70(pLocal1->p11A8);
    sub_00000001419D8B70(pLocal1->p26B8);
    sub_00000001419D8B70(pLocal1->p26D8);
    sub_0000000140956C30(&pLocal1->n26C0);
    sub_00000001419D8B70(pLocal1->p26F8);
    sub_0000000140956C30(&pLocal1->n26E0);
    sub_00000001419DA840(&pLocal1->n2700, (void*)"Skills");
}

// 0x000000014092FC30
static int DATATBLS_LoadDifficultyLevelsTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"ResistPenalty", 2, 0, 0, nullptr},
        {"ResistPenaltyNonExpansion", 2, 0, 4, nullptr},
        {"DeathExpPenalty", 2, 0, 8, nullptr},
        {"LifeStealDivisor", 2, 0, 28, nullptr},
        {"ManaStealDivisor", 2, 0, 32, nullptr},
        {"MonsterSkillBonus", 2, 0, 12, nullptr},
        {"MonsterFreezeDivisor", 2, 0, 16, nullptr},
        {"MonsterColdDivisor", 2, 0, 20, nullptr},
        {"AiCurseDivisor", 2, 0, 24, nullptr},
        {"UniqueDamageBonus", 2, 0, 40, nullptr},
        {"ChampionDamageBonus", 2, 0, 36, nullptr},
        {"PlayerDamagePercentVSPlayer", 2, 0, 44, nullptr},
        {"PlayerDamagePercentVSMercenary", 2, 0, 48, nullptr},
        {"PlayerDamagePercentVSPrimeEvil", 2, 0, 52, nullptr},
        {"PlayerHitReactBufferVSPlayer", 2, 0, 56, nullptr},
        {"PlayerHitReactBufferVSMonster", 2, 0, 60, nullptr},
        {"MercenaryDamagePercentVSPlayer", 2, 0, 64, nullptr},
        {"MercenaryDamagePercentVSMercenary", 2, 0, 68, nullptr},
        {"MercenaryDamagePercentVSBoss", 2, 0, 72, nullptr},
        {"MercenaryMaxStunLength", 2, 0, 76, nullptr},
        {"PrimeEvilDamagePercentVSPlayer", 2, 0, 80, nullptr},
        {"PrimeEvilDamagePercentVSMercenary", 2, 0, 84, nullptr},
        {"PrimeEvilDamagePercentVSPet", 2, 0, 88, nullptr},
        {"PetDamagePercentVSPlayer", 2, 0, 92, nullptr},
        {"MonsterCEDamagePercent", 2, 0, 96, nullptr},
        {"MonsterFireEnchantExplosionDamagePercent", 2, 0, 100, nullptr},
        {"StaticFieldMin", 2, 0, 104, nullptr},
        {"GambleRare", 2, 0, 108, nullptr},
        {"GambleSet", 2, 0, 112, nullptr},
        {"GambleUnique", 2, 0, 116, nullptr},
        {"GambleUber", 2, 0, 120, nullptr},
        {"GambleUltra", 2, 0, 124, nullptr},
        {"ResistFloor", 2, 0, 128, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    Object_14092FC30_1 tLocal2;
    sub_0000000140949890((unsigned char*)&pLocal1->difficultyLevels, sub_000000014093BAF0(&tLocal2, nArg1, (void*)"difficultylevels", aLocal3));
    sub_0000000140947BF0(&tLocal2);
    if (((void*)pLocal1->difficultyLevels.size()) != (void*)3)
    {
        _wassert(L"dataTable->difficultyLevels.size() == NUM_DIFFICULTY_LEVELS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x59D);
        return 0;
    }
}

// 0x00000001409304F0
void sub_00000001409304F0(unsigned char nArg1, void* pArg2, int nArg3)
{
    Object_1409304F0* pLocal1 = (Object_1409304F0*)DataTablesGetInstance(nArg1);
    unsigned long long nLocal2 = 0;
    for (; (void*)nLocal2 < ((void*)((D2DataTablesStrc*)pLocal1)->statesTbl.size()); ++nLocal2)
    {
        Object_1409304F0_1* pLocal4 = (Object_1409304F0_1*)((void*)&((D2DataTablesStrc*)pLocal1)->statesTbl[nLocal2]);
        if (pLocal4->a10[nArg3 >> 3] & ((int*)gdwBitMasks)[nArg3 & 7])
        {
            ((int*)pArg2)[(nLocal2 >> 5)] |= ((int*)gdwBitMasks)[(nLocal2 & 31)];
        }
    }
}

// 0x00000001409305E0
static void* DATATBLS_BuildStateListByFlag(void* pArg1, unsigned char nArg2, int nArg3)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg2);
    Object_1409305E0 tLocal2;
    sub_000000014041C2F0(&tLocal2);
    sub_000000014095B030(&tLocal2, ((void*)pLocal1->statesTbl.size()));
    for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)((void*)pLocal1->statesTbl.size()); ++nLocal3)
    {
        Object_1409305E0_1* pLocal4;
        void* pLocal5;
        if ((pLocal4 = (Object_1409305E0_1*)(pLocal5 = (unsigned char*)&pLocal1->statesTbl, sub_000000014070BFD0(pLocal5, (void*)nLocal3)))->an10[nArg3 >> 3] & gdwBitMasks[nArg3 & 7])
        {
            short nLocal6 = (short)nLocal3;
            sub_0000000140959EF0(&tLocal2, &nLocal6);
        }
    }
    sub_000000014041C290(pArg1, &tLocal2);
    sub_000000014041C640(&tLocal2);
    return pArg1;
}

// 0x0000000140930700
static void* sub_0000000140930700(void* pArg1, unsigned char nArg2, int nArg3)
{
    Object_140930700_1* pLocal1 = (Object_140930700_1*)DataTablesGetInstance(nArg2);
    Object_140930700 tLocal2;
    sub_000000014041C2F0(&tLocal2);
    sub_000000014095B030(&tLocal2, ((void*)((D2DataTablesStrc*)pLocal1)->statesTbl.size()));
    unsigned long long nLocal3 = 0;
    for (; (void*)nLocal3 < ((void*)((D2DataTablesStrc*)pLocal1)->statesTbl.size()); ++nLocal3)
    {
        void* pLocal5 = ((void*)&((D2DataTablesStrc*)pLocal1)->statesTbl[nLocal3]);
        if ((short)(*(unsigned short*)((char*)pLocal5 + (long long)nArg3)) > 0)
        {
            unsigned short nLocal6 = *(unsigned short*)((char*)&nLocal3 + 0);
            sub_0000000140959EF0((Object_140959EF0*)(&tLocal2), &nLocal6);
        }
    }
    sub_000000014041C290(pArg1, &tLocal2);
    sub_000000014041C640(&tLocal2);
    return pArg1;
}

// 0x0000000140930800
void DATATBLS_LoadStatesTxt(unsigned char nArg1)
{
    Object_140930800* pLocal1 = (Object_140930800*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"state", 17, 0, 0, &pLocal1->p2A8},
        {"group", 3, 0, 30, nullptr},
        {"nosend", 29, 0, 16, nullptr},
        {"hide", 29, 2, 16, nullptr},
        {"hidedead", 29, 3, 16, nullptr},
        {"transform", 29, 4, 16, nullptr},
        {"aura", 29, 1, 16, nullptr},
        {"pgsv", 29, 5, 16, nullptr},
        {"active", 29, 6, 16, nullptr},
        {"remhit", 29, 7, 16, nullptr},
        {"damblue", 29, 8, 16, nullptr},
        {"damred", 29, 9, 16, nullptr},
        {"attblue", 29, 10, 16, nullptr},
        {"attred", 29, 11, 16, nullptr},
        {"curse", 29, 12, 16, nullptr},
        {"curable", 29, 13, 16, nullptr},
        {"plrstaydeath", 29, 14, 16, nullptr},
        {"monstaydeath", 29, 15, 16, nullptr},
        {"bossstaydeath", 29, 16, 16, nullptr},
        {"disguise", 29, 17, 16, nullptr},
        {"bossinv", 29, 38, 16, nullptr},
        {"meleeonly", 29, 39, 16, nullptr},
        {"restrict", 29, 18, 16, nullptr},
        {"blue", 29, 19, 16, nullptr},
        {"armblue", 29, 20, 16, nullptr},
        {"rfblue", 29, 21, 16, nullptr},
        {"rcblue", 29, 22, 16, nullptr},
        {"rlblue", 29, 23, 16, nullptr},
        {"rpblue", 29, 24, 16, nullptr},
        {"stambarblue", 29, 25, 16, nullptr},
        {"armred", 29, 26, 16, nullptr},
        {"rfred", 29, 27, 16, nullptr},
        {"rcred", 29, 28, 16, nullptr},
        {"rlred", 29, 29, 16, nullptr},
        {"rpred", 29, 30, 16, nullptr},
        {"exp", 29, 31, 16, nullptr},
        {"shatter", 29, 32, 16, nullptr},
        {"life", 29, 33, 16, nullptr},
        {"udead", 29, 34, 16, nullptr},
        {"green", 29, 35, 16, nullptr},
        {"nooverlays", 29, 36, 16, nullptr},
        {"notondead", 29, 40, 16, nullptr},
        {"noclear", 29, 37, 16, nullptr},
        {"overlay1", 22, 0, 2, &pLocal1->n1220},
        {"overlay2", 22, 0, 4, &pLocal1->n1220},
        {"overlay3", 22, 0, 6, &pLocal1->n1220},
        {"overlay4", 22, 0, 8, &pLocal1->n1220},
        {"pgsvoverlay", 22, 0, 14, &pLocal1->n1220},
        {"castoverlay", 22, 0, 10, &pLocal1->n1220},
        {"removerlay", 22, 0, 12, &pLocal1->n1220},
        {"stat", 22, 0, 24, &pLocal1->n1270},
        {"setfunc", 3, 0, 26, nullptr},
        {"remfunc", 3, 0, 28, nullptr},
        {"missile", 22, 0, 58, &pLocal1->n1138},
        {"skill", 22, 0, 56, &pLocal1->n1B8},
        {"colorpri", 4, 0, 32, nullptr},
        {"colorshift", 4, 0, 33, nullptr},
        {"light-r", 4, 0, 34, nullptr},
        {"light-g", 4, 0, 35, nullptr},
        {"light-b", 4, 0, 36, nullptr},
        {"onsound", 22, 0, 38, &pLocal1->n4F8},
        {"offsound", 22, 0, 40, &pLocal1->n4F8},
        {"itemtype", 15, 0, 42, &pLocal1->n1340},
        {"itemtrans", 13, 0, 44, &pLocal1->nD68},
        {"gfxtype", 4, 0, 45, nullptr},
        {"gfxclass", 3, 0, 46, nullptr},
        {"cltevent", 22, 0, 48, &pLocal1->n1D8},
        {"clteventfunc", 3, 0, 50, nullptr},
        {"cltactivefunc", 3, 0, 52, nullptr},
        {"srvactivefunc", 3, 0, 54, nullptr},
        {"canstack", 4, 0, 60, nullptr},
        {"sunderfull", 29, 41, 16, nullptr},
        {"sunder-res-reduce", 29, 42, 16, nullptr},
        {"vfxweaponstate", 2, 0, 64, nullptr},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p2A8 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x63C);
    Object_140930800_1 tLocal2;
    sub_0000000140949AD0(&pLocal1->n290, sub_000000014093CB10(&tLocal2, nArg1, (void*)"states", aLocal3));
    sub_0000000140947F30(&tLocal2);
#line 1598 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    BC_VERIFY_WITH(((void*)((D2DataTablesStrc*)pLocal1)->statesTbl.size()) <= (void*)511, "dataTable->statesTbl.size() <= MAX_STATES", "\"Exceeded maximum allowable number of states\"", sub_00000001405581D0, "Exceeded maximum allowable number of states");
#line 1599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    BC_VERIFY_WITH(((void*)((D2DataTablesStrc*)pLocal1)->statesTbl.size()) < (void*)512, "dataTable->statesTbl.size() < MAX_STATE_BLOCKS * 32", "\"Exceeded maximum allowable number of states (block size)\"", sub_00000001403EA500, "Exceeded maximum allowable number of states (block size)");
    int nLocal4 = sub_0000000140382210((unsigned long long)((void*)((unsigned long long)(&((Object_140930800_2*)((void*)((D2DataTablesStrc*)pLocal1)->statesTbl.size()))->n1F) / 32)));
    void* pLocal5 = &pLocal1->n2B0;
    sub_000000014095BC50(pLocal5, (void*)(long long)(nLocal4 * 43));
    int nLocal6 = 0;
    for (; nLocal6 < 43; ++nLocal6)
    {
        pLocal1->a2C8[nLocal6] = (long long)((void*)&((D2DataTablesStrc*)pLocal1)->tbl02B0[(long long)(nLocal6 * nLocal4)]);
        sub_00000001409304F0(nArg1, (void*)pLocal1->a2C8[nLocal6], nLocal6);
    }
    Object_140930800_3 tLocal8;
    sub_000000014041C800(&pLocal1->n420, DATATBLS_BuildStateListByFlag(&tLocal8, nArg1, 5));
    sub_000000014041C640(&tLocal8);
    Object_140930800_4 tLocal9;
    sub_000000014041C800(&pLocal1->n438, DATATBLS_BuildStateListByFlag(&tLocal9, nArg1, 12));
    sub_000000014041C640(&tLocal9);
    Object_140930800_5 tLocal10;
    sub_000000014041C800(&pLocal1->n450, DATATBLS_BuildStateListByFlag(&tLocal10, nArg1, 13));
    sub_000000014041C640(&tLocal10);
    Object_140930800_6 tLocal11;
    sub_000000014041C800(&pLocal1->n468, DATATBLS_BuildStateListByFlag(&tLocal11, nArg1, 17));
    sub_000000014041C640(&tLocal11);
    Object_140930800_7 tLocal12;
    sub_000000014041C800(&pLocal1->n480, DATATBLS_BuildStateListByFlag(&tLocal12, nArg1, 18));
    sub_000000014041C640(&tLocal12);
    Object_140930800_8 tLocal13;
    sub_000000014041C800(&pLocal1->n498, DATATBLS_BuildStateListByFlag(&tLocal13, nArg1, 6));
    sub_000000014041C640(&tLocal13);
    Object_140930800_9 tLocal14;
    sub_000000014041C800(&pLocal1->n4B0, sub_0000000140930700(&tLocal14, nArg1, 42));
    sub_000000014041C640(&tLocal14);
    Object_140930800_10 tLocal15;
    sub_000000014041C800(&pLocal1->n4C8, sub_0000000140930700(&tLocal15, nArg1, 64));
    sub_000000014041C640(&tLocal15);
}

// 0x0000000140931E20
void sub_0000000140931E20(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140956BD0((unsigned char*)&pLocal1->tbl02B0);
    sub_000000014095CE30((unsigned char*)&pLocal1->tbl02B0);
    sub_0000000140956B70((Object_140956B70*)(&pLocal1->tChargeStates));
    sub_000000014095CBB0(&pLocal1->tChargeStates);
    sub_0000000140956B70((Object_140956B70*)((unsigned char*)&pLocal1->tCurableStates));
    sub_000000014095CBB0((unsigned char*)&pLocal1->tCurableStates);
    sub_0000000140956B70((Object_140956B70*)(&pLocal1->n450));
    sub_000000014095CBB0(&pLocal1->n450);
    sub_0000000140956B70((Object_140956B70*)((unsigned char*)&pLocal1->tbl0468));
    sub_000000014095CBB0((unsigned char*)&pLocal1->tbl0468);
    sub_0000000140956B70((Object_140956B70*)(&pLocal1->n498));
    sub_000000014095CBB0(&pLocal1->n498);
    ((void*(*)(void*, void*))sub_0000000140940C90)((unsigned char*)&pLocal1->ap2C8, (void*)43);
    sub_0000000140956F90((unsigned char*)&pLocal1->statesTbl);
    sub_000000014095DBF0((unsigned char*)&pLocal1->statesTbl);
    sub_00000001419D8B70(pLocal1->p2A8);
}

// 0x0000000140931F80
void DATATBLS_LoadPetTypeTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"pet type", 18, 0, 0, &pLocal1->p12F0},
        {"group", 3, 0, 12, nullptr},
        {"pool", 2, 0, 8, nullptr},
        {"basemax", 3, 0, 14, nullptr},
        {"warp", 29, 0, 4, nullptr},
        {"range", 29, 1, 4, nullptr},
        {"partysend", 29, 2, 4, nullptr},
        {"unsummon", 29, 3, 4, nullptr},
        {"automap", 29, 4, 4, nullptr},
        {"drawhp", 29, 5, 4, nullptr},
        {"icontype", 4, 0, 18, nullptr},
        {"baseicon", 1, 32, 19, nullptr},
        {"mclass1", 3, 0, 182, nullptr},
        {"micon1", 1, 32, 51, nullptr},
        {"overridename1", 24, 0, 192, (void*)sub_0000000140924FB0},
        {"mclass2", 3, 0, 184, nullptr},
        {"micon2", 1, 32, 83, nullptr},
        {"overridename2", 24, 0, 194, (void*)sub_0000000140924FB0},
        {"mclass3", 3, 0, 186, nullptr},
        {"micon3", 1, 32, 115, nullptr},
        {"overridename3", 24, 0, 196, (void*)sub_0000000140924FB0},
        {"mclass4", 3, 0, 188, nullptr},
        {"micon4", 1, 32, 147, nullptr},
        {"overridename4", 24, 0, 198, (void*)sub_0000000140924FB0},
        {"name", 24, 0, 16, (void*)sub_0000000140924FB0},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p12F0 = FOG_AllocLinker((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x69C);
    Object_140931F80_1 tLocal2;
    sub_0000000140949950((unsigned char*)&pLocal1->petTypeTbl, sub_000000014093C050(&tLocal2, nArg1, (void*)"pettype", aLocal3));
    sub_0000000140947E70(&tLocal2);
    Object_140931F80_2 tLocal4;
    sub_000000014085FA60(&tLocal4);
    sub_00000001408618D0(&tLocal4, (void*)(long long)DataTablesGetNumPetTypes(nArg1));
    int nLocal5 = 0;
    for (; nLocal5 < DataTablesGetNumPetTypes(nArg1); ++nLocal5)
    {
        Object_140931F80_3* pLocal6 = (Object_140931F80_3*)sub_0000000140512730(nArg1, nLocal5);
        if (!pLocal6)
        {
            continue;
        }
        int nLocal7 = pLocal6->n08;
        if (!nLocal7)
        {
            continue;
        }
        Object_140931F80_4 tLocal8;
        sub_0000000140941A10(&tLocal4, &tLocal8, &nLocal7);
    }
    pLocal1->n12F8 = sub_000000014095DD40(&tLocal4);
    sub_000000014085FAD0(&tLocal4);
}

// 0x0000000140932730
void sub_0000000140932730(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    sub_0000000140956E10((unsigned char*)&pLocal1->petTypeTbl);
    sub_000000014095D6F0((unsigned char*)&pLocal1->petTypeTbl);
    sub_00000001419D8B70(pLocal1->p12F0);
}

// 0x0000000140932790
static void* sub_0000000140932790(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 > 0)
    {
        Object_140932790* pLocal1 = (Object_140932790*)((void*)sub_000000014038E4C0(nArg1, nArg4));
        if (pLocal1 && (char)pLocal1->a20[0])
        {
            return bcStrNCopy(pArg2, 32, pLocal1->a20, (void*)(long long)nArg3);
        }
        return bcSNPrintf(pArg2, (void*)(long long)nArg3, (void*)"player %d", nArg4);
    }
}

// 0x0000000140932830
static int sub_0000000140932830(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 > 0)
    {
        D2MonStatsTxt* pLocal1 = (D2MonStatsTxt*)((void*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg4));
        if (pLocal1 && pLocal1->nNameStr != 0x1506)
        {
            void* pLocal2 = StrGetStringById(pLocal1->nNameStr);
            return (int)((void*(*)(void*, void*, void*))bcStrCopy)(pArg2, (void*)(long long)nArg3, pLocal2);
        }
        if (nArg3 > 0)
            return ((int(*)(char*, unsigned long long, const char*, ...))bcSNPrintf)((char*)pArg2, nArg3, (char const*)"monster %d", nArg4);
    }
}

// 0x00000001409328E0
static void* sub_00000001409328E0(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 > 0)
    {
        Object_1409328E0* pLocal1 = (Object_1409328E0*)sub_0000000140A82780(nArg1, nArg4);
        if (pLocal1 && (char)pLocal1->a42[0])
        {
            return bcStrNCopy(pArg2, 32, pLocal1->a42, (void*)(long long)nArg3);
        }
        return bcSNPrintf(pArg2, (void*)(long long)nArg3, (void*)"object %d", nArg4);
    }
}

// 0x0000000140932980
static void DATATBLS_GetItemDebugName(unsigned char nDataFlag, char* szBuffer, int nLength, int nItemId)
{
    D2ItemsTxt* pRecord = DataTables_GetItemsTxt(nDataFlag, nItemId);
    if (pRecord && pRecord->wNameStr != 0x1506)
    {
        const unsigned short* pName = ((const unsigned short*)StrGetStringById(pRecord->wNameStr));
        ((void(*)(char*, unsigned long long, const unsigned short*))bcStrCopy)(szBuffer, nLength, pName);
        return;
    }

    if (nLength > 0)
    {
        ((int(*)(char*, unsigned long long, const char*, ...))bcSNPrintf)(szBuffer, nLength, "item %d", nItemId);
    }
}

// 0x0000000140932A30
static int sub_0000000140932A30(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 > 0)
        return ((int(*)(void*, void*, void*, ...))bcSNPrintf)(pArg2, (void*)(long long)nArg3, (void*)"missile %d", nArg4);
}

// 0x0000000140932A80
void sub_0000000140932A80(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_140932A80 tLocal1;
    sub_0000000140928910(&tLocal1, nArg1, pArg2);
    if (!bcIsFileOpen(&tLocal1))
    {
        sub_0000000143790650(&tLocal1);
        return;
    }
    int nLocal3;
    int nLocal2 = bcWriteFile(&tLocal1, &pArg5, 4, &nLocal3);
    int nLocal4 = bcWriteFile(&tLocal1, pArg3, nArg4, &nLocal3);
    bcCloseFile((void**)(&tLocal1));
    sub_0000000143790650(&tLocal1);
}

// 0x0000000140932B30
static void sub_0000000140932B30(unsigned char nArg1, void** pArg2, char* pArg3, void* pArg4, long long nArg5, void* pArg6, unsigned char nArg7)
{
    int nLocal1 = sub_00000001419D8A20((Object_1419D8A20*)(*pArg2));
    unsigned int* pLocal2 = (unsigned int*)(&nLocal1);
    long long nLocal3 = (unsigned long long)*pLocal2 * nArg5;
    void** pLocal4 = (void**)(&nLocal3);
    void* pLocal5 = sub_000000014094C140(pArg6, (void*)(unsigned long long)*pLocal2);
    void** pLocal6 = &pLocal5;
    int nLocal7 = ((int(*)(void*))sub_00000001403D26B0)((void*)nArg5);
    int nLocal8 = sub_00000001409426F0(*pLocal2);
    void* pLocal9 = *pLocal6;
    void* pLocal10 = *pArg2;
    sub_00000001419D6EA0(pLocal10, pArg4, pLocal9, nLocal8, nLocal7, nArg7);
    sub_00000001419D89A0(*pArg2);
    if (GetGlobalInitParams()->nF7 && *pArg3)
    {
        Object_140932B30 tLocal11;
        sub_0000000140485370(&tLocal11, pArg3, (void*)".bin");
        int nLocal12 = sub_00000001409426F0(*pLocal2);
        int nLocal13 = ((int(*)(void*))sub_00000001403D26B0)(*pLocal4);
        void* pLocal14 = *pLocal6;
        ((void(*)(unsigned char, void*, void*, int, int))sub_0000000140932A80)(nArg1, &tLocal11, pLocal14, nLocal13, nLocal12);
    }
}

// 0x0000000140932D00
static void sub_0000000140932D00(unsigned char nArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7)
{
    Object_140932D00 tLocal1;
    sub_0000000140385710(&tLocal1);
    sub_0000000140925290(nArg1, pArg2, &tLocal1);
    void* pLocal2 = sub_00000001419D8500(&tLocal1);
    void* pLocal3 = &pLocal2;
    ((void(*)(unsigned char, void*, void*, void*, void*, void*, unsigned char))sub_0000000140932B30)(nArg1, pLocal3, pArg3, pArg4, pArg5, pArg6, nArg7);
    sub_00000001403871B0(&tLocal1);
}

// 0x0000000140932DC0
static void sub_0000000140932DC0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (false)
    {
        sub_000000014093D850(&pArg1);
    }
#line 1965 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    if (!BC_VERIFY_VALUE(size(pArg2) >= (void*)4, "fileData.size() >= sizeof(excelLines)"))
    {
        return;
    }
    void* pLocal1 = (char*)size(pArg2) - 4;
    Object_140932DC0* pLocal2 = (Object_140932DC0*)(&pLocal1);
#line 1970 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
    if (pLocal2->p00 && BC_VERIFY_VALUE_WITH(!((unsigned long long)pLocal2->p00 % (unsigned long long)pArg3), "!(excelSize % nRecordSize)", "\"Binary Data size does not match expected size - you might need to rebuild bins\"", sub_0000000140939700, "Binary Data size does not match expected size - you might need to rebuild bins", &pArg1))
    {
        unsigned int nLocal3;
        memcpy(&nLocal3, sub_0000000140396860(pArg2), 4);
#line 1973 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
        if (!BC_VERIFY_VALUE((unsigned long long)pLocal2->p00 / (unsigned long long)pArg3 == (unsigned long long)nLocal3, "excelSize / nRecordSize == excelLines"))
        {
            return;
        }
        void* pLocal4 = sub_000000014094C140(pArg4, (void*)(unsigned long long)nLocal3);
        Object_140932DC0_1* pLocal5 = (Object_140932DC0_1*)(&pLocal4);
#line 1975 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp"
        if (nLocal3 && BC_VERIFY_VALUE(pLocal5->p00, "excelData"))
        {
            void* pLocal6 = pLocal2->p00;
            void* pLocal7 = &((Object_140932DC0_2*)sub_0000000140396860(pArg2))->n04;
            void* pLocal8 = pLocal5->p00;
            memcpy(pLocal8, pLocal7, (unsigned long long)pLocal6);
        }
    }
}

// 0x0000000140932FC0
static void sub_0000000140932FC0(unsigned char nArg1, void* pArg2, void* pArg3)
{
    Object_140932FC0 tLocal1;
    sub_0000000140385710(&tLocal1);
    sub_0000000140925290(nArg1, pArg2, &tLocal1);
    void* pLocal2 = sub_00000001419D8500(&tLocal1);
    void** pLocal3 = &pLocal2;
    int nLocal4 = sub_00000001419D8A20((Object_1419D8A20*)(*pLocal3));
    int* pLocal5 = &nLocal4;
    int nLocal6 = sub_00000001409426F0(*pLocal5);
    void* pLocal7 = *pLocal3;
    sub_00000001419DA9A0(pLocal7, pArg3, nLocal6);
    sub_00000001419D89A0(*pLocal3);
    sub_00000001403871B0(&tLocal1);
}

// 0x0000000140933080
void sub_0000000140933080(E8 nArg1, void* pArg2, Object_140933080_2* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (((Object_140933080*)GetGlobalInitParams())->n640)
    {
        Object_140933080_1 tLocal1;
        sub_0000000140485370(&tLocal1, pArg2, (void*)".txt");
        sub_0000000140932D00((unsigned char)nArg1, &tLocal1, pArg4, pArg5, pArg6, pArg7, (unsigned char)nArg1);
    }
    else
    {
        if (pArg3->n00)
        {
            Object_140933080_3 tLocal2;
            sub_0000000140485370(&tLocal2, pArg3, (void*)".bin");
            Object_140933080_4 tLocal3;
            sub_0000000140944F20(&tLocal3);
            sub_0000000140925290((unsigned char)nArg1, &tLocal2, &tLocal3);
            sub_0000000140932DC0(pArg2, &tLocal3, pArg6, pArg7);
            sub_0000000140947940(&tLocal3);
        }
        Object_140933080_5 tLocal4;
        sub_0000000140485370(&tLocal4, pArg2, (void*)".txt");
        sub_0000000140932FC0((unsigned char)nArg1, &tLocal4, pArg5);
    }
    if (((Object_140933080*)GetGlobalInitParams())->nB65 && nArg1 == (E8)3)
    {
        sub_00000001419D9950(pArg2, pArg5);
    }
    sub_0000000140947A00(pArg7);
}

// 0x0000000140937150
void* sub_0000000140937150(Object_140937150* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145CC58F8;
    void* pLocal1 = operator new(10016, &pArg1->n10);
    __stosb((unsigned char*)pLocal1, 0, 10016);
    sub_0000000140946610((Object_140946610*)pLocal1);
    return pArg1;
}

// 0x0000000140938E30
long long sub_0000000140938E30(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140956700(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140956700(pArg2)) / 0x8C;
}

// 0x0000000140938F30
long long sub_0000000140938F30(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140956760(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140956760(pArg2)) / 52;
}

// 0x0000000140938F90
long long sub_0000000140938F90(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140956780(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140956780(pArg2)) / 132;
}

// 0x0000000140938FF0
long long sub_0000000140938FF0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409567A0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409567A0(pArg2)) / 36;
}

// 0x0000000140939050
long long sub_0000000140939050(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409567C0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409567C0(pArg2)) / 200;
}

// 0x00000001409390B0
long long sub_00000001409390B0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001409567E0(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_00000001409567E0(pArg2)) / 0xD0;
}

// 0x0000000140939110
long long sub_0000000140939110(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140956800(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140956800(pArg2)) / 0x2EC;
}

// 0x0000000140939170
long long sub_0000000140939170(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140956820(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140956820(pArg2)) / 0x12C;
}

// 0x00000001409391D0
long long sub_00000001409391D0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140956840(pArg1);
    return (long long)((char*)pLocal1 - (char*)sub_0000000140956840(pArg2)) / 68;
}

// 0x00000001409399D0
void sub_00000001409399D0(Object_1409399D0* pArg1, unsigned char* pArg2)
{
    sub_0000000143777CD0(pArg1);
    sub_00000001437774D0((void*)(pArg1->n00 + pArg1->n10), (void*)(pArg1->n08 - pArg1->n10), *pArg2);
    sub_0000000143777E20(pArg1);
}

// 0x000000014093AD90
static void sub_000000014093AD90(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    Object_14093AD90 tLocal1;
    sub_000000014085FA60(&tLocal1);
    void* pLocal2 = pArg2;
    Object_14093AD90_1* pLocal3 = (Object_14093AD90_1*)sub_0000000140956B10(pLocal2);
    void* pLocal4 = sub_0000000140958C30(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14093AD90_1*)(&pLocal3->n2EC))
    {
        void* pLocal5 = pLocal3;
        int nLocal6 = (short)sub_000000014094B6B0(&nArg4, (unsigned short*)pLocal5);
        void* pLocal7 = sub_00000001419D95A0(pArg3, nLocal6, 0);
        Object_14093AD90_2 tLocal8;
        sub_0000000140959AB0(&tLocal1, &tLocal8, &nLocal6);
        void* pLocal9 = sub_00000001409419E0(sub_0000000140937140(&tLocal8));
        Object_14093AD90_3* pLocal10 = (Object_14093AD90_3*)sub_00000001409419B0(sub_0000000140937140(&tLocal8));
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
        BC_ASSERT_WITH(pLocal10->n00, "inserted", "\"Detected duplicate entry\"", sub_00000001409392F0, "Detected duplicate entry", &pArg1, &nLocal6, &pLocal7);
        if (false)
        {
            sub_00000001408D5890(pLocal10);
        }
        if (false)
        {
            sub_000000014093D850(&pLocal7);
        }
    }
    sub_000000014085FAD0(&tLocal1);
    void* pLocal11 = sub_00000001419D9910((Object_1419D9910*)pArg3);
    if (pLocal11 > (void*)0)
    {
        void* pLocal12 = sub_000000014039A190(pArg2);
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
        BC_ASSERT_WITH((pLocal12 == pLocal11 || !"Detected index size mismatch"), "!\"Detected index size mismatch\"", "filename\0numEntries\0numIndices", sub_0000000140939880, &pArg1, &pLocal12, &pLocal11);
        unsigned long long nLocal13 = 0;
        for (; (void*)nLocal13 < pLocal11; ++nLocal13)
        {
#line 246 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnDTbls.h"
            BC_ASSERT_WITH((!bcIsStrNullOrEmpty((char*)sub_00000001419D95A0(pArg3, sub_0000000140382210((unsigned long long)((void*)nLocal13)), 1)) || !"Detected empty row in data table"), "!\"Detected empty row in data table\"", "filename\0index", sub_000000014034D5C0, &pArg1, &nLocal13);
        }
    }
}

// 0x000000014093B110
void* sub_000000014093B110(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093B110 tLocal1;
    sub_0000000140945530(&tLocal1);
    Object_14093B110_1 tLocal2;
    Object_14093B110_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)140, sub_0000000140937C00(pLocal3, *(void**)sub_0000000140943450(&pLocal4, &tLocal1)));
    sub_00000001409454D0(pArg1, &tLocal1);
    sub_0000000140947B50(&tLocal1);
    return pArg1;
    Object_14093B110_2 tLocal5;
    sub_0000000140945530(&tLocal5);
    sub_000000014095B1B0(&tLocal5, sub_000000014054C340(&tLocal1));
    Object_14093B110_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940A80(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941830(&tLocal1);
    void* pLocal15 = sub_0000000140941360(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_00000001409427F0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409454D0(pArg1, &tLocal5);
    sub_0000000140947B50(&tLocal5);
    sub_0000000140947B50(&tLocal1);
    return pArg1;
}

// 0x000000014093B350
void* sub_000000014093B350(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093B350 tLocal1;
    sub_00000001409455F0(&tLocal1);
    Object_14093B350_1 tLocal2;
    Object_14093B350_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)2, sub_0000000140937AF0(pLocal3, *(void**)sub_00000001409433E0(&pLocal4, &tLocal1)));
    sub_0000000140945590(pArg1, &tLocal1);
    sub_0000000140947B90(&tLocal1);
    return pArg1;
    Object_14093B350_2 tLocal5;
    sub_00000001409455F0(&tLocal5);
    sub_000000014095B270(&tLocal5, sub_000000014095DD60(&tLocal1));
    Object_14093B350_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940AB0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941850(&tLocal1);
    void* pLocal15 = sub_0000000140941380(&tLocal1);
    void* pLocal16;
    ((void*(*)(void*, void*, void*, void*, unsigned char))sub_0000000140942900)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945590(pArg1, &tLocal5);
    sub_0000000140947B90(&tLocal5);
    sub_0000000140947B90(&tLocal1);
    return pArg1;
}

// 0x000000014093B600
void* sub_000000014093B600(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093B600 tLocal1;
    sub_0000000140945680(&tLocal1);
    Object_14093B600_1 tLocal2;
    Object_14093B600_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)4, sub_0000000140938480(pLocal3, *(void**)sub_0000000140944000(&pLocal4, &tLocal1)));
    sub_0000000140945620(pArg1, &tLocal1);
    sub_0000000140947BB0(&tLocal1);
    return pArg1;
    Object_14093B600_2 tLocal5;
    sub_0000000140945680(&tLocal5);
    sub_000000014095B330(&tLocal5, sub_000000014095DD80(&tLocal1));
    Object_14093B600_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940AE0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941870(&tLocal1);
    void* pLocal15 = sub_00000001409413A0(&tLocal1);
    void* pLocal16;
    ((void*(*)(void*, void*, void*, void*, unsigned char))sub_00000001409429B0)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945620(pArg1, &tLocal5);
    sub_0000000140947BB0(&tLocal5);
    sub_0000000140947BB0(&tLocal1);
    return pArg1;
}

// 0x000000014093B8B0
void* sub_000000014093B8B0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093B8B0 tLocal1;
    sub_0000000140945710(&tLocal1);
    Object_14093B8B0_1 tLocal2;
    Object_14093B8B0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)52, sub_0000000140938150(pLocal3, *(void**)sub_0000000140943A70(&pLocal4, &tLocal1)));
    sub_00000001409456B0(pArg1, &tLocal1);
    sub_0000000140947BD0(&tLocal1);
    return pArg1;
    Object_14093B8B0_2 tLocal5;
    sub_0000000140945710(&tLocal5);
    sub_000000014095B3F0(&tLocal5, sub_000000014095DDA0(&tLocal1));
    Object_14093B8B0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940B10(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941890(&tLocal1);
    void* pLocal15 = sub_00000001409413C0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140942A60)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_00000001409456B0(pArg1, &tLocal5);
    sub_0000000140947BD0(&tLocal5);
    sub_0000000140947BD0(&tLocal1);
    return pArg1;
}

// 0x000000014093BB60
void* sub_000000014093BB60(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093BB60 tLocal1;
    sub_00000001409457A0(&tLocal1);
    Object_14093BB60_1 tLocal2;
    Object_14093BB60_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)132, sub_0000000140937D10(pLocal3, *(void**)sub_00000001409437B0(&pLocal4, &tLocal1)));
    sub_0000000140945740(pArg1, &tLocal1);
    sub_0000000140947BF0(&tLocal1);
    return pArg1;
    Object_14093BB60_2 tLocal5;
    sub_00000001409457A0(&tLocal5);
    sub_000000014095B4B0(&tLocal5, sub_000000014095DDC0(&tLocal1));
    Object_14093BB60_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940B40(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409418B0(&tLocal1);
    void* pLocal15 = sub_00000001409413E0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140942B60)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945740(pArg1, &tLocal5);
    sub_0000000140947BF0(&tLocal5);
    sub_0000000140947BF0(&tLocal1);
    return pArg1;
}

// 0x000000014093BE10
void* sub_000000014093BE10(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093BE10 tLocal1;
    sub_00000001409458F0(&tLocal1);
    Object_14093BE10_1 tLocal2;
    Object_14093BE10_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)36, sub_0000000140938370(pLocal3, *(void**)sub_0000000140943B10(&pLocal4, &tLocal1)));
    sub_0000000140945890(pArg1, &tLocal1);
    sub_0000000140947CB0(&tLocal1);
    return pArg1;
    Object_14093BE10_2 tLocal5;
    sub_00000001409458F0(&tLocal5);
    sub_000000014095B570(&tLocal5, sub_000000014095DDE0(&tLocal1));
    Object_14093BE10_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940B70(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409418D0(&tLocal1);
    void* pLocal15 = sub_0000000140941400(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140942C70)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945890(pArg1, &tLocal5);
    sub_0000000140947CB0(&tLocal5);
    sub_0000000140947CB0(&tLocal1);
    return pArg1;
}

// 0x000000014093C0C0
void* sub_000000014093C0C0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093C0C0 tLocal1;
    sub_0000000140945BF0(&tLocal1);
    Object_14093C0C0_1 tLocal2;
    Object_14093C0C0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)200, sub_0000000140938260(pLocal3, *(void**)sub_0000000140943AA0(&pLocal4, &tLocal1)));
    sub_0000000140945B90(pArg1, &tLocal1);
    sub_0000000140947E70(&tLocal1);
    return pArg1;
    Object_14093C0C0_2 tLocal5;
    sub_0000000140945BF0(&tLocal5);
    sub_000000014095B630(&tLocal5, sub_0000000140512830(&tLocal1));
    Object_14093C0C0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940BA0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_00000001409418F0(&tLocal1);
    void* pLocal15 = sub_0000000140941420(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140942D50)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945B90(pArg1, &tLocal5);
    sub_0000000140947E70(&tLocal5);
    sub_0000000140947E70(&tLocal1);
    return pArg1;
}

// 0x000000014093C370
void* sub_000000014093C370(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093C370 tLocal1;
    sub_0000000140945C80(&tLocal1);
    Object_14093C370_1 tLocal2;
    Object_14093C370_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)208, sub_0000000140937F30(pLocal3, *(void**)sub_0000000140943A10(&pLocal4, &tLocal1)));
    sub_0000000140945C20(pArg1, &tLocal1);
    sub_0000000140947E90(&tLocal1);
    return pArg1;
    Object_14093C370_2 tLocal5;
    sub_0000000140945C80(&tLocal5);
    sub_000000014095B6F0(&tLocal5, sub_000000014039A170(&tLocal1));
    Object_14093C370_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940BD0(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941910(&tLocal1);
    void* pLocal15 = sub_0000000140941440(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140942E60)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945C20(pArg1, &tLocal5);
    sub_0000000140947E90(&tLocal5);
    sub_0000000140947E90(&tLocal1);
    return pArg1;
}

// 0x000000014093C620
void* sub_000000014093C620(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093C620 tLocal1;
    sub_0000000140945D70(&tLocal1);
    Object_14093C620_1 tLocal2;
    Object_14093C620_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)748, sub_0000000140937E20(pLocal3, *(void**)sub_0000000140943880(&pLocal4, &tLocal1)));
    sub_0000000140945D10(pArg1, &tLocal1);
    sub_0000000140947EF0(&tLocal1);
    return pArg1;
    Object_14093C620_2 tLocal5;
    sub_0000000140945D70(&tLocal5);
    sub_000000014095B7B0(&tLocal5, sub_000000014039A190(&tLocal1));
    Object_14093C620_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940C00(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941930(&tLocal1);
    void* pLocal15 = sub_0000000140941460(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140942F70)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945D10(pArg1, &tLocal5);
    sub_0000000140947EF0(&tLocal5);
    sub_0000000140947EF0(&tLocal1);
    return pArg1;
}

// 0x000000014093C8D0
void* sub_000000014093C8D0(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093C8D0 tLocal1;
    sub_0000000140945E00(&tLocal1);
    Object_14093C8D0_1 tLocal2;
    Object_14093C8D0_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)300, sub_0000000140938040(pLocal3, *(void**)sub_0000000140943A40(&pLocal4, &tLocal1)));
    sub_0000000140945DA0(pArg1, &tLocal1);
    sub_0000000140947F10(&tLocal1);
    return pArg1;
    Object_14093C8D0_2 tLocal5;
    sub_0000000140945E00(&tLocal5);
    sub_000000014095B870(&tLocal5, sub_000000014039A1B0(&tLocal1));
    Object_14093C8D0_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940C30(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941950(&tLocal1);
    void* pLocal15 = sub_0000000140941480(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140943080)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945DA0(pArg1, &tLocal5);
    sub_0000000140947F10(&tLocal5);
    sub_0000000140947F10(&tLocal1);
    return pArg1;
}

// 0x000000014093CB80
void* sub_000000014093CB80(void* pArg1, unsigned char nArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_14093CB80 tLocal1;
    sub_0000000140945E90(&tLocal1);
    Object_14093CB80_1 tLocal2;
    Object_14093CB80_1* pLocal3 = &tLocal2;
    void* pLocal4;
    sub_0000000140933080((E8)nArg2, pArg3, (Object_140933080_2*)pArg5, pArg6, pArg4, (void*)68, sub_0000000140938590(pLocal3, *(void**)sub_0000000140944090(&pLocal4, &tLocal1)));
    sub_0000000140945E30(pArg1, &tLocal1);
    sub_0000000140947F30(&tLocal1);
    return pArg1;
    Object_14093CB80_2 tLocal5;
    sub_0000000140945E90(&tLocal5);
    sub_000000014095B930(&tLocal5, sub_00000001405780A0(&tLocal1));
    Object_14093CB80_3 tLocal6 = {};
    unsigned char nLocal7 = tLocal6.n00;
    unsigned char nLocal8 = nLocal7;
    unsigned char nLocal9 = nLocal8;
    void* pLocal10;
    void* pLocal11 = *(void**)sub_0000000140940C60(&pLocal10, &tLocal5);
    void* pLocal12 = pLocal11;
    void* pLocal13 = pLocal12;
    void* pLocal14 = sub_0000000140941970(&tLocal1);
    void* pLocal15 = sub_00000001409414A0(&tLocal1);
    void* pLocal16;
    ((void(*)(void*, void*, void*, void*, unsigned char))sub_0000000140943190)(&pLocal16, pLocal15, pLocal14, pLocal13, nLocal9);
    sub_0000000140945E30(pArg1, &tLocal5);
    sub_0000000140947F30(&tLocal5);
    sub_0000000140947F30(&tLocal1);
    return pArg1;
}

// 0x000000014093D960
void* sub_000000014093D960(Object_14093D960* pArg1, Object_14093D960* pArg2)
{
    return memset(pArg1, 0, pArg2 - pArg1 << 1);
}

// 0x000000014093DA50
void sub_000000014093DA50(Object_14093DA50* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DA50*)(&pArg1->n8C))
    {
        void* pLocal1 = operator new(140, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 140);
    }
}

// 0x000000014093DAC0
void sub_000000014093DAC0(Object_14093DAC0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DAC0*)(&pArg1->n02))
    {
        void* pLocal1 = operator new(2, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 2);
    }
}

// 0x000000014093DB30
void sub_000000014093DB30(Object_14093DB30* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DB30*)(&pArg1->n04))
    {
        void* pLocal1 = operator new(4, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 4);
    }
}

// 0x000000014093DBA0
void sub_000000014093DBA0(Object_14093DBA0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DBA0*)(&pArg1->n04))
    {
        void* pLocal1 = operator new(52, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 52);
    }
}

// 0x000000014093DC10
void sub_000000014093DC10(Object_14093DC10* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DC10*)(&pArg1->n84))
    {
        void* pLocal1 = operator new(132, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 132);
    }
}

// 0x000000014093DC80
void sub_000000014093DC80(Object_14093DC80* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DC80*)(&pArg1->n24))
    {
        void* pLocal1 = operator new(36, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 36);
    }
}

// 0x000000014093DCF0
void sub_000000014093DCF0(Object_14093DCF0* pArg1, Object_14093DCF0* pArg2)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        void* pLocal1 = operator new(200, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 200);
    }
}

// 0x000000014093DD60
void sub_000000014093DD60(Object_14093DD60* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DD60*)(&pArg1->n24))
    {
        void* pLocal1 = operator new(0xD0, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0xD0);
    }
}

// 0x000000014093DDD0
void sub_000000014093DDD0(Object_14093DDD0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DDD0*)(&pArg1->n12C))
    {
        void* pLocal1 = operator new(0x2EC, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 0x2EC);
    }
}

// 0x000000014093DE40
void sub_000000014093DE40(Object_14093DE40* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DE40*)(&pArg1->n12C))
    {
        void* pLocal1 = operator new(300, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 300);
    }
}

// 0x000000014093DEB0
void sub_000000014093DEB0(Object_14093DEB0* pArg1, void* pArg2)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093DEB0*)(&pArg1->n44))
    {
        void* pLocal1 = operator new(68, pArg1);
        __stosb((unsigned char*)pLocal1, 0, 68);
    }
}

// 0x000000014093F4F0
void sub_000000014093F4F0(Object_14093F4F0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093F4F0*)(&pArg1->n150))
    {
        sub_000000014094C6F0(pArg1, 0);
    }
}

// 0x000000014093F5D0
void sub_000000014093F5D0(Object_14093F5D0* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_14093F5D0*)(&pArg1->n270))
    {
        sub_000000014094C600(pArg1, 0);
    }
}

// 0x000000014093F9C0
void sub_000000014093F9C0(short* pArg1, short* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093F9F0
void sub_000000014093F9F0(Object_14093F9F0* pArg1, Object_14093F9F0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FA20
void sub_000000014093FA20(Object_14093FA20* pArg1, Object_14093FA20* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FA50
void sub_000000014093FA50(Object_14093FA50* pArg1, Object_14093FA50* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FA80
void sub_000000014093FA80(Object_14093FA80* pArg1, Object_14093FA80* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FAB0
void sub_000000014093FAB0(Object_14093FAB0* pArg1, Object_14093FAB0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FAE0
void sub_000000014093FAE0(Object_14093FAE0* pArg1, Object_14093FAE0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FB10
void sub_000000014093FB10(Object_14093FB10* pArg1, Object_14093FB10* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FB40
void sub_000000014093FB40(Object_14093FB40* pArg1, Object_14093FB40* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FB70
void sub_000000014093FB70(Object_14093FB70* pArg1, Object_14093FB70* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FBA0
void sub_000000014093FBA0(Object_14093FBA0* pArg1, Object_14093FBA0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FBD0
void sub_000000014093FBD0(Object_14093FBD0* pArg1, Object_14093FBD0* pArg2, unsigned char nArg3)
{
    *pArg1 = *pArg2;
}

// 0x000000014093FC70
void* sub_000000014093FC70(void* pArg1, void* pArg2, Object_14093FC70* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938960(&pArg1, &pArg2); pArg3 = (Object_14093FC70*)(&pArg3->n8C), sub_000000014094A120((Object_14094A120**)(&pArg1)))
    {
        *(Object_14093FC70_1*)pArg3 = *(Object_14093FC70_1*)sub_0000000140949F10(&pArg1);
    }
    return pArg3;
}

// 0x000000014093FD00
void* sub_000000014093FD00(void* pArg1, void* pArg2, Object_14093FD00* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409389C0(&pArg1, &pArg2); ++pArg3, sub_000000014094A150(&pArg1))
    {
        *pArg3 = *(Object_14093FD00*)sub_0000000140949F30(&pArg1);
    }
    return pArg3;
}

// 0x000000014093FD90
void* sub_000000014093FD90(void* pArg1, void* pArg2, Object_14093FD90* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938A20(&pArg1, &pArg2); pArg3 = (Object_14093FD90*)(&pArg3->n04), sub_000000014094A180(&pArg1))
    {
        *(Object_14093FD90_2*)&pArg3->n00 = *(Object_14093FD90_2*)&((Object_14093FD90_1*)sub_0000000140949F50(&pArg1))->n00;
    }
    return pArg3;
}

// 0x000000014093FE10
void* sub_000000014093FE10(void* pArg1, void* pArg2, Object_14093FE10* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938A80(&pArg1, &pArg2); ++pArg3, sub_000000014094A1B0((Object_14094A1B0**)(&pArg1)))
    {
        *pArg3 = *(Object_14093FE10*)sub_0000000140949F70(&pArg1);
    }
    return pArg3;
}

// 0x000000014093FEA0
void* sub_000000014093FEA0(void* pArg1, void* pArg2, Object_14093FEA0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938AE0(&pArg1, &pArg2); ++pArg3, sub_000000014094A1E0((Object_14094A1E0**)(&pArg1)))
    {
        *pArg3 = *(Object_14093FEA0*)sub_0000000140949F90(&pArg1);
    }
    return pArg3;
}

// 0x000000014093FF30
void* sub_000000014093FF30(void* pArg1, void* pArg2, Object_14093FF30* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938B40(&pArg1, &pArg2); ++pArg3, sub_000000014094A210((Object_14094A210**)(&pArg1)))
    {
        *pArg3 = *(Object_14093FF30*)sub_0000000140949FB0(&pArg1);
    }
    return pArg3;
}

// 0x000000014093FFC0
void* sub_000000014093FFC0(void* pArg1, void* pArg2, Object_14093FFC0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938BA0(&pArg1, &pArg2); ++pArg3, sub_000000014094A240((Object_14094A240**)(&pArg1)))
    {
        *pArg3 = *(Object_14093FFC0*)sub_0000000140949FD0(&pArg1);
    }
    return pArg3;
}

// 0x0000000140940050
void* sub_0000000140940050(void* pArg1, void* pArg2, Object_140940050* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938C00(&pArg1, &pArg2); pArg3 = (Object_140940050*)(&pArg3->nD0), sub_000000014094A270((Object_14094A270**)(&pArg1)))
    {
        *(Object_140940050_1*)pArg3 = *(Object_140940050_1*)sub_0000000140949FF0(&pArg1);
    }
    return pArg3;
}

// 0x00000001409400E0
void* sub_00000001409400E0(void* pArg1, void* pArg2, Object_1409400E0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938C60(&pArg1, &pArg2); ++pArg3, sub_000000014094A2A0((Object_14094A2A0**)(&pArg1)))
    {
        *pArg3 = *(Object_1409400E0*)sub_000000014094A010(&pArg1);
    }
    return pArg3;
}

// 0x0000000140940170
void* sub_0000000140940170(void* pArg1, void* pArg2, Object_140940170* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938CC0(&pArg1, &pArg2); pArg3 = (Object_140940170*)(&pArg3->n12C), sub_000000014094A2D0((Object_14094A2D0**)(&pArg1)))
    {
        *(Object_140940170_1*)pArg3 = *(Object_140940170_1*)sub_000000014094A030(&pArg1);
    }
    return pArg3;
}

// 0x0000000140940200
void* sub_0000000140940200(void* pArg1, void* pArg2, Object_140940200* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140938D20(&pArg1, &pArg2); ++pArg3, sub_000000014094A300((Object_14094A300**)(&pArg1)))
    {
        *pArg3 = *(Object_140940200*)sub_000000014094A050(&pArg1);
    }
    return pArg3;
}

// 0x0000000140940300
void* sub_0000000140940300(Object_140940300_1* pArg1, void* pArg2, Object_140940300* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140940300*)(&pArg3->n06), pArg1 = (Object_140940300_1*)(&pArg1->n06))
    {
        *(Object_140940300_2*)pArg3 = *(Object_140940300_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140940380
void* sub_0000000140940380(Object_140940380* pArg1, Object_140940380* pArg2, Object_140940380* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = *pArg1;
    }
    return pArg3;
}

// 0x0000000140940460
void* sub_0000000140940460(Object_140940460_1* pArg1, void* pArg2, Object_140940460* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140940460*)(&pArg3->n34), pArg1 = (Object_140940460_1*)(&pArg1->n34))
    {
        *(Object_140940460_2*)pArg3 = *(Object_140940460_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409404E0
void* sub_00000001409404E0(Object_1409404E0_1* pArg1, void* pArg2, Object_1409404E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409404E0*)(&pArg3->n06), pArg1 = (Object_1409404E0_1*)(&pArg1->n06))
    {
        *(Object_1409404E0_2*)pArg3 = *(Object_1409404E0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140940560
void* sub_0000000140940560(Object_140940560_1* pArg1, void* pArg2, Object_140940560* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140940560*)(&pArg3->n06), pArg1 = (Object_140940560_1*)(&pArg1->n06))
    {
        *(Object_140940560_2*)pArg3 = *(Object_140940560_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409405E0
void* sub_00000001409405E0(Object_1409405E0_1* pArg1, void* pArg2, Object_1409405E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409405E0*)(&pArg3->n06), pArg1 = (Object_1409405E0_1*)(&pArg1->n06))
    {
        *(Object_1409405E0_2*)pArg3 = *(Object_1409405E0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140940660
void* sub_0000000140940660(Object_140940660_1* pArg1, void* pArg2, Object_140940660* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140940660*)(&pArg3->n06), pArg1 = (Object_140940660_1*)(&pArg1->n06))
    {
        *(Object_140940660_2*)pArg3 = *(Object_140940660_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409406E0
void* sub_00000001409406E0(Object_1409406E0_1* pArg1, void* pArg2, Object_1409406E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409406E0*)(&pArg3->n06), pArg1 = (Object_1409406E0_1*)(&pArg1->n06))
    {
        *(Object_1409406E0_2*)pArg3 = *(Object_1409406E0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140940760
void* sub_0000000140940760(Object_140940760_1* pArg1, void* pArg2, Object_140940760* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140940760*)(&pArg3->n06), pArg1 = (Object_140940760_1*)(&pArg1->n06))
    {
        *(Object_140940760_2*)pArg3 = *(Object_140940760_2*)pArg1;
    }
    return pArg3;
}

// 0x00000001409407E0
void* sub_00000001409407E0(Object_1409407E0_1* pArg1, void* pArg2, Object_1409407E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_1409407E0*)(&pArg3->n06), pArg1 = (Object_1409407E0_1*)(&pArg1->n06))
    {
        *(Object_1409407E0_2*)pArg3 = *(Object_1409407E0_2*)pArg1;
    }
    return pArg3;
}

// 0x0000000140940A10
static unsigned char sub_0000000140940A10(Object_140940A10* pArg1, Object_140940A10* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_000000014094AD40((Object_14094AD40_2*)pArg3, (Object_14094AD40_3*)pArg1))
            return 1;
    }
    return 0;
}

// 0x0000000140940C90
void* sub_0000000140940C90(void* pArg1, unsigned long long nArg2)
{
    memset(pArg1, 0, nArg2 << 3);
    return (void**)pArg1 + (nArg2);
}

// 0x0000000140940CE0
void* sub_0000000140940CE0(void* pArg1, void* pArg2, void* pArg3)
{
    return PathJoin(pArg1, (void*)0x30C, pArg2, pArg3);
}

// 0x0000000140941D50
void* sub_0000000140941D50(void* pArg1)
{
    void* pLocal1 = sub_00000001437D54F0(0x2730);
    Object_140941D50* pLocal2 = pLocal1 ? (Object_140941D50*)sub_0000000140937150((Object_140937150*)pLocal1) : nullptr;
    void* pLocal3 = &pLocal2->n10;
    Object_140941D50_1 tLocal4;
    sub_0000000140945320(&tLocal4);
    tLocal4.p00 = pLocal3;
    tLocal4.p08 = pLocal2;
    sub_000000014095CA60(&tLocal4, pLocal3);
    sub_0000000140945220(pArg1, &tLocal4);
    sub_0000000140947A70(&tLocal4);
    return pArg1;
}

// 0x0000000140942190
void* sub_0000000140942190(Object_140942190* pArg1, Object_140942190* pArg2, Object_140942190_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 140);
    return &pArg3[nLocal1];
}

// 0x00000001409422F0
void* sub_00000001409422F0(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 52;
    memcpy(pArg3, pArg1, nLocal1 * 52);
    return &((Object_1409422F0*)pArg3)[nLocal1];
}

// 0x0000000140942370
void* sub_0000000140942370(Object_140942370* pArg1, Object_140942370* pArg2, Object_140942370_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 132);
    return &pArg3[nLocal1];
}

// 0x00000001409423F0
void* sub_00000001409423F0(Object_1409423F0* pArg1, Object_1409423F0* pArg2, Object_1409423F0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 36);
    return &pArg3[nLocal1];
}

// 0x0000000140942470
void* sub_0000000140942470(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned long long nLocal1 = (long long)((char*)pArg2 - (char*)pArg1) / 200;
    memcpy(pArg3, pArg1, nLocal1 * 200);
    return &((Object_140942470*)pArg3)[nLocal1];
}

// 0x00000001409424F0
void* sub_00000001409424F0(Object_1409424F0* pArg1, Object_1409424F0* pArg2, Object_1409424F0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 208);
    return &pArg3[nLocal1];
}

// 0x0000000140942570
void* sub_0000000140942570(Object_140942570* pArg1, Object_140942570* pArg2, Object_140942570_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 748);
    return &pArg3[nLocal1];
}

// 0x00000001409425F0
void* sub_00000001409425F0(Object_1409425F0* pArg1, Object_1409425F0* pArg2, Object_1409425F0_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 300);
    return &pArg3[nLocal1];
}

// 0x0000000140942670
void* sub_0000000140942670(Object_140942670* pArg1, Object_140942670* pArg2, Object_140942670_1* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    memcpy(pArg3, (const void*)pArg1, nLocal1 * 68);
    return &pArg3[nLocal1];
}

// 0x00000001409427F0
void* sub_00000001409427F0(Object_1409427F0_2* pArg1, Object_1409427F0* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A070(&pArg4), pArg2 = (Object_1409427F0*)(&pArg2->n8C))
    {
        Object_1409427F0_1 tLocal2;
        void* pLocal1 = sub_000000014094A9D0(&pArg5, (Object_14094A9D0*)(&tLocal2), (Object_14094A9D0*)pArg2);
        sub_0000000140949230(sub_0000000140949E60(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x0000000140942900
void* sub_0000000140942900(void** pArg1, Object_14094B920* pArg2, Object_14094B920* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A080(&pArg4), ++pArg2)
    {
        short nLocal1;
        void* pLocal2 = sub_000000014094B920(&pArg5, (Object_14094B920*)(&nLocal1), pArg2);
        sub_0000000140949290(sub_0000000140949E70(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001409429B0
void* sub_00000001409429B0(void** pArg1, Object_14094B1A0* pArg2, Object_14094B1A0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A090(&pArg4), ++pArg2)
    {
        int nLocal1;
        void* pLocal2 = sub_000000014094B1A0(&pArg5, (Object_14094B1A0*)(&nLocal1), pArg2);
        sub_00000001409492F0(sub_0000000140949E80(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140942A60
void* sub_0000000140942A60(Object_140942A60_2* pArg1, Object_140942A60* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0A0(&pArg4), pArg2 = (Object_140942A60*)(&pArg2->n34))
    {
        Object_140942A60_1 tLocal2;
        void* pLocal1 = sub_000000014094B620(&pArg5, (Object_14094B620*)(&tLocal2), (Object_14094B620*)pArg2);
        sub_0000000140949350(sub_0000000140949E90(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x0000000140942B60
void* sub_0000000140942B60(Object_140942B60_2* pArg1, Object_140942B60* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0B0(&pArg4), pArg2 = (Object_140942B60*)(&pArg2->n84))
    {
        Object_140942B60_1 tLocal2;
        void* pLocal1 = sub_000000014094A3B0(&pArg5, (Object_14094A3B0*)(&tLocal2), (Object_14094A3B0*)pArg2);
        sub_00000001409493B0(sub_0000000140949EA0(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}

// 0x0000000140942C70
void* sub_0000000140942C70(void** pArg1, Object_14094AF20* pArg2, Object_14094AF20* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0C0(&pArg4), ++pArg2)
    {
        Object_14094AF20 tLocal1;
        void* pLocal2 = sub_000000014094AF20(&pArg5, &tLocal1, pArg2);
        sub_0000000140949410(sub_0000000140949EB0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140942D50
void* sub_0000000140942D50(void** pArg1, Object_14094B0B0* pArg2, Object_14094B0B0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0D0(&pArg4), ++pArg2)
    {
        Object_14094B0B0 tLocal1;
        void* pLocal2 = sub_000000014094B0B0(&pArg5, &tLocal1, pArg2);
        sub_0000000140949470(sub_0000000140949EC0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140942E60
void* sub_0000000140942E60(void** pArg1, Object_14094AC90* pArg2, Object_14094AC90* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0E0(&pArg4), ++pArg2)
    {
        Object_14094AC90 tLocal1;
        void* pLocal2 = sub_000000014094AC90(&pArg5, &tLocal1, pArg2);
        sub_00000001409494D0(sub_0000000140949ED0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140942F70
void* sub_0000000140942F70(void** pArg1, Object_14094A530* pArg2, Object_14094A530* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A0F0(&pArg4), ++pArg2)
    {
        Object_14094A530 tLocal1;
        void* pLocal2 = sub_000000014094A530(&pArg5, &tLocal1, pArg2);
        sub_0000000140949530(sub_0000000140949EE0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140943080
void* sub_0000000140943080(void** pArg1, Object_14094B7D0* pArg2, Object_14094B7D0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A100(&pArg4), ++pArg2)
    {
        Object_14094B7D0 tLocal1;
        void* pLocal2 = sub_000000014094B7D0(&pArg5, &tLocal1, pArg2);
        sub_0000000140949590(sub_0000000140949EF0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x0000000140943190
void* sub_0000000140943190(void** pArg1, Object_14094A490* pArg2, Object_14094A490* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A110(&pArg4), ++pArg2)
    {
        Object_14094A490 tLocal1;
        void* pLocal2 = sub_000000014094A490(&pArg5, &tLocal1, pArg2);
        sub_00000001409495F0(sub_0000000140949F00(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}

// 0x00000001409436D0
static void* sub_00000001409436D0(Object_1409436D0* pArg1, Object_1409436D0* pArg2)
{
    *pArg1 = *pArg2;
    return pArg1;
}

// 0x00000001409447D0
void* sub_00000001409447D0(Object_1409447D0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 144, 3, (void(*)(void*))sub_0000000140944FB0);
    return pArg1;
}

// 0x0000000140944810
void* sub_0000000140944810(Object_140944810* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n00, 16, 4, (void(*)(void*))sub_0000000140945320);
    return pArg1;
}

// 0x0000000140946610
void* sub_0000000140946610(Object_140946610* pArg1)
{
    sub_0000000140945710(&pArg1->n00);
    sub_0000000140945680(&pArg1->n20);
    sub_0000000140945680(&pArg1->n40);
    sub_0000000140945680(&pArg1->n60);
    sub_0000000140945680(&pArg1->n80);
    sub_0000000140945680(&pArg1->nA0);
    sub_0000000140945680(&pArg1->nC0);
    sub_0000000140945680(&pArg1->nE0);
    sub_0000000140945530(&pArg1->n100);
    sub_0000000140945680(&pArg1->n118);
    sub_0000000140385710(&pArg1->n138);
    sub_0000000140385710(&pArg1->n150);
    sub_0000000140945680(&pArg1->n168);
    sub_0000000140385710(&pArg1->n188);
    sub_00000001409455F0(&pArg1->n1A0);
    sub_00000001409455F0(&pArg1->n1C0);
    sub_0000000140945680(&pArg1->n1E0);
    sub_00000001409455F0(&pArg1->n200);
    sub_0000000140385710(&pArg1->n228);
    sub_0000000140946130(&pArg1->n240);
    sub_0000000140946160(&pArg1->n258);
    sub_0000000140945E90(&pArg1->n290);
    sub_0000000140945410(&pArg1->n2B0);
    sub_000000014041C2F0(&pArg1->n420);
    sub_000000014041C2F0(&pArg1->n438);
    sub_000000014041C2F0(&pArg1->n450);
    sub_000000014041C2F0(&pArg1->n468);
    sub_000000014041C2F0(&pArg1->n480);
    sub_000000014041C2F0(&pArg1->n498);
    sub_000000014041C2F0(&pArg1->n4B0);
    sub_000000014041C2F0(&pArg1->n4C8);
    sub_0000000140946460(&pArg1->n4E0);
    sub_0000000140946430(&pArg1->n500);
    sub_0000000140945920(&pArg1->n520);
    sub_0000000140946340(&pArg1->nD38);
    sub_0000000140945680(&pArg1->nD50);
    sub_00000001409464F0(&pArg1->nD78);
    sub_0000000140385710(&pArg1->nD90);
    sub_00000001409447D0((Object_1409447D0*)(&pArg1->nDA8));
    sub_0000000140945A40(&pArg1->nF58);
    sub_00000001409462B0(&pArg1->nF78);
    sub_0000000140946250(&pArg1->nF98);
    sub_00000001409455F0(&pArg1->nFB8);
    sub_00000001409461C0(&pArg1->nFD8);
    sub_0000000140944F80(&pArg1->nFF0);
    sub_0000000140944F50(&pArg1->n1030);
    sub_0000000140946550(&pArg1->n1060);
    sub_0000000140946580(&pArg1->n1078);
    sub_00000001409459E0(&pArg1->n1120);
    sub_0000000140945A70(&pArg1->n1140);
    sub_00000001409461F0(&pArg1->n1158);
    sub_0000000140946220(&pArg1->n1178);
    sub_0000000140945E00(&pArg1->n1190);
    sub_0000000140945D70(&pArg1->n11B0);
    sub_00000001403857A0(&pArg1->n11D0);
    sub_000000014041C2F0(&pArg1->n11F0);
    sub_000000014041C2F0(&pArg1->n1208);
    sub_0000000140945B60(&pArg1->n1228);
    sub_0000000140945C80(&pArg1->n1240);
    sub_0000000140946490(&pArg1->n1258);
    sub_000000014041C2F0(&pArg1->n1278);
    sub_0000000140946190(&pArg1->n1290);
    sub_0000000140945A10(&pArg1->n12A8);
    sub_0000000140385710(&pArg1->n12C0);
    sub_0000000140945BF0(&pArg1->n12D8);
    pArg1->n12F8 = 0;
    sub_0000000140945950(&pArg1->n1300);
    sub_0000000140945CB0(&pArg1->n1320);
    sub_00000001409460A0(&pArg1->n1348);
    sub_0000000140945410(&pArg1->n1368);
    sub_0000000140946400(&pArg1->n1388);
    sub_00000001409463D0(&pArg1->n13A8);
    sub_0000000140946520(&pArg1->n13C8);
    sub_0000000140946280(&pArg1->n13E8);
    sub_0000000140946310(&pArg1->n1408);
    sub_0000000140945410(&pArg1->n1420);
    sub_00000001409462E0(&pArg1->n1448);
    sub_0000000140945980(&pArg1->n1460);
    sub_00000001409459B0(&pArg1->n1480);
    sub_00000001409457D0(&pArg1->n14A0);
    sub_0000000140945860(&pArg1->n14B8);
    sub_00000001409458F0(&pArg1->n14E0);
    sub_00000001409457A0(&pArg1->n14F8);
    sub_0000000140945F20(&pArg1->n1510);
    sub_0000000140945B30(&pArg1->n1528);
    sub_0000000140945B00(&pArg1->n1540);
    sub_0000000140945EC0(&pArg1->n1558);
    sub_0000000140945560(&pArg1->n1570);
    sub_0000000140946010(&pArg1->n1588);
    ((sub_00000001409472C0_Object*)(&pArg1->n15A0))->sub_00000001409472C0_Object::sub_00000001409472C0_Object();
    sub_0000000140947330(&pArg1->n15E8);
    sub_0000000140947360(&pArg1->n1618);
    sub_0000000140947230(&pArg1->n1640);
    sub_0000000140947200(&pArg1->n1658);
    sub_00000001409471D0(&pArg1->n1670);
    sub_0000000140947300(&pArg1->n1688);
    sub_0000000140947290(&pArg1->n16A0);
    sub_0000000140947260(&pArg1->n16B8);
    sub_0000000140947390(&pArg1->n1860);
    sub_0000000140945800(&pArg1->n1878);
    sub_00000001409465B0(&pArg1->n1890);
    sub_00000001403858C0(&pArg1->n18A8);
    sub_0000000140945830(&pArg1->n18C0);
    sub_0000000140945FE0(&pArg1->n18D8);
    sub_00000001406C28B0(&pArg1->n18F0);
    sub_0000000140945FB0(&pArg1->n1908);
    sub_0000000140945440(&pArg1->n1920);
    sub_0000000140945440(&pArg1->n1938);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n1950, 24, 3, (void(*)(void*))sub_0000000140945AA0);
    sub_0000000140945AD0(&pArg1->n1998);
    sub_0000000140945CE0(&pArg1->n19B0);
    sub_00000001409473C0(&pArg1->n19C8);
    sub_00000001409473C0(&pArg1->n19F0);
    sub_00000001409473C0(&pArg1->n1A18);
    sub_00000001409464C0(&pArg1->n1A40);
    sub_00000001409464C0(&pArg1->n1A58);
    sub_0000000140944FE0(&pArg1->n1A70);
    sub_0000000140947180((Object_140947180*)(&pArg1->n26B8));
    sub_0000000140945360(&pArg1->n2700);
    return pArg1;
}

// 0x0000000140947140
void* sub_0000000140947140(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001437002B0(pArg2, pArg3);
    return pArg1;
}

// 0x0000000140947180
void* sub_0000000140947180(Object_140947180* pArg1)
{
    sub_00000001409455F0(&pArg1->n08);
    sub_00000001409455F0(&pArg1->n28);
    return pArg1;
}

// 0x0000000140947590
void sub_0000000140947590(Object_140947590* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 144, 3, (void(*)(void*))sub_00000001409479A0);
}

// 0x00000001409475D0
void sub_00000001409475D0(Object_1409475D0* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n00, 16, 4, (void(*)(void*))sub_0000000140947A70);
}

// 0x0000000140948430
void sub_0000000140948430(Object_140948430* pArg1)
{
    sub_0000000140947AB0(&pArg1->n2700);
    sub_0000000140948FA0(&pArg1->n26B8);
    sub_00000001409479C0(&pArg1->n1A70);
    sub_0000000140948330(&pArg1->n1A58);
    sub_0000000140948330(&pArg1->n1A40);
    sub_00000001409491D0(&pArg1->n1A18);
    sub_00000001409491D0(&pArg1->n19F0);
    sub_00000001409491D0(&pArg1->n19C8);
    sub_0000000140947ED0(&pArg1->n19B0);
    sub_0000000140947DF0(&pArg1->n1998);
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n1950, 24, 3, (void(*)(void*))sub_0000000140947DD0);
    sub_0000000140947AF0(&pArg1->n1938);
    sub_0000000140947AF0(&pArg1->n1920);
    sub_0000000140947FF0(&pArg1->n1908);
    sub_00000001406C2900(&pArg1->n18F0);
    sub_0000000140948010(&pArg1->n18D8);
    sub_0000000140947C50(&pArg1->n18C0);
    sub_0000000140387490(&pArg1->n18A8);
    sub_00000001409483D0(&pArg1->n1890);
    sub_0000000140947C30(&pArg1->n1878);
    sub_00000001409491A0(&pArg1->n1860);
    sub_0000000140949070(&pArg1->n16B8);
    sub_00000001409490A0(&pArg1->n16A0);
    sub_0000000140949110(&pArg1->n1688);
    sub_0000000140948FE0(&pArg1->n1670);
    sub_0000000140949010(&pArg1->n1658);
    sub_0000000140949040(&pArg1->n1640);
    sub_0000000140949170(&pArg1->n1618);
    sub_0000000140949140(&pArg1->n15E8);
    sub_00000001409490D0(&pArg1->n15A0);
    sub_0000000140948030(&pArg1->n1588);
    sub_0000000140947B70(&pArg1->n1570);
    sub_0000000140947F50(&pArg1->n1558);
    sub_0000000140947E10(&pArg1->n1540);
    sub_0000000140947E30(&pArg1->n1528);
    sub_0000000140947F90(&pArg1->n1510);
    sub_0000000140947BF0(&pArg1->n14F8);
    sub_0000000140947CB0(&pArg1->n14E0);
    sub_0000000140947C70(&pArg1->n14B8);
    sub_0000000140947C10(&pArg1->n14A0);
    sub_0000000140947D30(&pArg1->n1480);
    sub_0000000140947D10(&pArg1->n1460);
    sub_0000000140948210(&pArg1->n1448);
    FreeBuffer_140077640((Buffer_140077640*)(&pArg1->n1420));
    sub_0000000140948230(&pArg1->n1408);
    sub_00000001409481D0(&pArg1->n13E8);
    sub_000000014086BBC0(&pArg1->n13C8);
    sub_00000001409482B0(&pArg1->n13A8);
    sub_000000014086BBA0(&pArg1->n1388);
    FreeBuffer_140077640((Buffer_140077640*)(&pArg1->n1368));
    sub_0000000140948090(&pArg1->n1348);
    sub_0000000140947EB0(&pArg1->n1320);
    sub_0000000140947CF0(&pArg1->n1300);
    sub_0000000140947E70(&pArg1->n12D8);
    sub_00000001403871B0(&pArg1->n12C0);
    sub_0000000140947D70(&pArg1->n12A8);
    sub_0000000140948130(&pArg1->n1290);
    sub_000000014041C640(&pArg1->n1278);
    sub_0000000140948310(&pArg1->n1258);
    sub_0000000140947E90(&pArg1->n1240);
    sub_0000000140947E50(&pArg1->n1228);
    sub_000000014041C640(&pArg1->n1208);
    sub_000000014041C640(&pArg1->n11F0);
    sub_00000001403871D0(&pArg1->n11D0);
    sub_0000000140947EF0(&pArg1->n11B0);
    sub_0000000140947F10(&pArg1->n1190);
    sub_0000000140948190(&pArg1->n1178);
    sub_0000000140948170(&pArg1->n1158);
    sub_0000000140947DB0(&pArg1->n1140);
    sub_0000000140947D50(&pArg1->n1120);
    sub_00000001409483B0(&pArg1->n1078);
    sub_0000000140948390(&pArg1->n1060);
    sub_0000000140947960(&pArg1->n1030);
    sub_0000000140947980(&pArg1->nFF0);
    sub_0000000140948150(&pArg1->nFD8);
    sub_0000000140947B90(&pArg1->nFB8);
    sub_00000001409481B0(&pArg1->nF98);
    sub_00000001409481F0(&pArg1->nF78);
    sub_0000000140947D90(&pArg1->nF58);
    sub_0000000140947590((Object_140947590*)(&pArg1->nDA8));
    sub_00000001403871B0(&pArg1->nD90);
    sub_0000000140948350(&pArg1->nD78);
    sub_0000000140947BB0(&pArg1->nD50);
    sub_0000000140948250(&pArg1->nD38);
    sub_0000000140947CD0(&pArg1->n520);
    sub_00000001409482D0(&pArg1->n500);
    sub_00000001409482F0(&pArg1->n4E0);
    sub_000000014041C640(&pArg1->n4C8);
    sub_000000014041C640(&pArg1->n4B0);
    sub_000000014041C640(&pArg1->n498);
    sub_000000014041C640(&pArg1->n480);
    sub_000000014041C640(&pArg1->n468);
    sub_000000014041C640(&pArg1->n450);
    sub_000000014041C640(&pArg1->n438);
    sub_000000014041C640(&pArg1->n420);
    FreeBuffer_140077640((Buffer_140077640*)(&pArg1->n2B0));
    sub_0000000140947F30(&pArg1->n290);
    sub_0000000140948110(&pArg1->n258);
    sub_00000001409480F0(&pArg1->n240);
    sub_00000001403871B0(&pArg1->n228);
    sub_0000000140947B90(&pArg1->n200);
    sub_0000000140947BB0(&pArg1->n1E0);
    sub_0000000140947B90(&pArg1->n1C0);
    sub_0000000140947B90(&pArg1->n1A0);
    sub_00000001403871B0(&pArg1->n188);
    sub_0000000140947BB0(&pArg1->n168);
    sub_00000001403871B0(&pArg1->n150);
    sub_00000001403871B0(&pArg1->n138);
    sub_0000000140947BB0(&pArg1->n118);
    sub_0000000140947B50(&pArg1->n100);
    sub_0000000140947BB0(&pArg1->nE0);
    sub_0000000140947BB0(&pArg1->nC0);
    sub_0000000140947BB0(&pArg1->nA0);
    sub_0000000140947BB0(&pArg1->n80);
    sub_0000000140947BB0(&pArg1->n60);
    sub_0000000140947BB0(&pArg1->n40);
    sub_0000000140947BB0(&pArg1->n20);
    sub_0000000140947BD0(&pArg1->n00);
}

// 0x0000000140948F40
void sub_0000000140948F40(Object_140948F40* pArg1)
{
    FreeBuffer_140077640((Buffer_140077640*)(&pArg1->n18));
    sub_00000001403873D0(&pArg1->n00);
}

// 0x0000000140949200
void sub_0000000140949200(void* pArg1)
{
    sub_0000000140948370(&((Object_140949200*)pArg1)->n38);
}

// 0x00000001409496B0
void* sub_00000001409496B0(void* pArg1, void* pArg2)
{
    Object_1409496B0 tLocal1;
    void* pLocal2 = sub_0000000140945290(&tLocal1, pArg2);
    sub_000000014095DE00(pLocal2, pArg1);
    sub_0000000140947A70(&tLocal1);
    return pArg1;
}

// 0x000000014094A120
void* sub_000000014094A120(Object_14094A120** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014094A1B0
void* sub_000000014094A1B0(Object_14094A1B0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014094A1E0
void* sub_000000014094A1E0(Object_14094A1E0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014094A210
void* sub_000000014094A210(Object_14094A210** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014094A240
void* sub_000000014094A240(Object_14094A240** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014094A270
void* sub_000000014094A270(Object_14094A270** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014094A2A0
void* sub_000000014094A2A0(Object_14094A2A0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014094A2D0
void* sub_000000014094A2D0(Object_14094A2D0** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014094A300
void* sub_000000014094A300(Object_14094A300** pArg1)
{
    ++*pArg1;
    return pArg1;
}

// 0x000000014094A3B0
void* sub_000000014094A3B0(void* pArg1, Object_14094A3B0* pArg2, Object_14094A3B0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094A490
void* sub_000000014094A490(void* pArg1, Object_14094A490* pArg2, Object_14094A490* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094A530
void* sub_000000014094A530(void* pArg1, Object_14094A530* pArg2, Object_14094A530* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094A9D0
void* sub_000000014094A9D0(void* pArg1, Object_14094A9D0* pArg2, Object_14094A9D0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094AC90
void* sub_000000014094AC90(void* pArg1, Object_14094AC90* pArg2, Object_14094AC90* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094AD40
static bool sub_000000014094AD40(Object_14094AD40_2* pArg1, Object_14094AD40_3* pArg2)
{
    Object_14094AD40 tLocal1;
    Object_14094AD40* pLocal2 = &tLocal1;
    Object_14094AD40_1 tLocal3;
    tLocal3 = *(Object_14094AD40_1*)sub_0000000140426BE0(pLocal2, &pArg1->n00);
    Object_14094AD40_3 tLocal4;
    tLocal4 = *pArg2;
    Object_14094AD40_1 tLocal5;
    tLocal5 = tLocal3;
    Object_14094AD40_3 tLocal6;
    tLocal6 = tLocal4;
    return !sub_0000000140956860(&tLocal6, &tLocal5);
}

// 0x000000014094AF20
void* sub_000000014094AF20(void* pArg1, Object_14094AF20* pArg2, Object_14094AF20* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094B0B0
void* sub_000000014094B0B0(void* pArg1, Object_14094B0B0* pArg2, Object_14094B0B0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094B0F0
bool sub_000000014094B0F0(Object_14094B0F0* pArg1, ...)
{
    void* pLocal1 = (void*)20;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149992928, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x000000014094B1A0
void* sub_000000014094B1A0(void* pArg1, Object_14094B1A0* pArg2, Object_14094B1A0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094B2B0
void sub_000000014094B2B0(Object_14094B2B0* pArg1, ...)
{
    sub_00000001409392F0(g_0000000149992CA8, (void*)"Detected duplicate entry", pArg1->p00, pArg1->p08, pArg1->p10);
}

// 0x000000014094B620
void* sub_000000014094B620(void* pArg1, Object_14094B620* pArg2, Object_14094B620* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094B6B0
static int sub_000000014094B6B0(void* pArg1, unsigned short* pArg2)
{
    return *pArg2;
}

// 0x000000014094B7D0
void* sub_000000014094B7D0(void* pArg1, Object_14094B7D0* pArg2, Object_14094B7D0* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094B810
bool sub_000000014094B810(Object_14094B810* pArg1, ...)
{
    void* pLocal1 = (void*)4;
    return sub_0000000140334FE0((D2AssertSite*)g_0000000149992968, (const unsigned long long&)(*(void*const*)pArg1->p00), (const unsigned long long&)(*(void*const*)(&pLocal1)));
}

// 0x000000014094B920
void* sub_000000014094B920(void* pArg1, Object_14094B920* pArg2, Object_14094B920* pArg3)
{
    *pArg2 = *pArg3;
    return pArg2;
}

// 0x000000014094B950
void sub_000000014094B950(Object_14094B950* pArg1, ...)
{
    sub_000000014034D5C0(g_0000000149992D28, pArg1->p00, pArg1->p08);
}

// 0x000000014094BC50
void sub_000000014094BC50(Object_14094BC50* pArg1, ...)
{
    sub_0000000140939880(g_0000000149992CE8, pArg1->p00, pArg1->p08, pArg1->p10);
}

// 0x000000014094C560
void* sub_000000014094C560(void* pObject, unsigned int nFlags)
{
    sub_0000000140947570(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x2730);
    }

    return pObject;
}

// 0x000000014094C650
void* sub_000000014094C650(void* pObject, unsigned int nFlags)
{
    sub_0000000140948430((Object_140948430*)pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x2720);
    }

    return pObject;
}

// 0x000000014094C6F0
void* sub_000000014094C6F0(void* pObject, unsigned int nFlags)
{
    sub_0000000140949200(pObject);
    if (nFlags & 1)
    {
        sub_00000001437D55F0(pObject, 0x150);
    }

    return pObject;
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x00000001409472C0, 0x0000000140949B30, 0x0000000140949B90, 0x0000000140949BF0, 0x0000000140949CD0, 0x0000000140949D40, 0x0000000140949DB0
