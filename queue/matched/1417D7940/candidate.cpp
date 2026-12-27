// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_141450650;
struct Object_141450650_1;
struct Object_1414DD200;
struct Object_1414DD330;
struct Object_1414DD330_1;
struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1414E7260;
struct Object_1415566D0;
struct Object_1415566D0_1;
struct Object_1417DCB00;
struct Object_1417DCB00_1;
struct Object_1417DCB00_2;
struct Object_1417DE890;
struct Object_1417DE890_3;
struct Object_1417DFE90;
struct Object_1417ECC40;
struct Object_1417EDAC0;
struct Object_1417EDE60;
struct Object_1417EE360;
struct Object_141800130_1;
struct Object_1418001F0;
struct Object_1418003B0;
struct Object_141800430;
struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_141801E90_1;
struct Object_141801E90_4;
struct Object_141802500_1;
struct Object_141802500_3;
struct Object_141802790;
struct Object_141802850;
struct Object_141802900;
struct Object_141802A30;
struct Object_141802A30_1;
struct Object_141802A30_2;
struct Object_141802F80_3;
struct Object_1418052F0;
struct Object_141805A50;
struct Object_14188C390;
struct Object_14188C3E0;
struct sub_000000014188C300_Stamp;
struct Object_1417D7940;
struct Object_1417D7940_1;
struct Object_1417D7940_2;
struct Object_1417D7940_3;
struct Object_1417D7940_4;
struct Object_1417D7940_5;
struct Object_1417D7940_6;
struct Object_1417D7940_7;
struct Object_1417D7940_8;
struct Object_1417D7940_9;
struct Object_1417D7940_10;
struct Object_1417D7940_11;
struct Object_1417D7940_12;
struct Object_1417D7940_13;
struct Object_1417D7940_14;
struct Object_1417D7940_15;
struct Object_1417D7940_16;
struct Object_1417D7940_17;
struct Object_1417D7940_18;
struct Object_1417D7940_19;
struct Object_1417D7940_20;
struct Object_1417D7940_21;
struct Object_1417D7940_22;
struct Object_1417D7940_23;
struct Object_1417D7940_24;
struct Object_1417D7940_25;
struct Object_1417D7940_6;
struct Object_1417D7940_6;
struct Object_1417D7940_10;
struct Object_1417D7940_10;
struct Object_1417D7940
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x80];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    char _unk0xB0[0x10];
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
    char _unk0xD0[0xC];
    short nDC;                          // 0xDC
    char _unk0xDE[0x4];
    short nE2;                          // 0xE2
    unsigned short nE4;                 // 0xE4
    unsigned short nE6;                 // 0xE6
    unsigned short nE8;                 // 0xE8
    unsigned short nEA;                 // 0xEA
    char _unk0xEC[0x6];
    short nF2;                          // 0xF2
    short nF4;                          // 0xF4
    short nF6;                          // 0xF6
    short nF8;                          // 0xF8
    char _unk0xFA[0xE];
    void* p108;                         // 0x108
    void* p110;                         // 0x110
    void* p118;                         // 0x118
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    char _unk0x130[0x28];
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    char _unk0x188[0x18];
    __m128 n1A0;                        // 0x1A0
    __m128 n1B0;                        // 0x1B0
    char _unk0x1C0[0x10];
    __m128 n1D0;                        // 0x1D0
    __m128 n1E0;                        // 0x1E0
    __m128 n1F0;                        // 0x1F0
    __m128 n200;                        // 0x200
    __m128 n210;                        // 0x210
    char _unk0x220[0x10];
    unsigned char n230;                 // 0x230
    char _unk0x231[0xF];
    unsigned char n240;                 // 0x240
    char _unk0x241[0xF];
    __m128 n250;                        // 0x250
    __m128 n260;                        // 0x260
    __m128 n270;                        // 0x270
    unsigned short n280;                // 0x280
    char _unk0x282[0x2];
    int n284;                           // 0x284
    char _unk0x288[0x8];
    unsigned char n290;                 // 0x290
    char _unk0x291[0x3];
    unsigned char n294;                 // 0x294
    char _unk0x295[0x3];
    unsigned char n298;                 // 0x298
    char _unk0x299[0x3];
    int n29C;                           // 0x29C
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0x17];
    float f2B8;                         // 0x2B8
    char _unk0x2BC[0xC];
    unsigned char n2C8;                 // 0x2C8
    char _unk0x2C9[0x3];
    float f2CC;                         // 0x2CC
    float f2D0;                         // 0x2D0
    float f2D4;                         // 0x2D4
    float f2D8;                         // 0x2D8
    char _unk0x2DC[0x4];
    float f2E0;                         // 0x2E0
    char _unk0x2E4[0x1];
    unsigned char n2E5;                 // 0x2E5
    char _unk0x2E6[0xA];
    float f2F0;                         // 0x2F0
    float f2F4;                         // 0x2F4
    float f2F8;                         // 0x2F8
    float f2FC;                         // 0x2FC
    float f300;                         // 0x300
    float f304;                         // 0x304
    float f308;                         // 0x308
    float f30C;                         // 0x30C
    float f310;                         // 0x310
    float f314;                         // 0x314
    float f318;                         // 0x318
    char _unk0x31C[0x14];
    float f330;                         // 0x330
    float f334;                         // 0x334
    int n338;                           // 0x338
    char _unk0x33C[0x9];
    unsigned char n345;                 // 0x345
};
struct Object_1417D7940_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    __m128 n30;                         // 0x30
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
    int n60;                            // 0x60
    char _unk0x64[0x4];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x3];
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    unsigned char n74;                  // 0x74
};
struct Object_1417D7940_2
{
    long long _unk0x00[2];
};
struct Object_1417D7940_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    float f1C;                          // 0x1C
    int n20;                            // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    char _unk0x34[0x4];
    Object_1417D7940_21* p38;           // 0x38
    int n40;                            // 0x40
    char _unk0x44[0xC];
    float f50;                          // 0x50
    int n54;                            // 0x54
    Object_1417D7940_18* p58;           // 0x58
    Object_1417D7940_24* p60;           // 0x60
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    float f70;                          // 0x70
    float f74;                          // 0x74
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    float f80;                          // 0x80
    float f84;                          // 0x84
    float f88;                          // 0x88
    char _unk0x8C[0x4];
    __m128 n90;                         // 0x90
    float fA0;                          // 0xA0
    float fA4;                          // 0xA4
    float fA8;                          // 0xA8
    float fAC;                          // 0xAC
    float fB0;                          // 0xB0
    char _unk0xB4[0xC];
};
struct Object_1417D7940_3_tLocal3_0
{
    int _p0;
    int _p4;
};
struct Object_1417D7940_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    float f60;                          // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    void* pC0;                          // 0xC0
    void* pC8;                          // 0xC8
};
struct Object_1417D7940_5
{
    float f00;                          // 0x00
};
struct Object_1417D7940_6
{
    long long _unk0x00[6];
};
struct Object_1417D7940_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1417D7940_8
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_1417D7940_9
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_1417D7940_10
{
    long long _unk0x00[8];
};
struct Object_1417D7940_11
{
    long long _unk0x00[8];
};
struct Object_1417D7940_12
{
    long long _unk0x00[6];
};
struct Object_1417D7940_13
{
    long long _unk0x00[8];
};
struct Object_1417D7940_14
{
    long long _unk0x00[54];
};
struct Object_1417D7940_15
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x9F];
    short n1A0;                         // 0x1A0
};
struct Object_1417D7940_16
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1417D7940_17
{
    long long _unk0x00[18];
};
struct Object_1417D7940_18
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x57];
    short n88;                          // 0x88
};
struct Object_1417D7940_19
{
    long long _unk0x00[10];
};
struct Object_1417D7940_20
{
    char _unk0x00[0x30];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    char _unk0x3C[0x14];
};
struct Object_1417D7940_21
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
    float f44;                          // 0x44
};
struct Object_1417D7940_22
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    char _unk0x40[0x10];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x10];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x3F];
    unsigned char n100;                 // 0x100
};
struct Object_1417D7940_23
{
    long long _unk0x00[8];
};
struct Object_1417D7940_24
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
};
struct Object_1417D7940_25
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x10];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
extern __m128 g_0000000145FEB0B0;   // 0x0000000145FEB0B0
extern __m128 g_000000014ADD2A40;   // 0x000000014ADD2A40
void* sub_00000001404ED230(float*, float*, float*);   // 0x00000001404ED230
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141450650(Object_141450650_1*, __m128);   // 0x0000000141450650
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DD200(__m128);   // 0x00000001414DD200
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DD330(__m128, __m128);   // 0x00000001414DD330
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
__m128 sub_00000001415566D0(Object_1415566D0*, __m128);   // 0x00000001415566D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001417DCB00(Object_1417DCB00*, __m128, __m128);   // 0x00000001417DCB00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001417DD340(void*, __m128);   // 0x00000001417DD340
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
unsigned char sub_00000001417DE890(Object_1417DE890*, Object_1417DE890_3*);   // 0x00000001417DE890
void sub_00000001417DFE90(Object_1417DFE90*, float);   // 0x00000001417DFE90
void sub_00000001417E0320(void*, void*, unsigned short, float);   // 0x00000001417E0320
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001417E11D0(void*, unsigned char);   // 0x00000001417E11D0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001417ECC40(Object_1417ECC40*);   // 0x00000001417ECC40
void sub_00000001417EDAC0(Object_1417EDAC0*, float);   // 0x00000001417EDAC0
void sub_00000001417EDE60(Object_1417EDE60*);   // 0x00000001417EDE60
void sub_00000001417EE360(Object_1417EE360*, float, float, float);   // 0x00000001417EE360
void sub_00000001417F2000(void*, void*, void*);   // 0x00000001417F2000
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001417F2E30(void*, void*);   // 0x00000001417F2E30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000141800130(Object_141800130_1*);   // 0x0000000141800130
void* sub_00000001418001F0(Object_1418001F0*);   // 0x00000001418001F0
struct M_1418003B0
{
    void* F_1418003B0(int);   // 0x00000001418003B0
};
struct M_141800430
{
    void* F_141800430(int);   // 0x0000000141800430
};
void* sub_00000001418016B0(Object_1418016B0*, __m128);   // 0x00000001418016B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_0000000141801E90(Object_141801E90_1*, Object_141801E90_4*, void*);   // 0x0000000141801E90
void sub_0000000141802500(Object_141802500_1*, Object_141802500_3*, void*);   // 0x0000000141802500
void sub_0000000141802790(Object_141802790*);   // 0x0000000141802790
struct M_141802850
{
    void F_141802850(int);   // 0x0000000141802850
};
struct M_141802900
{
    void F_141802900(int);   // 0x0000000141802900
};
__m128 sub_0000000141802A30(__m128, __m128, __m128);   // 0x0000000141802A30
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Object_1417D7940_10 sub_0000000141802F80(Object_141802F80_3*);   // 0x0000000141802F80
// iblis: differs it hands back a struct
Object_1417D7940_10 sub_0000000141803090(void*);   // 0x0000000141803090
// iblis: differs it hands back a struct
bool bcIsFinite4(__m128);   // 0x00000001418031A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Object_1417D7940_6 sub_0000000141803410(void*, void*);   // 0x0000000141803410
// iblis: differs it hands back a struct
__m128 sub_0000000141804070(__m128);   // 0x0000000141804070
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmGTZ(__m128);   // 0x00000001418046C0
// iblis: differs a struct is passed by value
Object_1417D7940_6 sub_00000001418048C0(void*, void*);   // 0x00000001418048C0
// iblis: differs it hands back a struct
unsigned char dmIsUniform(__m128);   // 0x0000000141804BE0
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Object_1417D7940_10 sub_00000001418052F0(Object_1418052F0*);   // 0x00000001418052F0
// iblis: differs it hands back a struct
Object_1417D7940_10 sub_0000000141805A50(__m128);   // 0x0000000141805A50
// iblis: differs it hands back a struct
Object_1417D7940_6 sub_0000000141805B20(void*, void*);   // 0x0000000141805B20
// iblis: differs it hands back a struct
sub_000000014188C300_Stamp* sub_000000014188C300(sub_000000014188C300_Stamp*);   // 0x000000014188C300
float sub_000000014188C390(Object_14188C390*);   // 0x000000014188C390
// iblis: differs the result is taken as a float
float sub_000000014188C3E0(Object_14188C3E0*);   // 0x000000014188C3E0
// iblis: differs the result is taken as a float
extern "C" float expf(float);
extern "C" float powf(float, float);

extern Object_1417D7940_6 g_000000014826EEE0;   // 0x000000014826EEE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001417D7940
void sub_00000001417D7940(Object_1417D7940* pArg1, Object_1417D7940_1* pArg2)
{
    pArg1->n345 = 0;
#line 2818 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(pArg2->f04 >= 0.0f && 1.0f >= pArg2->f04, "0.0f <= step.timeScale && step.timeScale <= 1.0f");
#line 2819 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(bcIsFinite4(pArg2->n30), "bcIsFinite4(step.actorFrame.s)");
#line 2820 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(dmIsUniform(pArg2->n30), "dmIsUniform(step.actorFrame.s)");
    sub_0000000141802790((Object_141802790*)(&pArg1->f2F0));
    if (pArg2->n68)
    {
        sub_00000001417F2E30(pArg1, pArg2);
    }
    Object_1417D7940_3_tLocal3_0 tLocal2;
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&tLocal2));
    Object_1417D7940_3_tLocal3_0 tLocal3_0;
    int tLocal3_n08;
    int tLocal3_n0C;
    float tLocal3_f10;
    int tLocal3_n14;
    int tLocal3_n18;
    float tLocal3_f1C;
    int tLocal3_n20;
    float tLocal3_f24;
    float tLocal3_f28;
    float tLocal3_f2C;
    float tLocal3_f30;
    Object_1417D7940_21* tLocal3_p38;
    int tLocal3_n40;
    float tLocal3_f50;
    int tLocal3_n54;
    Object_1417D7940_18* tLocal3_p58;
    Object_1417D7940_24* tLocal3_p60;
    float tLocal3_f68;
    float tLocal3_f6C;
    float tLocal3_f70;
    float tLocal3_f74;
    float tLocal3_f78;
    float tLocal3_f7C;
    float tLocal3_f80;
    float tLocal3_f84;
    float tLocal3_f88;
    float tLocal3_fA0;
    float tLocal3_fA4;
    float tLocal3_fA8;
    float tLocal3_fAC;
    float tLocal3_fB0;
    sub_000000014188C300((sub_000000014188C300_Stamp*)(&tLocal3_0));
    if (pArg2->n74)
    {
        sub_00000001417F2000(pArg1, &pArg2->n10, pArg2->p40);
        return;
    }
    float tLocal4_f60;
    void* tLocal4_pC8;
    tLocal4_f60 = 0.0500000007f;
    pArg1->f330 += 0.0500000007f * (pArg2->f00 - pArg1->f330);
    tLocal3_f6C = 0.00277777785f;
    tLocal3_f68 = 0.0666666701f;
    pArg1->f330 = ((Object_1417D7940_5*)sub_00000001404ED230(&pArg1->f330, &tLocal3_f6C, &tLocal3_f68))->f00;
    pArg1->f334 = 1.0f / pArg1->f330;
    ++pArg1->n338;
    if (!pArg1->n2E5)
    {
        *(Object_1417D7940_6*)(&pArg1->n1A0) = *(Object_1417D7940_6*)(&pArg1->n1D0);
        *(Object_1417D7940_6*)(&pArg1->n1D0) = *(Object_1417D7940_6*)(&pArg2->n10);
        __m128 nLocal7 = sub_0000000141123440(pArg1->n1F0, g_000000014ADD2A40);
        pArg1->n1F0 = nLocal7;
        int nLocal8 = 0;
        for (; nLocal8 < pArg1->nF2; ++nLocal8)
        {
            int nLocal9 = (short)((unsigned short*)pArg1->pC8)[nLocal8];
            if (nLocal9 != -1)
            {
#line 2884 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
                D2_ASSERT_TEXT(bcIsFinite3(((Object_1417D7940_7*)pArg2->p40)[nLocal8].n00), "bcIsFinite3(step.pose[i].p)");
#line 2885 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
                D2_ASSERT_TEXT(dmLT(bcLenSquared3(((Object_1417D7940_7*)pArg2->p40)[nLocal8].n00), sub_0000000141123A60(1.07639112e+11f)), "dmLT(bcLenSquared3(step.pose[i].p), bcSplat(dm_huge * dm_huge))");
#line 2886 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
                D2_ASSERT_TEXT(bcIsFinite3(((Object_1417D7940_7*)pArg2->p40)[nLocal8].n20) && dmIsUniform(((Object_1417D7940_7*)pArg2->p40)[nLocal8].n20), "bcIsFinite3(step.pose[i].s) && dmIsUniform(step.pose[i].s)");
#line 2887 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
                D2_ASSERT_TEXT(nLocal9 >= 0 && nLocal9 < pArg1->nF4, "0 <= index && index < m_driverCount");
                *(Object_1417D7940_6*)(&((Object_1417D7940_9*)pArg1->p158)[nLocal9]) = *(Object_1417D7940_6*)((Object_1417D7940_8*)pArg1->p160 + nLocal9);
                *(Object_1417D7940_6*)(&((Object_1417D7940_8*)pArg1->p160)[nLocal9]) = *(Object_1417D7940_6*)((Object_1417D7940_7*)pArg2->p40 + nLocal8);
                __m128 nLocal18 = sub_0000000141123440(((Object_1417D7940_9*)pArg1->p158)[nLocal9].n20, g_000000014ADD2A40);
                ((Object_1417D7940_9*)pArg1->p158)[nLocal9].n20 = nLocal18;
                __m128 nLocal21 = sub_0000000141123440(((Object_1417D7940_8*)pArg1->p160)[nLocal9].n20, g_000000014ADD2A40);
                ((Object_1417D7940_8*)pArg1->p160)[nLocal9].n20 = nLocal21;
                *(Object_1417D7940_10*)((Object_1417D7940_11*)pArg1->p168 + nLocal9) = sub_00000001418052F0((Object_1418052F0*)&(const Object_1417D7940_6&)sub_0000000141805B20((Object_1417D7940_8*)pArg1->p160 + nLocal9, (Object_1417D7940_9*)pArg1->p158 + nLocal9));
                *(Object_1417D7940_10*)((Object_1417D7940_13*)pArg1->p170 + nLocal9) = sub_00000001418052F0((Object_1418052F0*)&(const Object_1417D7940_6&)sub_0000000141805B20((Object_1417D7940_8*)pArg1->p160 + nLocal9, (Object_1417D7940_12*)pArg1->pC0 + nLocal9));
            }
        }
        tLocal3_n14 = 0;
        for (; tLocal3_n14 < pArg1->nF6; ++tLocal3_n14)
        {
            Object_1417D7940_15* pLocal22 = (Object_1417D7940_15*)((Object_1417D7940_14*)pArg1->p178 + tLocal3_n14);
            *(Object_1417D7940_6*)(&pLocal22->n20) = *(Object_1417D7940_6*)(&pLocal22->n50);
            *(Object_1417D7940_10*)(&pLocal22->n80) = *(Object_1417D7940_10*)(&pLocal22->nC0);
            Object_1417D7940_16 tLocal23;
            tLocal23.n10 = pLocal22->n10;
            tLocal23.n00 = pLocal22->n00;
            tLocal23.n20 = g_0000000145FEB060;
            tLocal3_n40 = pLocal22->n1A0;
            if (tLocal3_n40 != -1)
            {
                *(Object_1417D7940_6*)(&pLocal22->n50) = sub_0000000141803410((Object_1417D7940_8*)pArg1->p160 + tLocal3_n40, &tLocal23);
            }
            else
            {
                *(Object_1417D7940_6*)(&pLocal22->n50) = *(Object_1417D7940_6*)(&tLocal23);
            }
            *(Object_1417D7940_10*)(&pLocal22->nC0) = sub_00000001418052F0((Object_1418052F0*)(&pLocal22->n50));
            *(Object_1417D7940_10*)(&pLocal22->n100) = sub_0000000141802F80((Object_141802F80_3*)(&pLocal22->nC0));
        }
        tLocal3_n18 = 0;
        for (; tLocal3_n18 < pArg1->nF8; ++tLocal3_n18)
        {
            tLocal3_p58 = (Object_1417D7940_18*)((Object_1417D7940_17*)pArg1->p180 + tLocal3_n18);
            *(Object_1417D7940_6*)tLocal3_p58 = *(Object_1417D7940_6*)(&tLocal3_p58->n30);
            tLocal3_n54 = tLocal3_p58->n88;
            if (tLocal3_n54 != -1)
            {
                *(Object_1417D7940_6*)(&tLocal3_p58->n30) = *(Object_1417D7940_6*)((Object_1417D7940_8*)pArg1->p160 + tLocal3_n54);
            }
            else
            {
                *(Object_1417D7940_6*)(&tLocal3_p58->n30) = g_000000014826EEE0;
            }
        }
    }
    ((M_141802850*)(&pArg1->n230))->F_141802850(pArg2->n50);
    tLocal3_n08 = 0;
    for (; tLocal3_n08 < pArg2->n50; ++tLocal3_n08)
    {
        tLocal3_p38 = (Object_1417D7940_21*)((Object_1417D7940_19*)pArg2->p48 + tLocal3_n08);
        Object_1417D7940_22* pLocal24 = (Object_1417D7940_22*)((M_1418003B0*)(&pArg1->n230))->F_1418003B0(tLocal3_n08);
        Object_1417D7940_20 tLocal25;
        sub_0000000141800130((Object_141800130_1*)(&tLocal25));
        tLocal25.f30 = tLocal3_p38->f40;
        tLocal25.f34 = tLocal3_p38->f40;
        tLocal25.f38 = tLocal3_p38->f44;
        sub_0000000141801E90((Object_141801E90_1*)pLocal24, (Object_141801E90_4*)(&tLocal25), 0);
        pLocal24->n30 = tLocal3_p38->n10;
        pLocal24->n20 = tLocal3_p38->n00;
        *(Object_1417D7940_6*)(&pLocal24->n20) = sub_00000001418048C0(&pArg1->n1D0, &pLocal24->n20);
        pLocal24->n60 = tLocal3_p38->n30;
        pLocal24->n50 = tLocal3_p38->n20;
        *(Object_1417D7940_6*)(&pLocal24->n50) = sub_00000001418048C0(&pArg1->n1D0, &pLocal24->n50);
        *(Object_1417D7940_10*)(&pLocal24->n80) = sub_00000001418052F0((Object_1418052F0*)(&pLocal24->n20));
        *(Object_1417D7940_10*)(&pLocal24->nC0) = sub_00000001418052F0((Object_1418052F0*)(&pLocal24->n50));
        *(Object_1417D7940_10*)(&pLocal24->n100) = sub_0000000141803090(&pLocal24->nC0);
    }
    ((M_141802900*)(&pArg1->n240))->F_141802900(pArg2->n60);
    int nLocal26 = 0;
    for (; nLocal26 < pArg2->n60; ++nLocal26)
    {
        tLocal3_p60 = (Object_1417D7940_24*)((Object_1417D7940_23*)pArg2->p58 + nLocal26);
        struct { __m128 n00, n10, n20; } nLocal27;
        sub_00000001418001F0((Object_1418001F0*)(&nLocal27));
        nLocal27.n00 = g_0000000145FEB050;
        nLocal27.n10 = g_0000000145FEB0B0;
        tLocal4_pC8 = ((M_141800430*)(&pArg1->n240))->F_141800430(nLocal26);
        sub_0000000141802500((Object_141802500_1*)tLocal4_pC8, (Object_141802500_3*)(&nLocal27), 0);
        __m128 nLocal29 = tLocal3_p60->n10;
        ((Object_1417D7940_25*)((M_141800430*)(&pArg1->n240))->F_141800430(nLocal26))->n10 = nLocal29;
        __m128 nLocal30 = tLocal3_p60->n00;
        ((Object_1417D7940_25*)((M_141800430*)(&pArg1->n240))->F_141800430(nLocal26))->n00 = nLocal30;
        Object_1417D7940_6 tLocal31 = sub_00000001418048C0(&pArg1->n1D0, ((M_141800430*)(&pArg1->n240))->F_141800430(nLocal26));
        *(Object_1417D7940_6*)((M_141800430*)(&pArg1->n240))->F_141800430(nLocal26) = tLocal31;
        __m128 nLocal32 = tLocal3_p60->n30;
        ((Object_1417D7940_25*)((M_141800430*)(&pArg1->n240))->F_141800430(nLocal26))->n40 = nLocal32;
        __m128 nLocal33 = tLocal3_p60->n20;
        ((Object_1417D7940_25*)((M_141800430*)(&pArg1->n240))->F_141800430(nLocal26))->n30 = nLocal33;
        Object_1417D7940_6 tLocal34 = sub_00000001418048C0(&pArg1->n1D0, &((Object_1417D7940_25*)((M_141800430*)(&pArg1->n240))->F_141800430(nLocal26))->n30);
        *(Object_1417D7940_6*)(&((Object_1417D7940_25*)((M_141800430*)(&pArg1->n240))->F_141800430(nLocal26))->n30) = tLocal34;
    }
    tLocal3_n0C = pArg1->nE2;
    for (; tLocal3_n0C < pArg1->nDC; ++tLocal3_n0C)
    {
        *((__m128*)pArg1->p110 + (tLocal3_n0C)) = *((__m128*)pArg1->p108 + (tLocal3_n0C));
    }
    __m128 tLocal4_n30 = sub_0000000141123A60(pArg1->f330);
    __m128 nLocal36 = sub_0000000141804070(tLocal4_n30);
    pArg1->f2F0 = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    unsigned char nLocal37 = 0;
    if (!pArg1->n2E5)
    {
        nLocal37 = sub_00000001417DE890((Object_1417DE890*)pArg1, (Object_1417DE890_3*)pArg2);
    }
    else
    {
        *(Object_1417D7940_6*)(&pArg1->n200) = *(Object_1417D7940_6*)(&pArg1->n1D0);
    }
    pArg1->f2F4 = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    if (0.00100000005f > pArg2->f04)
    {
        __m128 tLocal4_n20 = sub_0000000141123A60(pArg1->f2D8);
        tLocal4_n20 = sub_0000000141802A30(tLocal4_n20, g_0000000145FEB050, g_0000000145FEB060);
        if (dmGTZ(tLocal4_n20))
        {
            sub_00000001417EDE60((Object_1417EDE60*)pArg1);
            sub_00000001417DD340(pArg1, tLocal4_n20);
        }
        else
        {
            sub_00000001417DD340(pArg1, g_0000000145FEB050);
        }
        pArg1->f314 = sub_000000014188C390((Object_14188C390*)(&tLocal3_0));
        pArg1->f318 = sub_000000014188C390((Object_14188C390*)(&tLocal2));
        return;
    }
    if (!nLocal37)
    {
        __m128 nLocal44 = pArg1->n260;
        short nLocal45 = (short)pArg1->n280;
        if (nLocal45 != -1)
        {
#line 3050 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(nLocal45 >= 0, "0 <= windBone");
            __m128 nLocal48 = sub_00000001414DD6D0(pArg1->n270, nLocal44);
            nLocal44 = nLocal48;
            __m128 nLocal51 = sub_00000001414DD6D0(((Object_1417D7940_7*)pArg2->p40)[(long long)nLocal45].n10, nLocal44);
            nLocal44 = nLocal51;
        }
        else
        {
            __m128 nLocal54 = sub_00000001414DD6D0(pArg1->n270, nLocal44);
            nLocal44 = nLocal54;
        }
        sub_00000001417DCB00((Object_1417DCB00*)pArg1, tLocal4_n30, nLocal44);
    }
    pArg1->f2F8 = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    __m128 nLocal57 = sub_0000000141123A60(expf(-pArg1->f2B8 * pArg1->f330));
    __m128 tLocal4_n10 = sub_00000001414DD200(pArg1->n1E0);
    Object_1417D7940_10 tLocal63 = sub_0000000141805A50(sub_00000001414DD330(tLocal4_n10, pArg1->n210));
    __m128 nLocal69 = sub_00000001414DD6D0(tLocal4_n10, sub_0000000141110BB0(pArg1->n1D0, pArg1->n200));
    __m128 nLocal75 = sub_00000001414DD6D0(tLocal4_n10, sub_00000001414DCC20(tLocal4_n30, pArg1->n250));
    int nLocal76 = pArg1->nE2;
    for (; nLocal76 < pArg1->nDC; ++nLocal76)
    {
        if (((float*)pArg1->p08)[nLocal76] == 0.0f)
        {
            continue;
        }
        __m128 tLocal4_n40 = *((__m128*)pArg1->p108 + nLocal76);
        __m128 tLocal4_n00 = *((__m128*)pArg1->p120 + nLocal76);
        *((__m128*)pArg1->p118 + nLocal76) = tLocal4_n40;
        sub_00000001418016B0((Object_1418016B0*)(&tLocal4_n00), nLocal57);
        __m128 nLocal82 = sub_0000000141110BF0(sub_0000000141450650((Object_141450650_1*)(&tLocal63), tLocal4_n00), nLocal75);
        tLocal4_n00 = nLocal82;
        tLocal4_n40 = sub_0000000141110BF0(sub_0000000141110BB0(sub_0000000141450650((Object_141450650_1*)(&tLocal63), tLocal4_n40), nLocal69), sub_00000001414DCC20(tLocal4_n30, tLocal4_n00));
        *((__m128*)pArg1->p108 + nLocal76) = tLocal4_n40;
        *((__m128*)pArg1->p120 + nLocal76) = tLocal4_n00;
    }
    pArg1->f30C = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    tLocal3_f50 = pArg2->f6C >= 0.0f ? pArg2->f6C : pArg1->f2D0;
    __m128 tLocal4_n50 = sub_0000000141123A60(pArg2->f70 >= 0.0f ? pArg2->f70 : pArg1->f2D8);
    tLocal4_n50 = sub_0000000141802A30(tLocal4_n50, g_0000000145FEB050, g_0000000145FEB060);
    bool nLocal98 = pArg1->f2CC >= 1.1920929e-07f || tLocal3_f50 >= 1.1920929e-07f;
    unsigned char nLocal99 = (unsigned char)dmGTZ(tLocal4_n50);
    if (nLocal98 || nLocal99)
    {
        sub_00000001417EDE60((Object_1417EDE60*)pArg1);
    }
    if (nLocal98)
    {
        sub_00000001417EE360((Object_1417EE360*)pArg1, pArg1->f2CC, tLocal3_f50, pArg1->f2D4);
    }
    pArg1->f310 = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    tLocal3_fAC = 1.0f;
    tLocal3_fA8 = 0.0f;
    tLocal3_f24 = ((Object_1417D7940_5*)sub_00000001404ED230((float*)(&pArg1->n298), &tLocal3_fA8, &tLocal3_fAC))->f00;
    tLocal3_fA4 = 1.0f;
    tLocal3_fA0 = 0.0f;
    tLocal3_f1C = ((Object_1417D7940_5*)sub_00000001404ED230((float*)(&pArg1->n2A0), &tLocal3_fA0, &tLocal3_fA4))->f00;
    tLocal3_fB0 = 1.0f;
    tLocal3_f70 = 0.0f;
    tLocal3_f28 = ((Object_1417D7940_5*)sub_00000001404ED230((float*)(&pArg1->n294), &tLocal3_f70, &tLocal3_fB0))->f00;
    tLocal3_f74 = 1.0f;
    tLocal3_f78 = 0.0f;
    tLocal3_f2C = ((Object_1417D7940_5*)sub_00000001404ED230((float*)(&pArg1->n290), &tLocal3_f78, &tLocal3_f74))->f00;
    tLocal3_f7C = 1.0f;
    tLocal3_f80 = 0.0f;
    tLocal3_f30 = ((Object_1417D7940_5*)sub_00000001404ED230((float*)(&pArg1->n2C8), &tLocal3_f80, &tLocal3_f7C))->f00;
    tLocal3_f10 = pArg1->f330 / pArg1->f2E0;
    tLocal3_f24 = 1.0f - powf(1.0f - tLocal3_f24, tLocal3_f10);
    tLocal3_f1C = 1.0f - powf(1.0f - tLocal3_f1C, tLocal3_f10);
    tLocal3_f28 = 1.0f - powf(1.0f - tLocal3_f28, tLocal3_f10);
    tLocal3_f2C = 1.0f - powf(1.0f - tLocal3_f2C, tLocal3_f10);
    tLocal3_f30 = 1.0f - powf(1.0f - tLocal3_f30, tLocal3_f10);
    tLocal3_n20 = 0;
    for (; tLocal3_n20 < pArg1->n284; ++tLocal3_n20)
    {
        sub_00000001417E0320(pArg1, pArg1->p90, pArg1->nE4, tLocal3_f24);
        if (!pArg1->n29C)
        {
            sub_00000001417E0320(pArg1, pArg1->p98, pArg1->nE6, tLocal3_f1C);
        }
        else
        {
            if (pArg1->n29C == 1)
            {
                sub_00000001417DFE90((Object_1417DFE90*)pArg1, tLocal3_f1C);
            }
        }
        sub_00000001417E0320(pArg1, pArg1->pA0, pArg1->nE8, tLocal3_f28);
        sub_00000001417E0320(pArg1, pArg1->pA8, pArg1->nEA, tLocal3_f2C);
    }
    pArg1->f2FC = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    sub_00000001417EDAC0((Object_1417EDAC0*)pArg1, tLocal3_f30);
    pArg1->f300 = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    sub_00000001417ECC40((Object_1417ECC40*)pArg1);
    pArg1->f304 = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    sub_00000001417E11D0(pArg1, nLocal37);
    pArg1->f308 = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    Object_1417D7940_10 tLocal104 = sub_0000000141805A50(sub_00000001414DD330(tLocal4_n10, pArg1->n1B0));
    __m128 nLocal110 = sub_00000001414DD6D0(tLocal4_n10, sub_0000000141110BB0(pArg1->n1D0, pArg1->n1A0));
    if (nLocal37)
    {
        tLocal104 = tLocal63;
        nLocal110 = nLocal69;
    }
    __m128 nLocal111 = sub_0000000141123A60(1.07639112e+11f);
    __m128 nLocal112 = sub_0000000141123A60(pArg2->f04);
    int nLocal113 = pArg1->nE2;
    for (; nLocal113 < pArg1->nDC; ++nLocal113)
    {
        if (((float*)pArg1->p08)[nLocal113] == 0.0f)
        {
            continue;
        }
        __m128 tLocal3_n90 = *((__m128*)pArg1->p108 + nLocal113);
        if (!bcIsFinite3(tLocal3_n90) || dmGT(bcLenSquared3(tLocal3_n90), nLocal111))
        {
#line 3218 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(false, "false");
            tLocal3_n90 = sub_00000001415566D0((Object_1415566D0*)(&pArg1->n1D0), *((__m128*)pArg1->p00 + nLocal113));
            *((__m128*)pArg1->p108 + nLocal113) = tLocal3_n90;
        }
        __m128 nLocal127 = sub_00000001414DCC20(nLocal36, sub_0000000141110BB0(sub_0000000141110BF0(tLocal3_n90, nLocal69), sub_0000000141450650((Object_141450650_1*)(&tLocal63), *((__m128*)pArg1->p118 + nLocal113))));
        *((__m128*)pArg1->p120 + nLocal113) = nLocal127;
        __m128 nLocal138 = sub_00000001414DCC20(nLocal36, sub_0000000141110BB0(sub_0000000141110BF0(tLocal3_n90, nLocal110), sub_0000000141450650((Object_141450650_1*)(&tLocal104), *((__m128*)pArg1->p110 + nLocal113))));
        *((__m128*)pArg1->p128 + nLocal113) = nLocal138;
        __m128 nLocal147 = sub_0000000141110BF0(*((__m128*)pArg1->p118 + nLocal113), sub_00000001414DCC20(nLocal112, sub_0000000141110BB0(tLocal3_n90, *((__m128*)pArg1->p118 + nLocal113))));
        *((__m128*)pArg1->p108 + nLocal113) = nLocal147;
    }
    tLocal3_f88 = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    tLocal3_f84 = pArg1->f30C;
    pArg1->f30C = tLocal3_f84 + tLocal3_f88;
    sub_00000001417DD340(pArg1, tLocal4_n50);
    pArg1->f314 = sub_000000014188C3E0((Object_14188C3E0*)(&tLocal3_0));
    pArg1->f318 = sub_000000014188C390((Object_14188C390*)(&tLocal2));
}
