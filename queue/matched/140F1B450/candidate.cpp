// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F1B450;
struct Object_140F1B450_1;
struct Object_140F1B450
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140F1B450_1
{
    char _unk0x00[0x63];
    unsigned char n63;                  // 0x63
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F1B450
int sub_0000000140F1B450(void* pArg1)
{
    Object_140F1B450* pQuestInfo = (Object_140F1B450*)QUESTS_GetQuestData((D2GameStrc*)pArg1, 4);
    if (pQuestInfo)
    {
        Object_140F1B450_1* pLocal2 = (Object_140F1B450_1*)(&pQuestInfo->n20);
        return pLocal2->n63;
    }
    else
    {
#line 1984 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp"
        D2_ASSERT_TEXT(pQuestInfo, "pQuestInfo");
        return 0;
    }
}
