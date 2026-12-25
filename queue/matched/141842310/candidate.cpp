// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_1418250F0;
struct Object_141832910;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_141842310;
struct Object_141842310_1;
struct Object_141842310_2;
struct Object_141842310_3;
struct Object_141842310_4;
struct Object_141842310
{
    __m128 n00;                         // 0x00
};
struct Object_141842310_1
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    char _unk0x30[0x50];
};
struct Object_141842310_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141842310_3
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141842310_4
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
void sub_00000001418397C0(void*, void*, void*, void*, void*);   // 0x00000001418397C0

// 0x0000000141842310
__m128 sub_0000000141842310(Object_141842310_2 tArg1, Object_141842310* pArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return pArg2->n00;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return pArg2->n00;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal2, tArg1.n00))
    {
#line 2240 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return pArg2->n00;
    }
    void* pLocal3;
    if (tArg1.n04 != ((Object_141842310_3*)sub_00000001418250F0((Object_1418250F0*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2240 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return pArg2->n00;
    }
    Object_141842310_4* pLocal4 = (Object_141842310_4*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal5 = &pLocal4->n628;
    void* pLocal6 = sub_00000001418250F0((Object_1418250F0*)pLocal5, tArg1.n00);
    Object_141842310_1 tLocal1;
    sub_00000001418390A0((Object_1418390A0*)pLocal6, &tLocal1, (Object_1418390A0_1*)pLocal4);
    void* pLocal7 = &pLocal4->n628;
    void* pLocal8 = sub_00000001418250F0((Object_1418250F0*)pLocal7, tArg1.n00);
    __m128 nLocal9 = pArg2->n00;
    __m128 nLocal10 = nLocal9;
    sub_00000001418397C0(pLocal8, pLocal4, &tLocal1.n20, &tLocal1, &nLocal10);
    return tLocal1.n20;
}
