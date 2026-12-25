// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B18010;
struct Object_140B18010
{
    void* p00;                          // 0x00
};

void sub_0000000140B16C10(void*);   // 0x0000000140B16C10

// 0x0000000140B18010
void sub_0000000140B18010(Object_140B18010* pArg1, void* pArg2)
{
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\DebugReader.h"
    D2_ASSERT_TEXT(pArg1->p00, "m_memoryPool");
    sub_0000000140B16C10(pArg1->p00);
}
