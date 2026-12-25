// Fills a room with small groups of two kinds of monsters (403 and 404), beginning at the object that brings them.
struct D2ObjectsTxt;
struct D2SeedStrc;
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
struct D2CoordStrc
{
    int nX;                                 // 0x000
    int nY;                                 // 0x004
};
struct D2RoomCoordsStrc
{
    int nX;                                 // 0x000
    int nY;                                 // 0x004
    int nWidth;                             // 0x008
    int nHeight;                            // 0x00C
    char _unk0x010[0x10];
};
extern int g_00000001499D7378[8];   // 0x00000001499D7378
// iblis: differs the records it takes are written out in this unit
extern int g_00000001499D7398[8];   // 0x00000001499D7398
// iblis: differs the records it takes are written out in this unit

unsigned int UnitGetMode(const UNIT*);   // 0x00000001409F3EF0
void DUNGEON_GetRoomCoordinates(ROOM*, D2RoomCoordsStrc*);   // 0x000000014090B9F0
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* OBJRGN_GetObjectControlFromGame(D2GameStrc*, ROOM*);   // 0x0000000140D99D20
// iblis: differs the records it takes are written out in this unit
unsigned int sub_0000000140491100(D2SeedStrc*, int);   // 0x0000000140491100
// iblis: differs the records it takes are written out in this unit
int OBJECTS_CanPlaceObjectWithClearance(ROOM*, D2RoomCoordsStrc*, D2CoordStrc*, int, int);   // 0x0000000140D93CE0
// iblis: differs the records it takes are written out in this unit
int sub_0000000140490FC0(D2SeedStrc*, int, const char*, int);   // 0x0000000140490FC0
// iblis: differs the records it takes are written out in this unit
UNIT* D2GAME_SpawnMonster(D2GameStrc*, ROOM*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the records it takes are written out in this unit
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the records it takes are written out in this unit
const int& bcMax(const int&, const int&);   // 0x00000001404AA3B0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D92A30
void OBJECTS_InitFunction_SpawnMonsterGroups(D2ObjectInitStrc* pObjectParam)
{
    if (UnitGetMode(pObjectParam->hObject) == 0)
    {
        D2RoomCoordsStrc tRoom;
        DUNGEON_GetRoomCoordinates(pObjectParam->hRoom, &tRoom);
        D2SeedStrc* pSeed = OBJRGN_GetObjectControlFromGame(pObjectParam->ptGame, pObjectParam->hRoom);
        int nStepRange = 5;
        int nMinStep = 5;
        int nAttempts = 12;
        unsigned char nDensity = 30;
        int nGroups = (((tRoom.nWidth * tRoom.nHeight) >> 7) * nDensity) >> 8;
        UNIT* hLast = nullptr;
        D2CoordStrc tSpot;
        int nRoll;
        short nMonsterId;
        UNIT* hMonster;
        while (nGroups > 0 && nAttempts > 0)
        {
            tSpot.nX = tRoom.nX + sub_0000000140491100(pSeed, tRoom.nWidth - 4);
            tSpot.nY = tRoom.nY + sub_0000000140491100(pSeed, tRoom.nHeight - 4);
            D2CoordStrc tPosition;
            tPosition.nX = tSpot.nX;
            tPosition.nY = tSpot.nY;
            if (OBJECTS_CanPlaceObjectWithClearance(pObjectParam->hRoom, &tRoom, &tPosition, 3, 3) == 1)
            {
#line 1285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                nRoll = sub_0000000140490FC0(pObjectParam->pSeed, 2, __FILE__, __LINE__);
                nMonsterId = 403;
                if (nRoll)
                    nMonsterId = 404;
                hMonster = D2GAME_SpawnMonster(pObjectParam->ptGame, pObjectParam->hRoom, pObjectParam->nX, pObjectParam->nY, nMonsterId, 1, -1, 0);
                if (hMonster)
                {
                    UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
                    --nGroups;
                }
                int nPlaced = 1;
                int bPlaced = 1;
                hLast = nullptr;
                while (!sub_0000000140491100(pSeed, nPlaced >> 1) && bPlaced)
                {
                    int nTries = 0;
                    bPlaced = 0;
                    int nMaxTries = bcMax(4, nGroups) * 3;
                    while (!bPlaced && nTries < nMaxTries)
                    {
#line 1311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                        int nDirection = sub_0000000140490FC0(pSeed, 8, __FILE__, __LINE__);
                        tSpot.nX += g_00000001499D7378[nDirection] * 2 * (nMinStep + sub_0000000140491100(pSeed, nStepRange));
                        tSpot.nY += g_00000001499D7398[nDirection] * 2 * (nMinStep + sub_0000000140491100(pSeed, nStepRange));
                        tPosition.nX = tSpot.nX;
                        tPosition.nY = tSpot.nY;
                        bPlaced = OBJECTS_CanPlaceObjectWithClearance(pObjectParam->hRoom, &tRoom, &tPosition, 3, 3);
                        ++nTries;
                    }
                    if (bPlaced)
                    {
#line 1323 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                        nRoll = sub_0000000140490FC0(pObjectParam->pSeed, 2, __FILE__, __LINE__);
                        nMonsterId = 403;
                        if (nRoll)
                            nMonsterId = 404;
                        hMonster = D2GAME_SpawnMonster(pObjectParam->ptGame, pObjectParam->hRoom, tSpot.nX, tSpot.nY, nMonsterId, 1, -1, 0);
                        ++nPlaced;
                        if (hMonster)
                        {
                            UNITS_ChangeAnimMode(pObjectParam->hObject, 2);
                            --nGroups;
                        }
                    }
                }
            }
            --nAttempts;
        }
    }
}
