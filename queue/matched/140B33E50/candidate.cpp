// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class Byte : unsigned char {};

int sub_00000001409852A0(short*);   // 0x00000001409852A0
int sub_0000000140B33EE0(void*);   // 0x0000000140B33EE0

// 0x0000000140B33E50
unsigned short sub_0000000140B33E50(unsigned char nArg1)
{
    unsigned short nLocal1 = (unsigned short)nArg1;
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\include\\Fog\\NarrowCast.h"
    D2_ASSERT_TEXT(Byte((unsigned char)nLocal1) == Byte(nArg1) && sub_00000001409852A0((short*)(&nLocal1)) == sub_0000000140B33EE0(&nArg1), "t_sourceType(result) == val && signof(result) == signof(val)");
    return nLocal1;
}
