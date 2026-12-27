// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

struct D2EventTimerQueueStrc;
struct Object_140C95590_1;
struct Object_140C95590_2;
struct Object_140C95590_2
{
    char _unk0x00[0x28];
    Object_140C95590_2* p28;                // 0x28
};
struct Object_140C95590_1
{
    char _unk0x00[0xBB80];
    Object_140C95590_2* pBB80;              // 0xBB80
    Object_140C95590_1* pBB88;              // 0xBB88
};
struct D2EventTimerQueueStrc
{
    char _unk0x00[0x1438];
    Object_140C95590_1* p1438;              // 0x1438
};

void* sub_0000000140C95480(void*);   // 0x0000000140C95480

// 0x0000000140C95590
void* sub_0000000140C95590(void* pArg1, D2EventTimerQueueStrc* ptGameEventList)
{
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGameEventList);
    Object_140C95590_1* pLocal1 = ptGameEventList->p1438;
    while (pLocal1)
    {
        if (pLocal1->pBB80)
            break;
        pLocal1 = pLocal1->pBB88;
    }
    if (!pLocal1)
    {
        pLocal1 = (Object_140C95590_1*)sub_0000000140C95480(pArg1);
        pLocal1->pBB88 = ptGameEventList->p1438->pBB88;
        ptGameEventList->p1438->pBB88 = pLocal1;
    }
    Object_140C95590_2* pLocal2 = pLocal1->pBB80;
    pLocal1->pBB80 = pLocal2->p28;
    memset(pLocal2, 0, 80);
    return pLocal2;
}
