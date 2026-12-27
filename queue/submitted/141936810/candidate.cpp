// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141450650_1;
struct Object_141801700;
struct Object_141801750;
struct Object_141802C90;
struct Object_141936810;
struct Object_141936810_1;
struct Object_141936810_2;
struct Object_141936810_3;
struct Object_141936810_4;
struct Object_141936810_5;
struct Object_141936810_6;
struct Object_141936810_7;
struct Object_141936810_8;
struct Object_141936810_9;
struct Object_141936810_10;
struct Object_141936810_11;
struct Object_141936810_12;
struct Object_141936810_12;
struct Object_141936810_14;
struct Object_141936810_12;
struct Object_141936810_12;
struct Object_141936810_12;
struct Object_141936810_18;
struct Object_141936810_19;
struct Object_141936810_20;
struct Object_141936810_21;
struct Object_141936810_22;
struct Object_141936810_23;
struct Object_141936810_24;
struct Object_141936810_25;
struct Object_141936810_26;
struct Object_141936810_27;
struct Object_141936810_28;
struct Object_141936810_29;
struct Object_141936810_30;
struct Object_141936810_31;
struct Object_141936810_32;
struct Object_141936810_33;
struct Object_141936810_34;
struct Object_141936810
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x10];
    __m128 n20;                         // 0x20
    char _unk0x30[0x8];
    unsigned char n38;                  // 0x38
    char _unk0x39[0xF];
    void* p48;                          // 0x48
    void* p50;                          // 0x50
};
struct Object_141936810_1
{
    Object_141936810_2* p00;            // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_141936810_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_141936810_3
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x57];
};
struct Object_141936810_5
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141936810_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0xC];
    Object_141936810_5 a14[2];
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    char _unk0x3C[0x4];
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
};
struct Object_141936810_6
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x9F];
};
struct Object_141936810_7
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x3C];
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    char _unk0x80[0x18];
    char n98;                           // 0x98
};
struct Object_141936810_8
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x3C];
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    char _unk0x80[0x18];
    char n98;                           // 0x98
};
struct Object_141936810_9
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1BF];
};
struct Object_141936810_10
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0x90];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x73];
    float f164;                         // 0x164
    float f168;                         // 0x168
    char _unk0x16C[0x40];
    unsigned char n1AC;                 // 0x1AC
    char _unk0x1AD[0x9];
    unsigned char n1B6;                 // 0x1B6
};
struct Object_141936810_11
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    char _unk0x60[0x90];
    unsigned char nF0;                  // 0xF0
    char _unk0xF1[0x73];
    float f164;                         // 0x164
    float f168;                         // 0x168
    char _unk0x16C[0x40];
    unsigned char n1AC;                 // 0x1AC
    char _unk0x1AD[0x9];
    unsigned char n1B6;                 // 0x1B6
};
struct Object_141936810_12
{
    long long _unk0x00[8];
};
struct Object_141936810_14
{
    long long _unk0x00[8];
};
struct Object_141936810_18
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141936810_19
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xFF];
};
struct Object_141936810_20
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    float fF0;                          // 0xF0
    char _unk0xF4[0x2];
    unsigned short nF6;                 // 0xF6
};
struct Object_141936810_21
{
    long long _unk0x00[62];
};
struct Object_141936810_22
{
    long long _unk0x00[22];
};
struct Object_141936810_23
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    __m128 nC0;                         // 0xC0
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    __m128 nF0;                         // 0xF0
    __m128 n100;                        // 0x100
    __m128 n110;                        // 0x110
    __m128 n120;                        // 0x120
    __m128 n130;                        // 0x130
    __m128 n140;                        // 0x140
    __m128 n150;                        // 0x150
    __m128 n160;                        // 0x160
    __m128 n170;                        // 0x170
    __m128 n180;                        // 0x180
    __m128 n190;                        // 0x190
    __m128 n1A0;                        // 0x1A0
    __m128 n1B0;                        // 0x1B0
    __m128 n1C0;                        // 0x1C0
    void* p1D0;                         // 0x1D0
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
    int n1E0;                           // 0x1E0
    int n1E4;                           // 0x1E4
    int n1E8;                           // 0x1E8
    unsigned short n1EC;                // 0x1EC
};
struct Object_141936810_24
{
    char _unk0x00[0x40];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x3F];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    int nA0;                            // 0xA0
    int nA4;                            // 0xA4
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
};
struct Object_141936810_25
{
    long long _unk0x00[12];
};
struct Object_141936810_26
{
    long long _unk0x00[6];
};
struct Object_141936810_27
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x20];
};
struct Object_141936810_28
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x5F];
};
struct Object_141936810_29
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
};
struct Object_141936810_30
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_141936810_31
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_141936810_32
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x8];
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    char _unk0x20[0x2];
    short n22;                          // 0x22
};
struct Object_141936810_33
{
    __m128 n00;                         // 0x00
};
struct Object_141936810_34
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

extern __m128 g_0000000146001E60;   // 0x0000000146001E60
extern __m128 g_0000000146001F00;   // 0x0000000146001F00
extern __m128 g_0000000146001F10;   // 0x0000000146001F10
extern __m128 g_0000000146001F60;   // 0x0000000146001F60
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_0000000140E6E310(int const*);   // 0x0000000140E6E310
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(__m128);   // 0x00000001413D5490
// iblis: differs a struct is passed by value
__m128 sub_0000000141450650(Object_141450650_1*, __m128);   // 0x0000000141450650
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
__m128 __vectorcall sub_00000001414E76C0(__m128, __m128, __m128);   // 0x00000001414E76C0
void sub_00000001414E7780(void*, void*, __m128);   // 0x00000001414E7780
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
__m128 sub_0000000141802B10(__m128, __m128);   // 0x0000000141802B10
// iblis: differs a struct is passed by value
Object_141936810_12 sub_0000000141802C90(Object_141802C90*);   // 0x0000000141802C90
// iblis: differs it hands back a struct
__m128 sub_0000000141804070(__m128);   // 0x0000000141804070
// iblis: differs a struct is passed by value
__m128 sub_00000001418041C0(__m128);   // 0x00000001418041C0
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmGTZ(__m128);   // 0x00000001418046C0
// iblis: differs a struct is passed by value
bool dmLTZ(__m128);   // 0x0000000141804E80
// iblis: differs a struct is passed by value
__m128 sub_00000001418061D0(void*, void*);   // 0x00000001418061D0
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
int sub_000000014182FBC0(void*);   // 0x000000014182FBC0
int sub_000000014182FBE0(void*);   // 0x000000014182FBE0
void* sub_00000001418302D0(void*);   // 0x00000001418302D0
void* sub_00000001418302F0(void*);   // 0x00000001418302F0
bool bcIsNormalized3(__m128);   // 0x00000001418370B0
// iblis: differs a struct is passed by value
__m128 sub_00000001418371E0(__m128);   // 0x00000001418371E0
// iblis: differs a struct is passed by value
Object_141936810_12 sub_0000000141858480(void*, void*);   // 0x0000000141858480
// iblis: differs it hands back a struct
__m128 __vectorcall sub_0000000141918300(__m128, __m128, __m128, __m128);   // 0x0000000141918300
void* sub_000000014193F890(void*);   // 0x000000014193F890
__m128 sub_000000014193F8B0(__m128, __m128);   // 0x000000014193F8B0
// iblis: differs a struct is passed by value
__m128 sub_000000014193F8F0(__m128, __m128);   // 0x000000014193F8F0
// iblis: differs a struct is passed by value
__m128 sub_000000014193F980(void*, void*);   // 0x000000014193F980
// iblis: differs the types here are placeholders, and the code is the same

extern char g_0000000146001E70[];   // 0x0000000146001E70
extern Object_141936810_12 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141936810
void sub_0000000141936810(Object_141936810_1* pArg1, Object_141936810* pArg2)
{
    void* pLocal1 = pArg2->p48;
    void* pLocal2 = pArg2->p50;
    __m128 nLocal3 = pArg2->n00;
    __m128 nLocal4 = pArg2->n20;
    unsigned char nLocal5 = pArg2->n38;
    __m128 nLocal6 = sub_0000000141123A60(10.0f);
    __m128 nLocal7 = sub_0000000141123A60(0.82020998f);
    __m128 nLocal8 = sub_0000000141123A60(6.56167984f);
    void* pLocal9 = sub_00000001418302D0(&pArg1->p00->n5F8);
    int nLocal10 = sub_000000014182FBA0(&pArg1->p00->n5F8);
    if (false)
    {
        sub_0000000140E6E310((int const*)(&nLocal10));
    }
    void* pLocal11 = sub_000000014193F890(&pArg1->p00->n628);
    int nLocal12 = sub_000000014182FBE0(&pArg1->p00->n628);
    if (false)
    {
        sub_0000000140E6E310((int const*)(&nLocal12));
    }
    void* pLocal13 = sub_00000001418302F0(&pArg1->p00->n6B8);
    int nLocal14 = sub_000000014182FBC0(&pArg1->p00->n6B8);
    if (false)
    {
        sub_0000000140E6E310((int const*)(&nLocal14));
    }
    int nLocal15 = 0;
    int nLocal16 = 0;
    int nLocal17 = 0;
    for (; nLocal17 < pArg1->n10; ++nLocal17)
    {
        int nLocal18 = ((int*)pArg1->p08)[nLocal17];
        Object_141936810_4* pLocal19 = (Object_141936810_4*)(&((Object_141936810_3*)pLocal13)[nLocal18].n00);
        int nLocal20 = pLocal19->a14[0].n00;
        int nLocal21 = pLocal19->a14[1].n00;
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(nLocal20 >= 0 && nLocal20 < nLocal12, "0 <= fixtureIndexA && fixtureIndexA < fixtureCeiling");
#line 142 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(nLocal21 >= 0 && nLocal21 < nLocal12, "0 <= fixtureIndexB && fixtureIndexB < fixtureCeiling");
        Object_141936810_7* pLocal22 = (Object_141936810_7*)(&((Object_141936810_6*)pLocal11)[nLocal20].n00);
        Object_141936810_8* pLocal23 = (Object_141936810_8*)(&((Object_141936810_6*)pLocal11)[nLocal21].n00);
#line 147 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(pLocal22->n98 == 1, "fixtureA->m_ownerType == dm_bodyOwner");
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(pLocal23->n98 == 1, "fixtureB->m_ownerType == dm_bodyOwner");
        int nLocal24 = pLocal22->n38;
        int nLocal25 = pLocal23->n38;
#line 153 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(nLocal24 >= 0 && nLocal24 < nLocal10, "0 <= bodyIndexA && bodyIndexA < bodyCeiling");
#line 154 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
        D2_ASSERT_TEXT(nLocal25 >= 0 && nLocal25 < nLocal10, "0 <= bodyIndexB && bodyIndexB < bodyCeiling");
        Object_141936810_10* pLocal26 = (Object_141936810_10*)(&((Object_141936810_9*)pLocal9)[nLocal24].n00);
        Object_141936810_11* pLocal27 = (Object_141936810_11*)(&((Object_141936810_9*)pLocal9)[nLocal25].n00);
        __m128 nLocal28 = pLocal26->n30;
        __m128 nLocal29 = pLocal26->n40;
        __m128 nLocal30 = pLocal27->n30;
        __m128 nLocal31 = pLocal27->n40;
        int nLocal32 = pLocal19->n00;
        int nLocal33 = pLocal19->n04;
        char nLocal34 = (char)pLocal26->n1AC;
        char nLocal35 = (char)pLocal27->n1AC;
        __m128 nLocal36 = pLocal26->n20;
        __m128 nLocal37 = pLocal27->n20;
        __m128 nLocal38 = pLocal26->n50;
        __m128 nLocal39 = pLocal27->n50;
        Object_141936810_12 tLocal40;
        tLocal40 = *(Object_141936810_12*)(&pLocal26->nF0);
        Object_141936810_12 tLocal41;
        tLocal41 = *(Object_141936810_12*)((Object_141936810_14*)pLocal2 + nLocal32);
        Object_141936810_12 tLocal42;
        tLocal42 = *(Object_141936810_12*)(&pLocal27->nF0);
        Object_141936810_12 tLocal43;
        tLocal43 = *(Object_141936810_12*)((Object_141936810_14*)pLocal2 + nLocal33);
        __m128 nLocal44 = bcVecSet(pLocal26->f168, pLocal27->f168, pLocal26->f164, pLocal27->f164);
        __m128 nLocal45 = sub_00000001414E7560(nLocal44);
        __m128 nLocal46 = sub_00000001414E7590(nLocal44);
        __m128 nLocal47 = sub_00000001414E75C0(nLocal44);
        __m128 nLocal48 = sub_00000001418041C0(nLocal44);
        __m128 nLocal49 = sub_0000000141123A60(0.699999988f);
        __m128 nLocal50 = sub_0000000141123A60(10.0f);
        unsigned char nLocal51 = 0;
        if (!nLocal34 && !nLocal35)
        {
            int nLocal52;
            if (!dmGT(nLocal47, sub_00000001414DCC20(nLocal6, nLocal48)) && !dmGT(nLocal48, sub_00000001414DCC20(nLocal6, nLocal47)))
            {
                nLocal52 = 0;
            }
            else
            {
                nLocal52 = 1;
            }
            nLocal51 = *(unsigned char*)((char*)&nLocal52 + 0);
        }
        else
        {
            if (nLocal34 == 1)
            {
#line 200 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
                D2_ASSERT_TEXT(!nLocal35, "typeB == dm_dynamicBody");
                __m128 nLocal53 = sub_0000000141123A60(pLocal23->f78);
                nLocal50 = nLocal53;
                __m128 nLocal54 = sub_0000000141123A60(pLocal23->f7C);
                nLocal49 = nLocal54;
                nLocal51 = (unsigned char)dmGT(nLocal50, g_0000000146001E60);
            }
            else
            {
                if (nLocal35 == 1)
                {
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
                    D2_ASSERT_TEXT(!nLocal34, "typeA == dm_dynamicBody");
                    __m128 nLocal55 = sub_0000000141123A60(pLocal22->f78);
                    nLocal50 = nLocal55;
                    __m128 nLocal56 = sub_0000000141123A60(pLocal22->f7C);
                    nLocal49 = nLocal56;
                    nLocal51 = (unsigned char)dmGT(nLocal50, g_0000000146001E60);
                }
            }
        }
        int nLocal57 = pLocal19->n38;
        void* pLocal58 = pLocal19->p30;
        bool nLocal59 = pLocal26->n1B6 || pLocal27->n1B6;
        __m128 nLocal60 = bcVecSet(pLocal19->f40, pLocal19->f44, pLocal19->f48, 0.0f);
        __m128 nLocal61 = sub_00000001414E7560(nLocal60);
        __m128 nLocal62 = sub_00000001414E7590(nLocal60);
        __m128 nLocal63 = sub_00000001414E75C0(nLocal60);
        __m128 nLocal64 = ((Object_141936810_18*)pLocal1)[nLocal32].n00;
        __m128 nLocal65 = ((Object_141936810_18*)pLocal1)[nLocal32].n10;
        __m128 nLocal66 = ((Object_141936810_18*)pLocal1)[nLocal33].n00;
        __m128 nLocal67 = ((Object_141936810_18*)pLocal1)[nLocal33].n10;
        int nLocal68 = 0;
        for (; nLocal68 < nLocal57; ++nLocal68)
        {
            Object_141936810_20* pLocal69 = (Object_141936810_20*)(&((Object_141936810_19*)pLocal58)[nLocal68].n00);
            short nLocal70 = (short)pLocal69->nF6;
            __m128 nLocal71 = pLocal69->nC0;
#line 236 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
            D2_ASSERT_TEXT(bcIsFinite3(nLocal71) && bcIsNormalized3(nLocal71), "bcIsFinite3(normal) && bcIsNormalized3(normal)");
#line 238 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
            D2_ASSERT_TEXT(nLocal15 < pArg1->n38, "count < m_constraintCount");
            Object_141936810_23* pLocal72 = (Object_141936810_23*)((Object_141936810_21*)pArg1->p18 + nLocal15);
            Object_141936810_24* pLocal73 = (Object_141936810_24*)((Object_141936810_22*)pArg1->p20 + nLocal15);
            pLocal72->n1E0 = nLocal32;
            pLocal72->n1E4 = nLocal33;
            pLocal72->n180 = nLocal44;
            *(Object_141936810_12*)pLocal72 = tLocal41;
            *(Object_141936810_12*)(&pLocal72->n40) = tLocal43;
            pLocal72->nC0 = nLocal71;
            pLocal72->p1D0 = pLocal69;
            pLocal72->n1EC = (unsigned short)nLocal70;
            pLocal72->n1D8 = nLocal20;
            pLocal72->n1DC = nLocal21;
            pLocal73->nA0 = nLocal32;
            pLocal73->nA4 = nLocal33;
            pLocal73->n80 = nLocal71;
            if (nLocal51)
            {
                pLocal73->nAC = 0;
            }
            else
            {
                pLocal73->nAC = nLocal70;
            }
            *(Object_141936810_12*)pLocal73 = tLocal40;
            *(Object_141936810_12*)(&pLocal73->n40) = tLocal42;
            pLocal73->n90 = nLocal44;
            __m128 nLocal74 = g_0000000146001E60;
            void* pLocal75 = (Object_141936810_25*)pArg1->p28 + nLocal16;
            void* pLocal76 = (Object_141936810_26*)pArg1->p30 + nLocal16;
            pLocal72->n1E8 = nLocal16;
            pLocal73->nA8 = nLocal16;
            nLocal16 += nLocal70;
            __m128 nLocal77 = sub_0000000141123A60(1.0f / (float)nLocal70);
            int nLocal78 = 0;
            for (; nLocal78 < nLocal70; ++nLocal78)
            {
                Object_141936810_32* pLocal79 = (Object_141936810_32*)(&((Object_141936810_27*)pLocal69)[nLocal78].n00);
                Object_141936810_30* pLocal80 = (Object_141936810_30*)(&((Object_141936810_28*)pLocal75)[nLocal78].n00);
                Object_141936810_31* pLocal81 = (Object_141936810_31*)(&((Object_141936810_29*)pLocal76)[nLocal78].n00);
                pLocal80->n40 = g_0000000146001E60;
                pLocal80->n50 = g_0000000146001E60;
                pLocal81->n20 = g_0000000146001E60;
                __m128 nLocal82 = sub_0000000141123A60(pLocal79->f18);
                __m128 nLocal83 = sub_000000014193F8B0(pLocal81->n20, nLocal82);
                pLocal81->n20 = nLocal83;
                __m128 nLocal84 = sub_0000000141110BB0(pLocal79->n00, nLocal38);
                __m128 nLocal85 = sub_0000000141110BB0(pLocal79->n00, nLocal39);
                __m128 nLocal86 = sub_0000000141802B10(nLocal36, nLocal84);
                pLocal81->n00 = nLocal86;
                __m128 nLocal87 = sub_0000000141802B10(nLocal37, nLocal85);
                pLocal81->n10 = nLocal87;
                sub_0000000141801700((Object_141801700*)(&nLocal74), pLocal79->n00);
                __m128 nLocal88 = bcCross(nLocal84, nLocal71);
                pLocal80->n00 = nLocal88;
                __m128 nLocal89 = bcCross(nLocal85, nLocal71);
                pLocal80->n20 = nLocal89;
                __m128 nLocal90 = sub_0000000141450650((Object_141450650_1*)(&tLocal41), pLocal80->n00);
                pLocal80->n10 = nLocal90;
                __m128 nLocal91 = sub_0000000141450650((Object_141450650_1*)(&tLocal43), pLocal80->n20);
                pLocal80->n30 = nLocal91;
                __m128 nLocal92 = bcDot3(pLocal80->n00, pLocal80->n10);
                __m128 nLocal93 = bcDot3(pLocal80->n20, pLocal80->n30);
                __m128 nLocal94 = sub_0000000141110BF0(nLocal45, nLocal46);
                __m128 nLocal95 = sub_0000000141110BF0(nLocal94, nLocal92);
                __m128 nLocal96 = sub_0000000141110BF0(nLocal95, nLocal93);
                __m128 nLocal97 = sub_0000000141804070(nLocal96);
                __m128 nLocal98 = g_0000000146001E60;
                if (nLocal51)
                {
                    __m128 nLocal99 = sub_00000001418004B0(nLocal7);
                    __m128 nLocal100 = sub_0000000141123440(nLocal82, nLocal99);
                    __m128 nLocal101 = sub_00000001414DCC20(g_0000000146001F60, nLocal50);
                    __m128 nLocal102 = sub_00000001414DCC20(g_0000000146001F10, nLocal97);
                    __m128 nLocal103 = sub_00000001414DCC20(nLocal102, nLocal49);
                    __m128 nLocal104 = sub_00000001414DCC20(nLocal103, nLocal101);
                    __m128 nLocal105 = sub_00000001414DCC20(nLocal97, nLocal101);
                    __m128 nLocal106 = sub_00000001414DCC20(nLocal105, nLocal101);
                    __m128 nLocal107 = sub_00000001414DCC20(nLocal3, nLocal106);
                    __m128 nLocal108 = sub_0000000141110BF0(nLocal104, nLocal107);
                    __m128 nLocal109 = sub_00000001414DCC20(nLocal3, nLocal108);
                    __m128 nLocal110 = sub_0000000141804070(nLocal109);
                    __m128 nLocal111 = sub_00000001414DCC20(nLocal3, nLocal106);
                    __m128 nLocal112 = sub_00000001414DCC20(nLocal111, nLocal110);
                    __m128 nLocal113 = sub_00000001414DCC20(nLocal112, nLocal100);
                    nLocal98 = nLocal113;
                    __m128 nLocal114 = sub_000000014193F8F0(pLocal80->n40, nLocal110);
                    pLocal80->n40 = nLocal114;
                    __m128 nLocal115 = nLocal98;
                    __m128 nLocal116 = pLocal80->n40;
                    __m128 nLocal117 = sub_000000014193F980(&nLocal116, &nLocal115);
                    pLocal80->n40 = nLocal117;
                    __m128 nLocal118 = sub_0000000141110BF0(nLocal96, nLocal110);
                    __m128 nLocal119 = sub_0000000141804070(nLocal118);
                    nLocal97 = nLocal119;
                }
                __m128 nLocal120 = sub_000000014193F8B0(pLocal80->n40, nLocal97);
                pLocal80->n40 = nLocal120;
                __m128 nLocal121 = sub_0000000141110BF0(nLocal46, nLocal93);
                __m128 nLocal122 = sub_00000001414DCC20(nLocal48, nLocal121);
                __m128 nLocal123 = sub_0000000141110BF0(nLocal45, nLocal92);
                __m128 nLocal124 = sub_00000001414DCC20(nLocal47, nLocal123);
                __m128 nLocal125 = sub_0000000141110BF0(nLocal124, nLocal122);
                __m128 nLocal126 = sub_0000000141804070(nLocal125);
                __m128 nLocal127 = sub_000000014193F8F0(pLocal81->n20, nLocal126);
                pLocal81->n20 = nLocal127;
                __m128 nLocal128 = bcCross(nLocal29, nLocal84);
                __m128 nLocal129 = bcCross(nLocal31, nLocal85);
                __m128 nLocal130 = sub_0000000141110BF0(nLocal30, nLocal129);
                __m128 nLocal131 = sub_0000000141110BB0(nLocal130, nLocal28);
                __m128 nLocal132 = sub_0000000141110BB0(nLocal131, nLocal128);
                __m128 nLocal133 = bcDot3(nLocal132, nLocal71);
                __m128 nLocal134 = sub_0000000141110BF0(nLocal133, nLocal8);
                if (dmLTZ(nLocal134))
                {
                    __m128 nLocal135 = sub_00000001414DCC20(nLocal62, nLocal133);
                    sub_0000000141801700((Object_141801700*)(&nLocal98), nLocal135);
                    __m128 nLocal136 = nLocal98;
                    __m128 nLocal137 = pLocal80->n40;
                    __m128 nLocal138 = sub_000000014193F980(&nLocal137, &nLocal136);
                    pLocal80->n40 = nLocal138;
                }
                __m128 nLocal139 = g_0000000146001E60;
                if (nLocal5)
                {
                    __m128 nLocal140 = sub_0000000141123A60(pLocal79->f1C);
                    __m128 nLocal141 = sub_00000001414DCC20(nLocal4, nLocal140);
                    nLocal139 = nLocal141;
                    __m128 nLocal142 = nLocal139;
                    __m128 nLocal143 = pLocal80->n40;
                    __m128 nLocal144 = sub_00000001418061D0(&nLocal143, &nLocal142);
                    pLocal80->n40 = nLocal144;
                    __m128 nLocal145 = sub_00000001414DCC20(nLocal139, nLocal71);
                    __m128 nLocal146 = sub_00000001414DCC20(nLocal45, nLocal145);
                    sub_0000000141801750((Object_141801750*)(&nLocal64), nLocal146);
                    __m128 nLocal147 = sub_00000001414DCC20(nLocal139, pLocal80->n10);
                    sub_0000000141801750((Object_141801750*)(&nLocal65), nLocal147);
                    __m128 nLocal148 = sub_00000001414DCC20(nLocal46, nLocal145);
                    sub_0000000141801700((Object_141801700*)(&nLocal66), nLocal148);
                    __m128 nLocal149 = sub_00000001414DCC20(nLocal139, pLocal80->n30);
                    sub_0000000141801700((Object_141801700*)(&nLocal67), nLocal149);
#line 366 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
                    D2_ASSERT_TEXT(bcIsFinite3(nLocal64), "bcIsFinite3(vA)");
#line 367 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
                    D2_ASSERT_TEXT(bcIsFinite3(nLocal65), "bcIsFinite3(wA)");
#line 368 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
                    D2_ASSERT_TEXT(bcIsFinite3(nLocal66), "bcIsFinite3(vB)");
#line 369 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
                    D2_ASSERT_TEXT(bcIsFinite3(nLocal67), "bcIsFinite3(wB)");
                }
                __m128 nLocal150 = sub_00000001414DCC20(nLocal133, nLocal71);
                __m128 nLocal151 = sub_0000000141110BB0(nLocal132, nLocal150);
                __m128 nLocal152 = sub_00000001413D5490(nLocal151);
                Object_141936810_33* pLocal153 = (Object_141936810_33*)(pLocal79->n22 ? g_0000000146001E70 : (void*)"");
                __m128 nLocal154 = pLocal153->n00;
                __m128 nLocal155 = sub_00000001414E76C0(nLocal154, nLocal133, nLocal152);
                pLocal80->n50 = nLocal155;
            }
            __m128 nLocal156 = sub_00000001414DCC20(nLocal77, nLocal74);
            nLocal74 = nLocal156;
            pLocal72->nF0 = nLocal74;
            __m128 nLocal157 = sub_0000000141110BB0(nLocal74, nLocal38);
            __m128 nLocal158 = sub_0000000141110BB0(nLocal74, nLocal39);
            sub_00000001414E7780(&pLocal72->nD0, &pLocal72->nE0, nLocal71);
            __m128 nLocal159 = bcCross(nLocal157, pLocal72->nD0);
            pLocal72->n100 = nLocal159;
            __m128 nLocal160 = bcCross(nLocal158, pLocal72->nD0);
            pLocal72->n110 = nLocal160;
            __m128 nLocal161 = bcCross(nLocal157, pLocal72->nE0);
            pLocal72->n140 = nLocal161;
            __m128 nLocal162 = bcCross(nLocal158, pLocal72->nE0);
            pLocal72->n150 = nLocal162;
            __m128 nLocal163 = sub_0000000141450650((Object_141450650_1*)(&tLocal41), pLocal72->n100);
            pLocal72->n130 = nLocal163;
            __m128 nLocal164 = sub_0000000141450650((Object_141450650_1*)(&tLocal43), pLocal72->n110);
            pLocal72->n120 = nLocal164;
            __m128 nLocal165 = sub_0000000141450650((Object_141450650_1*)(&tLocal41), pLocal72->n140);
            pLocal72->n160 = nLocal165;
            __m128 nLocal166 = sub_0000000141450650((Object_141450650_1*)(&tLocal43), pLocal72->n150);
            pLocal72->n170 = nLocal166;
            __m128 nLocal167 = bcDot3(pLocal72->n110, pLocal72->n120);
            __m128 nLocal168 = bcDot3(pLocal72->n100, pLocal72->n130);
            __m128 nLocal169 = sub_0000000141110BF0(nLocal45, nLocal46);
            __m128 nLocal170 = sub_0000000141110BF0(nLocal169, nLocal168);
            __m128 nLocal171 = sub_0000000141110BF0(nLocal170, nLocal167);
            __m128 nLocal172 = bcDot3(pLocal72->n110, pLocal72->n170);
            __m128 nLocal173 = bcDot3(pLocal72->n100, pLocal72->n160);
            __m128 nLocal174 = sub_0000000141110BF0(nLocal173, nLocal172);
            __m128 nLocal175 = bcDot3(pLocal72->n150, pLocal72->n170);
            __m128 nLocal176 = bcDot3(pLocal72->n140, pLocal72->n160);
            __m128 nLocal177 = sub_0000000141110BF0(nLocal45, nLocal46);
            __m128 nLocal178 = sub_0000000141110BF0(nLocal177, nLocal176);
            __m128 nLocal179 = sub_0000000141110BF0(nLocal178, nLocal175);
            __m128 nLocal180 = sub_00000001414DCC20(nLocal174, nLocal174);
            __m128 nLocal181 = sub_00000001414DCC20(nLocal171, nLocal179);
            __m128 nLocal182 = sub_0000000141110BB0(nLocal181, nLocal180);
            __m128 nLocal183 = sub_0000000141804070(nLocal182);
            nLocal182 = nLocal183;
            __m128 nLocal184 = sub_00000001414DCC20(nLocal182, nLocal179);
            __m128 nLocal185 = sub_00000001418004B0(nLocal182);
            __m128 nLocal186 = sub_00000001414DCC20(nLocal185, nLocal174);
            __m128 nLocal187 = sub_00000001414DCC20(nLocal182, nLocal171);
            __m128 nLocal188 = sub_0000000141450650((Object_141450650_1*)(&pLocal72->n00), nLocal71);
            __m128 nLocal189 = bcDot3(nLocal71, nLocal188);
            __m128 nLocal190 = sub_0000000141450650((Object_141450650_1*)(&pLocal72->n40), nLocal71);
            __m128 nLocal191 = bcDot3(nLocal71, nLocal190);
            __m128 nLocal192 = sub_0000000141110BF0(nLocal189, nLocal191);
            __m128 nLocal193 = sub_0000000141804070(nLocal192);
            __m128 nLocal194 = sub_0000000141918300(nLocal184, nLocal186, nLocal187, nLocal193);
            pLocal72->n1B0 = nLocal194;
            __m128 nLocal195 = g_0000000146001E60;
            int nLocal196 = 0;
            for (; nLocal196 < nLocal70; ++nLocal196)
            {
                __m128 nLocal197 = sub_0000000141110BB0(((Object_141936810_27*)pLocal69)[nLocal196].n00, nLocal74);
                __m128 nLocal198 = bcDot3(nLocal197, nLocal197);
                sub_0000000141801700((Object_141801700*)(&nLocal195), nLocal198);
            }
            __m128 nLocal199 = sub_00000001414DCC20(nLocal77, nLocal195);
            __m128 nLocal200 = sub_00000001418371E0(nLocal199);
            nLocal195 = nLocal200;
            __m128 nLocal201 = nLocal61;
            float fLocal202 = 0.0872000009f;
            if (nLocal59 && -0.0872000009f > bcGetY(nLocal71))
            {
                nLocal201 = g_0000000146001E60;
            }
            __m128 nLocal203 = nLocal195;
            __m128 nLocal204 = sub_00000001414DCC20(g_0000000146001F00, nLocal201);
            __m128 nLocal205 = nLocal204;
            __m128 nLocal206 = sub_00000001414DCC20(nLocal205, nLocal203);
            __m128 nLocal207 = sub_00000001414E76C0(nLocal201, nLocal206, nLocal63);
            pLocal72->n1C0 = nLocal207;
            if (dmGTZ(nLocal63))
            {
                *(Object_141936810_12*)(&pLocal72->n80) = sub_0000000141802C90((Object_141802C90*)&(const Object_141936810_12&)sub_0000000141858480(&pLocal72->n00, &pLocal72->n40));
            }
            else
            {
                *(Object_141936810_12*)(&pLocal72->n80) = g_000000014826EF10;
            }
            if (nLocal5)
            {
                __m128 nLocal208 = bcDot3(pLocal69->nD0, pLocal72->nD0);
                __m128 nLocal209 = sub_00000001414DCC20(nLocal4, nLocal208);
                __m128 nLocal210 = bcDot3(pLocal69->nD0, pLocal72->nE0);
                __m128 nLocal211 = sub_00000001414DCC20(nLocal4, nLocal210);
                __m128 nLocal212 = sub_0000000141123A60(pLocal69->fF0);
                __m128 nLocal213 = sub_00000001414DCC20(nLocal4, nLocal212);
                __m128 nLocal214 = sub_00000001414E76C0(nLocal209, nLocal211, nLocal213);
                pLocal72->n190 = nLocal214;
                __m128 nLocal215 = sub_00000001414DCC20(nLocal4, pLocal69->nE0);
                pLocal72->n1A0 = nLocal215;
                __m128 nLocal216 = sub_00000001414DCC20(nLocal211, pLocal72->nE0);
                __m128 nLocal217 = sub_00000001414DCC20(nLocal209, pLocal72->nD0);
                __m128 nLocal218 = sub_0000000141110BF0(nLocal217, nLocal216);
                __m128 nLocal219 = pLocal72->n1A0;
                __m128 nLocal220 = sub_00000001414DCC20(nLocal213, nLocal71);
                __m128 nLocal221 = sub_00000001414DCC20(nLocal211, pLocal72->n140);
                __m128 nLocal222 = sub_00000001414DCC20(nLocal209, pLocal72->n100);
                __m128 nLocal223 = sub_0000000141110BF0(nLocal222, nLocal221);
                __m128 nLocal224 = sub_0000000141110BF0(nLocal223, nLocal220);
                __m128 nLocal225 = nLocal224;
                __m128 nLocal226 = sub_0000000141110BF0(nLocal225, nLocal219);
                __m128 nLocal227 = pLocal72->n1A0;
                __m128 nLocal228 = sub_00000001414DCC20(nLocal213, nLocal71);
                __m128 nLocal229 = sub_00000001414DCC20(nLocal211, pLocal72->n150);
                __m128 nLocal230 = sub_00000001414DCC20(nLocal209, pLocal72->n110);
                __m128 nLocal231 = sub_0000000141110BF0(nLocal230, nLocal229);
                __m128 nLocal232 = sub_0000000141110BF0(nLocal231, nLocal228);
                __m128 nLocal233 = nLocal232;
                __m128 nLocal234 = sub_0000000141110BF0(nLocal233, nLocal227);
                __m128 nLocal235 = sub_00000001414DCC20(nLocal45, nLocal218);
                sub_0000000141801750((Object_141801750*)(&nLocal64), nLocal235);
                __m128 nLocal236 = sub_0000000141450650((Object_141450650_1*)(&tLocal41), nLocal226);
                sub_0000000141801750((Object_141801750*)(&nLocal65), nLocal236);
                __m128 nLocal237 = sub_00000001414DCC20(nLocal46, nLocal218);
                sub_0000000141801700((Object_141801700*)(&nLocal66), nLocal237);
                __m128 nLocal238 = sub_0000000141450650((Object_141450650_1*)(&tLocal43), nLocal234);
                sub_0000000141801700((Object_141801700*)(&nLocal67), nLocal238);
#line 469 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
                D2_ASSERT_TEXT(bcIsFinite3(nLocal64) && bcIsFinite3(nLocal65) && bcIsFinite3(nLocal66) && bcIsFinite3(nLocal67), "bcIsFinite3(vA) && bcIsFinite3(wA) && bcIsFinite3(vB) && bcIsFinite3(wB)");
            }
            else
            {
                pLocal72->n190 = g_0000000146001E60;
                pLocal72->n1A0 = g_0000000146001E60;
            }
            ++nLocal15;
        }
        ((Object_141936810_34*)pArg2->p48)[nLocal32].n00 = nLocal64;
        ((Object_141936810_34*)pArg2->p48)[nLocal32].n10 = nLocal65;
        ((Object_141936810_34*)pArg2->p48)[nLocal33].n00 = nLocal66;
        ((Object_141936810_34*)pArg2->p48)[nLocal33].n10 = nLocal67;
    }
#line 486 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
    D2_ASSERT_TEXT(nLocal15 == pArg1->n38, "count == m_constraintCount");
#line 487 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact_solver.cpp"
    D2_ASSERT_TEXT(nLocal16 == pArg1->n3C, "pointIndex == m_pointCount");
}
