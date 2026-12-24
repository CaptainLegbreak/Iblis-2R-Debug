// Starting point from Iblis-Resurrected, ReleaseAssert 0x140518220 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct D2QuestDataStrc
{
    int nQuestId;
    unsigned char pad[0x30c];
    D2QuestDataStrc* pNext;
};

struct D2QuestControlStrc
{
    D2QuestDataStrc* pFirst;
};

struct D2GameStrc
{
    unsigned char pad[0x21d8];
    D2QuestControlStrc* pQuestControl;
};

// 0x0000000140D9F660
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc* pGame, int nQuestId)
{
    D2QuestControlStrc* pControl = pGame->pQuestControl;
#line 113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(nId >= 0);
    if (nQuestId < 0 || !pControl)
        return nullptr;
    for (auto* pQuest = pControl->pFirst; pQuest; pQuest = pQuest->pNext)
    {
        if (pQuest->nQuestId == nQuestId)
            return pQuest;
    }
    return nullptr;
}
