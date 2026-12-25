// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141901B50;
struct Object_141901B50_1;
struct Object_141901B50
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_141901B50_1
{
    void* _unk0x00[7];
};


// 0x0000000141901B50
void* sub_0000000141901B50(Object_141901B50* pArg1)
{
#line 413 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(pArg1->n3C < pArg1->n38, "m_halfEdgeCount < m_halfEdgeCapacity");
    void* pLocal1 = (Object_141901B50_1*)pArg1->p30 + pArg1->n3C;
    ++pArg1->n3C;
    ++pArg1->n40;
    return pLocal1;
}
