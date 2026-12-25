// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B18250;
struct Object_140B18250
{
    void* p00;                          // 0x00
};

void sub_0000000140B17B30(void*, void*);   // 0x0000000140B17B30

// 0x0000000140B18250
void sub_0000000140B18250(Object_140B18250* pArg1, void* pArg2)
{
#line 121 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\DebugReader.h"
    D2_ASSERT_TEXT(pArg1->p00, "m_memoryPool");
    void* pLocal1 = pArg1->p00;
    sub_0000000140B17B30(pLocal1, pArg2);
}
