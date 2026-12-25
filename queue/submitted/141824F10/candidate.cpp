// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141824F10;
struct Object_141824F10_1;
struct Object_141824F10
{
    char _unk0x00[0xA00];
    void* pA00;                         // 0xA00
    char _unk0xA08[0x4];
    int nA0C;                           // 0xA0C
};
struct Object_141824F10_1
{
    void* _unk0x00[10];
};


// 0x0000000141824F10
void* sub_0000000141824F10(Object_141824F10* pArg1, int nArg2)
{
#line 149 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h"
    D2_ASSERT_TEXT(nArg2 < pArg1->nA0C, "index < m_count");
    return (Object_141824F10_1*)pArg1->pA00 + nArg2;
}
