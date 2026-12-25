// Scatters objects of one kind over a room in groups: barrels, urns, baskets and the like.
#include "D2Assert.h"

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
extern int g_00000001499D73B8[];   // 0x00000001499D73B8
extern int g_00000001499D7648[];   // 0x00000001499D7648
// iblis: differs the records it takes are written out in this unit
extern int g_00000001499D76F8[];   // 0x00000001499D76F8
extern int g_00000001499D7708[];   // 0x00000001499D7708
extern int g_00000001499D7710[];   // 0x00000001499D7710
extern int g_00000001499D7704;   // 0x00000001499D7704
extern int g_00000001499D7718;   // 0x00000001499D7718
extern int g_00000001499D771C;   // 0x00000001499D771C
extern int g_00000001499D7720;   // 0x00000001499D7720
extern int g_00000001499D7724;   // 0x00000001499D7724

D2ObjectsTxt* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the records it takes are written out in this unit
void DUNGEON_GetRoomCoordinates(ROOM*, D2RoomCoordsStrc*);   // 0x000000014090B9F0
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* OBJRGN_GetObjectControlFromGame(D2GameStrc*, ROOM*);   // 0x0000000140D99D20
// iblis: differs the records it takes are written out in this unit
int sub_0000000140491090(D2SeedStrc*, int);   // 0x0000000140491090
unsigned int sub_0000000140491100(D2SeedStrc*, int);   // 0x0000000140491100
// iblis: differs the records it takes are written out in this unit
int OBJECTS_CanPlaceObjectWithClearance(ROOM*, D2RoomCoordsStrc*, D2CoordStrc*, int, int);   // 0x0000000140D93CE0
// iblis: differs the records it takes are written out in this unit
UNIT* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, ROOM*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the records it takes are written out in this unit
const int& bcMax(const int&, const int&);   // 0x00000001404AA3B0
// iblis: differs the records it takes are written out in this unit
int OBJECTS_CanPlaceObject(ROOM*, D2RoomCoordsStrc*, D2CoordStrc*, int, int);   // 0x0000000140D93E60
// iblis: differs the records it takes are written out in this unit

// 0x0000000140D90CF0
UNIT* OBJECTS_PopulateRoomWithGroups(D2GameStrc* ptGame, ROOM* hRoom, unsigned char nDensity, int nObjectId, unsigned short nChance)
{
    D2ObjectsTxt* ptObjectsTxt = sub_0000000140A82780(ptGame->gameVersion, nObjectId);
    int nSizeX = ptObjectsTxt->nSizeX;
    int nSizeY = ptObjectsTxt->nSizeY;
    D2RoomCoordsStrc tRoom;
    DUNGEON_GetRoomCoordinates(hRoom, &tRoom);
    D2SeedStrc* pSeed = OBJRGN_GetObjectControlFromGame(ptGame, hRoom);
    unsigned int nRoll = sub_0000000140491090(pSeed, 100);
    if (nRoll > nChance)
        return nullptr;
    int nAttempts = 12;
    int* pnIds;
    int nIds;
    int nStepRange;
    int nMinStep;
    bool bTight = false;
    if (nObjectId == 3)
    {
        pnIds = g_00000001499D73B8;
        nIds = g_00000001499D7718;
        nStepRange = 5;
        nMinStep = 5;
        nAttempts = 18;
    }
    else if (nObjectId == 79 || nObjectId == 1)
    {
        pnIds = g_00000001499D76F8;
        nIds = g_00000001499D7704;
        nStepRange = 5;
        nMinStep = 5;
    }
    else if (nObjectId == 4)
    {
        pnIds = g_00000001499D7648;
        nIds = g_00000001499D771C;
        nStepRange = 0;
        nMinStep = 1;
        bTight = true;
    }
    else if (nObjectId == 89)
    {
        pnIds = g_00000001499D7708;
        nIds = g_00000001499D7720;
        nStepRange = 5;
        nMinStep = 5;
    }
    else if (nObjectId == 208 || nObjectId == 209)
    {
        pnIds = g_00000001499D7710;
        nIds = g_00000001499D7724;
        nStepRange = 0;
        nMinStep = 1;
        bTight = true;
    }
    else 
    {
        return nullptr;
    }
    int nGroups = (((tRoom.nWidth * tRoom.nHeight) >> 7) * nDensity) >> 8;
    UNIT* hObject = nullptr;
    D2CoordStrc tSpot;
    int nNewId;
    while (nGroups > 0 && nAttempts > 0)
    {
        nNewId = pnIds[sub_0000000140491100(pSeed, nIds)];
        tSpot.nX = tRoom.nX + sub_0000000140491100(pSeed, tRoom.nWidth - nSizeX - 1);
        tSpot.nY = tRoom.nY + sub_0000000140491100(pSeed, tRoom.nHeight - nSizeY - 1);
        D2CoordStrc tPosition;
        tPosition.nX = tSpot.nX;
        tPosition.nY = tSpot.nY;
        if (OBJECTS_CanPlaceObjectWithClearance(hRoom, &tRoom, &tPosition, ptObjectsTxt->nSizeX, ptObjectsTxt->nSizeY) == 1)
        {
#line 1610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
            D2_ASSERT(hRoom);
            hObject = sub_0000000140C98E50(2, nNewId, tSpot.nX, tSpot.nY, ptGame, hRoom, 1, 0, 0, nullptr);
            int nPlaced = 1;
            int bPlaced = 1;
            hObject = nullptr;
            while (!sub_0000000140491100(pSeed, nPlaced >> 1) && bPlaced)
            {
                int nTries = 0;
                bPlaced = 0;
                int nMaxTries = bcMax(4, nGroups) * 3;
                while (!bPlaced && nTries < nMaxTries)
                {
                    int nDirection = sub_0000000140491090(pSeed, 8);
                    tSpot.nX += g_00000001499D7378[nDirection] * 2 * (nMinStep + sub_0000000140491100(pSeed, nStepRange));
                    tSpot.nY += g_00000001499D7398[nDirection] * 2 * (nMinStep + sub_0000000140491100(pSeed, nStepRange));
                    tPosition.nX = tSpot.nX;
                    tPosition.nY = tSpot.nY;
                    if (bTight)
                        bPlaced = OBJECTS_CanPlaceObject(hRoom, &tRoom, &tPosition, ptObjectsTxt->nSizeX, ptObjectsTxt->nSizeY);
                    else
                        bPlaced = OBJECTS_CanPlaceObjectWithClearance(hRoom, &tRoom, &tPosition, ptObjectsTxt->nSizeX, ptObjectsTxt->nSizeY);
                    ++nTries;
                }
                if (bPlaced)
                {
                    nNewId = pnIds[sub_0000000140491100(pSeed, nIds)];
#line 1653 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp"
                    D2_ASSERT(hRoom);
                    hObject = sub_0000000140C98E50(2, nNewId, tSpot.nX, tSpot.nY, ptGame, hRoom, 1, 0, 0, nullptr);
                    ++nPlaced;
                }
            }
            --nGroups;
        }
        --nAttempts;
    }
    return hObject;
}
