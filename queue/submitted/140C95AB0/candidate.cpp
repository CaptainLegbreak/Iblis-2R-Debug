// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

typedef void (*Fn_140C95AB0)(void*, void*, bool, int, int);
struct D2EventTimerStrc;
struct D2GameStrc;
struct D2EventTimerQueueStrc;
struct D2EventTimerQueueStrc
{
    char _unk0x00[0x1430];
    D2EventTimerStrc* pCurrent;         // 0x1430
};
struct D2EventTimerStrc
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned short nFlags;                  // 0x02
    int nUnitType;                          // 0x04
    void* pUnit;                            // 0x08
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0xC];
    D2EventTimerStrc* pNextFreeEventTimer;  // 0x28
    char _unk0x30[0x18];
    Fn_140C95AB0 p48;                       // 0x48
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

void sub_0000000140BE5510(void*, void*, int, int, int, int);   // 0x0000000140BE5510
void sub_0000000140C957A0(D2GameStrc*, D2EventTimerStrc*);   // 0x0000000140C957A0

// 0x0000000140C95AB0
void sub_0000000140C95AB0(D2GameStrc* pArg1, D2EventTimerQueueStrc* pArg2, D2EventTimerStrc* pArg3, int nArg4)
{
    pArg2->pCurrent = nullptr;
    if (nArg4 != 0)
    {
        while (pArg3)
        {
            pArg2->pCurrent = pArg3->pNextFreeEventTimer;
            if (pArg3->nUnitType == pArg1->nFrame)
            {
                pArg3->nFlags |= 1;
#line 475 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
                D2_ASSERT_TEXT(!(pArg3->nFlags & 2), "!(ptEvent->wFlags & EVENT_UNREGISTERED_FLAG)");
                if (pArg3->p48)
                    pArg3->p48(pArg1, pArg3->pUnit, *(bool*)&pArg3->n00, pArg3->an18[0], pArg3->an18[1]);
                else
                    sub_0000000140BE5510(pArg1, pArg3->pUnit, pArg3->n00, pArg3->an18[0], pArg3->an18[1], pArg3->an18[2]);
                pArg3->nFlags &= -2;
                sub_0000000140C957A0(pArg1, pArg3);
            }
            pArg3 = pArg2->pCurrent;
        }
        return;
    }
    while (pArg3)
    {
        pArg2->pCurrent = pArg3->pNextFreeEventTimer;
        pArg3->nFlags |= 1;
#line 501 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
        D2_ASSERT_TEXT(!(pArg3->nFlags & 2), "!(ptEvent->wFlags & EVENT_UNREGISTERED_FLAG)");
        if (pArg3->p48)
            pArg3->p48(pArg1, pArg3->pUnit, *(bool*)&pArg3->n00, pArg3->an18[0], pArg3->an18[1]);
        else
            sub_0000000140BE5510(pArg1, pArg3->pUnit, pArg3->n00, pArg3->an18[0], pArg3->an18[1], pArg3->an18[2]);
        pArg3->nFlags &= -2;
        if (pArg3->nFlags & 8)
            sub_0000000140C957A0(pArg1, pArg3);
        pArg3 = pArg2->pCurrent;
    }
}
