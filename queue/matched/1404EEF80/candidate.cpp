// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1404EFCB0;
struct Object_1404EFCB0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

bool sub_00000001404EFCB0(Object_1404EFCB0*);   // 0x00000001404EFCB0
void* sub_00000001404F11D0(void*, void*);   // 0x00000001404F11D0

// 0x00000001404EEF80
void* sub_00000001404EEF80(Object_1404EFCB0* pArg1)
{
#line 130 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\include\\CircularQueue.h"
    D2_ASSERT_TEXT(!sub_00000001404EFCB0(pArg1), "!empty()");
    return sub_00000001404F11D0(pArg1, !pArg1->p08 ? (void*)0x400 : (char*)pArg1->p08 - 1);
}
