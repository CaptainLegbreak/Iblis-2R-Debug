// Starting point from Iblis-Resurrected, ReleaseAssert 0x1405D9AE0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140F12360  D2Game\src\Quests\a1q1.cpp
// From Iblis-Codex's ACT1Q1_SetRespecRewardGranted (1.14d 0x0058FD50); offsets from the D2R disassembly.
#include "D2Assert.h"

struct D2BitBufferStrc;
struct D2UnitStrc;

struct D2GameStrc
{
    char pad0x000[0x104];
    unsigned char nDifficulty;          // +0x104
};

struct D2PlayerDataStrc
{
    char pad0x00[0x40];
    D2BitBufferStrc* pQuestData[3];     // +0x40
};

struct D2QuestDataStrc
{
    char pad0x00[0x12];
    unsigned char bActive;              // +0x12
};

D2PlayerDataStrc* UNITS_GetPlayerData(D2UnitStrc* pUnit);   // 0x00000001409F37A0
void QUESTRECORD_SetQuestState(D2BitBufferStrc* hQuestRecord, int nQuest, int nState);   // 0x00000001409A5220
void QUESTRECORD_ClearQuestState(D2BitBufferStrc* hQuestRecord, int nQuest, int nState);   // 0x00000001409A52B0
int QUESTRECORD_GetQuestState(D2BitBufferStrc* hQuestRecord, int nQuest, int nState);   // 0x00000001409A5180
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc* pGame, int nId);   // 0x0000000140D9F660
void QUESTS_DebugOutput(D2GameStrc* pGame, const char* szMessage, const char* szFile, int nLine);

// 0x0000000140F12360
void ACT1Q1_SetRespecRewardGranted(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    D2BitBufferStrc* pQuestFlags = UNITS_GetPlayerData(pUnit)->pQuestData[pGame->nDifficulty];

    QUESTRECORD_SetQuestState(pQuestFlags, 0x29, 0);
    QUESTRECORD_ClearQuestState(pQuestFlags, 0x29, 1);

    if (!QUESTRECORD_GetQuestState(pQuestFlags, 0x29, 0x0F))
    {
        D2QuestDataStrc* pQuestData = QUESTS_GetQuestData(pGame, 0x1E);
#line 211 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q1.cpp"
        D2_ASSERT(pQuestInfo != nullptr);
        if (!pQuestData)
        {
            return;
        }

        pQuestData->bActive = 0;

        QUESTS_DebugOutput(pGame, "deactivated respec quest", "D2Game\\src\\Quests\\a1q1.cpp", 215);
    }
}
