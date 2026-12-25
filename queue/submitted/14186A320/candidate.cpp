// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832550;
struct Object_1418634E0;
struct Object_1418634E0_1;
struct Object_1418634E0_5;
struct Object_14186A320;
struct Object_14186A320_1;
struct Object_14186A320_2;
struct Object_14186A320_3;
struct Object_14186A320
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14186A320_1
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_14186A320_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14186A320_3
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs a struct is passed by value
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
float bcGetW(void*);   // 0x0000000141802A90
bool bcIsFinite4(void*);   // 0x00000001418031A0
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550
bool bcIsZeroSafe4(__m128);   // 0x0000000141837140
// iblis: differs a struct is passed by value
void sub_00000001418634E0(Object_1418634E0_1*, Object_1418634E0_5*, Object_1418634E0*);   // 0x00000001418634E0

// 0x000000014186A320
void sub_000000014186A320(Object_14186A320 tArg1, Object_14186A320_2* pArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal1, tArg1.n00))
    {
#line 2073 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_14186A320_1*)((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 2073 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    __m128 nLocal3 = pArg2->n10;
    if (!bcIsFinite4(&nLocal3) || !bcIsZeroSafe4(pArg2->n10) || !bcIsFinite3(pArg2->n00))
    {
        __m128 nLocal4 = pArg2->n00;
        double fLocal5 = (double)bcGetZ(&nLocal4);
        __m128 nLocal6 = pArg2->n00;
        double fLocal7 = (double)bcGetY(&nLocal6);
        __m128 nLocal8 = pArg2->n00;
        double fLocal9 = (double)bcGetX(&nLocal8);
        __m128 nLocal10 = pArg2->n10;
        double fLocal11 = (double)bcGetW(&nLocal10);
        __m128 nLocal12 = pArg2->n10;
        double fLocal13 = (double)bcGetZ(&nLocal12);
        __m128 nLocal14 = pArg2->n10;
        double fLocal15 = (double)bcGetY(&nLocal14);
        __m128 nLocal16 = pArg2->n10;
        double fLocal17 = (double)bcGetX(&nLocal16);
        sub_00000001417D4E40((void*)"Bad arguments passed to dmBody_SetTransformNoSync: q=[%g, %g, %g, %g], p=[%g, %g, %g]\n", fLocal17, fLocal15, fLocal13, fLocal11, fLocal9, fLocal7, fLocal5);
#line 2078 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_14186A320_3* pLocal18 = (Object_14186A320_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal19 = &pLocal18->n5F8;
    void* pLocal20 = ((Object_141824F90*)pLocal19)->sub_0000000141824F90(tArg1.n00);
    sub_00000001418634E0((Object_1418634E0_1*)pLocal20, (Object_1418634E0_5*)pLocal18, (Object_1418634E0*)pArg2);
}
