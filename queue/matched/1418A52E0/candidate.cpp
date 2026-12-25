// The code of 0x000000014182F330 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418A52E0;
struct Object_1418A52E0_1;
struct Object_1418A52E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    int n14;                            // 0x14
};
struct Object_1418A52E0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
};


// 0x00000001418A52E0
void sub_00000001418A52E0(Object_1418A52E0* pArg1, int nArg2)
{
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT_TEXT(nArg2 < pArg1->n0C && pArg1->n08 > 0, "index < m_capacity && m_count > 0");
    ((Object_1418A52E0_1*)pArg1->p00)[nArg2].n00 = pArg1->n14;
    pArg1->n14 = nArg2;
    --pArg1->n08;
}
