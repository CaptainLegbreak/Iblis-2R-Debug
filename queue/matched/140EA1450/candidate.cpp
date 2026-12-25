// Sets the mode of the two portals of the arcane sanctuary when one of them is created.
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
    ROOM* hRoom;                            // 0x010
    char _unk0x018[0x8];
    int nObjectId;                          // 0x020
};
struct D2QuestStateStrc
{
    char _unk0x000[0x46];
    unsigned short nSanctuaryMode;          // 0x046
    unsigned short nPalaceMode;             // 0x048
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
struct D2ObjectsTxt
{
    char _unk0x000[0x98];
    unsigned int dwFrameCnt[8];             // 0x098
};

D2QuestDataStrc* QUESTS_GetQuestData(D2GameStrc*, int);   // 0x0000000140D9F660
int RoomGetLevelID(void*);   // 0x000000014090C630
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140EA1450
void OBJECTS_InitializeArcanePortal(D2QuestObjectArgStrc* pObjectParam)
{
    D2QuestDataStrc* pQuest = QUESTS_GetQuestData(pObjectParam->ptGame, 11);
    if (!pQuest)
        return;
    int nLevelId = RoomGetLevelID(pObjectParam->hRoom);
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    if (nLevelId == 74)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, pState->nSanctuaryMode);
        if (pState->nSanctuaryMode == 1)
        {
            pState->nSanctuaryMode = 2;
#line 1374 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"
            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
            EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8) , 0, 0, 0);
        }
        return;
    }
    if (nLevelId == 54)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, pState->nPalaceMode);
        if (pState->nPalaceMode == 1)
        {
            pState->nPalaceMode = 2;
#line 1385 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q4.cpp"
            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(pObjectParam->ptGame->gameVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
            EVENT_SetEvent(pObjectParam->ptGame, pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8) , 0, 0, 0);
        }
    }
}
