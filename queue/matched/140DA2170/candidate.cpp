// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;
struct D2QuestDataStrc
{
    char _unk0x00[0x11];
    unsigned char bNotIntro;                // 0x11
    unsigned char n12;                      // 0x12
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660

// 0x0000000140DA2170
void sub_0000000140DA2170(D2GameStrc* pArg1, int nArg2)
{
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, nArg2);
    if (pQuestInfo)
    {
        pQuestInfo->bNotIntro = 1;
        pQuestInfo->n12 = 1;
        return;
    }
#line 1731 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestInfo != nullptr);
}
