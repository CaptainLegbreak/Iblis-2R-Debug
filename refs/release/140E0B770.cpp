// Starting point from Iblis-Resurrected, ReleaseAssert 0x140548B60 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140E0B770  Source/D2Game/Quests/a5q1.cpp
// Based on Iblis-Codex ACT5Q1_SetRewardGranted (Source/D2Game/QUESTS/a5q1.cpp): marks Shenk's reward as granted in the
// player's quest record of the game's difficulty.
#include "D2Assert.h"

struct D2UnitStrc;
struct D2BitBufferStrc;
struct D2QuestDataStrc;

struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char nDifficulty;                       // +0x104
};

struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    D2BitBufferStrc* pQuestData[3];                  // +0x40
};

D2PlayerDataStrc* UNITS_GetPlayerData(D2UnitStrc* pUnit);   // 0x00000001409F37A0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc* pGame, int nId);   // 0x0000000140D9F660
int QUESTRECORD_GetQuestState(D2BitBufferStrc* pQuestRecord, int nQuest, int nState);   // 0x00000001409A5180
void QUESTRECORD_ClearQuestState(D2BitBufferStrc* pQuestRecord, int nQuest, int nState);   // 0x00000001409A52B0
void QUESTRECORD_SetQuestState(D2BitBufferStrc* pQuestRecord, int nQuest, int nState);   // 0x00000001409A5220

// 0x0000000140E0B770
void ACT5Q1_SetRewardGranted(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    D2BitBufferStrc* pQuestInfo = UNITS_GetPlayerData(pUnit)->pQuestData[pGame->nDifficulty];

    QUESTRECORD_SetQuestState(pQuestInfo, 35, 0);
    QUESTRECORD_ClearQuestState(pQuestInfo, 35, 1);

    if (!QUESTRECORD_GetQuestState(pQuestInfo, 35, 15))
    {
#line 668 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q1.cpp"
        D2_ASSERT(pQuestInfo != nullptr);
    }
}
