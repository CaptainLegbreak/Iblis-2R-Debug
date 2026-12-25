// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct D2GameStrc;
struct D2QuestDataStrc;

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int sub_0000000140F13950(void*);   // 0x0000000140F13950

// 0x0000000140D9D590
int sub_0000000140D9D590(D2GameStrc* pArg1)
{
    D2QuestDataStrc* pQuestInfo = QUESTS_GetQuestData(pArg1, 6);
    if (pQuestInfo)
        return sub_0000000140F13950(pQuestInfo);
    else
    {
#line 2273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
        D2_ASSERT(pQuestInfo);
        return 0;
    }
}
