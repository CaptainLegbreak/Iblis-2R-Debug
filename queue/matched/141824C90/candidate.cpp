// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141824C90;
struct Object_141824C90
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};


// 0x0000000141824C90
void* sub_0000000141824C90(Object_141824C90* pArg1, int nArg2)
{
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\array.h"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < pArg1->n0C, "0 <= index && index < m_count");
    return (void**)pArg1->p00 + nArg2;
}
