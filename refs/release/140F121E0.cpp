// Starting point from Iblis-Resurrected, ReleaseAssert 0x1405DA1C0 (another build of the same source): right about what the function does, not about Debug's exact form.
// From Iblis-Codex's ACT1Q3_SetRewardGranted (1.14d, Source/D2Game/Quests/a1q3.cpp). D2R first reports
// the quest event through 0x140518720 (tag 'hdm ', an empty optional flag), and returns when the
// quest object is missing.
#include "D2Assert.h"

struct D2BitBufferStrc;
struct D2UnitStrc;
struct D2GameStrc
{
    unsigned char unk0x00[0x104];
    unsigned char nDifficulty;
};
struct D2PlayerDataStrc
{
    unsigned char unk0x00[0x40];
    D2BitBufferStrc* pQuestData[3];
};
struct D2QuestDataStrc
{
    unsigned char unk0x00[0x12];
    unsigned char bActive;
};
struct D2OptionalBoolStrc
{
    D2OptionalBoolStrc() : bHasValue(false) {}
    bool bValue;
    bool bHasValue;
};

D2PlayerDataStrc* UNITS_GetPlayerData(D2UnitStrc* pUnit);   // 0x00000001409F37A0
void sub_0000000140D9FA30(D2GameStrc* pGame, D2UnitStrc* pUnit, unsigned int nTag, const D2OptionalBoolStrc& tFlag);   // 0x0000000140D9FA30
void QUESTRECORD_SetQuestState(D2BitBufferStrc* hQuestRecord, int nQuest, int nState);   // 0x00000001409A5220
void QUESTRECORD_ClearQuestState(D2BitBufferStrc* hQuestRecord, int nQuest, int nState);   // 0x00000001409A52B0
int QUESTRECORD_GetQuestState(D2BitBufferStrc* hQuestRecord, int nQuest, int nState);   // 0x00000001409A5180
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc* pGame, int nQuest);   // 0x0000000140D9F660
void QUESTS_DebugOutput(D2GameStrc* pGame, const char* szMessage, const char* szFile, int nLine);

// 0x0000000140F121E0
void ACT1Q3_SetRewardGranted(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    D2BitBufferStrc* pQuestFlags = UNITS_GetPlayerData(pUnit)->pQuestData[pGame->nDifficulty];

    sub_0000000140D9FA30(pGame, pUnit, 0x206D6468, D2OptionalBoolStrc());

    QUESTRECORD_SetQuestState(pQuestFlags, 3, 0);
    QUESTRECORD_ClearQuestState(pQuestFlags, 3, 1);

    if (!QUESTRECORD_GetQuestState(pQuestFlags, 3, 15))
    {
        D2QuestDataStrc* pQuestData = QUESTS_GetQuestData(pGame, 3);
        if (!pQuestData)
        {
#line 312 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp"
            D2_ASSERT(pQuestInfo != nullptr);
            return;
        }

        pQuestData->bActive = 0;
        QUESTS_DebugOutput(pGame, "deactivated tools of trade", "D2Game\\src\\Quests\\a1q3.cpp", 316);
    }
}
