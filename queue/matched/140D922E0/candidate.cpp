// Gives a portal that stays the level it leads to, and starts it.
struct D2SeedStrc;
struct Game;
struct ROOM;
struct UNIT;
struct Unit;
// iblis: std:c++17
struct D2ActListStrc
{
    void*& operator[](unsigned long long nAct);   // 0x0000000140BA3D00
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x1C];
    D2ActListStrc tActs;                    // 0x190
};
struct D2ObjectsTxt
{
    char _unk0x000[0x90];
    int nSizeX;                             // 0x090
    int nSizeY;                             // 0x094
    unsigned int dwFrameCnt[8];             // 0x098
    char _unk0x0B8[0x10];
    unsigned char abHasCollision[8];        // 0x0C8
    char _unk0x0D0[0x2E];
    unsigned char abOperable[8];            // 0x0FE
    char _unk0x106[0x2E];
    int anParams[8];                        // 0x134
};
struct D2ObjectInitStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    ROOM* hRoom;                            // 0x010
    D2SeedStrc* pSeed;                      // 0x018
    D2ObjectsTxt* ptObjectsTxt;             // 0x020
    int nX;                                 // 0x028
    int nY;                                 // 0x02C
};

int RoomGetLevelID(void*);   // 0x000000014090C630
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
void UNITS_BlockCollisionPath(UNIT*, ROOM*, int, int);   // 0x00000001409F85B0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_000000014090C150(void*);   // 0x000000014090C150
// iblis: differs the records it takes are written out in this unit
void UnitSetObjectInteractType(UNIT*, unsigned char);   // 0x00000001409F4F80
unsigned char sub_00000001409F4EF0(UNIT*);   // 0x00000001409F4EF0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D922E0
void OBJECTS_InitFunction12_PermanentPortal(D2ObjectInitStrc* pObjectParam)
{
    int nLevelId = RoomGetLevelID(pObjectParam->hRoom);
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        UNITS_BlockCollisionPath(pObjectParam->hObject, pObjectParam->hRoom, pObjectParam->nX, pObjectParam->nY);
        EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (pObjectParam->ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
    }
    int nMatchingLevel = sub_000000014090C150(pObjectParam->ptGame->tActs[1]);
    switch (nLevelId)
    {
    case 1:
        UnitSetObjectInteractType(pObjectParam->hObject, 39);
        break;
    case 39:
        UnitSetObjectInteractType(pObjectParam->hObject, 1);
        break;
    case 38:
        UnitSetObjectInteractType(pObjectParam->hObject, 4);
        break;
    case 4:
        UnitSetObjectInteractType(pObjectParam->hObject, 38);
        break;
    case 74:
        UnitSetObjectInteractType(pObjectParam->hObject, 46);
        break;
    case 46:
        UnitSetObjectInteractType(pObjectParam->hObject, 74);
        break;
    case 73:
        UnitSetObjectInteractType(pObjectParam->hObject, nMatchingLevel);
        break;
    case 121:
        UnitSetObjectInteractType(pObjectParam->hObject, 109);
        break;
    case 109:
        UnitSetObjectInteractType(pObjectParam->hObject, 121);
        break;
    case 125:
        UnitSetObjectInteractType(pObjectParam->hObject, 111);
        break;
    case 126:
        UnitSetObjectInteractType(pObjectParam->hObject, 112);
        break;
    case 127:
        UnitSetObjectInteractType(pObjectParam->hObject, 117);
        break;
    case 111:
        if (sub_00000001409F4EF0(pObjectParam->hObject) != 125)
        {
            UnitSetObjectInteractType(pObjectParam->hObject, 125);
            EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 11, pObjectParam->ptGame->dwGameFrame + 1, 0, 0, 0);
        }
        break;
    case 112:
        if (sub_00000001409F4EF0(pObjectParam->hObject) != 126)
        {
            UnitSetObjectInteractType(pObjectParam->hObject, 126);
            EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 11, pObjectParam->ptGame->dwGameFrame + 1, 0, 0, 0);
        }
        break;
    case 117:
        if (sub_00000001409F4EF0(pObjectParam->hObject) != 127)
        {
            UnitSetObjectInteractType(pObjectParam->hObject, 127);
            EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 11, pObjectParam->ptGame->dwGameFrame + 1, 0, 0, 0);
        }
        break;
    default:
        if (nLevelId == nMatchingLevel)
            UnitSetObjectInteractType(pObjectParam->hObject, 73);
        break;
    }
}
