// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1406EA990;
struct Object_141123440;
struct Object_141123440_1;
struct Object_1414E7260;
struct Object_1417D7830_1;
struct Object_141801E10;
struct Object_141801E90_1;
struct Object_141801E90_4;
struct Object_141802500_1;
struct Object_141802500_3;
struct Object_141802790;
struct Object_141802F80_3;
struct Object_1418052F0;
struct Object_1417D58B0;
struct Object_1417D58B0_1;
struct Object_1417D58B0_2;
struct Object_1417D58B0_3;
struct Object_1417D58B0_4;
struct Object_1417D58B0_5;
struct Object_1417D58B0_6;
struct Object_1417D58B0_7;
struct Object_1417D58B0_8;
struct Object_1417D58B0_9;
struct Object_1417D58B0_10;
struct Object_1417D58B0_11;
struct Object_1417D58B0_12;
struct Object_1417D58B0_13;
struct Object_1417D58B0_14;
struct Object_1417D58B0_15;
struct Object_1417D58B0_16;
struct Object_1417D58B0_17;
struct Object_1417D58B0_18;
struct Object_1417D58B0_3;
struct Object_1417D58B0_20;
struct Object_1417D58B0_21;
struct Object_1417D58B0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    char _unk0x38[0x8];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x9F];
    void* pE0;                          // 0xE0
};
struct Object_1417D58B0_1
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
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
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
    void* pD0;                          // 0xD0
    float fD8;                          // 0xD8
    short nDC;                          // 0xDC
    short nDE;                          // 0xDE
    unsigned short nE0;                 // 0xE0
    unsigned short nE2;                 // 0xE2
    unsigned short nE4;                 // 0xE4
    unsigned short nE6;                 // 0xE6
    short nE8;                          // 0xE8
    short nEA;                          // 0xEA
    unsigned short nEC;                 // 0xEC
    unsigned short nEE;                 // 0xEE
    short nF0;                          // 0xF0
    short nF2;                          // 0xF2
    short nF4;                          // 0xF4
    short nF6;                          // 0xF6
    short nF8;                          // 0xF8
    char _unk0xFA[0x6];
    void* p100;                         // 0x100
    void* p108;                         // 0x108
    void* p110;                         // 0x110
    void* p118;                         // 0x118
    void* p120;                         // 0x120
    void* p128;                         // 0x128
    void* p130;                         // 0x130
    void* p138;                         // 0x138
    void* p140;                         // 0x140
    void* p148;                         // 0x148
    void* p150;                         // 0x150
    void* p158;                         // 0x158
    void* p160;                         // 0x160
    void* p168;                         // 0x168
    void* p170;                         // 0x170
    void* p178;                         // 0x178
    void* p180;                         // 0x180
    void* p188;                         // 0x188
    void* p190;                         // 0x190
    void* p198;                         // 0x198
    unsigned char n1A0;                 // 0x1A0
    char _unk0x1A1[0x2F];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x5F];
    unsigned char n230;                 // 0x230
    char _unk0x231[0xF];
    unsigned char n240;                 // 0x240
    char _unk0x241[0xAF];
    unsigned char n2F0;                 // 0x2F0
    char _unk0x2F1[0x2F];
    __m128 n320;                        // 0x320
    float f330;                         // 0x330
    float f334;                         // 0x334
    int n338;                           // 0x338
    float f33C;                         // 0x33C
    float f340;                         // 0x340
    unsigned char n344;                 // 0x344
    unsigned char n345;                 // 0x345
};
struct Object_1417D58B0_2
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
    void* p48;                          // 0x48
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    void* p60;                          // 0x60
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
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x1F];
    float fF0;                          // 0xF0
    unsigned short nF4;                 // 0xF4
    unsigned short nF6;                 // 0xF6
    unsigned short nF8;                 // 0xF8
    unsigned short nFA;                 // 0xFA
    unsigned short nFC;                 // 0xFC
    unsigned short nFE;                 // 0xFE
    unsigned short n100;                // 0x100
    unsigned short n102;                // 0x102
    unsigned short n104;                // 0x104
    unsigned short n106;                // 0x106
    unsigned short n108;                // 0x108
    unsigned short n10A;                // 0x10A
    unsigned short n10C;                // 0x10C
    unsigned short n10E;                // 0x10E
    unsigned short n110;                // 0x110
};
struct Object_1417D58B0_3
{
    long long _unk0x00[6];
};
struct Object_1417D58B0_4
{
    long long _unk0x00[8];
};
struct Object_1417D58B0_5
{
    long long _unk0x00[8];
};
struct Object_1417D58B0_6
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
};
struct Object_1417D58B0_7
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_1417D58B0_8
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};
struct Object_1417D58B0_9
{
    long long _unk0x00[8];
};
struct Object_1417D58B0_10
{
    long long _unk0x00[6];
};
struct Object_1417D58B0_11
{
    long long _unk0x00[8];
};
struct Object_1417D58B0_12
{
    long long _unk0x00[54];
};
struct Object_1417D58B0_13
{
    long long _unk0x00[10];
};
struct Object_1417D58B0_14
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_1417D58B0_15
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
struct Object_1417D58B0_16
{
    long long _unk0x00[18];
};
struct Object_1417D58B0_17
{
    long long _unk0x00[6];
};
struct Object_1417D58B0_18
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x57];
    short n88;                          // 0x88
};
struct Object_1417D58B0_20
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_1417D58B0_21
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
extern __m128 g_0000000145FEB060;   // 0x0000000145FEB060
extern __m128 g_0000000145FEB070;   // 0x0000000145FEB070
extern __m128 g_000000014ADD2A40;   // 0x000000014ADD2A40
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void sub_00000001417D7830(Object_1417D7830_1*, void*);   // 0x00000001417D7830
void sub_00000001417DD340(void*, void*);   // 0x00000001417DD340
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141801E10(Object_141801E10*);   // 0x0000000141801E10
void sub_0000000141801E50(void*);   // 0x0000000141801E50
void sub_0000000141801E90(Object_141801E90_1*, Object_141801E90_4*, void*);   // 0x0000000141801E90
void sub_0000000141802500(Object_141802500_1*, Object_141802500_3*, void*);   // 0x0000000141802500
void sub_0000000141802790(Object_141802790*);   // 0x0000000141802790
Object_1417D58B0_4 sub_0000000141802F80(Object_141802F80_3*);   // 0x0000000141802F80
// iblis: differs it hands back a struct
Object_1417D58B0_3 sub_0000000141803410(void*, void*);   // 0x0000000141803410
// iblis: differs it hands back a struct
unsigned char dmIsUniform(__m128);   // 0x0000000141804BE0
// iblis: differs a struct is passed by value
bool dmLT(void*, void*);   // 0x0000000141804E10
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
Object_1417D58B0_4 sub_00000001418052F0(Object_1418052F0*);   // 0x00000001418052F0
// iblis: differs it hands back a struct
Object_1417D58B0_3 sub_0000000141805B20(void*, void*);   // 0x0000000141805B20
// iblis: differs it hands back a struct

extern Object_1417D58B0_4 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001417D58B0
void sub_00000001417D58B0(Object_1417D58B0_1* pArg1, Object_1417D58B0* pArg2)
{
    Object_1417D58B0_2* pLocal1 = (Object_1417D58B0_2*)pArg2->pE0;
    pArg1->p00 = pLocal1->p00;
    pArg1->p08 = pLocal1->p10;
    pArg1->p10 = pLocal1->p18;
    pArg1->p18 = pLocal1->p08;
    pArg1->p20 = pLocal1->p20;
    pArg1->p28 = pLocal1->p28;
    pArg1->p30 = pLocal1->p30;
    pArg1->p38 = pLocal1->p38;
    pArg1->p40 = pLocal1->p40;
    pArg1->p48 = pLocal1->p48;
    pArg1->p50 = pLocal1->p50;
    pArg1->p58 = pLocal1->p58;
    pArg1->p60 = pLocal1->p60;
    pArg1->p68 = pLocal1->p68;
    pArg1->p70 = pLocal1->p70;
    pArg1->p78 = pLocal1->p78;
    pArg1->p80 = pLocal1->p80;
    pArg1->p88 = pLocal1->p88;
    pArg1->p90 = pLocal1->pA0;
    pArg1->p98 = pLocal1->pA8;
    pArg1->pA0 = pLocal1->p98;
    pArg1->pA8 = pLocal1->p90;
    pArg1->pB0 = pLocal1->pB0;
    pArg1->pB8 = pLocal1->pB8;
    pArg1->pC0 = pLocal1->pC0;
    pArg1->pC8 = pLocal1->pC8;
    pArg1->pD0 = &pLocal1->nD0;
    pArg1->fD8 = pLocal1->fF0;
#line 518 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(pArg1->fD8 > 1.1920929e-07f, "m_density > bcEpsilon");
    pArg1->nDC = (short)pLocal1->nF4;
    pArg1->nDE = (short)pLocal1->nF6;
    pArg1->nE0 = pLocal1->nFA;
    pArg1->nE2 = pLocal1->nF8;
    pArg1->nE4 = pLocal1->n100;
    pArg1->nE8 = (short)pLocal1->nFE;
    pArg1->nEA = (short)pLocal1->nFC;
    pArg1->nE6 = pLocal1->n102;
    pArg1->nEC = pLocal1->n104;
    pArg1->nEE = pLocal1->n106;
    pArg1->nF0 = (short)pLocal1->n108;
    pArg1->nF2 = (short)pLocal1->n10A;
    pArg1->nF4 = (short)pLocal1->n10C;
    pArg1->nF6 = (short)pLocal1->n10E;
    pArg1->nF8 = (short)pLocal1->n110;
    int nLocal2 = 128;
    int nLocal3 = 0;
    int aLocal4[128];
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 16 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 16 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 16 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 16 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 16 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 64 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 16 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 16 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 64 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 16 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nF4 * 48 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nF4 * 48 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nF4 * 64 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nF4 * 64 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nF6 * 432 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nF8 * 144 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)(pArg1->nF0 + 1) * 4 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 16 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
    aLocal4[nLocal3] = (int)((long long)pArg1->nDE * 16 + 15 & 0xFFFFFFFFFFFFFFF0ULL);
    ++nLocal3;
#line 585 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nLocal3 <= 128, "count <= maxCount");
    int nLocal5 = 0;
    int nLocal6 = 0;
    for (; nLocal6 < nLocal3; ++nLocal6)
    {
        nLocal5 += aLocal4[nLocal6];
    }
    pArg1->p100 = sub_00000001417D4D50(nLocal5, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp", 593, (void*)"dmCloth::Create");
    void* pLocal7 = pArg1->p100;
    int nLocal8 = 0;
    pArg1->p108 = pLocal7;
    unsigned long long nLocal9 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal9;
    pArg1->p110 = pLocal7;
    unsigned long long nLocal10 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal10;
    pArg1->p118 = pLocal7;
    unsigned long long nLocal11 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal11;
    pArg1->p120 = pLocal7;
    unsigned long long nLocal12 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal12;
    pArg1->p128 = pLocal7;
    unsigned long long nLocal13 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal13;
    pArg1->p138 = pLocal7;
    unsigned long long nLocal14 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal14;
    pArg1->p130 = pLocal7;
    unsigned long long nLocal15 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal15;
    pArg1->p140 = pLocal7;
    unsigned long long nLocal16 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal16;
    pArg1->p150 = pLocal7;
    unsigned long long nLocal17 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal17;
    pArg1->p148 = pLocal7;
    unsigned long long nLocal18 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal18;
    pArg1->p158 = pLocal7;
    unsigned long long nLocal19 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal19;
    pArg1->p160 = pLocal7;
    unsigned long long nLocal20 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal20;
    pArg1->p168 = pLocal7;
    unsigned long long nLocal21 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal21;
    pArg1->p170 = pLocal7;
    unsigned long long nLocal22 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal22;
    pArg1->p178 = pLocal7;
    unsigned long long nLocal23 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal23;
    pArg1->p180 = pLocal7;
    unsigned long long nLocal24 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal24;
    pArg1->p188 = pLocal7;
    unsigned long long nLocal25 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal25;
    pArg1->p190 = pLocal7;
    unsigned long long nLocal26 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal26;
    pArg1->p198 = pLocal7;
    unsigned long long nLocal27 = (long long)aLocal4[nLocal8];
    ++nLocal8;
    pLocal7 = (char*)pLocal7 + nLocal27;
#line 639 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(nLocal8 == nLocal3, "index == count");
#line 640 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
    D2_ASSERT_TEXT(pLocal7 == (char*)pArg1->p100 + nLocal5, "memory == m_allocation + totalSize");
    *(Object_1417D58B0_3*)(&pArg1->n1A0) = *(Object_1417D58B0_3*)pArg2;
    *(Object_1417D58B0_3*)(&pArg1->n1D0) = *(Object_1417D58B0_3*)pArg2;
    int nLocal28 = 0;
    for (; nLocal28 < pArg1->nDC; ++nLocal28)
    {
        __m128 nLocal29 = *((__m128*)pArg1->p00 + nLocal28);
        *((__m128*)pArg1->p108 + nLocal28) = nLocal29;
        *((__m128*)pArg1->p110 + nLocal28) = nLocal29;
        *((__m128*)pArg1->p118 + nLocal28) = nLocal29;
        *((__m128*)pArg1->p120 + nLocal28) = g_0000000145FEB050;
        *((__m128*)pArg1->p128 + nLocal28) = g_0000000145FEB050;
        *(Object_1417D58B0_4*)((Object_1417D58B0_5*)pArg1->p138 + nLocal28) = g_000000014826EF50;
        *((__m128*)pArg1->p130 + nLocal28) = g_0000000145FEB050;
        *((__m128*)pArg1->p190 + nLocal28) = *((__m128*)pArg1->p00 + nLocal28);
        *((__m128*)pArg1->p198 + nLocal28) = g_0000000145FEB050;
    }
    int nLocal30 = pArg1->nDC;
    for (; nLocal30 < pArg1->nDE; ++nLocal30)
    {
        *((__m128*)pArg1->p108 + nLocal30) = g_0000000145FEB050;
        *((__m128*)pArg1->p110 + nLocal30) = g_0000000145FEB050;
        *((__m128*)pArg1->p118 + nLocal30) = g_0000000145FEB050;
        *((__m128*)pArg1->p120 + nLocal30) = g_0000000145FEB050;
        *((__m128*)pArg1->p128 + nLocal30) = g_0000000145FEB050;
        *(Object_1417D58B0_4*)((Object_1417D58B0_5*)pArg1->p138 + nLocal30) = g_000000014826EF50;
        *((__m128*)pArg1->p130 + nLocal30) = g_0000000145FEB070;
        *((__m128*)pArg1->p190 + nLocal30) = g_0000000145FEB050;
        *((__m128*)pArg1->p198 + nLocal30) = g_0000000145FEB070;
    }
    int nLocal31 = 0;
    for (; nLocal31 < pArg1->nF2; ++nLocal31)
    {
        int nLocal32 = (short)((unsigned short*)pArg1->pC8)[nLocal31];
        if (nLocal32 != -1)
        {
            __m128 nLocal33 = ((Object_1417D58B0_6*)pArg2->p30)[nLocal31].n00;
#line 681 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(bcIsFinite3((Object_1414E7260*)(&nLocal33)), "bcIsFinite3(clothDef.pose[i].p)");
            __m128 nLocal34 = sub_0000000141123A60(1.07639112e+11f);
            __m128 nLocal35 = ((Object_1417D58B0_6*)pArg2->p30)[nLocal31].n00;
            __m128 nLocal36 = bcLenSquared3((Object_1406EA990*)(&nLocal35));
            __m128 nLocal37 = nLocal34;
            __m128 nLocal38 = nLocal36;
#line 682 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(dmLT(&nLocal38, &nLocal37), "dmLT(bcLenSquared3(clothDef.pose[i].p), bcSplat(dm_huge * dm_huge))");
            __m128 nLocal39 = ((Object_1417D58B0_6*)pArg2->p30)[nLocal31].n20;
#line 683 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(bcIsFinite3((Object_1414E7260*)(&nLocal39)) && dmIsUniform(((Object_1417D58B0_6*)pArg2->p30)[nLocal31].n20), "bcIsFinite3(clothDef.pose[i].s) && dmIsUniform(clothDef.pose[i].s)");
#line 684 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\addons\\cloth.cpp"
            D2_ASSERT_TEXT(nLocal32 >= 0 && nLocal32 < pArg1->nF4, "0 <= index && index < m_driverCount");
            *(Object_1417D58B0_3*)(&((Object_1417D58B0_7*)pArg1->p158)[nLocal32]) = *(Object_1417D58B0_3*)((Object_1417D58B0_6*)pArg2->p30 + nLocal31);
            *(Object_1417D58B0_3*)(&((Object_1417D58B0_8*)pArg1->p160)[nLocal32]) = *(Object_1417D58B0_3*)((Object_1417D58B0_6*)pArg2->p30 + nLocal31);
            __m128 nLocal40 = g_000000014ADD2A40;
            __m128 nLocal41 = ((Object_1417D58B0_7*)pArg1->p158)[nLocal32].n20;
            __m128 nLocal42 = sub_0000000141123440((Object_141123440*)(&nLocal41), (Object_141123440_1*)(&nLocal40));
            ((Object_1417D58B0_7*)pArg1->p158)[nLocal32].n20 = nLocal42;
            __m128 nLocal43 = g_000000014ADD2A40;
            __m128 nLocal44 = ((Object_1417D58B0_8*)pArg1->p160)[nLocal32].n20;
            __m128 nLocal45 = sub_0000000141123440((Object_141123440*)(&nLocal44), (Object_141123440_1*)(&nLocal43));
            ((Object_1417D58B0_8*)pArg1->p160)[nLocal32].n20 = nLocal45;
            *(Object_1417D58B0_4*)((Object_1417D58B0_9*)pArg1->p168 + nLocal32) = g_000000014826EF50;
            *(Object_1417D58B0_4*)((Object_1417D58B0_11*)pArg1->p170 + nLocal32) = sub_00000001418052F0((Object_1418052F0*)&(const Object_1417D58B0_3&)sub_0000000141805B20((Object_1417D58B0_8*)pArg1->p160 + nLocal32, (Object_1417D58B0_10*)pArg1->pC0 + nLocal32));
        }
    }
    int nLocal46 = 0;
    for (; nLocal46 < pArg1->nF6; ++nLocal46)
    {
        Object_1417D58B0_15* pLocal47 = (Object_1417D58B0_15*)((Object_1417D58B0_12*)pArg1->p178 + nLocal46);
        sub_0000000141801E90((Object_141801E90_1*)pLocal47, (Object_141801E90_4*)((Object_1417D58B0_13*)pLocal1->pB0 + nLocal46), pArg1->pC8);
        Object_1417D58B0_14 tLocal48;
        tLocal48.n10 = pLocal47->n10;
        tLocal48.n00 = pLocal47->n00;
        tLocal48.n20 = g_0000000145FEB060;
        int nLocal49 = pLocal47->n1A0;
        if (nLocal49 != -1)
        {
            *(Object_1417D58B0_3*)(&pLocal47->n20) = sub_0000000141803410(&pArg1->n1A0, (void*)&(const Object_1417D58B0_3&)sub_0000000141803410((Object_1417D58B0_7*)pArg1->p158 + nLocal49, &tLocal48));
        }
        else
        {
            *(Object_1417D58B0_3*)(&pLocal47->n20) = sub_0000000141803410(&pArg1->n1A0, &tLocal48);
        }
        *(Object_1417D58B0_4*)(&pLocal47->n80) = sub_00000001418052F0((Object_1418052F0*)(&pLocal47->n20));
        *(Object_1417D58B0_3*)(&pLocal47->n50) = *(Object_1417D58B0_3*)(&pLocal47->n20);
        *(Object_1417D58B0_4*)(&pLocal47->nC0) = *(Object_1417D58B0_4*)(&pLocal47->n80);
        *(Object_1417D58B0_4*)(&pLocal47->n100) = sub_0000000141802F80((Object_141802F80_3*)(&pLocal47->nC0));
    }
    int nLocal50 = 0;
    for (; nLocal50 < pArg1->nF8; ++nLocal50)
    {
        Object_1417D58B0_18* pLocal51 = (Object_1417D58B0_18*)((Object_1417D58B0_16*)pArg1->p180 + nLocal50);
        sub_0000000141802500((Object_141802500_1*)pLocal51, (Object_141802500_3*)((Object_1417D58B0_17*)pLocal1->pB8 + nLocal50), pArg1->pC8);
        int nLocal52 = pLocal51->n88;
        if (nLocal52 != -1)
        {
            Object_1417D58B0_3 tLocal53;
            tLocal53 = *(Object_1417D58B0_3*)((Object_1417D58B0_7*)pArg1->p158 + nLocal52);
            *(Object_1417D58B0_3*)pLocal51 = sub_0000000141803410(&pArg1->n1A0, &tLocal53);
        }
        else
        {
            *(Object_1417D58B0_3*)pLocal51 = *(Object_1417D58B0_3*)(&pArg1->n1A0);
        }
        *(Object_1417D58B0_3*)(&pLocal51->n30) = *(Object_1417D58B0_3*)pLocal51;
    }
    sub_0000000141801E10((Object_141801E10*)(&pArg1->n230));
    sub_0000000141801E50(&pArg1->n240);
    pArg1->f330 = 0.0166666675f;
    pArg1->f334 = 60.0f;
    pArg1->n338 = 0;
    pArg1->n320 = g_0000000145FEB050;
    sub_00000001417D7830((Object_1417D7830_1*)pArg1, &pArg2->n40);
    pArg1->f33C = 0.0f;
    int nLocal54 = 0;
    for (; nLocal54 < pArg1->nE8; ++nLocal54)
    {
        Object_1417D58B0_20* pLocal55 = (Object_1417D58B0_20*)((int*)pArg1->pA0 + nLocal54);
        int nLocal56 = pLocal55->n00;
        int nLocal57 = pLocal55->n02;
        int nLocal58 = nLocal56;
        for (; nLocal58 < nLocal57; ++nLocal58)
        {
            int nLocal59 = (short)((unsigned short*)pArg1->p70)[nLocal58 * 2];
            int nLocal60 = (short)((unsigned short*)pArg1->p70)[nLocal58 * 2 + 1];
            if (nLocal59 < pArg1->nDC && nLocal60 < pArg1->nDC && ((float*)pArg1->p78)[nLocal58] > pArg1->f33C)
            {
                pArg1->f33C = ((float*)pArg1->p78)[nLocal58];
            }
        }
    }
    int nLocal61 = 0;
    for (; nLocal61 < pArg1->nEA; ++nLocal61)
    {
        Object_1417D58B0_21* pLocal62 = (Object_1417D58B0_21*)((int*)pArg1->pA8 + nLocal61);
        int nLocal63 = pLocal62->n00;
        int nLocal64 = pLocal62->n02;
        int nLocal65 = nLocal63;
        for (; nLocal65 < nLocal64; ++nLocal65)
        {
            int nLocal66 = (short)((unsigned short*)pArg1->p70)[nLocal65 * 2];
            int nLocal67 = (short)((unsigned short*)pArg1->p70)[nLocal65 * 2 + 1];
            if (nLocal66 < pArg1->nDC && nLocal67 < pArg1->nDC && ((float*)pArg1->p78)[nLocal65] > pArg1->f33C)
            {
                pArg1->f33C = ((float*)pArg1->p78)[nLocal65];
            }
        }
    }
    pArg1->f340 = 1.0f;
    pArg1->n344 = 0;
    sub_0000000141802790((Object_141802790*)(&pArg1->n2F0));
    __m128 nLocal68 = g_0000000145FEB050;
    __m128 nLocal69 = nLocal68;
    sub_00000001417DD340(pArg1, &nLocal69);
    pArg1->n345 = 0;
}
