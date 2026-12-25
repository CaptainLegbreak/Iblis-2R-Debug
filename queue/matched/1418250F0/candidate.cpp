// The code of 0x00000001418253B0 with other addresses and constants; the names are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418250F0;
struct Object_1418250F0_1;
struct Object_1418250F0
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_1418250F0_1
{
    void* _unk0x00[20];
};


// 0x00000001418250F0
void* sub_00000001418250F0(Object_1418250F0* pArg1, int nArg2)
{
#line 65 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\pool.h"
    D2_ASSERT_TEXT(nArg2 < pArg1->n0C, "index < m_capacity");
    return (Object_1418250F0_1*)pArg1->p00 + nArg2;
}
