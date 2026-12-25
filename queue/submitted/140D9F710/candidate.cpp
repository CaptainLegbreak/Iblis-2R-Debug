// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct UNIT;
struct Object_140D9F710;
struct Object_140D9F710_1;
struct Object_140D9F710
{
    Object_140D9F710_1* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_140D9F710_1
{
    int n00;                            // 0x00
};

void* UnitGetQuestEventList(UNIT*);   // 0x00000001409F4A60

// 0x0000000140D9F710
void* sub_0000000140D9F710(void* hUnit, int nArg2)
{
    Object_140D9F710* pLocal1 = (Object_140D9F710*)UnitGetQuestEventList((UNIT*)hUnit);
#line 139 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT_TEXT(hUnit, "hUnit");
    while (pLocal1 && pLocal1->p00)
    {
        if (pLocal1->p00->n00 == nArg2)
        {
            return pLocal1->p00;
        }
        pLocal1 = (Object_140D9F710*)pLocal1->p08;
    }
    return 0;
}
