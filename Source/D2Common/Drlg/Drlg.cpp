// Source/D2Common/Drlg/Drlg.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 53 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstdlib>
#include <cstring>
#include <new>
#include "D2HaltAssert.h"
#include "D2Common/CmnRand.h"
#include "D2Assert.h"
#include "intrin.h"
#include "D2Common/DrlgPrivate.h"

#define BC_VERIFY(expr) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " #expr, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define D2_CAPTURES(...) __VA_ARGS__
#define BC_VERIFY_HAND(expr, captures, text, message, report, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return report((D2AssertSite*)&site, __VA_ARGS__); }() && (__debugbreak(), 0)))
#define BC_VERIFY_SAY(expr, captures, text, message, ...) \
    ((expr) || ([D2_CAPTURES captures](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        __VA_ARGS__ }() && (__debugbreak(), 0)))
#define BC_VERIFY_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, "", "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator;
struct Interface_1409A9C80;
struct Object_140335480;
struct Object_14090E210;
struct Object_1409A5BA0;
struct Object_1409A5C40;
struct Object_1409A5CB0;
struct Object_1409A5CF0;
struct Object_1409A5D30;
struct Object_1409A5D70;
struct Object_1409A5D70_1;
struct Object_1409A6030;
struct Object_1409A6030_2;
struct Object_1409A6150;
struct Object_1409A6150_1;
struct Object_1409A6230;
struct Object_1409A6310;
struct Object_1409A6480;
struct Object_1409A6480_1;
struct Object_1409A6500_1;
struct Object_1409A68D0_1;
struct Object_1409A6B20;
struct Object_1409A6B20_1;
struct Object_1409A6BA0_1;
struct Object_1409A6BA0_2;
struct Object_1409A6BA0_3;
struct Object_1409A6BA0_4;
struct Object_1409A6BA0_5;
struct Object_1409A6BA0_6;
struct Object_1409A6E50;
struct Object_1409A6F10;
struct Object_1409A6F10_1;
struct Object_1409A70A0;
struct Object_1409A7220;
struct Object_1409A7220_1;
struct Object_1409A7380;
struct Object_1409A7420_1;
struct Object_1409A7420_2;
struct Object_1409A7420_3;
struct Object_1409A75F0;
struct Object_1409A75F0_2;
struct Object_1409A7770;
struct Object_1409A7AA0_2;
struct Object_1409A7C40;
struct Object_1409A7C40_1;
struct Object_1409A7C40_1_inA5D70;
struct Object_1409A7D30_1;
struct Object_1409A8770;
struct Object_1409A8770_inA7220;
struct Object_1409A9540;
struct Object_1409A9540_1;
struct Object_1409A9540_2;
struct Object_1409AA460;
struct Object_1409AA4F0;
struct Object_1409AA580;
struct Object_1409AA710;
struct Object_1409AA950;
struct Object_1409AA950_inA5D70;
struct Object_1409AAA20;
struct Object_1409AAA20_1;
struct Object_1409AAA20_2;
struct Object_1409AAA20_3;
struct Object_1409AAA20_4;
struct Object_1409AAA20_5;
struct Object_1409AAD00;
struct Object_1409AAD00_1;
struct Object_1409AAD00_2;
struct Object_1409AAD00_3;
struct Object_1409AAD00_4;
struct Object_1409AAD00_5;
struct Object_1409AB7D0;
struct Object_1409AB7D0_1;
struct Object_1409AB7D0_2;
struct Object_1409AB7D0_2_inA7420;
struct Object_1409AB7D0_3;
struct Object_1409AB7D0_4;
struct Object_1409AB7D0_5;
struct Object_1409AB7D0_6;
struct Object_1409AB7D0_inA7420;
struct Object_1409AB950;
struct Object_1409AB950_1;
struct Object_1409AB950_2;
struct Object_1409AB950_2_inA7420;
struct Object_1409AB950_3;
struct Object_1409AB950_4;
struct Object_1409AB950_5;
struct Object_1409AB950_6;
struct Object_1409AB950_inA7420;
struct Object_1409ABEB0;
struct Object_1409AD350;
struct Object_140B3E1D0;
struct Object_140B59F90;
struct Object_140B6F8B0;
struct Object_143777E80;
struct Object_14379ECC0;
struct VerifySite;

enum class Byte : unsigned char {};

struct IAllocator
{
    void* sub_00000001409A9C80(unsigned long long nCount);   // 0x00000001409A9C80
};
struct Interface_1409A9C80
{
    virtual void vf0();
    virtual void vf1(void*, int);
};
struct Object_1409A5BA0
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
};
struct Object_1409A5C40
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1409A5CB0
{
    char _unk0x00[0x94];
    int n94;                                // 0x94
};
struct Object_1409A5CF0
{
    char _unk0x00[0x780];
    bool b780;                              // 0x780
};
struct Object_1409A5D30
{
    char _unk0x00[0x98];
    int n98;                                // 0x98
};
struct Object_1409A5D70
{
    char _unk0x00[0x50];
};
struct Object_1409A5D70_1
{
    void* _unk0x00[228];
};
struct Object_1409A6030
{
    char _unk0x00[0x118];
    Object_1409A6030_2* p118;               // 0x118
    char _unk0x120[0x768];
    DRLG_LEVEL* p888;               // 0x888
};
struct Object_1409A6030_2
{
    char _unk0x00[0x48];
    Object_1409A6030_2* p48;                // 0x48
};
struct Object_1409A6150
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_1409A6150_1
{
    char _unk0x00[0x98];
    void* p98;                              // 0x98
};
struct Object_1409A6230
{
    char _unk0x00[0x888];
    DRLG_LEVEL* p888;               // 0x888
};
struct Object_1409A6310
{
    char _unk0x00[0x120];
    int n120;                           // 0x120
};
struct Object_1409A6480
{
    char _unk0x00[0x98];
    Object_1409A6480_1* p98;            // 0x98
};
struct Object_1409A6480_1
{
    char _unk0x00[0x208];
    unsigned char n208;                 // 0x208
};
struct Object_1409A6500_1
{
    void* ap00[1];                          // 0x00
    char _unk0x08[0x138];
};
struct Object_1409A68D0_1
{
    char _unk0x00[0x1B8];
    Object_1409A68D0_1* p1B8;               // 0x1B8
    char _unk0x1C0[0x38];
    int n1F8;                               // 0x1F8
};
struct Object_1409A6B20
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x193];
    Object_1409A6B20* p1B8;                 // 0x1B8
    char _unk0x1C0[0x38];
    int n1F8;                               // 0x1F8
};
struct Object_1409A6B20_1
{
    char _unk0x00[0x888];
    Object_1409A6B20* p888;                 // 0x888
};
struct Object_1409A6BA0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct Object_1409A6BA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409A6BA0_3
{
    char _unk0x00[0x4];
};
struct Object_1409A6BA0_4
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Object_1409A6BA0_5
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};
struct Object_1409A6BA0_6
{
    char _unk0x00[0x878];
    Object_14090E210* p878;                 // 0x878
};
struct Object_1409A6F10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409A6F10_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409A70A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x57];
    unsigned char n68;                      // 0x68
};
struct Object_1409A7220
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409A7220_1
{
    char _unk0x00[0xC];
    int an0C[1];                            // 0x0C
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_1409A7380
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_1409A7420_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_1409A7420_2
{
    char _unk0x00[0x50];
    void* p50;                          // 0x50
    char _unk0x58[0x10];
    unsigned char n68;                  // 0x68
};
struct Object_1409A7420_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1409A75F0
{
    int n00;                                // 0x00
    int an04[1];                            // 0x04
    char _unk0x08[0x1C];
    int an24[1];                            // 0x24
    char _unk0x28[0x20];
    Object_1409A75F0* p48;                  // 0x48
};
struct Object_1409A75F0_2
{
    char _unk0x00[0x48];
    int an48[1];                            // 0x48
    char _unk0x4C[0x1C];
    int an68[1];                            // 0x68
};
struct Object_1409A7770
{
    char _unk0x00[0x4];
    int an04[1];                            // 0x04
    char _unk0x08[0x1C];
    int an24[1];                            // 0x24
};
struct Object_1409A7AA0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409A7C40
{
    char sz00[260];
};
struct Object_1409A7C40_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x87F];
    unsigned char n890;                     // 0x890
};
struct Object_1409A7C40_1_inA5D70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x10F];
    int n110;                               // 0x110
    char _unk0x114[0xC];
    int n120;                               // 0x120
    char _unk0x124[0x4];
    void* p128;                             // 0x128
    char _unk0x130[0x720];
    unsigned char n850;                     // 0x850
    char _unk0x851[0x7];
    void* p858;                             // 0x858
    int n860;                               // 0x860
    char _unk0x864[0x14];
    void* p878;                             // 0x878
    unsigned int n880;                      // 0x880
    int n884;                               // 0x884
    char _unk0x888[0x8];
    unsigned char n890;                     // 0x890
    char _unk0x891[0x3];
    int n894;                               // 0x894
    void* p898;                             // 0x898
};
struct Object_1409A7D30_1
{
    char _unk0x00[0x10];
    Object_1409A7D30_1* p10;                // 0x10
};
struct Object_1409A8770
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x193];
    Object_1409A8770* p1B8;                 // 0x1B8
};
struct Object_1409A8770_inA7220
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x1D3];
    int n1F8;                               // 0x1F8
};
struct Object_1409A9540
{
    void* _unk0x00[4];
};
struct Object_1409A9540_1
{
    long long _unk0x00[512];
};
struct Object_1409A9540_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1409AA460
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1409AA4F0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1409AA580
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1409AA710
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};
struct Object_1409AA950
{
    char _unk0x00[0x130];
    unsigned char n130;                     // 0x130
};
struct Object_1409AA950_inA5D70
{
    void* _unk0x00[38];
};
struct Object_1409AAA20_1
{
    char _unk0x00[0xC];
};
struct Object_1409AAA20_3
{
    char _unk0x00[0x100];
};
struct Object_1409AAA20_4
{
    char _unk0x00[0x1C8];
};
struct Object_1409AAA20
{
    Object_1409AAA20_1 t00;                 // 0x00
    int n0C;                                // 0x0C
    Object_1409AAA20_3 t10;                 // 0x10
    int n110;                               // 0x110
    char _unk0x114[0x4];
    void* p118;                             // 0x118
    int n120;                               // 0x120
    unsigned char n124;                     // 0x124
    char _unk0x125[0x3];
    void* p128;                             // 0x128
    Object_1409AAA20_4 at130[1];            // 0x130
    char _unk0x2F8[0x558];
    unsigned char n850;                     // 0x850
    char _unk0x851[0x7];
    void* p858;                             // 0x858
    int n860;                               // 0x860
    unsigned char n864;                     // 0x864
    char _unk0x865[0x3];
    void* p868;                             // 0x868
    int n870;                               // 0x870
    char _unk0x874[0x4];
    void* p878;                             // 0x878
    int n880;                               // 0x880
    int n884;                               // 0x884
    void* p888;                             // 0x888
    unsigned char n890;                     // 0x890
    char _unk0x891[0x3];
    int n894;                               // 0x894
    void* p898;                             // 0x898
};
struct Object_1409AAA20_5
{
    char _unk0x00[0x1C8];
};
struct Object_1409AAA20_2
{
    Object_1409AAA20_1 t00;                 // 0x00
    int n0C;                                // 0x0C
    Object_1409AAA20_3 t10;                 // 0x10
    int n110;                               // 0x110
    char _unk0x114[0x4];
    void* p118;                             // 0x118
    int n120;                               // 0x120
    unsigned char n124;                     // 0x124
    char _unk0x125[0x3];
    void* p128;                             // 0x128
    Object_1409AAA20_5 at130[1];            // 0x130
    char _unk0x2F8[0x558];
    unsigned char n850;                     // 0x850
    char _unk0x851[0x7];
    void* p858;                             // 0x858
    int n860;                               // 0x860
    unsigned char n864;                     // 0x864
    char _unk0x865[0x3];
    void* p868;                             // 0x868
    int n870;                               // 0x870
    char _unk0x874[0x4];
    void* p878;                             // 0x878
    int n880;                               // 0x880
    int n884;                               // 0x884
    void* p888;                             // 0x888
    unsigned char n890;                     // 0x890
    char _unk0x891[0x3];
    int n894;                               // 0x894
    void* p898;                             // 0x898
};
struct Object_1409AAD00_2
{
    char _unk0x00[0xC];
};
struct Object_1409AAD00_3
{
    char _unk0x00[0x8];
};
struct Object_1409AAD00_4
{
    char _unk0x00[0x10];
};
struct Object_1409AAD00_5
{
    char _unk0x00[0x100];
};
struct Object_1409AAD00
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    short an28[1];                          // 0x28
    char _unk0x2A[0x6];
    Object_1409AAD00_2 t30;                 // 0x30
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    Object_1409AAD00_3 t48;                 // 0x48
    void* p50;                              // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    Object_1409AAD00_4 t68;                 // 0x68
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    int n7C;                                // 0x7C
    void* p80;                              // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
    Object_1409AAD00_5 tB8;                 // 0xB8
    void* p1B8;                             // 0x1B8
    void* p1C0;                             // 0x1C0
};
struct Object_1409AAD00_1
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    short an28[1];                          // 0x28
    char _unk0x2A[0x6];
    Object_1409AAD00_2 t30;                 // 0x30
    char _unk0x3C[0x4];
    void* p40;                              // 0x40
    Object_1409AAD00_3 t48;                 // 0x48
    void* p50;                              // 0x50
    int n58;                                // 0x58
    char _unk0x5C[0x4];
    void* p60;                              // 0x60
    Object_1409AAD00_4 t68;                 // 0x68
    unsigned char n78;                      // 0x78
    char _unk0x79[0x3];
    int n7C;                                // 0x7C
    void* p80;                              // 0x80
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    void* p90;                              // 0x90
    void* p98;                              // 0x98
    void* pA0;                              // 0xA0
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    void* pB0;                              // 0xB0
    Object_1409AAD00_5 tB8;                 // 0xB8
    void* p1B8;                             // 0x1B8
    void* p1C0;                             // 0x1C0
};
struct Object_1409AB7D0
{
    Object_1409AB7D0_1** p00;               // 0x00
    Object_1409AB7D0_2** p08;               // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
};
struct Object_1409AB7D0_1
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_1409AB7D0_2
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1409AB7D0_2_inA7420
{
    int n00;                            // 0x00
};
struct Object_1409AB7D0_3
{
    Object_1409AB7D0_5* p00;            // 0x00
};
struct Object_1409AB7D0_4
{
    Object_1409AB7D0_6* p00;            // 0x00
};
struct Object_1409AB7D0_5
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                 // 0x1F8
};
struct Object_1409AB7D0_6
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_1409AB7D0_inA7420
{
    int n00;                            // 0x00
};
struct Object_1409AB950
{
    Object_1409AB950_1** p00;               // 0x00
    Object_1409AB950_2** p08;               // 0x08
    int* p10;                               // 0x10
    int* p18;                               // 0x18
};
struct Object_1409AB950_1
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                     // 0x1F8
};
struct Object_1409AB950_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1409AB950_2_inA7420
{
    int n00;                            // 0x00
};
struct Object_1409AB950_3
{
    Object_1409AB950_5* p00;            // 0x00
};
struct Object_1409AB950_4
{
    Object_1409AB950_6* p00;            // 0x00
};
struct Object_1409AB950_5
{
    char _unk0x00[0x1F8];
    unsigned char n1F8;                 // 0x1F8
};
struct Object_1409AB950_6
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1409AB950_inA7420
{
    int n00;                            // 0x00
};
struct Object_1409ABEB0
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};
struct Object_140B59F90
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x1B0];
    Object_140B59F90* p1B8;                 // 0x1B8
    char _unk0x1C0[0x8];
    DRLG* p1C8;                 // 0x1C8
    char _unk0x1D0[0x10];
    int n1E0;                               // 0x1E0
    unsigned char n1E4;                     // 0x1E4
    char _unk0x1E5[0x13];
    int n1F8;                               // 0x1F8
    char _unk0x1FC[0x64];
};
struct Object_143777E80
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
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

extern char g_0000000149E90D50[];   // 0x0000000149E90D50
extern char g_0000000149E90DF0[];   // 0x0000000149E90DF0
extern char g_0000000149E90E90[];   // 0x0000000149E90E90
extern char g_0000000149996520[];   // 0x0000000149996520
extern char g_00000001499964E0[];   // 0x00000001499964E0

namespace bcDebugArgs {
void Truncate(Object_143777E80*);   // 0x0000000143777E80
}

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0

static void sub_00000001409A7C40(Object_1409A7C40_1* pArg1);
static void sub_00000001409A7D30(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3);
static int DRLG_FreeInactiveVisRoomTiles(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void sub_00000001409A8490(DRLG_LEVEL* pArg1);
static void sub_00000001409A8530(unsigned char nArg1, DRLG_LEVEL* pArg2);
static void sub_00000001409A8770(DRLG* pArg1, Object_1409A8770* pArg2);
void sub_00000001409AB7D0(Object_1409AB7D0* pArg1, ...);
void sub_00000001409AB950(Object_1409AB950* pArg1, ...);


// 0x00000001409A5BA0
int sub_00000001409A5BA0(unsigned char nArg1, int nArg2)
{
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 < DataTablesGetNumLevels(nArg1), "eLevelId < DataTablesGetNumLevels(ver)");
    Object_1409A5BA0* pLocal1 = (Object_1409A5BA0*)DATATBLS_GetLevelDefRecord(nArg1, nArg2);
    return pLocal1->n34;
}

// 0x00000001409A5C40
unsigned char DrlgGetActNum(unsigned char nArg1, int nArg2)
{
    void* pLocal1 = sub_00000001409246E0(nArg1);
    for (int nLocal2 = (int)(long long)DataTablesGetNumActs(nArg1) - 1; nLocal2 >= 0; --nLocal2)
    {
        if (nArg2 >= ((Object_1409A5C40*)sub_0000000140910040(pLocal1, (void*)(long long)nLocal2))->n04)
            return (unsigned char)nLocal2;
    }
    return 0;
}

// 0x00000001409A5CB0
int DRLG_GetSaveMonstersFromLevelId(unsigned char nArg1, int nArg2)
{
    Object_1409A5CB0* pLocal1 = (Object_1409A5CB0*)DATATBLS_GetLevelDefRecord(nArg1, nArg2);
    return pLocal1->n94;
}

// 0x00000001409A5CF0
bool sub_00000001409A5CF0(unsigned char nArg1, int nArg2)
{
    Object_1409A5CF0* pLocal1 = (Object_1409A5CF0*)sub_00000001409AF8E0(nArg1, nArg2);
    return pLocal1->b780;
}

// 0x00000001409A5D30
int DRLG_GetLOSDrawFromLevelId(unsigned char nArg1, int nArg2)
{
    Object_1409A5D30* pLocal1 = (Object_1409A5D30*)DATATBLS_GetLevelDefRecord(nArg1, nArg2);
    return pLocal1->n98;
}

// 0x00000001409A5D70
void* sub_00000001409A5D70(unsigned char nArg1, void* pArg2, unsigned char nArg3, int nArg4, int nArg5, int nArg6, void* pArg7, unsigned char nArg8, void* pArg9, void* pArg10)
{
    Object_1409A7C40_1_inA5D70* pLocal1 = (Object_1409A7C40_1_inA5D70*)sub_00000001409A9BF0(g_0000000149E90D50);
    Object_1409A5D70 tLocal2 = {};
    Object_1409AA950_inA5D70 tLocal3 = {};
    Object_1409A5D70_1 tLocal4 = {};
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&tLocal4, 456, 4, (void(*)(void*))sub_00000001409AA760);
    sub_00000001409AAA20((Object_1409AAA20*)pLocal1, (Object_1409AAA20_2*)(&tLocal3));
    sub_00000001409AA950((Object_1409AA950*)(&tLocal3));
    pLocal1->n890 = nArg3;
    pLocal1->p878 = pArg2;
    sub_0000000140A3EC10((D2SeedStrc*)(&pLocal1->n00), nArg4);
    pLocal1->n880 = SEED_RollRandomNumber((D2SeedStrc*)(&pLocal1->n00));
    pLocal1->n860 = nArg4;
    pLocal1->n110 = nArg6;
    pLocal1->p128 = pArg7;
    pLocal1->n850 = nArg8;
    pLocal1->p858 = pArg9;
    pLocal1->p898 = pArg10;
    if (nArg3 == 1)
    {
        int nLocal5 = 0;
        int nLocal6 = 0;
        do
        {
            nLocal5 = sub_0000000140491090((D2SeedStrc*)(&pLocal1->n00), 7);
            nLocal6 = sub_0000000140491090((D2SeedStrc*)(&pLocal1->n00), 7);
        } while (nLocal5 == nLocal6);
        pLocal1->n120 = nLocal5 + 66;
        pLocal1->n894 = nLocal6 + 66;
    }
    if (nArg3 == 2)
        pLocal1->n884 = (int)((void*)sub_0000000140490FC0((D2SeedStrc*)(&pLocal1->n00), 2, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"), 114));
    sub_00000001409A7C40((Object_1409A7C40_1*)pLocal1);
    sub_00000001409AD350((Object_1409AD350*)pLocal1);
    DRLGOUTPLACE_CreateLevelConnections(nArg1, (DRLG*)pLocal1, nArg3);
    if (nArg5 != 0)
    {
        Object_1409A6E50* pLocal7 = (Object_1409A6E50*)DRLG_GetLevel(nArg1, (DRLG*)pLocal1, nArg5);
        sub_00000001409A6E50(nArg1, (DRLG_LEVEL*)pLocal7);
    }
    return pLocal1;
}

// 0x00000001409A6030
void sub_00000001409A6030(unsigned char nArg1, Object_1409A6030* pArg2)
{
    Object_1409A6030* pLocal1 = pArg2;
    if (pLocal1->p888)
    {
        DRLG_LEVEL* pLocal2 = pLocal1->p888;
        DRLG_LEVEL* pLocal3 = nullptr;
        while (pLocal2)
        {
            pLocal3 = pLocal2;
            pLocal2 = pLocal2->ptNext;
            sub_00000001409A7D30(nArg1, pLocal3, 0);
            sub_00000001409ABF20(g_0000000149E90E90, pLocal3);
        }
        pLocal1->p888 = nullptr;
    }
    if (pLocal1->p118)
    {
        Object_1409A6030_2* pLocal4 = pLocal1->p118;
        Object_1409A6030_2* pLocal5 = nullptr;
        while (pLocal4)
        {
            pLocal5 = pLocal4;
            pLocal4 = pLocal4->p48;
            sub_00000001409ABF60(g_0000000149E90DF0, pLocal5);
        }
        pLocal1->p118 = nullptr;
    }
    sub_00000001409ABEE0(g_0000000149E90D50, pLocal1);
}

// 0x00000001409A6150
void sub_00000001409A6150(unsigned char nArg1, Object_1409A6150* pArg2, Object_1409A6150_1* pArg3)
{
    Object_1409A6150* pLocal1 = pArg2;
    Object_1409A6150_1* pLocal2 = pArg3;
    void* pLocal3 = pLocal1 ? pLocal1->p98 : nullptr;
    void* pLocal4 = pLocal2 ? pLocal2->p98 : nullptr;
    if (pLocal3 != pLocal4)
    {
        if (pLocal3)
            sub_00000001409A80F0(nArg1, (DRLG_LEVEL*)pLocal3, -1);
        if (pLocal4)
            sub_00000001409A80F0(nArg1, (DRLG_LEVEL*)pLocal4, 1);
    }
}

// 0x00000001409A6230
void sub_00000001409A6230(unsigned char nArg1, Object_1409A6230* pArg2)
{
    Object_1409A6230* pLocal1 = pArg2;
    DRLG_LEVEL* pLocal2 = nullptr;
    pLocal2 = pLocal1->p888;
    for (; pLocal2; pLocal2 = pLocal2->ptNext)
    {
        if (pLocal2->n0C != 0 || !pLocal2->ptRoomFirst)
            continue;
        if (pLocal2->n1FC != 0)
        {
            --pLocal2->n1FC;
            continue;
        }
        if (DRLG_FreeInactiveVisRoomTiles(nArg1, pLocal2))
            sub_00000001409A7D30(nArg1, pLocal2, 1);
        else
            pLocal2->n1FC = 10;
    }
}

// 0x00000001409A6310
int sub_00000001409A6310(void* pArg1)
{
    Object_1409A6310* pLocal1 = (Object_1409A6310*)pArg1;
    return pLocal1 ? pLocal1->n120 : 0;
}

// 0x00000001409A6350
int LevelIsTown(int nArg1)
{
    int nLocal1 = nArg1;
    if (nLocal1 != 1 && nLocal1 != 40 && nLocal1 != 75 && nLocal1 != 103 && nLocal1 != 109)
    {
    }
    else
        return 1;
    return 0;
}

// 0x00000001409A63A0
int sub_00000001409A63A0(int nArg1)
{
    return 0;
}

// 0x00000001409A63B0
int DRLG_GetNumberOfPopulatedRoomsInLevel(unsigned char nArg1, void* pArg2, int nArg3)
{
    void* ptDrlg = pArg2;
    int nLocal2 = 0;
#line 787 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptDrlg);
    DRLG_LEVEL* pLocal3 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)ptDrlg, nArg3);
    DRLG_ROOM* pLocal4 = pLocal3->ptRoomFirst;
    while (pLocal4)
    {
        if (!(pLocal4->dwFlags & 0x800000))
            ++nLocal2;
        pLocal4 = pLocal4->ptNext;
    }
    return nLocal2;
}

// 0x00000001409A6480
void* sub_00000001409A6480(void* pArg1)
{
    Object_1409A6480* ptRoom = (Object_1409A6480*)pArg1;
#line 662 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptRoom);
    return &ptRoom->p98->n208;
}

// 0x00000001409A6500
void DRLGANIM_InitCache(DRLG* pArg1, Object_140B6F8B0* ptTile)
{
    DRLG* ptDrlg = pArg1;
#line 1223 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(ptDrlg);
#line 1224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(ptTile);
    memset(ptTile, 0, 72);
    int nLocal1 = 0;
    int nLocal2 = 0;
    switch (Byte(ptDrlg->n890))
    {
    case Byte(1):
        nLocal1 = 1;
    case Byte(0):
        break;
    case Byte(2):
        nLocal2 = 29;
        nLocal1 = 12;
        break;
    default:
        return;
    }
    Object_1409A6500_1 tLocal3;
    int nSize = sub_0000000143EAEA60((void**)(&ptDrlg->aptTiles), 0, nLocal2, nLocal1, (void**)(&tLocal3), 40);
#line 1245 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(nSize);
    void* pLocal4 = nullptr;
    if (nSize != 0)
        pLocal4 = tLocal3.ap00[0];
    sub_0000000140B6F8B0(1, nullptr, ptTile, 0, 0, nullptr, pLocal4);
}

// 0x00000001409A66D0
void* DRLG_AllocLevel(unsigned char nArg1, DRLG* ptDrlg, int nArg3)
{
#line 482 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptDrlg);
    Object_140B59F90* pLocal1 = (Object_140B59F90*)sub_00000001409A9C20(g_0000000149E90E90);
    Object_140B59F90 tLocal2 = {};
    *pLocal1 = tLocal2;
    pLocal1->p1C8 = ptDrlg;
    pLocal1->n1F8 = nArg3;
    pLocal1->n1E0 = sub_00000001409A5BA0(nArg1, nArg3);
    pLocal1->n00 = sub_00000001409A7380(nArg1, nArg3);
    if (DrlgTestClient(ptDrlg))
        pLocal1->n04 |= 16;
    sub_0000000140A3EC10((D2SeedStrc*)(&pLocal1->n1E4), pLocal1->p1C8->n880 + pLocal1->n1F8);
    switch (pLocal1->n00)
    {
    case 1:
        sub_0000000140B59F90(nArg1, pLocal1);
        break;
    case 2:
        sub_0000000140B3E890(nArg1, (Object_140B3E890*)pLocal1);
        break;
    case 3:
        sub_0000000140B61C40((Object_140B61C40*)pLocal1);
    }
    pLocal1->p1B8 = (*(Object_140B59F90 **)&ptDrlg->ptLevelFirst);
    (*(Object_140B59F90 **)&ptDrlg->ptLevelFirst) = pLocal1;
    return pLocal1;
}

// 0x00000001409A68D0
DRLG_LEVEL* DRLG_GetLevel(unsigned char nArg1, DRLG* ptDrlg, int nArg3)
{
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptDrlg);
#line 519 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 != 0, "eLevelId != LEVEL_ID_NONE");
    for (Object_1409A68D0_1* pLocal1 = (*(Object_1409A68D0_1 **)&ptDrlg->ptLevelFirst); pLocal1; pLocal1 = pLocal1->p1B8)
    {
        if (pLocal1->n1F8 == nArg3)
            return (DRLG_LEVEL*)(pLocal1);
    }
    return (DRLG_LEVEL*)(DRLG_AllocLevel(nArg1, ptDrlg, nArg3));
}

// 0x00000001409A69F0
void* sub_00000001409A69F0(unsigned char nArg1, void* ptAct, int nArg3)
{
#line 536 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptAct);
#line 537 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT(nArg3 != 0, "eLevelId != LEVEL_ID_NONE");
    void* drlg = sub_000000014090D430(ptAct);
#line 540 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(drlg);
    if (!drlg)
        return nullptr;
    return DRLG_GetLevel(nArg1, (DRLG*)drlg, nArg3);
}

// 0x00000001409A6B20
int sub_00000001409A6B20(Object_1409A6B20_1* pArg1, int nArg2, int nArg3)
{
    Object_1409A6B20* pLocal1 = pArg1->p888;
    while (pLocal1)
    {
        if (sub_0000000140A2B880((Object_140A2B880*)(&pLocal1->n24), nArg2, nArg3))
            return pLocal1->n1F8;
        pLocal1 = pLocal1->p1B8;
    }
    return 0;
}

// 0x00000001409A6BA0
void sub_00000001409A6BA0(Object_1409A6BA0_6* pArg1, DRLG_ROOM* ptRoom)
{
#line 605 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptRoom);
    Object_1409A6BA0_1 tLocal1 = {};
    Object_1409A6BA0_2* pLocal2 = (Object_1409A6BA0_2*)((unsigned char*)&ptRoom->tCoords);
    tLocal1.n10 = pLocal2->n00;
    tLocal1.n14 = pLocal2->n04;
    tLocal1.n18 = pLocal2->n08;
    tLocal1.n1C = pLocal2->n0C;
    tLocal1.n00 = pLocal2->n00;
    tLocal1.n04 = pLocal2->n04;
    tLocal1.n08 = pLocal2->n08;
    Object_1409A6BA0_3 tLocal3;
    tLocal1.n0C = pLocal2->n0C;
    SKILLS_GameTileToSubtileCoords((int*)(&tLocal1), &tLocal1.n04);
    SKILLS_GameTileToSubtileCoords(&tLocal1.n08, &tLocal1.n0C);
#line 624 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT((Object_1409A6BA0_4*)ptRoom->ptDrlgTiles, "ptRoom->ptDrlgTiles");
#line 625 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT(ptRoom->dwFlags & 0x100000, "ptRoom->dwFlags & DRLG_ROOM_TILED_MASK");
    Object_1409A6BA0_5* pLocal4 = (Object_1409A6BA0_5*)(&((Object_1409A6BA0_4*)ptRoom->ptDrlgTiles)->n20);
    if (!sub_00000001409AC8F0(&pLocal4->n00) || !sub_00000001409AC8F0(&pLocal4->n20))
    {
        int nLocal5 = 0;
        if (ptRoom->dwFlags & 0x40000)
            nLocal5 |= 4;
        else if (ptRoom->nA8 & 1)
            nLocal5 |= 1;
        unsigned int nLocal6 = SEED_RollRandomNumber((D2SeedStrc*)((unsigned char*)&ptRoom->tSeed));
        Object_14090E210* pLocal7 = pArg1->p878;
        (*(void **)&ptRoom->hRoom) = sub_000000014090E210(pLocal7, ptRoom, &tLocal1, pLocal4, nLocal6, nLocal5);
    }
}

// 0x00000001409A6E50
void sub_00000001409A6E50(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    sub_0000000140A3EC10((D2SeedStrc*)(&pArg2->tSeed), pArg2->ptDrlg->n880 + pArg2->eLevelId);
    switch (pArg2->eDrlgType)
    {
    case 1:
        sub_0000000140B5A040(nArg1, pArg2);
        break;
    case 2:
        sub_0000000140B3E9D0(nArg1, pArg2);
        break;
    case 3:
        sub_0000000140B61CE0(nArg1, pArg2);
    }
    sub_00000001409A8490(pArg2);
    sub_00000001409A8530(nArg1, pArg2);
}

// 0x00000001409A6F10
int DRLG_GetDirectionFromCoordinates(Object_1409A6F10* pArg1, Object_1409A6F10_1* pArg2)
{
    if (pArg1->n00 > pArg2->n00)
    {
        if (pArg1->n00 == pArg2->n00 + pArg2->n08)
            return 0;
    }
    else if (pArg2->n00 == pArg1->n00 + pArg1->n08)
        return 2;
    if (pArg1->n04 > pArg2->n04)
    {
        if (pArg1->n04 == pArg2->n04 + pArg2->n0C)
            return 1;
    }
    else if (pArg2->n04 == pArg1->n04 + pArg1->n0C)
        return 3;
    return -1;
}

// 0x00000001409A6FD0
void* sub_00000001409A6FD0(DRLG_LEVEL* ptDrlgLevel, int nArg2, int nArg3)
{
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(ptDrlgLevel);
#line 882 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    BC_VERIFY(ptDrlgLevel->ptRoomFirst);
    DRLG_ROOM* pLocal1 = ptDrlgLevel->ptRoomFirst;
    while (pLocal1)
    {
        if (sub_0000000140A2B880((Object_140A2B880*)(&pLocal1->tCoords), nArg2, nArg3))
            return pLocal1;
        pLocal1 = pLocal1->ptNext;
    }
    return nullptr;
}

// 0x00000001409A70A0
void* sub_00000001409A70A0(unsigned char nArg1, int nArg2, int nArg3, void* ptDrlg, Object_1409A70A0* pArg5, DRLG_LEVEL* pArg6)
{
#line 906 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptDrlg);
    if (pArg5)
    {
        if (sub_0000000140A2B880((Object_140A2B880*)(&pArg5->n68), nArg2, nArg3))
            return pArg5;
        for (long long nLocal1 = 0; (unsigned long long)nLocal1 < (unsigned long long)sub_000000014039A110(&pArg5->n10); ++nLocal1)
        {
            void* pLocal2 = &pArg5->n10;
            Object_1409A70A0* pLocal3 = *(Object_1409A70A0**)sub_0000000140388120(pLocal2, (void*)nLocal1);
            if (pArg5 != pLocal3 && sub_0000000140A2B880((Object_140A2B880*)(&pLocal3->n68), nArg2, nArg3))
                return pLocal3;
        }
    }
    if (!pArg6)
        pArg6 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)ptDrlg, sub_00000001409A6B20((Object_1409A6B20_1*)ptDrlg, nArg2, nArg3));
    if (!pArg6->ptRoomFirst)
        sub_00000001409A6E50(nArg1, pArg6);
    return sub_00000001409A6FD0(pArg6, nArg2, nArg3);
}

// 0x00000001409A7220
void DRLG_SetLevelPositionAndSize(unsigned char nArg1, DRLG* ptDrlg, Object_1409A8770* pArg3)
{
    Object_1409A7220* pLocal1 = (Object_1409A7220*)(&((Object_1409A8770_inA7220*)pArg3)->n24);
    Object_1409A7220_1* pLocal2 = (Object_1409A7220_1*)DATATBLS_GetLevelDefRecord(nArg1, ((Object_1409A8770_inA7220*)pArg3)->n1F8);
    int nLocal3 = pLocal2->n2C;
    int nLocal4 = 0;
    int nLocal5 = 0;
    pLocal1->n08 = pLocal2->an0C[(unsigned long long)(unsigned int)ptDrlg->n850];
    pLocal1->n0C = pLocal2->an18[(unsigned long long)(unsigned int)ptDrlg->n850];
    if (nLocal3 != 0)
    {
#line 1026 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_HALT_ASSERT(ptDrlg);
        DRLG_LEVEL* pLocal6 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, ptDrlg, nLocal3);
        nLocal4 = pLocal6->tCoords.nBackCornerTileX;
        nLocal5 = pLocal6->tCoords.nBackCornerTileY;
    }
    pLocal1->n00 = nLocal4 + pLocal2->n24;
    pLocal1->n04 = nLocal5 + pLocal2->n28;
    sub_00000001409A8770(ptDrlg, (Object_1409A8770*)((Object_1409A8770_inA7220*)pArg3));
}

// 0x00000001409A7380
int sub_00000001409A7380(unsigned char nArg1, int nArg2)
{
#line 985 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT(nArg2 < DataTablesGetNumLevels(nArg1), "eLevelId < DataTablesGetNumLevels(ver)");
    Object_1409A7380* pLocal1 = (Object_1409A7380*)DATATBLS_GetLevelDefRecord(nArg1, nArg2);
    return pLocal1->n30;
}

// 0x00000001409A7420
void sub_00000001409A7420(DRLG_LEVEL* ptDrlgLevel)
{
#line 853 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(ptDrlgLevel);
#line 854 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    BC_VERIFY_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    int nLocal2;
    int nLocal4;
    int nLocal1;
    int nLocal3;
    DRLG_GetMinAndMaxCoordinatesFromLevel(ptDrlgLevel, &nLocal1, &nLocal2, &nLocal3, &nLocal4);
    Object_1409A7420_1* pLocal5 = (Object_1409A7420_1*)(&ptDrlgLevel->tCoords);
    Object_1409A7420_2* pLocal6 = (Object_1409A7420_2*)ptDrlgLevel->ptRoomFirst;
#line 861 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    BC_VERIFY_SAY(pLocal5->n08 >= nLocal3 - nLocal1, (&c0 = *(Object_1409AB950_3*)(&ptDrlgLevel), &c1 = *(Object_1409AB950_4*)(&pLocal5), &c2 = *(Object_1409AB950_inA7420*)(&nLocal3), &c3 = *(Object_1409AB950_2_inA7420*)(&nLocal1)), "ptCoordsLevel->nSizeTileX >= nTileMaxX - nTileMinX", "\"Level \"\0ptDrlgLevel->eLevelId\0\": has a width of \"\0ptCoordsLevel->nSizeTileX\0\" but a bounds width of \"\0nTileMaxX - nTileMinX", int nLocal1 = (&c2)->n00 - (&c3)->n00; return ((bool(*)(Object_1409A9540_2*, void*, void*, void*, void*, void*, void*))sub_00000001409A9540)((Object_1409A9540_2*)&site, (void*)"Level ", &(&c0)->p00->n1F8, (void*)": has a width of ", &(&c1)->p00->n08, (void*)" but a bounds width of ", &nLocal1););
#line 862 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    BC_VERIFY_SAY(pLocal5->n0C >= nLocal4 - nLocal2, (&c0 = *(Object_1409AB7D0_3*)(&ptDrlgLevel), &c1 = *(Object_1409AB7D0_4*)(&pLocal5), &c2 = *(Object_1409AB7D0_inA7420*)(&nLocal4), &c3 = *(Object_1409AB7D0_2_inA7420*)(&nLocal2)), "ptCoordsLevel->nSizeTileY >= nTileMaxY - nTileMinY", "\"Level \"\0ptDrlgLevel->eLevelId\0\": has a height of \"\0ptCoordsLevel->nSizeTileY\0\" but a bounds height of \"\0nTileMaxY - nTileMinY", int nLocal1 = (&c2)->n00 - (&c3)->n00; return sub_00000001409A9730(&site, (void*)"Level ", &(&c0)->p00->n1F8, (void*)": has a height of ", &(&c1)->p00->n0C, (void*)" but a bounds height of ", &nLocal1););
    while (pLocal6)
    {
        Object_1409A7420_3* pLocal7 = (Object_1409A7420_3*)(&pLocal6->n68);
        pLocal7->n00 = pLocal5->n00 - nLocal1 + pLocal7->n00;
        pLocal7->n04 = pLocal5->n04 - nLocal2 + pLocal7->n04;
        pLocal6 = (Object_1409A7420_2*)pLocal6->p50;
    }
}

// 0x00000001409A75F0
D2DrlgWarpStrc* sub_00000001409A75F0(unsigned char nArg1, DRLG* pArg2, int nArg3)
{
    Object_1409A75F0* pLocal1 = (*(Object_1409A75F0 **)&pArg2->p118);
    while (pLocal1)
    {
        if (pLocal1->n00 == nArg3)
            return (D2DrlgWarpStrc*)(pLocal1);
        pLocal1 = pLocal1->p48;
    }
    Object_1409A75F0_2* pLocal2 = (Object_1409A75F0_2*)DATATBLS_GetLevelDefRecord(nArg1, nArg3);
    pLocal1 = (Object_1409A75F0*)sub_00000001409A9C50(g_0000000149E90DF0);
    Object_1409A75F0 tLocal3 = {};
    *pLocal1 = tLocal3;
    pLocal1->n00 = nArg3;
    for (int nLocal4 = 0; nLocal4 < 8; ++nLocal4)
    {
        pLocal1->an04[nLocal4] = pLocal2->an48[nLocal4];
        pLocal1->an24[nLocal4] = pLocal2->an68[nLocal4];
    }
    pLocal1->p48 = (*(Object_1409A75F0 **)&pArg2->p118);
    (*(Object_1409A75F0 **)&pArg2->p118) = pLocal1;
    return (D2DrlgWarpStrc*)(pLocal1);
}

// 0x00000001409A7770
void* sub_00000001409A7770(Object_1409A7770* pArg1, int nArg2, int nArg3, int nArg4)
{
    for (int nLocal1 = 0; nLocal1 < 8; ++nLocal1)
    {
        if (pArg1->an04[nLocal1] == nArg2)
        {
            pArg1->an24[nLocal1] = nArg3;
#line 1153 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
            D2_HALT_ASSERT_TEXT(nArg4 != -1 && nArg4 != nLocal1 ? 0 : 1, "nExit == -1 || nExit == ii");
            return pArg1;
        }
    }
    if (nArg4 == -1)
    {
        for (int nLocal2 = 0; nLocal2 < 8 && nArg4 == -1; ++nLocal2)
        {
            if (pArg1->an04[nLocal2] == 0 && pArg1->an24[nLocal2] == -1)
                nArg4 = nLocal2;
        }
    }
    else
    {
#line 1173 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_HALT_ASSERT_TEXT(pArg1->an04[nArg4] == 0, "ptVisInfo->peVisibleLevels[nExit] == LEVEL_ID_NONE");
#line 1174 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_HALT_ASSERT_TEXT(pArg1->an24[nArg4] == -1, "ptVisInfo->pnWarpLevels[nExit] == WARP_NONE");
    }
#line 1178 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT_TEXT(nArg4 >= 0 && nArg4 < 8, "nExit >= 0 && nExit < LEVEL_VIS_MAX");
    pArg1->an04[nArg4] = nArg2;
    pArg1->an24[nArg4] = nArg3;
    return pArg1;
}

// 0x00000001409A7A30
int DrlgTestClient(DRLG* ptDrlg)
{
#line 1213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(ptDrlg);
    return ptDrlg->n110 & 1 ? 1 : 0;
}

// 0x00000001409A7AA0
void DRLG_GetMinAndMaxCoordinatesFromLevel(DRLG_LEVEL* pArg1, int* pArg2, int* pArg3, int* pArg4, int* pArg5)
{
    DRLG_ROOM* ptRoom = pArg1->ptRoomFirst;
#line 815 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptRoom);
    Object_1409A7AA0_2* pLocal2 = (Object_1409A7AA0_2*)(&ptRoom->tCoords);
    *pArg2 = pLocal2->n00;
    *pArg3 = pLocal2->n04;
    *pArg4 = pLocal2->n00 + pLocal2->n08;
    *pArg5 = pLocal2->n04 + pLocal2->n0C;
    while (ptRoom)
    {
        pLocal2 = (Object_1409A7AA0_2*)(&ptRoom->tCoords);
        if (pLocal2->n00 + pLocal2->n08 > *pArg4)
            *pArg4 = pLocal2->n00 + pLocal2->n08;
        if (pLocal2->n00 < *pArg2)
            *pArg2 = pLocal2->n00;
        if (pLocal2->n04 + pLocal2->n0C > *pArg5)
            *pArg5 = pLocal2->n04 + pLocal2->n0C;
        if (pLocal2->n04 < *pArg3)
            *pArg3 = pLocal2->n04;
        ptRoom = ptRoom->ptNext;
    }
}

// 0x00000001409A7C40
static void sub_00000001409A7C40(Object_1409A7C40_1* pArg1)
{
    Object_1409A7C40 tLocal1 = { "" };
    switch (Byte(pArg1->n890))
    {
    case Byte(0):
        sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\tiles\\ACT1\\TOWN\\floor.dt1", "data\\global");
        break;
    case Byte(1):
        sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\tiles\\ACT2\\Town\\ground.dt1", "data\\global");
        break;
    case Byte(2):
        sub_0000000140495C10((char*)(&tLocal1), (char const*)"%s\\tiles\\ACT3\\Kurast\\sets.dt1", "data\\global");
        break;
    default:
        return;
    }
    sub_0000000143EAE7B0(&pArg1->n10, &tLocal1);
}

// 0x00000001409A7D30
static void sub_00000001409A7D30(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3)
{
    DRLG_LEVEL* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001409AC360(sub_0000000140A2E750());
    sub_00000001409AC230(pLocal2, &pLocal1);
    if (nArg3 != 0)
    {
        if (!pArg2->p258)
        {
            if (pArg2->n08 != 0)
            {
                void* pLocal3 = sub_0000000141A00380();
                void* pLocal4 = (void*)(long long)pArg2->n08;
                pArg2->p258 = (int*)((void*(*)(void*, void*))sub_00000001409A9CD0)(pLocal3, pLocal4);
            }
            else
                pArg2->n08 = 0;
        }
    }
    else if (pArg2->p258)
    {
        void* pLocal5 = sub_0000000141A00380();
        int* pLocal6 = pArg2->p258;
        sub_00000001409A9BA0(pLocal5, pLocal6);
        pArg2->p258 = nullptr;
    }
    if (pArg2->ptRoomFirst)
    {
        DRLG_ROOM* pLocal7 = pArg2->ptRoomFirst;
        DRLG_ROOM* pLocal8 = pArg2->ptRoomFirst;
        int nLocal9 = 0;
        while (pLocal7)
        {
            pLocal8 = pLocal7;
            pLocal7 = pLocal7->ptNext;
            if (pArg2->p258)
            {
                pArg2->p258[nLocal9] = pLocal8->nA8 & 1;
                ++nLocal9;
            }
            sub_0000000140A2ACE0(pLocal8);
        }
        pArg2->ptRoomFirst = nullptr;
        pArg2->n08 = 0;
    }
    if ((*(Object_140B3E1D0 **)&pArg2->p1C0))
    {
        sub_0000000140B3E1D0((*(Object_140B3E1D0 **)&pArg2->p1C0));
        (*(Object_140B3E1D0 **)&pArg2->p1C0) = nullptr;
    }
    switch (pArg2->eDrlgType)
    {
    case 1:
        sub_0000000140B5A980(pArg2, nArg3);
        break;
    case 2:
        sub_0000000140B3ED50(pArg2, nArg3);
        break;
    case 3:
        sub_0000000140B62260(pArg2, nArg3);
    }
    memset((unsigned char*)&pArg2->at34, 0, 384);
    pArg2->nPositions = 0;
    memset((unsigned char*)&pArg2->an208, 0, 76);
    if (nArg3 == 0 && (*(void **)&pArg2->pnJungleDefs))
    {
        void* pLocal10 = sub_0000000141A00380();
        void* pLocal11 = (*(void **)&pArg2->pnJungleDefs);
        sub_00000001409A9BA0(pLocal10, pLocal11);
        (*(void **)&pArg2->pnJungleDefs) = nullptr;
    }
    if ((*(Object_1409A7D30_1 **)&pArg2->p1F0))
    {
        Object_1409A7D30_1* pLocal12 = (*(Object_1409A7D30_1 **)&pArg2->p1F0);
        Object_1409A7D30_1* pLocal13 = nullptr;
        while (pLocal12)
        {
            pLocal13 = pLocal12;
            pLocal12 = pLocal12->p10;
            void* pLocal14 = sub_0000000141A00380();
            sub_00000001409A9B10(pLocal14, pLocal13);
        }
        (*(Object_1409A7D30_1 **)&pArg2->p1F0) = nullptr;
    }
}

// 0x00000001409A80F0
void sub_00000001409A80F0(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3)
{
    pArg2->n0C += nArg3;
    pArg2->n0C = pArg2->n0C > 0 ? pArg2->n0C : 0;
    pArg2->n1FC = 10;
    int* pLocal1 = (int*)sub_0000000140A2A820(nArg1, pArg2->ptDrlg, pArg2->eLevelId);
    for (int nLocal2 = 0; nLocal2 < 8; ++nLocal2)
    {
        if (pLocal1[nLocal2] != 0)
        {
            DRLG_LEVEL* pLocal3 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)(pArg2->ptDrlg), pLocal1[nLocal2]);
            pLocal3->n0C += nArg3;
            pLocal3->n0C = pLocal3->n0C > 0 ? pLocal3->n0C : 0;
            pLocal3->n1FC = 10;
        }
    }
}

// 0x00000001409A8240
static int DRLG_FreeInactiveVisRoomTiles(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    DRLG_ROOM* pLocal1 = pArg2->ptRoomFirst;
    unsigned char nLocal2 = 3;
    while (pLocal1)
    {
        if (pLocal1->bZoneCurr <= nLocal2 || pLocal1->dwFlags & 0x100000)
            return 0;
        pLocal1 = pLocal1->ptNext;
    }
    int* pLocal3 = (int*)sub_0000000140A2A820(nArg1, pArg2->ptDrlg, pArg2->eLevelId);
    for (int nLocal4 = 0; nLocal4 < 8; ++nLocal4)
    {
        if (pLocal3[nLocal4] != 0)
        {
            DRLG_LEVEL* pLocal5 = (DRLG_LEVEL*)DRLG_GetLevel(nArg1, (DRLG*)(pArg2->ptDrlg), pLocal3[nLocal4]);
            pLocal1 = pLocal5->ptRoomFirst;
            if (pLocal1)
            {
                int* pLocal6 = (int*)sub_0000000140A2A820(nArg1, pLocal5->ptDrlg, pLocal5->eLevelId);
                int nLocal7 = 0;
                for (int nLocal8 = 0; nLocal8 < 8; ++nLocal8)
                {
                    if (pLocal6[nLocal8] == pArg2->eLevelId)
                        nLocal7 |= 1 << nLocal8 + 4;
                }
                while (pLocal1)
                {
                    if (pLocal1->dwFlags & nLocal7 && (pLocal1->bZoneCurr <= nLocal2 || pLocal1->dwFlags & 0x100000))
                        return 0;
                    pLocal1 = pLocal1->ptNext;
                }
                pLocal1 = pLocal5->ptRoomFirst;
                while (pLocal1)
                {
                    if (pLocal1->dwFlags & nLocal7)
                    {
                        sub_0000000140A2AF40(pLocal1);
                        sub_00000001409AC840(&pLocal1->ptVisibleRooms);
                    }
                    pLocal1 = pLocal1->ptNext;
                }
            }
        }
    }
    return 1;
}

// 0x00000001409A8490
static void sub_00000001409A8490(DRLG_LEVEL* pArg1)
{
    if (pArg1->n08 != 0 && pArg1->p258)
    {
        DRLG_ROOM* pLocal1 = pArg1->ptRoomFirst;
        int nLocal2 = 0;
        while (pLocal1)
        {
            int nLocal3 = pArg1->p258[nLocal2];
            ++nLocal2;
            if (nLocal3 != 0)
                pLocal1->nA8 |= 1;
            pLocal1 = pLocal1->ptNext;
        }
    }
}

// 0x00000001409A8530
static void sub_00000001409A8530(unsigned char nArg1, DRLG_LEVEL* pArg2)
{
    DRLG_ROOM* ptRoom = pArg2->ptRoomFirst;
    int nLocal2 = 0;
#line 699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_HALT_ASSERT(ptRoom);
    while (ptRoom)
    {
        if (ptRoom->dwFlags & 0x30000)
            nLocal2 = 1;
        if (ptRoom->dwFlags & 0xFF0 && nLocal2 == 0)
        {
            int nLocal3 = 16;
            for (unsigned char nLocal4 = 0; nLocal3 & 0xFF0; ++nLocal4)
            {
                int nLocal5;
                if (ptRoom->dwFlags & nLocal3 && (nLocal5 = sub_0000000140B39FB0(nArg1, pArg2, nLocal4)) != -1)
                {
                    nLocal2 = 1;
                    break;
                }
                nLocal3 <<= 1;
            }
        }
        if (nLocal2 != 0)
        {
            nLocal2 = 0;
#line 738 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
            D2_HALT_ASSERT_TEXT(pArg2->tDontSpawn.nSize < 9, "ptDrlgLevel->tDontSpawn.nSize < MAX_DONTSPAWN_SIZE");
            int* pLocal6 = &pArg2->an208[pArg2->tDontSpawn.nSize];
            int* pLocal7 = &pArg2->tDontSpawn.an00[pArg2->tDontSpawn.nSize];
            *pLocal6 = ptRoom->tCoords.nSizeTileX / 2 + ptRoom->tCoords.nBackCornerTileX;
            *pLocal7 = ptRoom->tCoords.nSizeTileY / 2 + ptRoom->tCoords.nBackCornerTileY;
            SKILLS_GameTileToSubtileCoords(pLocal6, pLocal7);
            ++pArg2->tDontSpawn.nSize;
        }
        ptRoom = ptRoom->ptNext;
    }
}

// 0x00000001409A8770
static void sub_00000001409A8770(DRLG* pArg1, Object_1409A8770* pArg2)
{
    Object_1409A8770* pLocal1 = (*(Object_1409A8770 **)&pArg1->ptLevelFirst);
    while (pLocal1)
    {
#line 1002 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
        D2_HALT_ASSERT_TEXT(pArg2 != pLocal1 && !sub_0000000140A2B380(&pArg2->n24, &pLocal1->n24, -1) ? 0 : 1, "ptDrlgLevel == ptTempLevel || DrlgCoordsCompare(&ptDrlgLevel->tCoords, &ptTempLevel->tCoords, -1)");
        pLocal1 = pLocal1->p1B8;
    }
}

// 0x00000001409A9460
void* sub_00000001409A9460(Object_143777E80* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_00000001409A9840(pArg1, pArg2);
        sub_00000001409A98B0(pArg1, pArg3);
        sub_0000000140490900(pArg1, pArg4);
        sub_000000014041A330(pArg1, pArg5);
        sub_00000001405A7FF0(pArg1, pArg6);
        sub_000000014041A330(pArg1, pArg7);
        bcDebugArgs::Truncate(pArg1);
    }
    return pArg1->p00;
}

// 0x00000001409A9540
void sub_00000001409A9540(Object_1409A9540_2* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7)
{
    Object_1409A9540_1 tLocal3;
    Object_1409A9540 tLocal2;
    void* pLocal1 = sub_0000000140335480((Object_140335480*)(&tLocal2), &tLocal3, (void*)4096, pArg1->p10);
    void* pLocal4 = sub_00000001409A9460((Object_143777E80*)pLocal1, pArg2, pArg3, pArg4, pArg5, pArg6, pArg7);
    _bcCallHandleError(pArg1, &pLocal4);
}

// 0x00000001409A9C80
void sub_00000001409A9C80(void* pArg1, void* pArg2)
{
    ((Interface_1409A9C80*)pArg1)->vf1((void*)((long long)pArg2 << 2), 4);
}

// 0x00000001409A9CD0
int* sub_00000001409A9CD0(const char* szName, unsigned long long nCount)
{
    int* pItems = new (((IAllocator*)sub_0000000141A00430())->sub_00000001409A9C80(nCount)) int[nCount]();
    return pItems;
}

// 0x00000001409A9D80
void sub_00000001409A9D80(void* pArg1)
{
    void* pLocal1 = sub_0000000140335550((void*)0x8A0, pArg1);
    __stosb((unsigned char*)pLocal1, 0, 0x8A0);
    sub_00000001409AA710((Object_1409AA710*)pLocal1);
}

// 0x00000001409AA460
void* sub_00000001409AA460(Object_1409AA460* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x8A0, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x00000001409AA4F0
void* sub_00000001409AA4F0(Object_1409AA4F0* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x260, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x00000001409AA580
void* sub_00000001409AA580(Object_1409AA580* pArg1, void* pArg2, int nArg3, int nArg4)
{
    sub_000000014379ECC0((Object_14379ECC0*)pArg1, pArg2, (int)(long long)sub_0000000140343850((void*)0x50, (void*)8), 8, nArg3, nArg4);
    sub_000000014046CB80(&pArg1->n98);
    return pArg1;
}

// 0x00000001409AA710
void* sub_00000001409AA710(Object_1409AA710* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorConstructorIterator)(&pArg1->n130, 456, 4, (void(*)(void*))sub_00000001409AA760);
    return pArg1;
}

// 0x00000001409AA950
void sub_00000001409AA950(Object_1409AA950* pArg1)
{
    ((void(*)(void*, unsigned long long, unsigned long long, void (*)(void*)))VectorDestructorIterator)(&pArg1->n130, 456, 4, (void(*)(void*))sub_00000001409AA990);
}

// 0x00000001409AAA20
void* sub_00000001409AAA20(Object_1409AAA20* pArg1, Object_1409AAA20_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->n0C = pArg2->n0C;
    pArg1->t10 = pArg2->t10;
    pArg1->n110 = pArg2->n110;
    pArg1->p118 = pArg2->p118;
    pArg1->n120 = pArg2->n120;
    pArg1->n124 = pArg2->n124;
    pArg1->p128 = pArg2->p128;
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 4; ++nLocal1)
    {
        sub_00000001409AAD00((Object_1409AAD00*)(&pArg1->at130[nLocal1]), (Object_1409AAD00_1*)(&pArg2->at130[nLocal1]));
    }
    pArg1->n850 = pArg2->n850;
    pArg1->p858 = pArg2->p858;
    pArg1->n860 = pArg2->n860;
    pArg1->n864 = pArg2->n864;
    pArg1->p868 = pArg2->p868;
    pArg1->n870 = pArg2->n870;
    pArg1->p878 = pArg2->p878;
    pArg1->n880 = pArg2->n880;
    pArg1->n884 = pArg2->n884;
    pArg1->p888 = pArg2->p888;
    pArg1->n890 = pArg2->n890;
    pArg1->n894 = pArg2->n894;
    pArg1->p898 = pArg2->p898;
    return pArg1;
}

// 0x00000001409AAD00
void* sub_00000001409AAD00(Object_1409AAD00* pArg1, Object_1409AAD00_1* pArg2)
{
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    sub_00000001409AA9C0(&pArg1->n10, &pArg2->n10);
    for (long long nLocal1 = 0; (unsigned long long)nLocal1 < 4; ++nLocal1)
    {
        pArg1->an28[nLocal1] = pArg2->an28[nLocal1];
    }
    pArg1->t30 = pArg2->t30;
    pArg1->p40 = pArg2->p40;
    pArg1->t48 = pArg2->t48;
    pArg1->p50 = pArg2->p50;
    pArg1->n58 = pArg2->n58;
    pArg1->p60 = pArg2->p60;
    pArg1->t68 = pArg2->t68;
    pArg1->n78 = pArg2->n78;
    pArg1->n7C = pArg2->n7C;
    pArg1->p80 = pArg2->p80;
    pArg1->n88 = pArg2->n88;
    pArg1->p90 = pArg2->p90;
    pArg1->p98 = pArg2->p98;
    pArg1->pA0 = pArg2->pA0;
    pArg1->nA8 = pArg2->nA8;
    pArg1->pB0 = pArg2->pB0;
    pArg1->tB8 = pArg2->tB8;
    pArg1->p1B8 = pArg2->p1B8;
    pArg1->p1C0 = pArg2->p1C0;
    return pArg1;
}

// 0x00000001409AB7D0
void sub_00000001409AB7D0(Object_1409AB7D0* pArg1, ...)
{
    int nLocal1 = *pArg1->p10 - *pArg1->p18;
    sub_00000001409A9730(g_0000000149996520, (void*)"Level ", &(*pArg1->p00)->n1F8, (void*)": has a height of ", &(*pArg1->p08)->n0C, (void*)" but a bounds height of ", &nLocal1);
}

// 0x00000001409AB950
void sub_00000001409AB950(Object_1409AB950* pArg1, ...)
{
    int nLocal1 = *pArg1->p10 - *pArg1->p18;
    sub_00000001409A9540((Object_1409A9540_2*)g_00000001499964E0, (void*)"Level ", &(*pArg1->p00)->n1F8, (void*)": has a width of ", &(*pArg1->p08)->n08, (void*)" but a bounds width of ", &nLocal1);
}

// 0x00000001409ABEB0
void* DataTablesGetNumActs(unsigned char nArg1)
{
    return sub_000000014054C340(&((Object_1409ABEB0*)DataTablesGetInstance(nArg1))->n100);
}

// Also in this file's object, from templates and the compiler; each has its own source in queue/matched: 0x00000001409ABBC0
