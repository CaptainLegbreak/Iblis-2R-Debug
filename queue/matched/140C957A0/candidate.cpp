// 0x0000000140C957A0  D2Game\src\Game\Event.cpp
// EVENT_FreeTimer, from Iblis-Codex's 1.14d body (Source/D2Game/GAME/Event.cpp, 0x00540CD0): a running timer is only
// marked (flag 8); otherwise it is unlinked from its frame list (and the queue's cursor), from its unit's timer list,
// and released (0x140C956A0).
#include "D2Assert.h"

struct UNIT;
struct D2EventTimerStrc;

struct D2EventTimerQueueStrc
{
    char _unk0x0000[0x1430];
    D2EventTimerStrc* pCurrent;                        // +0x1430
};

struct D2GameStrc;

struct D2EventTimerStrc
{
    unsigned char nUnk00;                              // +0x00
    unsigned char nUnk01;                              // +0x01
    unsigned short nFlags;                             // +0x02
    int nUnitType;                                     // +0x04
    UNIT* pUnit;                                 // +0x08
    char _unk0x10[0x14 - 0x10];
    int nExpireFrame;                                  // +0x14
    char _unk0x18[0x28 - 0x18];
    D2EventTimerStrc* pNextFreeEventTimer;             // +0x28
    D2EventTimerStrc* pPreviousQueuedTimer;            // +0x30
    D2EventTimerStrc* pNext;                           // +0x38
    D2EventTimerStrc* pPrevious;                       // +0x40
};

D2EventTimerStrc** sub_0000000140C95290(D2GameStrc* ptGame, int nExpireFrame, int nUnitType);   // 0x0000000140C95290
D2EventTimerStrc** sub_0000000140C95390(D2GameStrc* ptGame, int nExpireFrame, int nUnitType);   // 0x0000000140C95390
void sub_0000000140C9B7A0(UNIT* pUnit, D2EventTimerStrc* pTimer);   // 0x0000000140C9B7A0

D2EventTimerQueueStrc* sub_0000000140C95200(D2GameStrc* ptGame);   // 0x0000000140C95200
void EVENT_ReleaseTimer(D2EventTimerQueueStrc* pQueue, D2EventTimerStrc* pTimer);   // 0x0000000140C956A0

// 0x0000000140C957A0
void sub_0000000140C957A0(D2GameStrc* ptGame, D2EventTimerStrc* pTimer)
{
    D2EventTimerQueueStrc* ptGameEventList = sub_0000000140C95200(ptGame);
#line 255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGameEventList);

    if (pTimer->nFlags & 1)
    {
        pTimer->nFlags |= 8;
        return;
    }

    if (pTimer == ptGameEventList->pCurrent)
        ptGameEventList->pCurrent = pTimer->pNextFreeEventTimer;

    if (pTimer->pPreviousQueuedTimer)
    {
        pTimer->pPreviousQueuedTimer->pNextFreeEventTimer = pTimer->pNextFreeEventTimer;
    }
    else
    {
        D2EventTimerStrc** ppEventTimer = sub_0000000140C95290(ptGame, pTimer->nExpireFrame, pTimer->nUnitType);
        *ppEventTimer = pTimer->pNextFreeEventTimer;
    }

    if (pTimer->pNextFreeEventTimer)
    {
        pTimer->pNextFreeEventTimer->pPreviousQueuedTimer = pTimer->pPreviousQueuedTimer;
    }
    else
    {
        D2EventTimerStrc** ppEventTimer = sub_0000000140C95390(ptGame, pTimer->nExpireFrame, pTimer->nUnitType);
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

    EVENT_ReleaseTimer(ptGameEventList, pTimer);
}
