// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

int sub_0000000140340C30(int*);   // 0x0000000140340C30
int sub_00000001403EBCF0(void*);   // 0x00000001403EBCF0

// 0x0000000143FBF450
int sub_0000000143FBF450(unsigned char nArg1)
{
    int nLocal1 = nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT((unsigned char)nLocal1 == nArg1 && sub_0000000140340C30(&nLocal1) == sub_00000001403EBCF0(&nArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return nLocal1;
}
