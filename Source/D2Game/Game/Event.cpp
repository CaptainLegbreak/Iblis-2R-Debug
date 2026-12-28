// Source/D2Game/Game/Event.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 29 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include <cstring>
#include <new>
#include "D2Assert.h"
#include "D2R/Game.h"
#include "intrin.h"
#include "D2Game/GamePrivate.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2EventTimerQueueStrc;
struct D2EventTimerStrc;
struct D2EventTimerStrc_in95990;
struct D2GameStrc_in95080;
struct Game;
struct IAllocator;
struct Object_140C94700;
struct Object_140C94950;
struct Object_140C94E70;
struct Object_140C94E70_2;
struct Object_140C95080_1;
struct Object_140C95120;
struct Object_140C95290;
struct Object_140C95290_1;
struct Object_140C95290_2;
struct Object_140C95390;
struct Object_140C95390_1;
struct Object_140C95480;
struct Object_140C95480_1;
struct Object_140C95480_2;
struct Object_140C95530;
struct Object_140C95530_2;
struct Object_140C95590_1;
struct Object_140C95590_2;
struct Object_140C956A0;
struct Object_140C96970;
struct Object_140C97B70;
struct Object_140C97B70_1;
struct Object_140C97C00;
struct Object_140C97C00_1;

enum
{
    NUM_EVENTS = 15,
};

typedef void (*Fn_140C95AB0)(void*, void*, bool, int, int);
typedef void (*Fn_140C96130)(void*, void*, bool, int, int);
struct D2EventTimerQueueStrc
{
    char _unk0x00[0x1430];
    D2EventTimerStrc* pCurrent;             // 0x1430
    Object_140C956A0* p1438;                // 0x1438
};
struct D2EventTimerStrc
{
    unsigned char n00;                      // 0x00
    unsigned char nUnk01;                   // 0x01
    unsigned short nFlags;                  // 0x02
    int nUnitType;                          // 0x04
    UNIT* pUnit;                            // 0x08
    int n10;                                // 0x10
    int nExpireFrame;                       // 0x14
    int an18[1];                            // 0x18
    char _unk0x1C[0xC];
    D2EventTimerStrc* pNextFreeEventTimer;  // 0x28
    D2EventTimerStrc* pPreviousQueuedTimer; // 0x30
    D2EventTimerStrc* pNext;                // 0x38
    D2EventTimerStrc* pPrevious;            // 0x40
    Fn_140C96130 p48;                       // 0x48
};
struct D2EventTimerStrc_in95990
{
    char _unk0x00[0x2];
    unsigned short nFlags;              // 0x02
    char _unk0x04[0x4];
    UNIT* pUnit;                        // 0x08
    int n10;                            // 0x10
    int nExpireFrame;                   // 0x14
    char _unk0x18[0x20];
    D2EventTimerStrc_in95990* pNext;            // 0x38
    void* pPrevious;                    // 0x40
};
struct D2GameStrc_in95080
{
    char _unk0x00[0x188];
    Object_140C95080_1* hEvents;            // 0x188
};
struct Object_140C94700
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    void* hUnit;                            // 0x08
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x1C];
    Object_140C94700* p38;                  // 0x38
};
struct Object_140C94950
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    void* hUnit;                            // 0x08
    char _unk0x10[0x8];
    int an18[1];                            // 0x18
    char _unk0x1C[0x1C];
    Object_140C94950* p38;                  // 0x38
};
struct Object_140C94E70_2
{
    long long _unk0x00[64];
};
struct Object_140C94E70
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    Object_140C94E70_2 a08[10];
    long long a1408[1];
};
struct Object_140C95080_1
{
    char _unk0x00[0x1438];
    void* p1438;                            // 0x1438
};
struct Object_140C95120
{
    char _unk0x00[0xBB88];
    Object_140C95120* pBB88;                // 0xBB88
};
struct Object_140C95290_2
{
    long long _unk0x00[64];
};
struct Object_140C95290_1
{
    long long _unk0x00[1];
};
struct Object_140C95290
{
    char _unk0x00[0x8];
    Object_140C95290_2 a08[10];
    Object_140C95290_1 a1408[1];
};
struct Object_140C95390_1
{
    long long _unk0x00[64];
};
struct Object_140C95390
{
    char _unk0x00[0xA08];
    Object_140C95390_1 aA08[1];
};
struct Object_140C95480
{
    long long _unk0x00[10];
};
struct Object_140C95480_1
{
    char _unk0x00[0xBB80];
    void* pBB80;                        // 0xBB80
};
struct Object_140C95480_2
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x20];
    unsigned char n50;                  // 0x50
};
struct Object_140C95530
{
    void* p00;                          // 0x00
};
struct Object_140C95530_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};
struct Object_140C95590_1
{
    char _unk0x00[0xBB80];
    Object_140C95590_2* pBB80;              // 0xBB80
    Object_140C95590_1* pBB88;              // 0xBB88
};
struct Object_140C95590_2
{
    char _unk0x00[0x28];
    Object_140C95590_2* p28;                // 0x28
};
struct Object_140C956A0
{
    char _unk0x00[0xBB80];
    D2EventTimerStrc* pBB80;                // 0xBB80
};
struct Object_140C96970
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    UNIT* hUnit;                            // 0x08
    char _unk0x10[0x28];
    Object_140C96970* p38;                  // 0x38
};
struct Object_140C97B70
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C97B70_1
{
    Object_140C97B70* p00;              // 0x00
};
struct Object_140C97C00
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140C97C00_1
{
    Object_140C97C00* p00;              // 0x00
};

extern int g_0000000145D2C278[];   // 0x0000000145D2C278



static D2EventTimerQueueStrc* GameGetEvents(D2GameStrc* ptGame);
static D2EventTimerStrc** sub_0000000140C95290(D2GameStrc* pArg1, int nArg2, int nArg3);
static D2EventTimerStrc** sub_0000000140C95390(D2GameStrc* pArg1, int nArg2, int nArg3);
static void* sub_0000000140C95480(void* pArg1);
static void sub_0000000140C95530(D2EventTimerStrc* pArg1, Object_140C95530* pArg2);
static void* sub_0000000140C95590(void* pArg1, D2EventTimerQueueStrc* ptGameEventList);
static void EVENT_ReleaseTimer(D2EventTimerQueueStrc* ptGameEventList, D2EventTimerStrc* ptEvent);
static void sub_0000000140C957A0(D2GameStrc* ptGame, D2EventTimerStrc* pTimer);
static void* sub_0000000140C95990(D2GameStrc* pArg1, UNIT* pArg2);
static void sub_0000000140C95AB0(D2GameStrc* pArg1, D2EventTimerQueueStrc* pArg2, D2EventTimerStrc* pArg3, int nArg4);
static void sub_0000000140C96130(D2GameStrc* pArg1, D2EventTimerQueueStrc* pArg2, D2EventTimerStrc* pArg3, int nArg4);
static void Event(D2GameStrc* ptGame, UNIT* hUnit, int eEventType, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8);
static void EVENT_InsertInfiniteTimer(D2GameStrc* ptGame, UNIT* hUnit, int eEventType, void* pArg4, int nArg5, int nArg6, int nArg7);


// 0x0000000140C94570
void EVENT_SetRecurringEvent(void* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    EVENT_InsertInfiniteTimer((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, 0, nArg4, nArg5, nArg6);
}

// 0x0000000140C945D0
void EVENT_SetEvent(Game* game, UNIT* unit, int type, unsigned int frame, int param, int extra, int flags)
{
    Event((D2GameStrc*)game, unit, type, (int)frame, nullptr, param, extra, flags);
}

// 0x0000000140C94630
void sub_0000000140C94630(void* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    EVENT_InsertInfiniteTimer((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, pArg4, nArg5, nArg6, nArg7);
}

// 0x0000000140C94690
void sub_0000000140C94690(void* pArg1, void* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8)
{
    Event((D2GameStrc*)pArg1, (UNIT*)pArg2, nArg3, nArg4, pArg5, nArg6, nArg7, nArg8);
}

// 0x0000000140C94700
bool sub_0000000140C94700(void* pArg1, void* hUnit, int nArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_140C94700* ptEvent = (Object_140C94700*)UnitGetEventList(hUnit);
    int nLocal1 = 0;
    while (ptEvent)
    {
        Object_140C94700* pLocal2 = ptEvent->p38;
#line 873 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
        D2_ASSERT(ptEvent->hUnit == hUnit);
        if (ptEvent->n00 == nArg3 && ptEvent->n04 > 0 && (ptEvent->n04 < nLocal1 || nLocal1 == 0) && (!sub_0000000140561840(pArg4) || ptEvent->an18[0] == *(int*)sub_0000000140562960(pArg4)) && (!sub_0000000140561840(pArg5) || ptEvent->an18[1] == *(int*)sub_0000000140562960(pArg5)) && (!sub_0000000140561840(pArg6) || ptEvent->an18[2] == *(int*)sub_0000000140562960(pArg6)))
        {
            if (!sub_0000000140561840(pArg4))
                sub_0000000140C979C0(pArg4, &ptEvent->an18[0]);
            if (!sub_0000000140561840(pArg5))
                sub_0000000140C979C0(pArg5, &ptEvent->an18[1]);
            if (!sub_0000000140561840(pArg6))
                sub_0000000140C979C0(pArg6, &ptEvent->an18[2]);
            return true;
        }
        ptEvent = pLocal2;
    }
    return false;
}

// 0x0000000140C94950
int EVENT_GetEventFrame(void* pArg1, void* hUnit, int nArg3, int nArg4)
{
    Object_140C94950* ptEvent = (Object_140C94950*)UnitGetEventList(hUnit);
    int nLocal1 = 0;
    while (ptEvent)
    {
        Object_140C94950* pLocal2 = ptEvent->p38;
#line 913 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
        D2_ASSERT(ptEvent->hUnit == hUnit);
        if (ptEvent->n00 == nArg3 && ptEvent->n04 > 0 && (ptEvent->n04 < nLocal1 || nLocal1 == 0) && (nArg4 == 0 || ptEvent->an18[0] == nArg4))
            nLocal1 = ptEvent->n04;
        ptEvent = pLocal2;
    }
    return nLocal1;
}

// 0x0000000140C94A50
void EVENT_DeleteEvent(D2GameStrc* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
#line 351 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nArg3 != 14, "eEventType != EVENT_CALLBACK");
    D2EventTimerStrc* pLocal1 = (D2EventTimerStrc*)UnitGetEventList(pArg2);
    while (pLocal1)
    {
        D2EventTimerStrc* pLocal2 = pLocal1->pNext;
#line 356 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
        D2_ASSERT_TEXT(pLocal1->pUnit == pArg2, "ptEvent->hUnit == hUnit");
        if (pLocal1->n00 == nArg3 && (nArg4 == 0 || pLocal1->an18[0] == nArg4))
            sub_0000000140C957A0(pArg1, pLocal1);
        pLocal1 = pLocal2;
    }
}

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
        D2_ASSERT_TEXT((*(void**)&pLocal1->pUnit) == pArg2, "ptEvent->hUnit == hUnit");
        if (pLocal1->n00 == nArg3 && sub_0000000140C98710(pArg4, pLocal1->an18[0], pLocal1->an18[1], pLocal1->an18[2]))
            sub_0000000140C957A0(pArg1, pLocal1);
        pLocal1 = pLocal2;
    }
}

// 0x0000000140C94C80
void sub_0000000140C94C80(D2GameStrc* pArg1, void* pArg2, int nArg3, void* pArg4)
{
#line 407 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nArg3 == 14, "eEventType == EVENT_CALLBACK");
    D2EventTimerStrc* pLocal1 = (D2EventTimerStrc*)UnitGetEventList(pArg2);
    while (pLocal1)
    {
        D2EventTimerStrc* pLocal2 = pLocal1->pNext;
#line 412 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
        D2_ASSERT_TEXT((*(void**)&pLocal1->pUnit) == pArg2, "ptEvent->hUnit == hUnit");
        if (pLocal1->n00 == nArg3 && pArg4 == (*(void**)&pLocal1->p48))
            sub_0000000140C957A0(pArg1, pLocal1);
        pLocal1 = pLocal2;
    }
}

// 0x0000000140C94D70
void sub_0000000140C94D70(void* pArg1, UNIT* hUnit)
{
#line 448 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(!UnitGetEventList(hUnit));
    if (UnitGetEventList(hUnit))
        sub_0000000140C94DF0(pArg1, hUnit);
    sub_0000000140C9B7A0(hUnit, nullptr);
}

// 0x0000000140C94DF0
void sub_0000000140C94DF0(void* pArg1, void* pArg2)
{
    D2EventTimerStrc* pLocal1 = (D2EventTimerStrc*)UnitGetEventList(pArg2);
    while (pLocal1)
    {
        D2EventTimerStrc* pLocal2 = pLocal1->pNext;
        sub_0000000140C957A0((D2GameStrc*)pArg1, pLocal1);
        (*(void**)&pLocal1->pUnit) = nullptr;
        pLocal1 = pLocal2;
    }
    sub_0000000140C9B7A0((UNIT*)pArg2, nullptr);
}

// 0x0000000140C94E70
void sub_0000000140C94E70(D2GameStrc* pArg1)
{
    Object_140C94E70* pLocal1 = (Object_140C94E70*)GameGetEvents(pArg1);
    pLocal1->n00 = pArg1->nFrame % 64;
    sub_0000000140C963F0(pArg1, pLocal1, (void*)pLocal1->a1408[2], 0);
    sub_0000000140C963F0(pArg1, pLocal1, (void*)((long long*)(&pLocal1->a08[2]))[pLocal1->n00], 1);
    sub_0000000140C95AB0(pArg1, (D2EventTimerQueueStrc*)pLocal1, (D2EventTimerStrc*)pLocal1->a1408[0], 0);
    sub_0000000140C95AB0(pArg1, (D2EventTimerQueueStrc*)pLocal1, (D2EventTimerStrc*)((long long*)(&pLocal1->a08[0]))[pLocal1->n00], 1);
    sub_0000000140C95DF0(pArg1, pLocal1, (void*)pLocal1->a1408[1], 0);
    sub_0000000140C95DF0(pArg1, pLocal1, (void*)((long long*)(&pLocal1->a08[1]))[pLocal1->n00], 1);
    sub_0000000140C96130(pArg1, (D2EventTimerQueueStrc*)pLocal1, (D2EventTimerStrc*)pLocal1->a1408[3], 0);
    sub_0000000140C96130(pArg1, (D2EventTimerQueueStrc*)pLocal1, (D2EventTimerStrc*)((long long*)(&pLocal1->a08[3]))[pLocal1->n00], 1);
    sub_0000000140C966B0(pArg1, pLocal1, (void*)pLocal1->a1408[4], 0);
    sub_0000000140C966B0(pArg1, pLocal1, (void*)((long long*)(&pLocal1->a08[4]))[pLocal1->n00], 1);
}

// 0x0000000140C95080
void GAME_InitEvents(D2GameStrc* ptGame)
{
#line 820 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(!((D2GameStrc_in95080*)ptGame)->hEvents, "!ptGame->hEvents");
    if (((D2GameStrc_in95080*)ptGame)->hEvents)
        sub_0000000140C95120((D2GameStrc*)((D2GameStrc_in95080*)ptGame));
    Object_140C95080_1* pLocal1 = (Object_140C95080_1*)sub_0000000140C97C00(sub_0000000141A00380());
    pLocal1->p1438 = sub_0000000140C95480(((D2GameStrc_in95080*)ptGame));
    ((D2GameStrc_in95080*)ptGame)->hEvents = pLocal1;
}

// 0x0000000140C95120
void sub_0000000140C95120(D2GameStrc* pArg1)
{
    D2EventTimerQueueStrc* ptGameEventList = GameGetEvents(pArg1);
#line 799 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGameEventList);
    if (!ptGameEventList)
        return;
    Object_140C95120* pLocal1 = (*(Object_140C95120**)&ptGameEventList->p1438);
    while (pLocal1)
    {
        Object_140C95120* pLocal2 = pLocal1->pBB88;
        void* pLocal3 = sub_0000000141A00380();
        sub_0000000140C97A90(pLocal3, pLocal1);
        pLocal1 = pLocal2;
    }
    void* pLocal4 = sub_0000000141A00380();
    sub_0000000140C97B20(pLocal4, ptGameEventList);
    pArg1->hEvents = nullptr;
}

// 0x0000000140C95200
static D2EventTimerQueueStrc* GameGetEvents(D2GameStrc* ptGame)
{
#line 101 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGame);
#line 102 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGame->hEvents);
    return (D2EventTimerQueueStrc*)(ptGame->hEvents);
}

// 0x0000000140C95290
static D2EventTimerStrc** sub_0000000140C95290(D2GameStrc* pArg1, int nArg2, int nArg3)
{
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 6, "eTOU >= 0 && eTOU < NUM_UNITTYPE");
    int nLocal1 = g_0000000145D2C278[nArg2];
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nLocal1 != -1, "nUnitTypeIndex != EVENT_LIST_NONE");
    Object_140C95290* pLocal2 = (Object_140C95290*)GameGetEvents(pArg1);
    if (nArg3 == -1)
    {
        return (D2EventTimerStrc**)(&pLocal2->a1408[nLocal1]);
    }
    else
    {
        void* pLocal3 = &pLocal2->a08[nLocal1];
        return (D2EventTimerStrc**)((void**)pLocal3 + (nArg3 % 64));
    }
}

// 0x0000000140C95390
static D2EventTimerStrc** sub_0000000140C95390(D2GameStrc* pArg1, int nArg2, int nArg3)
{
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 6, "eTOU >= 0 && eTOU < NUM_UNITTYPE");
    int nLocal1 = g_0000000145D2C278[nArg2];
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nLocal1 != -1, "nUnitTypeIndex != EVENT_LIST_NONE");
    Object_140C95390* pLocal2 = (Object_140C95390*)GameGetEvents(pArg1);
    if (nArg3 == -1)
    {
        return 0;
    }
    else
    {
        void* pLocal3 = &pLocal2->aA08[nLocal1];
        return (D2EventTimerStrc**)((void**)pLocal3 + (nArg3 % 64));
    }
}

// 0x0000000140C95480
static void* sub_0000000140C95480(void* pArg1)
{
    Object_140C95480_1* pLocal1 = (Object_140C95480_1*)sub_0000000140C97B70(sub_0000000141A00380());
    Object_140C95480_2* pLocal2 = (Object_140C95480_2*)(&((Object_140C95480*)pLocal1)[0]);
    pLocal1->pBB80 = pLocal2;
    int nLocal3 = 0;
    for (; nLocal3 < 599; ++nLocal3)
    {
        pLocal2->p28 = &pLocal2->n50;
        pLocal2 = (Object_140C95480_2*)(&pLocal2->n50);
    }
    pLocal2->p28 = 0;
    return pLocal1;
}

// 0x0000000140C95530
static void sub_0000000140C95530(D2EventTimerStrc* pArg1, Object_140C95530* pArg2)
{
    Object_140C95530_2* pLocal1 = (Object_140C95530_2*)pArg2->p00;
    (*(void**)&pArg1->pNextFreeEventTimer) = pLocal1;
    (*(void**)&pArg1->pPreviousQueuedTimer) = 0;
    if (pLocal1)
    {
        pLocal1->p30 = pArg1;
    }
    pArg2->p00 = pArg1;
}

// 0x0000000140C95590
static void* sub_0000000140C95590(void* pArg1, D2EventTimerQueueStrc* ptGameEventList)
{
#line 203 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGameEventList);
    Object_140C95590_1* pLocal1 = (*(Object_140C95590_1**)&ptGameEventList->p1438);
    while (pLocal1)
    {
        if (pLocal1->pBB80)
            break;
        pLocal1 = pLocal1->pBB88;
    }
    if (!pLocal1)
    {
        pLocal1 = (Object_140C95590_1*)sub_0000000140C95480(pArg1);
        pLocal1->pBB88 = (*(Object_140C95590_1**)&ptGameEventList->p1438)->pBB88;
        (*(Object_140C95590_1**)&ptGameEventList->p1438)->pBB88 = pLocal1;
    }
    Object_140C95590_2* pLocal2 = pLocal1->pBB80;
    pLocal1->pBB80 = pLocal2->p28;
    memset(pLocal2, 0, 80);
    return pLocal2;
}

// 0x0000000140C956A0
static void EVENT_ReleaseTimer(D2EventTimerQueueStrc* ptGameEventList, D2EventTimerStrc* ptEvent)
{
#line 231 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptEvent);
#line 232 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGameEventList);
    Object_140C956A0* ptHeader = ptGameEventList->p1438;
#line 237 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptHeader);
    ptEvent->pNextFreeEventTimer = ptHeader->pBB80;
    (*(void**)&ptEvent->pPreviousQueuedTimer) = nullptr;
    ptHeader->pBB80 = ptEvent;
    (*(short*)&ptEvent->nFlags) = 2;
}

// 0x0000000140C957A0
static void sub_0000000140C957A0(D2GameStrc* ptGame, D2EventTimerStrc* pTimer)
{
    D2EventTimerQueueStrc* ptGameEventList = GameGetEvents(ptGame);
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

// 0x0000000140C95990
static void* sub_0000000140C95990(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2EventTimerQueueStrc* ptGameEventList = GameGetEvents(pArg1);
#line 321 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGameEventList);
    D2EventTimerStrc_in95990* pLocal1 = (D2EventTimerStrc_in95990*)((void*(*)(void*, void*))sub_0000000140C95590)(pArg1, ptGameEventList);
    pLocal1->pUnit = pArg2;
    pLocal1->pNext = (D2EventTimerStrc_in95990*)UnitGetEventList(pArg2);
    if (pLocal1->pNext)
        pLocal1->pNext->pPrevious = pLocal1;
    pLocal1->pPrevious = nullptr;
    ((void(*)(UNIT*, D2EventTimerStrc_in95990*))sub_0000000140C9B7A0)(pArg2, pLocal1);
    pLocal1->nExpireFrame = UnitGetType(pArg2);
    pLocal1->n10 = ((int(*)(UNIT*, const char*, int))UnitGetIdEx)(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp", 336);
    pLocal1->nFlags &= -3;
    return pLocal1;
}

// 0x0000000140C95AB0
static void sub_0000000140C95AB0(D2GameStrc* pArg1, D2EventTimerQueueStrc* pArg2, D2EventTimerStrc* pArg3, int nArg4)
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
                if ((*(Fn_140C95AB0*)&pArg3->p48))
                    (*(Fn_140C95AB0*)&pArg3->p48)(pArg1, (*(void**)&pArg3->pUnit), *(bool*)&pArg3->n00, pArg3->an18[0], pArg3->an18[1]);
                else
                    sub_0000000140BE5510(pArg1, (*(void**)&pArg3->pUnit), pArg3->n00, pArg3->an18[0], pArg3->an18[1], pArg3->an18[2]);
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
        if ((*(Fn_140C95AB0*)&pArg3->p48))
            (*(Fn_140C95AB0*)&pArg3->p48)(pArg1, (*(void**)&pArg3->pUnit), *(bool*)&pArg3->n00, pArg3->an18[0], pArg3->an18[1]);
        else
            sub_0000000140BE5510(pArg1, (*(void**)&pArg3->pUnit), pArg3->n00, pArg3->an18[0], pArg3->an18[1], pArg3->an18[2]);
        pArg3->nFlags &= -2;
        if (pArg3->nFlags & 8)
            sub_0000000140C957A0(pArg1, pArg3);
        pArg3 = pArg2->pCurrent;
    }
}

// 0x0000000140C96130
static void sub_0000000140C96130(D2GameStrc* pArg1, D2EventTimerQueueStrc* pArg2, D2EventTimerStrc* pArg3, int nArg4)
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
#line 610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
                D2_ASSERT_TEXT(!(pArg3->nFlags & 2), "!(ptEvent->wFlags & EVENT_UNREGISTERED_FLAG)");
                if (pArg3->p48)
                    pArg3->p48(pArg1, (*(void**)&pArg3->pUnit), *(bool*)&pArg3->n00, pArg3->an18[0], pArg3->an18[1]);
                else
                    sub_0000000140E81050(pArg1, (*(void**)&pArg3->pUnit), pArg3->n00);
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
#line 636 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
        D2_ASSERT_TEXT(!(pArg3->nFlags & 2), "!(ptEvent->wFlags & EVENT_UNREGISTERED_FLAG)");
        if (pArg3->p48)
            pArg3->p48(pArg1, (*(void**)&pArg3->pUnit), *(bool*)&pArg3->n00, pArg3->an18[0], pArg3->an18[1]);
        else
            sub_0000000140E81050(pArg1, (*(void**)&pArg3->pUnit), pArg3->n00);
        pArg3->nFlags &= -2;
        if (pArg3->nFlags & 8)
            sub_0000000140C957A0(pArg1, pArg3);
        pArg3 = pArg2->pCurrent;
    }
}

// 0x0000000140C96970
static void Event(D2GameStrc* ptGame, UNIT* hUnit, int eEventType, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8)
{
    int eTOU = UnitGetType(hUnit);
#line 944 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(eTOU >= 0 && eTOU < NUM_UNITTYPE);
#line 945 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(g_0000000145D2C278[eTOU] != -1, "sgcpnTypeToListLookup[eTOU] != EVENT_LIST_NONE");
    if (eEventType == 2)
    {
        int nCount = 0;
        Object_140C96970* ptEvent = (Object_140C96970*)UnitGetEventList(hUnit);
        while (ptEvent)
        {
            Object_140C96970* pLocal1 = ptEvent->p38;
#line 957 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
            D2_ASSERT(ptEvent->hUnit == hUnit);
            if (ptEvent->n00 == 2)
                ++nCount;
            ptEvent = pLocal1;
        }
        if (nCount >= 4)
            DebugTrace((char const*)"Monster %d has %d AI events!", UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp", 968), nCount);
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
        D2_ASSERT(nCount <= 4);
    }
#line 975 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGame && hUnit && eEventType < NUM_EVENTS);
    if (eEventType >= 15)
        return;
    if (nArg4 == -1)
    {
        EVENT_SetRecurringEvent(ptGame, hUnit, eEventType, nArg6, nArg7, nArg8);
        return;
    }
    if (nArg4 <= ptGame->nFrame)
        nArg4 = ptGame->nFrame + 1;
    if (UnitGetType(hUnit) == 1 && eEventType == 2 && StatsGetState(hUnit, 54))
    {
        SUNIT_EndStun(hUnit, 0);
        if (UnitIsDead(hUnit))
            return;
    }
    D2EventTimerStrc* pLocal2 = (D2EventTimerStrc*)sub_0000000140C95990(ptGame, hUnit);
    pLocal2->n00 = (unsigned char)eEventType;
    pLocal2->nUnitType = nArg4;
    pLocal2->an18[0] = nArg6;
    pLocal2->an18[1] = nArg7;
    pLocal2->an18[2] = nArg8;
    (*(void**)&pLocal2->p48) = pArg5;
    D2EventTimerStrc** pLocal3 = sub_0000000140C95390(ptGame, pLocal2->nExpireFrame, pLocal2->nUnitType);
    pLocal2->pNextFreeEventTimer = nullptr;
    pLocal2->pPreviousQueuedTimer = *pLocal3;
    if (pLocal2->pPreviousQueuedTimer)
        pLocal2->pPreviousQueuedTimer->pNextFreeEventTimer = pLocal2;
    *pLocal3 = pLocal2;
    D2EventTimerStrc** pLocal4 = sub_0000000140C95290(ptGame, pLocal2->nExpireFrame, pLocal2->nUnitType);
    if (!*pLocal4)
        *pLocal4 = pLocal2;
}

// 0x0000000140C96D70
static void EVENT_InsertInfiniteTimer(D2GameStrc* ptGame, UNIT* hUnit, int eEventType, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    int eTOU = UnitGetType(hUnit);
#line 1043 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(eTOU >= 0 && eTOU < NUM_UNITTYPE);
#line 1044 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(g_0000000145D2C278[eTOU] != -1, "sgcpnTypeToListLookup[eTOU] != EVENT_LIST_NONE");
#line 1047 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(ptGame && hUnit && eEventType < NUM_EVENTS);
    if (eEventType >= 15)
        return;
#line 1052 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT(eEventType < NUM_EVENTS);
    D2EventTimerStrc* pLocal1 = (D2EventTimerStrc*)sub_0000000140C95990(ptGame, hUnit);
    pLocal1->n00 = (unsigned char)eEventType;
    pLocal1->nUnitType = -1;
    pLocal1->nFlags |= 4;
    pLocal1->an18[0] = nArg5;
    pLocal1->an18[1] = nArg6;
    pLocal1->an18[2] = nArg7;
    (*(void**)&pLocal1->p48) = pArg4;
    void* pLocal2 = sub_0000000140C95290(ptGame, UnitGetType(hUnit), -1);
    sub_0000000140C95530(pLocal1, (Object_140C95530*)pLocal2);
}

// 0x0000000140C97B70
void* sub_0000000140C97B70(void* pArg1)
{
    Object_140C97B70_1* pLocal2 = (Object_140C97B70_1*)sub_0000000141A00430();
    void* pLocal4 = operator new(48016, ((void* (*)(void*, int, int))pLocal2->p00->p08)(pLocal2, 0xBB90, 16));
    __stosb((unsigned char*)pLocal4, 0, 48016);
    void* pLocal1 = pLocal4;
    return pLocal1;
}

// 0x0000000140C97C00
void* sub_0000000140C97C00(void* pArg1)
{
    Object_140C97C00_1* pLocal2 = (Object_140C97C00_1*)sub_0000000141A00430();
    void* pLocal4 = operator new(5184, ((void* (*)(void*, int, int))pLocal2->p00->p08)(pLocal2, 0x1440, 16));
    __stosb((unsigned char*)pLocal4, 0, 5184);
    void* pLocal1 = pLocal4;
    return pLocal1;
}

