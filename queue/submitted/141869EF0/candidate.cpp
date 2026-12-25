// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414E7260;
struct Object_14181A3D0;
struct Object_141832550;
struct Object_1418631E0;
struct Object_1418631E0_1;
struct Object_1418631E0_5;
struct Object_141869EF0;
struct Object_141869EF0_1;
struct Object_141869EF0_2;
struct Object_141869EF0_3;
struct Object_141869EF0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141869EF0_1
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_141869EF0_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141869EF0_3
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x12B];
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
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
float bcGetW(void*);   // 0x0000000141802A90
bool bcIsFinite4(void*);   // 0x00000001418031A0
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550
bool bcIsZeroSafe4(void*);   // 0x0000000141837140
int sub_00000001418631E0(Object_1418631E0_1*, Object_1418631E0_5*, Object_1418631E0*);   // 0x00000001418631E0

// 0x0000000141869EF0
int sub_0000000141869EF0(Object_141869EF0 tArg1, Object_141869EF0_2* pArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return 0;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return 0;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8);
    if (!sub_0000000141832550((Object_141832550*)pLocal1, tArg1.n00))
    {
#line 2051 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141869EF0_1*)((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 2051 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0;
    }
    __m128 nLocal3 = pArg2->n10;
    __m128 nLocal4;
    __m128 nLocal5;
    if (!bcIsFinite4(&nLocal3) || (nLocal4 = pArg2->n10, !bcIsZeroSafe4(&nLocal4)) || (nLocal5 = pArg2->n00, !bcIsFinite3((Object_1414E7260*)(&nLocal5))))
    {
        __m128 nLocal6 = pArg2->n00;
        double fLocal7 = (double)bcGetZ(&nLocal6);
        __m128 nLocal8 = pArg2->n00;
        double fLocal9 = (double)bcGetY(&nLocal8);
        __m128 nLocal10 = pArg2->n00;
        double fLocal11 = (double)bcGetX(&nLocal10);
        __m128 nLocal12 = pArg2->n10;
        double fLocal13 = (double)bcGetW(&nLocal12);
        __m128 nLocal14 = pArg2->n10;
        double fLocal15 = (double)bcGetZ(&nLocal14);
        __m128 nLocal16 = pArg2->n10;
        double fLocal17 = (double)bcGetY(&nLocal16);
        __m128 nLocal18 = pArg2->n10;
        double fLocal19 = (double)bcGetX(&nLocal18);
        sub_00000001417D4E40((void*)"Bad arguments passed to dmBody_SetTransform: q=[%g, %g, %g, %g], p=[%g, %g, %g]\n", fLocal19, fLocal17, fLocal15, fLocal13, fLocal11, fLocal9, fLocal7);
#line 2056 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0;
    }
    Object_141869EF0_3* pLocal20 = (Object_141869EF0_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal20->n4CC))
    {
#line 2063 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0;
    }
    void* pLocal21 = &pLocal20->n5F8;
    void* pLocal22 = ((Object_141824F90*)pLocal21)->sub_0000000141824F90(tArg1.n00);
    return sub_00000001418631E0((Object_1418631E0_1*)pLocal22, (Object_1418631E0_5*)pLocal20, (Object_1418631E0*)pArg2);
}
