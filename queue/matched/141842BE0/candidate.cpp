// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_14183B990;
struct Object_14183B990_1;
struct Object_14183B990_2;
struct Object_14183B990_4;
struct Object_141842BE0;
struct Object_141842BE0_1;
struct Object_141842BE0_2;
struct Object_141842BE0_3;
struct Object_141842BE0_4;
struct Object_141842BE0
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141842BE0_1
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141842BE0_2
{
    char _unk0x00[0x4CC];
    unsigned char n4CC;                 // 0x4CC
    char _unk0x4CD[0x15B];
    unsigned char n628;                 // 0x628
};
struct Object_141842BE0_3
{
    __m128 n00;                         // 0x00
};
struct Object_141842BE0_4
{
    __m128 n00;                         // 0x00
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
int sub_0000000141825560(void*);   // 0x0000000141825560
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
void sub_000000014183B990(Object_14183B990_1*, Object_14183B990_2*, Object_14183B990*, Object_14183B990_4*, float);   // 0x000000014183B990

// 0x0000000141842BE0
void sub_0000000141842BE0(Object_141842BE0 tArg1, Object_141842BE0_4* pArg2, Object_141842BE0_3* pArg3, float fArg4)
{
    if (tArg1.n06 >= 0x800)
    {
        return;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal1, tArg1.n00))
    {
#line 2303 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141842BE0_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2303 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    Object_141842BE0_2* pLocal3 = (Object_141842BE0_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    if (sub_0000000141825560(&pLocal3->n4CC))
    {
#line 2308 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return;
    }
    void* pLocal4 = &pLocal3->n628;
    void* pLocal5 = sub_00000001418250F0((Object_1418250F0*)pLocal4, tArg1.n00);
    __m128 nLocal6 = pArg3->n00;
    __m128 nLocal7 = pArg2->n00;
    __m128 nLocal8 = nLocal6;
    __m128 nLocal9 = nLocal7;
    sub_000000014183B990((Object_14183B990_1*)pLocal5, (Object_14183B990_2*)pLocal3, (Object_14183B990*)(&nLocal9), (Object_14183B990_4*)(&nLocal8), fArg4);
}
