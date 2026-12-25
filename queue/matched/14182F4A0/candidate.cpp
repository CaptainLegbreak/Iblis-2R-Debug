// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14182F4A0;
struct Object_14182F4A0_1;
struct Object_14182F4A0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_14182F4A0_1
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    char _unk0xB0[0x30];
};


// 0x000000014182F4A0
void sub_000000014182F4A0(Object_14182F4A0* pArg1, int nArg2)
{
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT_TEXT(nArg2 < pArg1->n0C && pArg1->n08 > 0, "index < m_capacity && m_count > 0");
    ((Object_14182F4A0_1*)pArg1->p00)[nArg2].nAC = pArg1->n14;
    pArg1->n14 = nArg2;
    --pArg1->n08;
}
