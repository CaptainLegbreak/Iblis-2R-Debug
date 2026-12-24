// Starting point from Iblis-Resurrected, ReleaseAssert 0x1405181C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140DA0740  Source/D2Game/Quests/Quests.cpp
// Based on Iblis-Codex QUESTS_SetGlobalState (Source/D2Game/QUESTS/QUESTS.CPP): the game's global quest record, once the quest set
// is picked.
#include "D2Assert.h"

struct D2BitBufferStrc;

struct D2QuestControlStrc
{
    char _unk0x00[0xC];
    int bPickedSet;                                  // +0x0C
    D2BitBufferStrc* pQuestFlags;                    // +0x10
};

struct D2GameStrc
{
    char _unk0x0000[0x21D8];
    D2QuestControlStrc* pQuestControl;               // +0x21D8
};

void QUESTRECORD_SetQuestState(D2BitBufferStrc* pQuestRecord, int nQuest, int nState);   // 0x00000001409A5220

// 0x0000000140DA0740
void QUESTS_SetGlobalState(D2GameStrc* pGame, int nQuestId, int nState)
{
    D2QuestControlStrc* pQuestControl = pGame->pQuestControl;
#line 2216 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\Quests.cpp"
    D2_ASSERT(pQuestHead->bPickedSet);

    QUESTRECORD_SetQuestState(pQuestControl->pQuestFlags, nQuestId, nState);
}
