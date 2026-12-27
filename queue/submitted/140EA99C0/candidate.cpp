// Follows the players through the arcane sanctuary: the summoner, the portal and the state of the quest.
struct D2QuestDataStrc;
struct Object_140EA9710_2;
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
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
    unsigned char bSummonerTalks;           // 0x010
    unsigned char bPortalCreated;           // 0x011
    char _unk0x012[0x3];
    unsigned char bJournal;                 // 0x015
    char _unk0x016[0x26];
    int nJournalGUID;                       // 0x03C
    int nNpcGUID;                           // 0x040
};
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char n13;                   // 0x013
    unsigned char fState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0x3];
    char tState[1];                         // 0x020
};
int sub_0000000140EA9390(void*, void*, void*);   // 0x0000000140EA9390
int sub_0000000140EA9440(void*, void*, void*);   // 0x0000000140EA9440
// iblis: differs the records it takes are written out in this unit

void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the records it takes are written out in this unit
void QUESTS_UnitIterate(D2QuestDataStrc*, int, UNIT*, int(*)(D2GameStrc*,UNIT*,void*), bool);   // 0x0000000140DA0340
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the records it takes are written out in this unit
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140E07BE0(UNIT*, int);   // 0x0000000140E07BE0
void sub_0000000140E07DF0(UNIT*, unsigned char);   // 0x0000000140E07DF0
void sub_0000000140B996F0(void*, void*);   // 0x0000000140B996F0
void UNITS_GetCoords(UNIT*, D2CoordStrc*);   // 0x00000001409F7650
// iblis: differs the records it takes are written out in this unit
void sub_0000000140EA9710(D2QuestDataStrc*, void*, ROOM*, Object_140EA9710_2*);   // 0x0000000140EA9710
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int QUESTS_QuickRemovePlayerGUID(void*, void*);   // 0x0000000140DA0B20
// iblis: differs the records it takes are written out in this unit
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the records it takes are written out in this unit

// 0x0000000140EA99C0
void ACT2Q4_Callback03_ChangedLevel(D2QuestDataStrc* pQuestData, D2QuestArgStrc* pArgs)
{
    D2QuestDataStrc* pQuest = pQuestData;
    int nOldLevelId = pArgs->nOldLevelId;
    int nNewLevelId = pArgs->nNewLevelId;
    if (nNewLevelId == 74)
    {
        bool bUpdate = false;
        if (pQuest->fState < 4)
        {
            bUpdate = true;
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"
            QUESTS_StateDebug(pQuest, 4, __FILE__, __LINE__);
        }
        if (pQuest->n13 < 4)
        {
            bUpdate = true;
            pQuest->nStatusFlags = 0;
            QUESTS_UnitIterate(pQuest, 4, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9390, true);
        }
        if (bUpdate)
            SUNIT_IterateUnitsOfType(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9440);
        return;
    }
    if (nNewLevelId == 50)
    {
        sub_00000001409A5220(sub_0000000140BC9360(pQuest->pGame, pArgs->hPlayer), 12, 8);
        sub_00000001409A5220(sub_0000000140BC9360(pQuest->pGame, pArgs->hPlayer), 12, 7);
    }
    if (nOldLevelId == 40)
    {
        D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
        if (pState->bSummonerTalks == 1)
        {
            UNIT* hNpc = SUNIT_GetServerUnit(pQuest->pGame, 1, pState->nNpcGUID);
            if (!hNpc)
            {
                pState->bSummonerTalks = 0;
            }
            else
            {
                void* pInteract = sub_0000000140E07BE0(hNpc, -1);
                sub_0000000140E07DF0(hNpc, 1);
                if (pInteract)
                    return;
                sub_0000000140B996F0(hNpc, pQuest->pGame);
                pState->bSummonerTalks = 0;
            }
        }
        if (!pState->bPortalCreated && pState->bJournal)
        {
            UNIT* hJournal = SUNIT_GetServerUnit(pQuest->pGame, 2, pState->nJournalGUID);
            if (hJournal)
            {
                D2CoordStrc tCoords;
                UNITS_GetCoords(hJournal, &tCoords);
                sub_0000000140EA9710((D2QuestDataStrc *)pQuest, hJournal, UnitGetRoom(hJournal), (Object_140EA9710_2 *)&tCoords);
            }
        }
        QUESTS_QuickRemovePlayerGUID(pQuest, pArgs);
        void* hQuestRecord = sub_0000000140BC9360(pArgs->ptGame, pArgs->hPlayer);
        if (sub_00000001409A5180(hQuestRecord, 12, 0) == 1 || sub_00000001409A5180(hQuestRecord, 12, 1) == 1)
            return;
        if (pQuest->fState == 3)
        {
#line 623 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"
            QUESTS_StateDebug(pQuest, 4, __FILE__, __LINE__);
            SUNIT_IterateUnitsOfType(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140EA9440);
        }
        else if (pQuest->fState == 4)
        {
        }
    }
}
