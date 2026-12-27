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
struct UNIT;
struct D2EventTimerStrc
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned short nFlags;              // 0x02
    int nUnitType;                      // 0x04
    char _unk0x08[0x10];
    int an18[1];                            // 0x18
    char _unk0x1C[0x2C];
    void* p48;                              // 0x48
};

extern int g_0000000145D2C278[];   // 0x0000000145D2C278
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
D2EventTimerStrc** sub_0000000140C95290(D2GameStrc*, int, int);   // 0x0000000140C95290
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C95530(void*, void*);   // 0x0000000140C95530
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C95990(D2GameStrc*, UNIT*);   // 0x0000000140C95990

// 0x0000000140C96D70
void sub_0000000140C96D70(D2GameStrc* ptGame, UNIT* hUnit, int eEventType, void* pArg4, int nArg5, int nArg6, int nArg7)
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
    pLocal1->p48 = pArg4;
    void* pLocal2 = sub_0000000140C95290(ptGame, UnitGetType(hUnit), -1);
    sub_0000000140C95530(pLocal1, pLocal2);
}
