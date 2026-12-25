// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

int sub_00000001403823D0(void*);   // 0x00000001403823D0
int sub_00000001403A6760(void*);   // 0x00000001403A6760

// 0x00000001403A6640
unsigned short sub_00000001403A6640(long long nArg1)
{
    unsigned short nLocal1 = (unsigned short)nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT((unsigned long long)(unsigned int)nLocal1 == nArg1 && sub_00000001403A6760(&nLocal1) == sub_00000001403823D0(&nArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return nLocal1;
}
