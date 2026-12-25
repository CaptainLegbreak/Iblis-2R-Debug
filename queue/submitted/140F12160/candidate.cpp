// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F14250;
struct Object_140F14250_1;
struct Object_140F12160;
struct Object_140F12160
{
    void* p00;                          // 0x00
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F14250(Object_140F14250*, Object_140F14250_1*);   // 0x0000000140F14250

// 0x0000000140F12160
void sub_0000000140F12160(Object_140F12160* pArg1)
{
    void* pQuestInfo = QUESTS_GetQuestData((D2GameStrc*)pArg1->p00, 5);
    if (pQuestInfo)
    {
        sub_0000000140F14250((Object_140F14250*)pQuestInfo, (Object_140F14250_1*)pArg1);
        return;
    }
#line 954 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q5.cpp"
    D2_ASSERT_TEXT(pQuestInfo, "pQuestInfo");
}
