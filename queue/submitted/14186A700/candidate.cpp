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
struct Object_1418631E0;
struct Object_1418631E0_1;
struct Object_1418631E0_5;
struct Object_14186A700;
struct Object_14186A700_1;
struct Object_14186A700_2;
struct Object_14186A700_3;
struct Object_14186A700_4;
struct Object_14186A700_5;
struct Object_14186A700
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_14186A700_1
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
};
struct Object_14186A700_2
{
    __m128 n00;                         // 0x00
};
struct Object_14186A700_3
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x12B];
    unsigned char n5F8;                 // 0x5F8
};
struct Object_14186A700_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14186A700_5
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
bool bcIsFinite3(__m128);   // 0x00000001414E7260
// iblis: differs a struct is passed by value
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
int sub_0000000141825560(void*);   // 0x0000000141825560
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
bool sub_0000000141832550(Object_141832550*, int);   // 0x0000000141832550
int sub_00000001418631E0(Object_1418631E0_1*, Object_1418631E0_5*, Object_1418631E0*);   // 0x00000001418631E0

// 0x000000014186A700
void sub_000000014186A700(Object_14186A700 tArg1, Object_14186A700_2* pArg2)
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
#line 2091 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_14186A700_1*)((Object_141824F90*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x5F8)))->sub_0000000141824F90(tArg1.n00))->n198)
    {
#line 2091 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    if (!bcIsFinite3(pArg2->n00))
    {
        double fLocal3 = (double)bcGetZ(pArg2->n00);
        double fLocal4 = (double)bcGetY(pArg2->n00);
        double fLocal5 = (double)bcGetX(pArg2->n00);
        sub_00000001417D4E40((void*)"Bad argument passed to dmBody_SetPosition: p=[%g, %g, %g]\n", fLocal5, fLocal4, fLocal3);
#line 2095 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_14186A700_3* pLocal6 = (Object_14186A700_3*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal6->n4CC))
    {
#line 2102 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal7 = &pLocal6->n5F8;
    Object_14186A700_5* pLocal8 = (Object_14186A700_5*)sub_000000014182F610(pLocal7, tArg1.n00);
    Object_14186A700_4 tLocal9;
    tLocal9.n10 = pLocal8->n20;
    tLocal9.n00 = pArg2->n00;
    sub_00000001418631E0((Object_1418631E0_1*)pLocal8, (Object_1418631E0_5*)pLocal6, (Object_1418631E0*)(&tLocal9));
}
