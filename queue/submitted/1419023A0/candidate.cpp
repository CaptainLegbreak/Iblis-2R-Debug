// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419023A0;
struct Object_1419023A0_1;
struct Object_1419023A0_2;
struct Object_1419023A0
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
};
struct Object_1419023A0_1
{
    int n00;                            // 0x00
};
struct Object_1419023A0_2
{
    int n00;                            // 0x00
};

void sub_0000000141902720(void*, int);   // 0x0000000141902720

// 0x00000001419023A0
void* sub_00000001419023A0(Object_1419023A0* pArg1)
{
#line 89 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\min_heap.h"
    D2_ASSERT_TEXT(pArg1->n10 == 1, "m_made == true");
    if (!pArg1->n0C)
    {
        return 0;
    }
    Object_1419023A0_1* pLocal1 = (Object_1419023A0_1*)((long long*)pArg1->p00)[0];
    pLocal1->n00 = -1;
    --pArg1->n0C;
    if (!pArg1->n0C)
    {
        ((long long*)pArg1->p00)[0] = 0;
        return pLocal1;
    }
    ((long long*)pArg1->p00)[0] = ((long long*)pArg1->p00)[pArg1->n0C];
    ((Object_1419023A0_2*)((long long*)pArg1->p00)[0])->n00 = 0;
    sub_0000000141902720(pArg1, 0);
    ((long long*)pArg1->p00)[pArg1->n0C] = 0;
    return pLocal1;
}
