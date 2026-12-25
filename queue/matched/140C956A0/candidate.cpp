// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2EventTimerQueueStrc;
struct D2EventTimerStrc;
struct Object_140C956A0;
struct Object_140C956A0
{
    char _unk0x00[0xBB80];
    D2EventTimerStrc* pBB80;                // 0xBB80
};
struct D2EventTimerQueueStrc
{
    char _unk0x00[0x1438];
    Object_140C956A0* p1438;                // 0x1438
};
struct D2EventTimerStrc
{
    char _unk0x00[0x2];
    short nFlags;                           // 0x02
    char _unk0x04[0x24];
    D2EventTimerStrc* pNextFreeEventTimer;  // 0x28
    void* pPreviousQueuedTimer;             // 0x30
};

// 0x0000000140C956A0
void EVENT_ReleaseTimer(D2EventTimerQueueStrc* ptGameEventList, D2EventTimerStrc* ptEvent)
{
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptEvent);
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGameEventList);
    Object_140C956A0* ptHeader = ptGameEventList->p1438;
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptHeader);
    ptEvent->pNextFreeEventTimer = ptHeader->pBB80;
    ptEvent->pPreviousQueuedTimer = nullptr;
    ptHeader->pBB80 = ptEvent;
    ptEvent->nFlags = 2;
}
