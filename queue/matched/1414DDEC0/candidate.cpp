// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_00000001414DDDE0(void*);   // 0x00000001414DDDE0
bool sub_0000000141841DF0(void*, void*);   // 0x0000000141841DF0

// 0x00000001414DDEC0
bool sub_00000001414DDEC0(void** pArg1, void* pArg2)
{
#line 31 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Physics\\src\\D2PhysicsFixture.cpp"
    D2_ASSERT_TEXT(sub_00000001414DDDE0(pArg1), "IsValid()");
    return sub_0000000141841DF0(*pArg1, pArg2);
}
