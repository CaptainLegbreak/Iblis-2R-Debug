// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141873CC0;
struct Object_141873CC0
{
    char _unk0x00[0x200];
    void* p200;                         // 0x200
    char _unk0x208[0x4];
    int n20C;                           // 0x20C
};


// 0x0000000141873CC0
void* sub_0000000141873CC0(Object_141873CC0* pArg1, int nArg2)
{
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h"
    D2_ASSERT_TEXT(nArg2 < pArg1->n20C, "index < m_count");
    return (void**)pArg1->p200 + nArg2;
}
