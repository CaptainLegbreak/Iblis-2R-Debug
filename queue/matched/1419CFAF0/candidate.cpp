// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1419CFAF0;
struct Object_1419CFAF0
{
    char _unk0x00[0x568];
    unsigned char n568;                     // 0x568
};

extern char g_000000014AF74C30[];   // 0x000000014AF74C30
void sub_00000001419CFBB0(void*, unsigned char);   // 0x00000001419CFBB0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419D01F0(void*, int);   // 0x00000001419D01F0
bool sub_00000001419D4000(void*);   // 0x00000001419D4000

// 0x00000001419CFAF0
void sub_00000001419CFAF0(Object_1419CFAF0* pArg1)
{
    sub_00000001419CFBB0(pArg1, 0);
    pArg1->n568 = 1;
    for (unsigned int nLocal1 = 0; nLocal1 < 4; ++nLocal1)
    {
        sub_00000001419D01F0(pArg1, nLocal1);
    }
#line 62 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\SaveSystem\\SaveSystem.cpp"
    D2_ASSERT_TEXT(sub_00000001419D4000(g_000000014AF74C30), "s_containerInstancePool.IsEmpty()");
}
