// Starting point from Iblis-2R, Release 0x1403CEC70 (another build of the same source): right about what the function does, not about Debug's exact form.
// iblis: std:c++17
#include "D2Assert.h"
typedef unsigned char uint8_t;

struct D2GameStrc;
struct D2QuestDataStrc;
typedef bool (*QUESTCALLBACK_1403CEC70)(D2QuestDataStrc* pQuest, int nQuestId);

struct D2QuestDataStrc
{
    int id;                           // 0x00
    D2GameStrc* pGame;                      // 0x08
    char unk0x10[0x11 - 0x10];
    bool bNotIntro;                         // 0x11
    char unk0x12[0x14 - 0x12];
    uint8_t nInitNo;                         // 0x14
    char unk0x15[0x18 - 0x15];
    int nQuestFilter;                       // 0x18
    char unk0x1C[0x308 - 0x1C];
    QUESTCALLBACK_1403CEC70 pfnCallback;     // 0x308
    D2QuestDataStrc* next;                 // 0x310
};

struct D2QuestInfoStrc
{
    D2QuestDataStrc* pLastQuest;            // 0x00
};

struct D2GameStrc
{
    char pad0x00[0x21D8];
    D2QuestInfoStrc* pQuestControl;         // 0x21D8
};

void QUESTS_StateDebug(D2GameStrc* pGame, const char* szMessage);
void FormatText_140093210(char* szBuffer, const char* szFormat, ...);
struct QuestState_14031BB80
{
    int nQuestId;                           // 0x00
    D2GameStrc* pGame;                              // 0x08
    char unk0x10[0x14 - 0x10];
    unsigned char nState;                   // 0x14
};
// inlined here (its source is refs/d2r95032/140367AF0.cpp; the length and the level are gone in this build)
__forceinline void QUESTS_StateDebug_Inline(D2QuestDataStrc* pQuest, int nState)
{
    QuestState_14031BB80* pQuestData = reinterpret_cast<QuestState_14031BB80*>(pQuest);
    char szMessage[128];
    pQuestData->nState = static_cast<unsigned char>(nState);
    FormatText_140093210(szMessage, "changing state to %d\n", nState);
    QUESTS_StateDebug(pQuestData->pGame, szMessage);
}

inline D2QuestDataStrc* QUESTS_GetQuest_1403CEC70(int nQuest, D2GameStrc* pGame)
{
    D2QuestInfoStrc* pControl = pGame->pQuestControl;
    D2_ASSERT(nQuest >= 0);
    if (!pControl)
        return nullptr;
    for (D2QuestDataStrc* pOther = pControl->pLastQuest; pOther; pOther = pOther->next)
    {
        if (pOther->id == nQuest)
            return pOther;
    }
    return nullptr;
}

// Starts the quest when it is fresh and past the intro (logging and recording state 1); otherwise, when it is done
// (state 6) or still in its intro, hands it to the linked quest's callback.
// 0x0000000140F1AD40
bool sub_0000000140F1AD40(D2QuestDataStrc* pQuest)
{
    if (pQuest->nInitNo == 0)
    {
        if (pQuest->bNotIntro == 1)
        {
            
                QUESTS_StateDebug(pQuest->pGame, "Started quest");
            QUESTS_StateDebug_Inline(pQuest, 1);
            return true;
        }
    }
    else if (pQuest->nInitNo == 6)
    {
        goto Linked;
    }
    if (pQuest->bNotIntro)
        return true;

Linked:
    D2QuestDataStrc* pOther = QUESTS_GetQuest_1403CEC70(pQuest->nQuestFilter, pQuest->pGame);
    if (!pOther)
        return false;
    return pOther->pfnCallback(pOther, pQuest->nQuestFilter);
}
