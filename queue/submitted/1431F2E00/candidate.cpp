// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

void* sub_0000000142AD8BA0(void*);   // 0x0000000142AD8BA0
void* sub_00000001431EA780(void*, void*);   // 0x00000001431EA780
int sub_00000001431F7B50(void*);   // 0x00000001431F7B50

// 0x00000001431F2E00
void sub_00000001431F2E00(void** pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142AD8BA0(pArg2);
    void* pLocal2 = *pArg1;
    sub_00000001431EA780(pLocal1, pLocal2);
#line 591 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Screenshot\\src\\screenshot.cpp"
    D2_ASSERT_TEXT(sub_00000001431F7B50(pArg2) == 1, "readback.use_count() == 1");
}
