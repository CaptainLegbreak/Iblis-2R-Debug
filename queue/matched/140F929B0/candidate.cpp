// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

int sub_0000000140340C70(long long*);   // 0x0000000140340C70
int sub_00000001403823D0(void*);   // 0x00000001403823D0

// 0x0000000140F929B0
void* sub_0000000140F929B0(void* pArg1)
{
    void* pLocal1 = pArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT(pLocal1 == pArg1 && sub_00000001403823D0(&pLocal1) == sub_0000000140340C70((long long*)(&pArg1)), "t_sourceType(result) == val && signof(result) == signof(val)");
    return pLocal1;
}
