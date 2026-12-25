// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141901E90;
struct Object_141901E90_1;
struct Object_141901E90_2;
struct Object_141901E90
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_141901E90_1
{
    __m128 n00;                         // 0x00
};
struct Object_141901E90_2
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};

extern __m128 g_0000000145FFE400;   // 0x0000000145FFE400
extern __m128 g_0000000145FFE420;   // 0x0000000145FFE420
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(void*, void*);   // 0x0000000141110BB0
__m128 sub_0000000141123440(void*, void*);   // 0x0000000141123440
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
bool dmLT(void*, void*);   // 0x0000000141804E10
void* sub_0000000141861400(void*, int);   // 0x0000000141861400
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_0000000141861480(void*);   // 0x0000000141861480

// 0x0000000141901E90
bool sub_0000000141901E90(Object_141901E90* pArg1, void* pArg2, Object_141901E90_1* pArg3)
{
    int nLocal1 = sub_0000000141861480(pArg2);
    __m128 nLocal2 = g_0000000145FFE400;
    pArg1->n10 = sub_00000001418004B0(&nLocal2);
    int nLocal3 = 0;
    for (; nLocal3 < nLocal1; ++nLocal3)
    {
        Object_141901E90_2* pLocal4 = (Object_141901E90_2*)sub_0000000141861400(pArg2, nLocal3);
        __m128 nLocal5 = pArg3->n00;
        __m128 nLocal6 = pLocal4->n30;
        __m128 nLocal7 = sub_0000000141110BB0(&nLocal6, &nLocal5);
        __m128 nLocal8 = pArg1->n00;
        __m128 nLocal9 = bcDot3(&nLocal8, &nLocal7);
        __m128 nLocal10 = pArg1->n10;
        pArg1->n10 = sub_0000000141123440(&nLocal10, &nLocal9);
    }
    __m128 nLocal11 = g_0000000145FFE420;
    __m128 nLocal12 = pArg1->n10;
    if (dmLT(&nLocal12, &nLocal11))
    {
#line 2178 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    return true;
}
