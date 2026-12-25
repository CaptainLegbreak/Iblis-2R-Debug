// Clears what is left of the jade figurine quest's items from a player who comes to the docks, and counts the ones that still matter.
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2QuestArgStrc
{
    D2GameStrc* ptGame;                     // 0x000
    char _unk0x008[0x8];
    UNIT* hTarget;                          // 0x010
    UNIT* hPlayer;                          // 0x018
    char _unk0x020[0x8];
    int nOldLevelId;                        // 0x028
    char _unk0x02C[0x4];
    int nNewLevelId;                        // 0x030
};
struct D2QuestStateStrc
{
    char _unk0x000[0x10];
    int nItems;                             // 0x010
    char _unk0x014[0x1];
    unsigned char b15;                      // 0x015
};
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char nLastState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0x3];
    char tState[1];                         // 0x020
};
struct D2PlayerDataStrc
{
    char _unk0x000[0x40];
    void* ahQuestRecords[3];                // 0x040
};
struct D2ItemMatchStrc
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01

    D2ItemMatchStrc(unsigned char&& nValue);   // 0x0000000140E1D750
    D2ItemMatchStrc(const D2ItemMatchStrc& tOther);
};
int ACT3Q4_UnitIterate_StatusCyclerEx(void*, void*, void*);   // 0x0000000140F39AF0
// iblis: differs the records it takes are written out in this unit

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void sub_0000000140D9FA30(void*, void*, int, D2ItemMatchStrc);   // 0x0000000140D9FA30
// iblis: differs the last argument is a value of a type written out in this unit
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the records it takes are written out in this unit
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340

// 0x0000000140F3B2B0
void ACT3Q4_Callback13_PlayerStartedGame(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    for (int nDifficulty = 0; nDifficulty < 3; ++nDifficulty)
    {
        if (!sub_00000001409A5180(UnitGetPlayerInfo(pArgs->hPlayer)->ahQuestRecords[nDifficulty], 20, 5))
            sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' zyx', (unsigned char)nDifficulty);
        if (sub_00000001409A5180(UnitGetPlayerInfo(pArgs->hPlayer)->ahQuestRecords[nDifficulty], 20, 0))
        {
            sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' 43g', (unsigned char)nDifficulty);
            sub_0000000140D9FA30(pArgs->ptGame, pArgs->hPlayer, ' 43j', (unsigned char)nDifficulty);
        }
    }
    D2QuestDataStrc* pQuest = pQuestData;
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    bool bBird = false;
    bool bFigurine = false;
    if (sub_0000000140C08760(pArgs->ptGame, pArgs->hPlayer, ' 43j'))
    {
        ++pState->nItems;
        bFigurine = true;
    }
    if (sub_0000000140C08760(pArgs->ptGame, pArgs->hPlayer, ' 43g'))
    {
        bBird = true;
        ++pState->nItems;
    }
    if (pState->nItems == 1 && pQuest->bNotIntro && pState->b15)
    {
        pState->b15 = 0;
        pQuest->nStatusFlags = 0;
        int nStatus = 1;
        if (bBird)
            nStatus = 3;
        QUESTS_UnitIterate(pQuest, nStatus, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT3Q4_UnitIterate_StatusCyclerEx, true);
    }
}
