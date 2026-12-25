// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_000000014309B160(void*);   // 0x000000014309B160
int sub_000000014309B220(void*);   // 0x000000014309B220

// 0x000000014309B0F0
int sub_000000014309B0F0(void* pArg1, unsigned int nArg2)
{
#line 297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\include\\D2Render\\shader_file.h"
    D2_ASSERT_TEXT(nArg2 < sub_000000014309B220(pArg1), "item < IndexCount()");
    return ((int*)sub_000000014309B160(pArg1))[(unsigned long long)nArg2];
}
