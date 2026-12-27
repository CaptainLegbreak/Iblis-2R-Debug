// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2EventTimerQueueStrc;
struct D2EventTimerStrc;
struct D2GameStrc;
struct Object_140C95290;
struct Object_140C95290_1;
struct Object_140C95290_2;
struct Object_140C95290_1
{
    long long _unk0x00[1];
};
struct Object_140C95290_2
{
    long long _unk0x00[64];
};
struct Object_140C95290
{
    char _unk0x00[0x8];
    Object_140C95290_2 a08[10];
    Object_140C95290_1 a1408[1];
};

D2EventTimerQueueStrc* GameGetEvents(D2GameStrc*);   // 0x0000000140C95200
// iblis: differs the object is seen here through a placeholder type of this unit

extern int g_0000000145D2C278[];   // 0x0000000145D2C278

// 0x0000000140C95290
D2EventTimerStrc** sub_0000000140C95290(void* pArg1, int nArg2, int nArg3)
{
#line 115 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 6, "eTOU >= 0 && eTOU < NUM_UNITTYPE");
    int nLocal1 = g_0000000145D2C278[nArg2];
#line 118 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nLocal1 != -1, "nUnitTypeIndex != EVENT_LIST_NONE");
    Object_140C95290* pLocal2 = (Object_140C95290*)GameGetEvents((D2GameStrc*)pArg1);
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
