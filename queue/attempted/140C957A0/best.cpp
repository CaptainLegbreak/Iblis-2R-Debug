// 0x0000000140C957A0  D2Game\src\Game\Event.cpp
// EVENT_FreeTimer, from Iblis-Codex's 1.14d body (Source/D2Game/GAME/Event.cpp, 0x00540CD0): a running timer is only
// marked (flag 8); otherwise it is unlinked from its frame list (and the queue's cursor), from its unit's timer list,
// and pushed on the slab's free list. D2R asserts the game and its timer queue (lines 101-102, in the queue getter),
// the queue (255) and the slab (237).
#include "D2Assert.h"

struct D2UnitStrc;
struct D2EventTimerStrc;

struct D2EventTimerSlabListStrc
{
    char _unk0x0000[0xBB80];
    D2EventTimerStrc* pFreeEventTimerListHead;         // +0xBB80
};

struct D2EventTimerQueueStrc
{
    char _unk0x0000[0x1430];
    D2EventTimerStrc* pCurrent;                        // +0x1430
    D2EventTimerSlabListStrc* pSlabListHead;           // +0x1438
};

struct D2GameStrc
{
    char _unk0x000[0x188];
    D2EventTimerQueueStrc* pTimerQueue;                // +0x188
};

struct D2EventTimerStrc
{
    unsigned char nUnk00;                              // +0x00
    unsigned char nUnk01;                              // +0x01
    unsigned short nFlags;                             // +0x02
    int nUnitType;                                     // +0x04
    D2UnitStrc* pUnit;                                 // +0x08
    char _unk0x10[0x14 - 0x10];
    int nExpireFrame;                                  // +0x14
    char _unk0x18[0x28 - 0x18];
    D2EventTimerStrc* pNextFreeEventTimer;             // +0x28
    D2EventTimerStrc* pPreviousQueuedTimer;            // +0x30
    D2EventTimerStrc* pNext;                           // +0x38
    D2EventTimerStrc* pPrevious;                       // +0x40
};

D2EventTimerStrc** sub_0000000140C95290(D2GameStrc* ptGameEventList, int nExpireFrame, int nUnitType);   // 0x0000000140C95290
D2EventTimerStrc** sub_0000000140C95390(D2GameStrc* ptGameEventList, int nExpireFrame, int nUnitType);   // 0x0000000140C95390
void sub_0000000140C9B7A0(D2UnitStrc* pUnit, D2EventTimerStrc* pTimer);   // 0x0000000140C9B7A0

static __forceinline D2EventTimerQueueStrc* EVENT_GetTimerQueue(D2GameStrc* ptGameEventList)
{
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGameEventList);
    D2_ASSERT(ptGameEventList->pTimerQueue);
    return ptGameEventList->pTimerQueue;
}

void EVENT_ReleaseTimer(D2EventTimerQueueStrc* pQueue, D2EventTimerStrc* pTimer);   // 0x0000000140C956A0

// 0x0000000140C957A0
void sub_0000000140C957A0(D2GameStrc* ptGameEventList, D2EventTimerStrc* pTimer)
{
    D2EventTimerQueueStrc* pTimerQueue = EVENT_GetTimerQueue(ptGameEventList);
    D2_ASSERT(pTimerQueue);

    if (pTimer->nFlags & 1)
    {
        pTimer->nFlags |= 8;
        return;
    }

    if (pTimer == pTimerQueue->pCurrent)
        pTimerQueue->pCurrent = pTimer->pNextFreeEventTimer;

    if (pTimer->pPreviousQueuedTimer)
    {
        pTimer->pPreviousQueuedTimer->pNextFreeEventTimer = pTimer->pNextFreeEventTimer;
    }
    else
    {
        D2EventTimerStrc** ppEventTimer = sub_0000000140C95290(ptGameEventList, pTimer->nExpireFrame, pTimer->nUnitType);
        *ppEventTimer = pTimer->pNextFreeEventTimer;
    }

    if (pTimer->pNextFreeEventTimer)
    {
        pTimer->pNextFreeEventTimer->pPreviousQueuedTimer = pTimer->pPreviousQueuedTimer;
    }
    else
    {
        D2EventTimerStrc** ppEventTimer = sub_0000000140C95390(ptGameEventList, pTimer->nExpireFrame, pTimer->nUnitType);
        if (ppEventTimer && *ppEventTimer == pTimer)
            *ppEventTimer = pTimer->pPreviousQueuedTimer;
    }

    if (pTimer->pUnit)
    {
        if (pTimer->pNext)
            pTimer->pNext->pPrevious = pTimer->pPrevious;

        if (pTimer->pPrevious)
            pTimer->pPrevious->pNext = pTimer->pNext;
        else
            sub_0000000140C9B7A0(pTimer->pUnit, pTimer->pNext);
    }

    EVENT_ReleaseTimer(pTimerQueue, pTimer);
}
