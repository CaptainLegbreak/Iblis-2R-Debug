// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
void sub_0000000140F339C0(void*, void*);   // 0x0000000140F339C0

// 0x0000000140D9DE20
void sub_0000000140D9DE20(D2GameStrc** pArg1)
{
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(*pArg1, 15);
    if (pQuestInfo)
    {
        sub_0000000140F339C0(pQuestInfo, pArg1);
        return;
    }
#line 2523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestInfo);
}
