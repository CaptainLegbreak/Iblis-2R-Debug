// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123480;
struct Object_141123480_1;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_1418016B0;
struct Object_1418016B0_1;
struct Object_141805A50;
struct Object_141836DF0;
struct Object_14185A1A0;
struct Object_14185A1A0_1;
struct Object_141866820_1;
struct Object_141866820_7;
struct Object_1418B74A0;
struct Object_1418B74A0_1;
struct Object_14193C7C0;
struct Object_14193C7C0_1;
struct Object_14193C7C0_10;
struct Object_1418B4440;
struct Object_1418B4440_1;
struct Object_1418B4440_2;
struct Object_1418B4440_3;
struct Object_1418B4440_4;
struct Object_1418B4440_5;
struct Object_1418B4440_6;
struct Object_1418B4440_7;
struct Object_1418B4440_8;
struct Object_1418B4440_9;
struct Object_1418B4440_10;
struct Object_1418B4440_11;
#pragma pack(push, 1)
struct alignas(8) Object_1418B4440
{
    int n00;                            // 0x00
    int _unk0x04;
    Object_1418B4440_10* p08;           // 0x08
    void* _unk0x10[1];
    __m128 n18;                         // 0x18
    __m128 n28;                         // 0x28
    __m128 n38;                         // 0x38
    void* p48;                          // 0x48
    void* _unk0x50[1];
    __m128 n58;                         // 0x58
    __m128 n68;                         // 0x68
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* _unk0x90[1];
};
#pragma pack(pop)
struct Object_1418B4440_1
{
    Object_1418B4440_2* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x47];
    __m128 n50;                         // 0x50
    char _unk0x60[0x20];
    int n80;                            // 0x80
    int n84;                            // 0x84
    char _unk0x88[0x8];
    void* p90;                          // 0x90
    char _unk0x98[0x10];
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    int nC0;                            // 0xC0
};
struct Object_1418B4440_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_1418B4440_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1BF];
};
struct Object_1418B4440_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418B4440_5
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x80];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0xBB];
    char n1AC;                          // 0x1AC
};
struct Object_1418B4440_6
{
    long long _unk0x00[8];
};
struct Object_1418B4440_7
{
    long long _unk0x00[8];
};
struct Object_1418B4440_8
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418B4440_9
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_1418B4440_10
{
    char _unk0x00[0x50];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x10];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
};
struct Object_1418B4440_11
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    char _unk0x70[0x13C];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x8];
    unsigned char n1B5;                 // 0x1B5
};

extern __m128 g_0000000145FF85D0;   // 0x0000000145FF85D0
extern __m128 g_0000000145FF85E0;   // 0x0000000145FF85E0
extern __m128 g_0000000145FF8670;   // 0x0000000145FF8670
__m128 bcLenSquared3(__m128);   // 0x00000001406EA990
// iblis: differs a struct is passed by value
void sub_0000000140E6E310(int const*);   // 0x0000000140E6E310
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(void*);   // 0x00000001413D5490
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs a struct is passed by value
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
void* sub_00000001418016B0(Object_1418016B0*, Object_1418016B0_1*);   // 0x00000001418016B0
bool bcIsFinite4(__m128);   // 0x00000001418031A0
// iblis: differs a struct is passed by value
__m128 sub_00000001418037B0(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
Object_1418B4440_6 sub_0000000141805A50(Object_141805A50*);   // 0x0000000141805A50
// iblis: differs it hands back a struct
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
void* sub_00000001418302D0(void*);   // 0x00000001418302D0
void sub_0000000141836DF0(Object_141836DF0*);   // 0x0000000141836DF0
struct Left_1418B4440_14185A1A0 { void* p; };
struct Right_1418B4440_14185A1A0 { void* p; };
Object_1418B4440_6 operator<<(Left_1418B4440_14185A1A0&, Right_1418B4440_14185A1A0&);   // 0x000000014185A1A0
// iblis: differs it hands back a struct
void sub_0000000141866820(Object_141866820_1*, Object_141866820_7*);   // 0x0000000141866820
__m128 sub_00000001418B74A0(Object_1418B74A0_1*, Object_1418B74A0*);   // 0x00000001418B74A0
void sub_0000000141936810(void*, void*);   // 0x0000000141936810
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014193A050(void*, void*);   // 0x000000014193A050
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014193C7C0(Object_14193C7C0_1*, Object_14193C7C0*, Object_14193C7C0_10*);   // 0x000000014193C7C0

extern Object_1418B4440_6 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001418B4440
void sub_00000001418B4440(Object_1418B4440_1* pArg1)
{
    void* tLocal1_p48;
    int tLocal1_n00;
    void* tLocal1_p78;
    void* tLocal1_p80;
    void* tLocal1_p88;
    Object_1418B4440_10* tLocal1_p08;
    __m128 tLocal1_n58;
    __m128 tLocal1_n28;
    __m128 tLocal1_n38;
    __m128 tLocal1_n68;
    __m128 tLocal1_n18;
    tLocal1_p48 = sub_00000001418302D0(&pArg1->p00->n5F8);
    tLocal1_n00 = sub_000000014182FBA0(&pArg1->p00->n5F8);
    if (false)
    {
        sub_0000000140E6E310((int const*)(&tLocal1_n00));
    }
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->nC0; ++nLocal2)
    {
        int nLocal3 = ((int*)pArg1->p90)[nLocal2];
#line 466 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(nLocal3 >= 0 && nLocal3 < tLocal1_n00, "0 <= index && index < bodyCeiling");
        Object_1418B4440_5* pLocal4 = (Object_1418B4440_5*)(&((Object_1418B4440_3*)tLocal1_p48)[nLocal3].n00);
        ((Object_1418B4440_4*)pArg1->pA8)[nLocal2].n00 = pLocal4->n50;
        ((Object_1418B4440_4*)pArg1->pA8)[nLocal2].n10 = pLocal4->n60;
        if (pLocal4->n1AC == 2)
        {
            *(Object_1418B4440_6*)((Object_1418B4440_7*)pArg1->pB8 + nLocal2) = g_000000014826EF10;
            ((Object_1418B4440_8*)pArg1->pB0)[nLocal2].n00 = g_0000000145FF85D0;
            ((Object_1418B4440_8*)pArg1->pB0)[nLocal2].n10 = g_0000000145FF85D0;
            continue;
        }
        __m128 nLocal5 = pLocal4->n20;
        *(Object_1418B4440_6*)((Object_1418B4440_7*)pArg1->pB8 + nLocal2) = (*(Left_1418B4440_14185A1A0*)((Object_14185A1A0_1*)&(const Object_1418B4440_6&)sub_0000000141805A50((Object_141805A50*)(&nLocal5))) << *(Right_1418B4440_14185A1A0*)((Object_14185A1A0*)(&pLocal4->nF0)));
        ((Object_1418B4440_8*)pArg1->pB0)[nLocal2].n00 = pLocal4->n30;
        ((Object_1418B4440_8*)pArg1->pB0)[nLocal2].n10 = pLocal4->n40;
    }
    Object_1418B4440_9 tLocal6;
    *(Object_1418B4440_6*)(&tLocal6) = *(Object_1418B4440_6*)(&pArg1->n50);
    tLocal6.p40 = pArg1->pA8;
    tLocal6.p48 = pArg1->pB0;
    tLocal6.p50 = pArg1->pB8;
    tLocal1_p78 = &pArg1->n08;
    sub_0000000141936810(tLocal1_p78, &tLocal6);
    int nLocal7 = 0;
    for (; nLocal7 < pArg1->n80; ++nLocal7)
    {
        tLocal1_p80 = &pArg1->n08;
        sub_000000014193A050(tLocal1_p80, &tLocal6);
    }
    __m128 nLocal8 = sub_0000000141123A60(0.75f);
    int nLocal9 = 0;
    for (; nLocal9 < pArg1->n84; ++nLocal9)
    {
        tLocal1_p88 = &pArg1->n08;
        __m128 nLocal10 = nLocal8;
        unsigned char nLocal11 = (unsigned char)sub_000000014193C7C0((Object_14193C7C0_1*)tLocal1_p88, (Object_14193C7C0*)(&tLocal6), (Object_14193C7C0_10*)(&nLocal10));
        if (nLocal11)
        {
            break;
        }
    }
    int nLocal12 = 0;
    for (; nLocal12 < 1; ++nLocal12)
    {
        tLocal1_p08 = (Object_1418B4440_10*)(&((Object_1418B4440_3*)tLocal1_p48)[((int*)pArg1->p90)[nLocal12]].n00);
        __m128 nLocal13 = ((Object_1418B4440_4*)pArg1->pA8)[nLocal12].n00;
        __m128 nLocal14 = ((Object_1418B4440_4*)pArg1->pA8)[nLocal12].n10;
        if (bcIsFinite3(nLocal13) && bcIsFinite4(nLocal14))
        {
            tLocal1_p08->n80 = nLocal13;
            tLocal1_p08->n50 = nLocal13;
            tLocal1_p08->n90 = nLocal14;
            tLocal1_p08->n60 = nLocal14;
            sub_0000000141836DF0((Object_141836DF0*)tLocal1_p08);
        }
        else
        {
#line 531 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
    }
    tLocal1_n58 = pArg1->n50;
    __m128 nLocal15 = sub_0000000141123A60(13.1233597f);
    __m128 nLocal16 = sub_00000001414DCC20(nLocal15, nLocal15);
    __m128 nLocal17 = sub_0000000141123A60(0.785398185f);
    __m128 nLocal18 = sub_00000001414DCC20(nLocal17, nLocal17);
    int nLocal19 = 0;
    for (; nLocal19 < 1; ++nLocal19)
    {
        Object_1418B4440_11* pLocal20 = (Object_1418B4440_11*)(&((Object_1418B4440_3*)tLocal1_p48)[((int*)pArg1->p90)[nLocal19]].n00);
        if (pLocal20->n1AC == 2)
        {
            continue;
        }
        tLocal1_n28 = ((Object_1418B4440_8*)pArg1->pB0)[nLocal19].n00;
        tLocal1_n38 = ((Object_1418B4440_8*)pArg1->pB0)[nLocal19].n10;
        if (!bcIsFinite3(tLocal1_n28) || !bcIsFinite3(tLocal1_n38))
        {
#line 595 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
            D2_ASSERT_TEXT(false, "false");
            tLocal1_n28 = g_0000000145FF85D0;
            tLocal1_n38 = g_0000000145FF85D0;
        }
        tLocal1_n68 = g_0000000145FF85E0;
        __m128 nLocal21 = sub_00000001414DCC20(tLocal1_n58, tLocal1_n28);
        __m128 nLocal22 = bcLenSquared3(nLocal21);
        if (dmGT(nLocal22, nLocal16))
        {
            __m128 nLocal23 = sub_00000001414DCC20(tLocal1_n58, tLocal1_n28);
            __m128 nLocal24 = nLocal23;
            __m128 nLocal25 = sub_00000001413D5490(&nLocal24);
            __m128 nLocal26 = nLocal25;
            __m128 nLocal27 = nLocal15;
            __m128 nLocal28 = bcSplat((Object_1418004F0*)(&nLocal27), (Object_1418004F0_1*)(&nLocal26));
            tLocal1_n68 = nLocal28;
        }
        if (!pLocal20->n1B5 && dmGT(bcLenSquared3(sub_00000001414DCC20(tLocal1_n58, tLocal1_n38)), nLocal18))
        {
            __m128 nLocal29 = sub_00000001414DCC20(tLocal1_n58, tLocal1_n38);
            __m128 nLocal30 = nLocal29;
            __m128 nLocal31 = sub_00000001413D5490(&nLocal30);
            __m128 nLocal32 = nLocal31;
            __m128 nLocal33 = nLocal17;
            __m128 nLocal34 = bcSplat((Object_1418004F0*)(&nLocal33), (Object_1418004F0_1*)(&nLocal32));
            __m128 nLocal35 = nLocal34;
            __m128 nLocal36 = tLocal1_n68;
            __m128 nLocal37 = sub_0000000141123480((Object_141123480*)(&nLocal36), (Object_141123480_1*)(&nLocal35));
            tLocal1_n68 = nLocal37;
        }
        __m128 nLocal38 = tLocal1_n68;
        sub_00000001418016B0((Object_1418016B0*)(&tLocal1_n28), (Object_1418016B0_1*)(&nLocal38));
        __m128 nLocal39 = tLocal1_n68;
        sub_00000001418016B0((Object_1418016B0*)(&tLocal1_n38), (Object_1418016B0_1*)(&nLocal39));
        __m128 nLocal40 = sub_00000001414DCC20(tLocal1_n58, tLocal1_n28);
        __m128 nLocal41 = nLocal40;
        __m128 nLocal42 = ((Object_1418B4440_4*)pArg1->pA8)[nLocal19].n00;
        __m128 nLocal43 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal42), (Object_141110BF0_1*)(&nLocal41));
        ((Object_1418B4440_4*)pArg1->pA8)[nLocal19].n00 = nLocal43;
        tLocal1_n18 = ((Object_1418B4440_4*)pArg1->pA8)[nLocal19].n10;
        __m128 nLocal44 = tLocal1_n18;
        __m128 nLocal45 = tLocal1_n38;
        __m128 nLocal46 = sub_00000001418B74A0((Object_1418B74A0_1*)(&nLocal45), (Object_1418B74A0*)(&nLocal44));
        __m128 nLocal47 = sub_00000001414DCC20(g_0000000145FF8670, tLocal1_n58);
        __m128 nLocal48 = sub_00000001414DCC20(nLocal47, nLocal46);
        __m128 nLocal49 = nLocal48;
        __m128 nLocal50 = tLocal1_n18;
        __m128 nLocal51 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal50), (Object_141110BF0_1*)(&nLocal49));
        tLocal1_n18 = nLocal51;
        __m128 nLocal52 = tLocal1_n18;
        __m128 nLocal53 = sub_00000001418037B0(&nLocal52);
        tLocal1_n18 = nLocal53;
        ((Object_1418B4440_4*)pArg1->pA8)[nLocal19].n10 = tLocal1_n18;
        ((Object_1418B4440_8*)pArg1->pB0)[nLocal19].n00 = tLocal1_n28;
        ((Object_1418B4440_8*)pArg1->pB0)[nLocal19].n10 = tLocal1_n38;
        if (bcIsFinite3(nLocal43) && bcIsFinite4(tLocal1_n18))
        {
            pLocal20->n50 = nLocal43;
            pLocal20->n60 = tLocal1_n18;
            sub_0000000141836DF0((Object_141836DF0*)pLocal20);
        }
        else
        {
#line 638 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        if (bcIsFinite3(tLocal1_n28) && bcIsFinite3(tLocal1_n38))
        {
            pLocal20->n30 = ((Object_1418B4440_8*)pArg1->pB0)[nLocal19].n00;
            pLocal20->n40 = ((Object_1418B4440_8*)pArg1->pB0)[nLocal19].n10;
        }
        else
        {
#line 648 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
            D2_ASSERT_TEXT(false, "false");
        }
        sub_0000000141866820((Object_141866820_1*)pLocal20, (Object_141866820_7*)pArg1->p00);
    }
}
