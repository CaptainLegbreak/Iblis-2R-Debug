// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2GameStrc;
struct D2QuestDataStrc;
struct Object_140F2F8A0;
struct Object_140F2F8A0
{
    char _unk0x00[0x3];
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
    char _unk0x05[0x3];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
};
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140F2F8A0
void sub_0000000140F2F8A0(D2GameStrc** pArg1, unsigned char nArg2)
{
    D2QuestDataStrc* pLocal1 = QUESTS_GetQuestData(*pArg1, 24);
#line 224 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a4q3.cpp"
    D2_ASSERT_TEXT(pLocal1 && pLocal1->bNotIntro, "pQuestInfo && pQuestInfo->bInThisGame");
    Object_140F2F8A0* pLocal2 = (Object_140F2F8A0*)(&pLocal1->n20);
    pLocal2->n04 = 1;
    pLocal2->n03 = 1;
    pLocal2->n08 = 4;
    pLocal2->n14 = 1;
}
