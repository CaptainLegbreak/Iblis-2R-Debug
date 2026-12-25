// Opens a waypoint when its room is one the players already know.
struct D2SeedStrc;
struct Game;
struct ROOM;
struct UNIT;
struct Unit;
// iblis: std:c++17
struct D2WaypointListStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x2064];
    D2WaypointListStrc* ptWaypointList;     // 0x21D8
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
struct D2WaypointRoomStrc
{
    ROOM* hRoom;                            // 0x00
    int nX;                                 // 0x08
    int nY;                                 // 0x0C
    D2WaypointRoomStrc* pNext;              // 0x10
};
struct D2WaypointListStrc
{
    char _unk0x000[0x2138];
    D2WaypointRoomStrc* pFirst;             // 0x2138
};
struct D2PoolStrc
{
    void Free(void* pMemory);   // 0x0000000140D9AB50
};
D2PoolStrc* sub_0000000141A00380();   // 0x0000000141A00380
// iblis: differs the records it takes are written out in this unit

int DungeonTestRoomGame(ROOM*, int, int);   // 0x000000014090DEA0
unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
int UnitGetClassEx(UNIT*, const char*, int);   // 0x00000001409F3E10
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int DungeonTestRoomTown(ROOM*);   // 0x000000014090D300
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D99AC0
void OBJECTS_InitFunction17_Waypoint(D2ObjectInitStrc* pObjectParam)
{
    D2WaypointListStrc* pList = pObjectParam->ptGame->ptWaypointList;
    D2WaypointRoomStrc* pRoom = pList->pFirst;
    D2WaypointRoomStrc* pPrevious = nullptr;
    unsigned char nVersion = pObjectParam->ptGame->gameVersion;
    while (pRoom)
    {
        if (pRoom->hRoom == pObjectParam->hRoom || DungeonTestRoomGame(pObjectParam->hRoom, pRoom->nX, pRoom->nY))
        {
            if (UnitGetMode(pObjectParam->hObject) == 0)
            {
                UNITS_ChangeAnimMode(pObjectParam->hObject, 1);
#line 298 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\objrgn.cpp"
                D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(nVersion, UnitGetClassEx(pObjectParam->hObject, __FILE__, __LINE__));
                EVENT_SetEvent((Game *)pObjectParam->ptGame, (Unit *)pObjectParam->hObject, 1, pObjectParam->ptGame->dwGameFrame + (ptObjectsTxt->dwFrameCnt[1] >> 8), 0, 0, 0);
            }
            if (pPrevious)
            {
                pPrevious->pNext = pRoom->pNext;
                sub_0000000141A00380()->Free(pRoom);
            }
            else
            {
                sub_0000000141A00380()->Free(pRoom);
                pList->pFirst = nullptr;
            }
            return;
        }
        pRoom = pRoom->pNext;
    }
    if (DungeonTestRoomTown(pObjectParam->hRoom))
        UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
}
