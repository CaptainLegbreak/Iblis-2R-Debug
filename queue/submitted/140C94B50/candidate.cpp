// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2EventTimerStrc;
struct D2GameStrc;
struct D2EventTimerStrc
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    void* pUnit;                            // 0x08
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x1C];
    D2EventTimerStrc* pNext;                // 0x38
};

void sub_0000000140C957A0(D2GameStrc*, D2EventTimerStrc*);   // 0x0000000140C957A0
bool sub_0000000140C98710(void*, int, int, int);   // 0x0000000140C98710
void* UnitGetEventList(void*);   // 0x0000000140C9B810

// 0x0000000140C94B50
void sub_0000000140C94B50(D2GameStrc* pArg1, void* pArg2, int nArg3, void* pArg4)
{
#line 379 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nArg3 != 14, "eEventType != EVENT_CALLBACK");
    D2EventTimerStrc* pLocal1 = (D2EventTimerStrc*)UnitGetEventList(pArg2);
    while (pLocal1)
    {
        D2EventTimerStrc* pLocal2 = pLocal1->pNext;
#line 384 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
        D2_ASSERT_TEXT(pLocal1->pUnit == pArg2, "ptEvent->hUnit == hUnit");
        if (pLocal1->n00 == nArg3 && sub_0000000140C98710(pArg4, pLocal1->an18[0], pLocal1->an18[1], pLocal1->an18[2]))
            sub_0000000140C957A0(pArg1, pLocal1);
        pLocal1 = pLocal2;
    }
}
