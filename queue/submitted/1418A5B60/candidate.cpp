// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141832510;
struct Object_141833020;
struct Object_1418AF470;
struct Object_1418AF470_1;
struct Object_1418A5B60;
struct Object_1418A5B60_1;
struct Object_1418A5B60_2;
struct Object_1418A5B60_3;
struct Object_1418A5B60_4;
struct Object_1418A5B60_4;
struct Object_1418A5B60
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x18];
    unsigned char n24;                  // 0x24
};
struct Object_1418A5B60_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
};
struct Object_1418A5B60_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418A5B60_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418A5B60_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

bool bcAtomicCompareExchangeStrong(void*, void*, void*, int, int);   // 0x0000000140343890
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510
bool sub_0000000141833020(Object_141833020*);   // 0x0000000141833020
void sub_00000001418A7CF0(void*, int);   // 0x00000001418A7CF0
void sub_00000001418A8A50(void*, int);   // 0x00000001418A8A50
unsigned char sub_00000001418AF470(Object_1418AF470_1*, Object_1418AF470*);   // 0x00000001418AF470

// 0x00000001418A5B60
bool sub_00000001418A5B60(Object_1418A5B60* pArg1, int nArg2, Object_1418A5B60_2* pArg3, float fArg4)
{
    int nLocal1 = 1;
    int nLocal2 = 0;
    if (false)
    {
        sub_0000000140DFE360(&nLocal1);
    }
    if (false)
    {
        sub_0000000140DFE360(&nLocal2);
    }
#line 210 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal2, &nLocal1, 0, 5) == 1, "bcAtomicCompareExchangeStrong(m_threadCheck, zero, one, bcMemoryOrder::Relaxed) == true");
    if (!sub_0000000141833020((Object_141833020*)pArg3))
    {
#line 214 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(false, "false");
#line 215 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal1, &nLocal2, 0, 5) == 1, "bcAtomicCompareExchangeStrong(m_threadCheck, one, zero, bcMemoryOrder::Relaxed) == true");
        return false;
    }
    if (nArg2 < 0 || pArg1->n08 <= nArg2 || !sub_0000000141832510((Object_141832510*)((Object_1418A5B60_1*)pArg1->p00 + nArg2)))
    {
#line 221 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(false, "false");
#line 222 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal1, &nLocal2, 0, 5) == 1, "bcAtomicCompareExchangeStrong(m_threadCheck, one, zero, bcMemoryOrder::Relaxed) == true");
        return false;
    }
    void* pLocal3 = &((Object_1418A5B60_1*)pArg1->p00)[nArg2].n00;
    if (sub_00000001418AF470((Object_1418AF470_1*)pLocal3, (Object_1418AF470*)pArg3))
    {
        __m128 nLocal4 = sub_0000000141123A60(4.0f * fArg4);
        __m128 nLocal5 = nLocal4;
        __m128 nLocal6 = pArg3->n00;
        __m128 nLocal7 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal6), (Object_141110BB0_1*)(&nLocal5));
        Object_1418A5B60_3 tLocal8;
        tLocal8.n00 = nLocal7;
        __m128 nLocal9 = nLocal4;
        __m128 nLocal10 = pArg3->n10;
        __m128 nLocal11 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal10), (Object_141110BF0_1*)(&nLocal9));
        tLocal8.n10 = nLocal11;
        if (sub_00000001418AF470((Object_1418AF470_1*)(&tLocal8), (Object_1418AF470*)(&((Object_1418A5B60_1*)pArg1->p00)[nArg2].n00)))
        {
#line 236 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
            D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal1, &nLocal2, 0, 5) == 1, "bcAtomicCompareExchangeStrong(m_threadCheck, one, zero, bcMemoryOrder::Relaxed) == true");
            return false;
        }
    }
    sub_00000001418A8A50(pArg1, nArg2);
    __m128 nLocal12 = sub_0000000141123A60(fArg4);
    Object_1418A5B60_4 tLocal13;
    tLocal13 = *(Object_1418A5B60_4*)pArg3;
    __m128 nLocal14 = nLocal12;
    __m128 nLocal15 = tLocal13.n00;
    __m128 nLocal16 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal15), (Object_141110BB0_1*)(&nLocal14));
    tLocal13.n00 = nLocal16;
    __m128 nLocal17 = nLocal12;
    __m128 nLocal18 = tLocal13.n10;
    __m128 nLocal19 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal18), (Object_141110BF0_1*)(&nLocal17));
    tLocal13.n10 = nLocal19;
    *(Object_1418A5B60_4*)((Object_1418A5B60_1*)pArg1->p00 + nArg2) = tLocal13;
    sub_00000001418A7CF0(pArg1, nArg2);
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal1, &nLocal2, 0, 5) == 1, "bcAtomicCompareExchangeStrong(m_threadCheck, one, zero, bcMemoryOrder::Relaxed) == true");
    return true;
}
