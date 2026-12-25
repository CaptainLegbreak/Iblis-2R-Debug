// Opens a portal a player used, or takes him to the warp that lies by it.
struct D2SeedStrc;
struct Game;
struct ROOM;
struct UNIT;
struct Unit;
// iblis: std:c++17
enum D2ObjectMode
{
    OBJECT_MODE_NEUTRAL = 0,
    OBJECT_MODE_OPERATING = 1,
    OBJECT_MODE_OPENED = 2
};
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
struct D2ObjectsTxt
{
    char _unk0x000[0x90];
    int nSizeX;                             // 0x090
    int nSizeY;                             // 0x094
    unsigned int dwFrameCnt[8];             // 0x098
    char _unk0x0B8[0x11];
    unsigned char bNoAnimation;             // 0x0C9
    char _unk0x0CA[0x34];
    unsigned char abOperable[8];            // 0x0FE
    char _unk0x106[0x2E];
    int anParams[8];                        // 0x134
};
struct D2ObjectParamStrc
{
    D2GameStrc* ptGame;                     // 0x000
    UNIT* hObject;                          // 0x008
    UNIT* hPlayer;                          // 0x010
    D2SeedStrc* pSeed;                      // 0x018
    int nObjectId;                          // 0x020
};

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void DUNGEON_GetAdjacentRoomsListFromRoom(ROOM*, ROOM***, unsigned int*);   // 0x000000014090BA80
// iblis: differs the records it takes are written out in this unit
UNIT* sub_000000014090E170(ROOM*);   // 0x000000014090E170
// iblis: differs the records it takes are written out in this unit
UNIT* sub_00000001409F4150(UNIT*);   // 0x00000001409F4150
// iblis: differs the records it takes are written out in this unit
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void sub_0000000140C9A170(D2GameStrc*, UNIT*, UNIT*);   // 0x0000000140C9A170
// iblis: differs the records it takes are written out in this unit

// 0x0000000140E86EA0
int OBJECTS_OperateFunction_WarpPortal(D2ObjectParamStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) != 0 && UnitGetMode(pObjectParam->hObject) != 2)
        return 0;
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
        D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(pObjectParam->ptGame->gameVersion, pObjectParam->nObjectId);
        EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, 1 + pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
        return 1;
    }
    ROOM** ahRooms = nullptr;
    unsigned int nRooms = 0;
    ROOM* hRoom = UnitGetRoom(pObjectParam->hObject);
    DUNGEON_GetAdjacentRoomsListFromRoom(hRoom, &ahRooms, &nRooms);
    UNIT* hWarp = nullptr;
    for (unsigned int i = 0; i < nRooms && !(hWarp && UnitGetRoom(hWarp) == hRoom); ++i)
    {
        for (UNIT* hUnit = sub_000000014090E170(ahRooms[i]); hUnit && !(hWarp && UnitGetRoom(hWarp) == hRoom); hUnit = sub_00000001409F4150(hUnit))
        {
            if (UnitGetType(hUnit) == 5)
                hWarp = hUnit;
        }
    }
    if (hWarp)
        sub_0000000140C9A170(pObjectParam->ptGame, pObjectParam->hPlayer, hWarp);
    return hWarp ? 1 : 0;
}
