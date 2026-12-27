// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2EventTimerStrc;
struct D2GameStrc;
struct Object_140C95390;
struct Object_140C95390_1;
struct Object_140C95390_1
{
    long long _unk0x00[64];
};
struct Object_140C95390
{
    char _unk0x00[0xA08];
    Object_140C95390_1 aA08[1];
};

void* sub_0000000140C95200(D2GameStrc*);   // 0x0000000140C95200
// iblis: differs the types here are placeholders, and the code is the same

extern int g_0000000145D2C278[];   // 0x0000000145D2C278

// 0x0000000140C95390
D2EventTimerStrc** sub_0000000140C95390(void* pArg1, int nArg2, int nArg3)
{
#line 141 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nArg2 >= 0 && nArg2 < 6, "eTOU >= 0 && eTOU < NUM_UNITTYPE");
    int nLocal1 = g_0000000145D2C278[nArg2];
#line 144 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\Event.cpp"
    D2_ASSERT_TEXT(nLocal1 != -1, "nUnitTypeIndex != EVENT_LIST_NONE");
    Object_140C95390* pLocal2 = (Object_140C95390*)sub_0000000140C95200((D2GameStrc*)pArg1);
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
