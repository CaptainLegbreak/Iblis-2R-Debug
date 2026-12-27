// Opens the way out of Duriel's chamber, or leaves it open.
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
struct D2QuestStateStrc
{
    char _unk0x000[0x3];
    unsigned char bTimer;                   // 0x003
    unsigned char bPortal;                  // 0x004
    char _unk0x005[0x1];
    unsigned char bDoor;                    // 0x006
    char _unk0x007[0x4];
    unsigned char bOpened;                  // 0x00B
    unsigned char bOpen;                    // 0x00C
    unsigned char bPending;                 // 0x00D
    char _unk0x00E[0x12];
    int nPortalGUID;                        // 0x020
    char _unk0x024[0x4];
    int nDoorGUID;                          // 0x028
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

UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
// iblis: differs the records it takes are written out in this unit
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
int UNITS_ChangeAnimMode(void*, int);   // 0x00000001409F82D0
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(D2GameStrc*, UNIT*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
// iblis: differs the records it takes are written out in this unit
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, ROOM*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the records it takes are written out in this unit
void DUNGEON_ToggleHasPortalFlag(ROOM*, int);   // 0x000000014090DBA0

// 0x0000000140EAD5A0
bool ACT2Q6_Timer_UpdateObjects(D2GameStrc* ptGame, D2QuestDataStrc* pQuest)
{
    D2QuestStateStrc* pState = (D2QuestStateStrc*)&pQuest->tState;
    int nObjects = 0;
    if (pState->bPending == 1)
    {
        if (pState->bDoor)
        {
            UNIT* hDoor = SUNIT_GetServerUnit(ptGame, 2, pState->nDoorGUID);
            if (hDoor)
            {
                ++nObjects;
                if (UnitGetMode(hDoor) == 0)
                {
                    if (pState->bOpen)
                    {
                        UNITS_ChangeAnimMode(hDoor, 2);
                    }
                    else
                    {
                        UNITS_ChangeAnimMode(hDoor, 1);
#line 1206 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
                        D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hDoor, __FILE__, __LINE__));
                        EVENT_SetEvent(pQuest->pGame, hDoor, 1, pQuest->pGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
                    }
                }
            }
        }
        if (pState->bPortal)
        {
            UNIT* hObject = SUNIT_GetServerUnit(ptGame, 2, pState->nPortalGUID);
            if (hObject)
            {
                int nX = UnitGetGameX(hObject) + -13u;
                int nY = UnitGetGameY(hObject) + 3;
                ROOM* hRoom = COLLISION_GetRoomBySubTileCoordinates(UnitGetRoom(hObject), nX, nY);
                if (hRoom)
                {
                    UNIT* hPortal = sub_0000000140C98E50(2, 100, nX, nY, ptGame, hRoom, 1, 1, 0, 0);
                    if (hPortal)
                    {
                        ++nObjects;
                        if (pState->bOpen)
                        {
                            UNITS_ChangeAnimMode(hPortal, 2);
                        }
                        else
                        {
                            UNITS_ChangeAnimMode(hPortal, 1);
#line 1243 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q6.cpp"
                            D2ObjectsTxt* ptObjectsTxt = (D2ObjectsTxt*)sub_0000000140A82780(ptGame->gameVersion, UnitGetClassEx(hPortal, __FILE__, __LINE__));
                            EVENT_SetEvent(pQuest->pGame, hPortal, 1, pQuest->pGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
                            DUNGEON_ToggleHasPortalFlag(UnitGetRoom(hObject), 1);
                            DUNGEON_ToggleHasPortalFlag(hRoom, 1);
                        }
                    }
                }
            }
        }
        if (nObjects == 0)
            return false;
        pState->bOpened = 1;
        pState->bPending = 0;
    }
    pState->bTimer = 0;
    return true;
}
