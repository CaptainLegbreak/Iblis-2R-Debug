// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum
{
    NUM_UNITTYPE = 6,
    NUM_EVENTS = 15,
};
struct D2EventTimerStrc;
struct D2GameStrc;
struct Object_140C96970;
struct UNIT;
struct Object_140C96970
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    UNIT* hUnit;                            // 0x08
    char _unk0x10[0x28];
    Object_140C96970* p38;                  // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};
struct D2EventTimerStrc
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int nUnitType;                          // 0x04
    char _unk0x08[0xC];
    int nExpireFrame;                       // 0x14
    int an18[1];                            // 0x18
    char _unk0x1C[0xC];
    D2EventTimerStrc* pNextFreeEventTimer;  // 0x28
    D2EventTimerStrc* pPreviousQueuedTimer; // 0x30
    char _unk0x38[0x10];
    void* p48;                              // 0x48
};

extern int g_0000000145D2C278[];   // 0x0000000145D2C278
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void EVENT_SetRecurringEvent(void*, void*, int, int, int, int);   // 0x0000000140C94570
D2EventTimerStrc** sub_0000000140C95290(D2GameStrc*, int, int);   // 0x0000000140C95290
// iblis: differs the types here are placeholders, and the code is the same
D2EventTimerStrc** sub_0000000140C95390(D2GameStrc*, int, int);   // 0x0000000140C95390
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C95990(D2GameStrc*, UNIT*);   // 0x0000000140C95990
void* UnitGetEventList(void*);   // 0x0000000140C9B810
void SUNIT_EndStun(UNIT*, int);   // 0x0000000140C9DDD0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140C96970
void Event(D2GameStrc* ptGame, UNIT* hUnit, int eEventType, int nArg4, void* pArg5, int nArg6, int nArg7, int nArg8)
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
    if (UnitGetType(hUnit) == 1 && eEventType == 2 && StatsGetState_1409D1C80(hUnit, 54))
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
    pLocal2->p48 = pArg5;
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
