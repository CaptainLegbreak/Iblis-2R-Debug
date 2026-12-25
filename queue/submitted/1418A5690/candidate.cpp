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
struct Object_1418A5690;
struct Object_1418A5690_1;
struct Object_1418A5690_2;
struct Object_1418A5690
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    int n18;                            // 0x18
    char _unk0x1C[0x8];
    unsigned char n24;                  // 0x24
};
struct Object_1418A5690_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418A5690_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    void* p20;                          // 0x20
    char _unk0x28[0xC];
    int n34;                            // 0x34
    char _unk0x38[0x8];
};

struct Object_1418A7850
{
    int sub_00000001418A7850();   // 0x00000001418A7850
    void* _unk0x00[1];
};
bool bcAtomicCompareExchangeStrong(void*, void*, void*, int, int);   // 0x0000000140343890
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
bool sub_0000000141833020(void*);   // 0x0000000141833020
void sub_00000001418A7CF0(void*, int);   // 0x00000001418A7CF0

// 0x00000001418A5690
int sub_00000001418A5690(Object_1418A5690* pArg1, Object_1418A5690_1* pArg2, void* pArg3, float fArg4)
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
#line 151 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal2, &nLocal1, 0, 5) == 1, "bcAtomicCompareExchangeStrong(m_threadCheck, zero, one, bcMemoryOrder::Relaxed) == true");
    if (!sub_0000000141833020(pArg2))
    {
#line 155 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(false, "false");
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
        D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal1, &nLocal2, 0, 5) == 1, "bcAtomicCompareExchangeStrong(m_threadCheck, one, zero, bcMemoryOrder::Relaxed) == true");
        return -1;
    }
    int nLocal3 = ((Object_1418A7850*)pArg1)->sub_00000001418A7850();
    __m128 nLocal4 = sub_0000000141123A60(fArg4);
    __m128 nLocal5 = nLocal4;
    __m128 nLocal6 = pArg2->n00;
    __m128 nLocal7 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal6), (Object_141110BB0_1*)(&nLocal5));
    ((Object_1418A5690_2*)pArg1->p00)[nLocal3].n00 = nLocal7;
    __m128 nLocal8 = nLocal4;
    __m128 nLocal9 = pArg2->n10;
    __m128 nLocal10 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal9), (Object_141110BF0_1*)(&nLocal8));
    ((Object_1418A5690_2*)pArg1->p00)[nLocal3].n10 = nLocal10;
    ((Object_1418A5690_2*)pArg1->p00)[nLocal3].p20 = pArg3;
    ((Object_1418A5690_2*)pArg1->p00)[nLocal3].n34 = 0;
    sub_00000001418A7CF0(pArg1, nLocal3);
    ++pArg1->n18;
#line 173 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
    D2_ASSERT_TEXT(bcAtomicCompareExchangeStrong(&pArg1->n24, &nLocal1, &nLocal2, 0, 5) == 1, "bcAtomicCompareExchangeStrong(m_threadCheck, one, zero, bcMemoryOrder::Relaxed) == true");
    return nLocal3;
}
