// Reads Horazon's journal to a player.
struct ROOM;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2QuestObjectArgStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    char _unk0x018[0x8];
    int nObjectId;                          // 0x020
};
struct D2QuestDataStrc
{
    char _unk0x000[0x8];
    D2GameStrc* pGame;                      // 0x008
    char _unk0x010[0x1];
    unsigned char bNotIntro;                // 0x011
    char _unk0x012[0x1];
    unsigned char nState;                   // 0x013
    unsigned char fState;               // 0x014
    char _unk0x015[0x7];
    unsigned char nStatusFlags;             // 0x01C
    char _unk0x01D[0xB];
    ROOM* hRoom;                            // 0x028
};
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};
int ACT2Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers(void*, void*, void*);   // 0x0000000140EA9E90
// iblis: differs the records it takes are written out in this unit
int ACT2Q4_UnitIterate_SetCompletionFlag(void*, void*, void*);   // 0x0000000140EA9CE0
int ACT2Q4_UnitIterate_UselessGoalCheck(void*, void*, void*);   // 0x0000000140EAA490

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
void QUESTS_SendScrollMessage(void*, void*, void*, unsigned short);   // 0x0000000140DA10B0
D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void QUESTS_StateDebug(D2QuestDataStrc*, int, char const*, int);   // 0x0000000140DA06A0
// iblis: differs the records it takes are written out in this unit
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
// iblis: differs the records it takes are written out in this unit

// 0x0000000140EA1290
int OBJECTS_OperateHorazonsJournal(D2QuestObjectArgStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) > 2)
        return 0;
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
        EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    }
    QUESTS_SendScrollMessage(pObjectParam->ptGame, pObjectParam->hPlayer, pObjectParam->hObject, 396);
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 11);
    pQuest->hRoom = UnitGetRoom(pObjectParam->hObject);
    if (!pQuest->bNotIntro)
        return 1;
    if (pQuest->fState != 5)
    {
#line 1347 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"
        QUESTS_StateDebug(pQuest, 5, __FILE__, __LINE__);
        SUNIT_IterateUnitsOfType(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q4_UnitIterate_SetPrimaryGoalDoneForPartyMembers);
        SUNIT_IterateUnitsOfType(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q4_UnitIterate_SetCompletionFlag);
        SUNIT_IterateUnitsOfType(pQuest->pGame, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))ACT2Q4_UnitIterate_UselessGoalCheck);
    }
    return 1;
}
