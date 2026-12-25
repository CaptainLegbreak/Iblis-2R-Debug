// 0x0000000140F19D40  Source/D2Game/Quests/a1q4.cpp
// Based on Iblis-Codex ACT1Q4_ResetInifussTree (Source/D2Game/QUESTS/a1q4.cpp): the Tree of Inifuss (object 30) returns
// to mode 0, the players' status cycles, the quest steps to state 3 and the tree's mode is cleared (then every
// player's quest flags update when the tree was set up). In D2R the quest's extra data sits inside the quest object
// at +0x20.
struct D2GameStrc;
struct UNIT;

typedef int (*QUESTUNITITERATE)(D2GameStrc* pGame, UNIT* pUnit, void* pData);

struct D2Act1Quest4Strc
{
    char _unk0x00[0x30];
    int nInifussTreeGUID;                            // +0x30
    char _unk0x34[0x13];
    unsigned char bInifussTreeInitialized;           // +0x47
    char _unk0x48[0x10];
    int nInifussTreeObjectMode;                      // +0x58
};

struct D2QuestDataStrc
{
    char _unk0x00[0x8];
    D2GameStrc* pGame;                               // +0x08
    char _unk0x10[0xC];
    unsigned char nStatusFlags;                      // +0x1C
    char _unk0x1D[0x3];
    D2Act1Quest4Strc tQuestDataEx;                   // +0x20
};

UNIT* SUNIT_GetServerUnit(D2GameStrc* pGame, int nUnitType, int nUnitGUID);   // 0x0000000140C99C80
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
int UNITS_GetUnitClassId(UNIT* pUnit, const char* szFile, int nLine); // 0x00000001409F3E10
// iblis: differs verified name or prototype; this translation unit keeps its own declaration
void UNITS_ChangeAnimMode(UNIT* pUnit, int nMode);   // 0x00000001409F82D0
void QUESTS_UnitIterate(D2QuestDataStrc* pQuest, int nIterateState, UNIT* pUnit, QUESTUNITITERATE pfIterate, bool bIterate);   // 0x0000000140DA0340
int sub_0000000140F18310(D2GameStrc* pGame, UNIT* pUnit, void* pData);   // 0x0000000140F18310
void QUESTS_StateDebug(D2QuestDataStrc* pQuestData, int nState, const char* szFile, int nLine);   // 0x0000000140DA06A0
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc* pGame, int nType, void* pArg, QUESTUNITITERATE pfIterate);   // 0x0000000140C9B880
int ACT1Q4_UnitIterate_UpdateQuestStateFlags(D2GameStrc* pGame, UNIT* pUnit, void* pData);   // 0x0000000140F18880

// 0x0000000140F19D40
void ACT1Q4_ResetInifussTree(D2QuestDataStrc* pQuestData)
{
    D2Act1Quest4Strc* pQuestDataEx = &pQuestData->tQuestDataEx;

    if (pQuestDataEx->bInifussTreeInitialized == 1)
    {
        UNIT* pInifussTree = SUNIT_GetServerUnit(pQuestData->pGame, 2, pQuestDataEx->nInifussTreeGUID);
        if (pInifussTree && UNITS_GetUnitClassId(pInifussTree, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 781) == 0x1E)
        {
            UNITS_ChangeAnimMode(pInifussTree, 0);
        }

        pQuestData->nStatusFlags = 0;
        QUESTS_UnitIterate(pQuestData, 1, nullptr, sub_0000000140F18310, true);
        QUESTS_StateDebug(pQuestData, 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 787);
        pQuestDataEx->nInifussTreeObjectMode = 0;
        SUNIT_IterateUnitsOfType(pQuestData->pGame, 0, nullptr, ACT1Q4_UnitIterate_UpdateQuestStateFlags);
    }
    else
    {
        pQuestData->nStatusFlags = 0;
        QUESTS_UnitIterate(pQuestData, 1, nullptr, sub_0000000140F18310, true);
        QUESTS_StateDebug(pQuestData, 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q4.cpp", 795);
        pQuestDataEx->nInifussTreeObjectMode = 0;
    }
}
