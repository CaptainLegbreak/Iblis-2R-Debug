// The code of 0x0000000141898030 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14181A3D0;
struct Object_141832910;
struct Object_141843860;
struct Object_141843860_1;
struct Object_141843860_2;
struct Object_141843860_3;
struct Object_141843860_4;
struct Object_141843860
{
    __m128 n00;                         // 0x00
};
struct Object_141843860_1
{
    void* _unk0x00[2];
};
struct Object_141843860_2
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Object_141843860_3
{
    char _unk0x00[0x90];
    unsigned short nD0;                 // 0x90
};
struct Object_141843860_4
{
    char _unk0x00[0x628];
    unsigned char n700;                 // 0x628
};

struct Object_1418251E0
{
    void* sub_00000001418250F0(int);   // 0x00000001418250F0
    void* sub_0000000141848950(int);   // 0x0000000141848950
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF0D20;   // 0x0000000145FF0D20
extern Object_14181A3D0** g_0000000149A25A08;   // 0x0000000149A25A08
bool sub_0000000141832910(Object_141832910*, int);   // 0x0000000141832910
void* sub_000000014183F920(void*, void*, void*);   // 0x000000014183F920
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000141843860
__m128 sub_0000000141843860(Object_141843860_2 tArg1)
{
    if (tArg1.n06 >= 0x800)
    {
        return g_0000000145FF0D20;
    }
    if (!((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] || tArg1.n00 == -1)
    {
        return g_0000000145FF0D20;
    }
    void* pLocal4 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628);
    if (!sub_0000000141832910((Object_141832910*)pLocal4, tArg1.n00))
    {
#line 2390 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0D20;
    }
    void* pLocal5;
    if (tArg1.n04 != ((Object_141843860_3*)((Object_1418251E0*)(pLocal5 = (void*)(((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06] + 0x628)))->sub_00000001418250F0(tArg1.n00))->nD0)
    {
#line 2390 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(false, "false");
        return g_0000000145FF0D20;
    }
    Object_141843860_4* pLocal2 = (Object_141843860_4*)((long long*)g_0000000149A25A08)[(unsigned int)tArg1.n06];
    void* pLocal6 = &pLocal2->n700;
    void* pLocal1 = ((Object_1418251E0*)pLocal6)->sub_0000000141848950(tArg1.n00);
    Object_141843860_1 tLocal3;
    return ((Object_141843860*)sub_000000014183F920(pLocal1, &tLocal3, pLocal2))->n00;
}
