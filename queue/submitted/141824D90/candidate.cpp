// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141824D90;
struct Object_141824D90_1;
struct Object_141824D90
{
    char _unk0x00[0x400];
    void* p400;                         // 0x400
    char _unk0x408[0x4];
    int n40C;                           // 0x40C
};
struct Object_141824D90_1
{
    void* _unk0x00[2];
};


// 0x0000000141824D90
void* sub_0000000141824D90(Object_141824D90* pArg1, int nArg2)
{
#line 156 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\include\\domino\\buffer.h"
    D2_ASSERT_TEXT(nArg2 < pArg1->n40C, "index < m_count");
    return (Object_141824D90_1*)pArg1->p400 + nArg2;
}
