// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141902720;
struct Object_141902720_1;
struct Object_141902720_2;
struct Object_141902720_3;
struct Object_141902720_4;
struct Object_141902720
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_141902720_1
{
    int n00;                            // 0x00
    float f04;                          // 0x04
};
struct Object_141902720_2
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_141902720_3
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
};
struct Object_141902720_4
{
    int n00;                            // 0x00
};


// 0x0000000141902720
void sub_0000000141902720(Object_141902720* pArg1, int nArg2)
{
#line 254 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT_TEXT(nArg2 < pArg1->n0C, "index < m_count");
    int nLocal1 = nArg2;
    for (;;)
    {
        int nLocal2 = nLocal1 * 2 + 1;
        int nLocal3 = nLocal1 * 2 + 2;
        int nLocal4 = nLocal1;
        if (nLocal2 < pArg1->n0C && ((Object_141902720_1*)((long long*)pArg1->p00)[nLocal4])->f04 > ((Object_141902720_2*)((long long*)pArg1->p00)[nLocal2])->f04)
        {
            nLocal4 = nLocal2;
        }
        if (nLocal3 < pArg1->n0C && ((Object_141902720_1*)((long long*)pArg1->p00)[nLocal4])->f04 > ((Object_141902720_3*)((long long*)pArg1->p00)[nLocal3])->f04)
        {
            nLocal4 = nLocal3;
        }
        if (nLocal4 != nLocal1)
        {
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
            D2_ASSERT_TEXT(nLocal1 >= 0 && nLocal1 < pArg1->n0C, "0 <= i && i < m_count");
#line 278 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
            D2_ASSERT_TEXT(nLocal4 >= 0 && nLocal4 < pArg1->n0C, "0 <= smallest && smallest < m_count");
            long long nLocal5 = ((long long*)pArg1->p00)[nLocal1];
            ((long long*)pArg1->p00)[nLocal1] = ((long long*)pArg1->p00)[nLocal4];
            ((long long*)pArg1->p00)[nLocal4] = nLocal5;
            ((Object_141902720_4*)((long long*)pArg1->p00)[nLocal1])->n00 = nLocal1;
            ((Object_141902720_1*)((long long*)pArg1->p00)[nLocal4])->n00 = nLocal4;
            nLocal1 = nLocal4;
        }
        else
        {
            break;
        }
    }
}
