// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140C0C860;
struct Object_140C0C860
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

// 0x0000000140C0C860
void sub_0000000140C0C860(Object_140C0C860* pArg1, void* pArg2, int nArg3, int* pArg4)
{
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\Items.cpp"
    D2_ASSERT_TEXT(*pArg4 < 1023, "*pnCount < MAX_CHOOSE_LIST - 1");
    if (*pArg4 >= 1023)
        return;
    Object_140C0C860* pLocal1 = &pArg1[*pArg4];
    pLocal1->p08 = pArg2;
    pLocal1->n00 = nArg3;
    ++*pArg4;
}
