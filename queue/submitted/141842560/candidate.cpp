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
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_14183FD50;
struct Object_14183FD50_1;
struct Object_14183FD50_2;
struct Object_14183FD50_3;
struct Object_141842560;
struct Object_141842560_1;
struct Object_141842560_2;
struct Object_141842560_3;
struct Object_141842560_4;
struct Object_141842560
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141842560_1
{
    char _unk0x00[0x90];
    unsigned short n90;                 // 0x90
};
struct Object_141842560_2
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
};
struct Object_141842560_3
{
    long long _unk0x00[4];
};
struct Object_141842560_4
{
    __m128 n00;                         // 0x00
};

extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
float sub_000000014183FD50(Object_14183FD50_2*, Object_14183FD50_3*, Object_14183FD50_1*, Object_14183FD50*);   // 0x000000014183FD50

// 0x0000000141842560
float sub_0000000141842560(Object_141842560 tArg1, Object_141842560_4* pArg2)
{
    if (tArg1.n06 >= 0x800)
    {
        return 0.0f;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return 0.0f;
    }
    void* pLocal1 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal1, tArg1.n00))
    {
#line 2251 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    void* pLocal2;
    if (tArg1.n04 != ((Object_141842560_1*)sub_00000001418250F0((Object_1418250F0*)(pLocal2 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)), tArg1.n00))->n90)
    {
#line 2251 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return 0.0f;
    }
    Object_141842560_2* pLocal3 = (Object_141842560_2*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal4 = &pLocal3->n628;
    void* pLocal5 = sub_00000001418250F0((Object_1418250F0*)pLocal4, tArg1.n00);
    Object_141842560_3 tLocal6;
    sub_00000001418390A0((Object_1418390A0*)pLocal5, &tLocal6, (Object_1418390A0_1*)pLocal3);
    void* pLocal7 = &pLocal3->n628;
    void* pLocal8 = sub_00000001418250F0((Object_1418250F0*)pLocal7, tArg1.n00);
    __m128 nLocal9 = pArg2->n00;
    __m128 nLocal10 = nLocal9;
    float fLocal11 = sub_000000014183FD50((Object_14183FD50_2*)pLocal8, (Object_14183FD50_3*)pLocal3, (Object_14183FD50_1*)(&tLocal6), (Object_14183FD50*)(&nLocal10));
    return fLocal11;
}
