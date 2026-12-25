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
struct Object_141841600;
struct Object_141841600_1;
struct Object_141841600_2;
struct Object_141841600_3;
struct Object_141841600_4;
struct Object_141841600
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141841600_1
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141841600_2
{
    long long _unk0x00[4];
};
struct Object_141841600_3
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141841600_4
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};

extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
void* sub_0000000141848950(void*, int);   // 0x0000000141848950

// 0x0000000141841600
void* sub_0000000141841600(void* pArg1, Object_141841600_1 tArg2)
{
    Object_141841600 tLocal1;
    tLocal1.n00 = g_0000000145FF0D20;
    tLocal1.n10 = g_0000000145FF0D20;
    if (tArg2.n06 >= 0x800)
    {
        *(Object_141841600_2*)pArg1 = *(Object_141841600_2*)(&tLocal1);
        return pArg1;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] || tArg2.n00 == -1)
    {
        *(Object_141841600_2*)pArg1 = *(Object_141841600_2*)(&tLocal1);
        return pArg1;
    }
    void* pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal2, tArg2.n00))
    {
#line 2108 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        *(Object_141841600_2*)pArg1 = *(Object_141841600_2*)(&tLocal1);
        return pArg1;
    }
    void* pLocal3;
    if (tArg2.n04 != ((Object_141841600_3*)sub_00000001418250F0((Object_1418250F0*)(pLocal3 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06] + 0x628)), tArg2.n00))->n90)
    {
#line 2108 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        *(Object_141841600_2*)pArg1 = *(Object_141841600_2*)(&tLocal1);
        return pArg1;
    }
    Object_141841600_4* pLocal4 = (Object_141841600_4*)((long long*)g_0000000149A25A08)[(unsigned int)tArg2.n06];
    void* pLocal5 = &pLocal4->n628;
    *(Object_141841600_2*)pArg1 = *(Object_141841600_2*)sub_0000000141848950(pLocal5, tArg2.n00);
    return pArg1;
}
