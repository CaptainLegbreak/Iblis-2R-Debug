// Makes a common monster of a class near a place, in the room or the part of it that is asked for.
struct D2SeedStrc;
struct Object_14090B9F0;
struct ROOM;
struct D2GameStrc;
struct UNIT;
// iblis: std:c++17
struct D2GameStrc
{
    char _unk0x000[0x104];
    unsigned char bDifficultyLevel;         // 0x104
    char _unk0x105[0x1];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
    char _unk0x174[0x64];
    void* apRegions[1];                     // 0x1D8
    char _unk0x1E0[0x1A3F0];
    unsigned int n1A5D0;                    // 0x1A5D0
};
extern unsigned int gdwBitMasks[];   // 0x0000000146016440
struct D2MonStatsTxt
{
    char _unk0x00[0x3C];
    unsigned char anFlags[4];               // 0x3C
    char _unk0x40[0x47];
    unsigned char nAlign;                   // 0x87
};
struct D2MonStats2Txt
{
    char _unk0x00[0x8];
    char nSizeX;                            // 0x08
    char _unk0x09[0x1];
    unsigned char nSpawnCollision;          // 0x0A
};
struct D2CoordStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2RectStrc
{
    int nLeft;                              // 0x00
    int nTop;                               // 0x04
    int nRight;                             // 0x08
    int nBottom;                            // 0x0C
};
struct D2RoomCoordsStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
    int nWidth;                             // 0x08
    int nHeight;                            // 0x0C
    int nTileX;                         // 0x10
    int nTileY;                         // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};
struct D2RoomCoordListStrc
{
    char _unk0x00[0x10];
    D2RectStrc tRect;                       // 0x10
    char _unk0x20[0x8];
    int nIndex;                             // 0x28
};
struct D2SpawnStrc
{
    D2GameStrc* ptGame;                     // 0x00
    ROOM* hRoom;                            // 0x08
    D2RoomCoordListStrc* ptCoordList;       // 0x10
    int nClassId;                           // 0x18
    int nMode;                              // 0x1C
    int n20;                                // 0x20
    int nX;                                 // 0x24
    int nY;                                 // 0x28
    int nSpread;                            // 0x2C
    unsigned short wFlags;                  // 0x30
    char _unk0x32[0x6];
    void* p38;                              // 0x38
};
struct D2MonsterCreateStrc
{
    unsigned short wFlags = 0;              // 0x00
    void* p08 = nullptr;                    // 0x08
};
struct D2UnitCreateStrc
{
    D2MonsterCreateStrc* ptMonster = nullptr;   // 0x00
};
extern int g_0000000149EAA2EC;   // 0x0000000149EAA2EC

void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_000000014090B9F0(Object_14090B9F0*, void*);   // 0x000000014090B9F0
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_000000014090DF90(ROOM*);   // 0x000000014090DF90
// iblis: differs the types here are placeholders, and the code is the same
void MONSTERSPAWN_FindFloorPosition(D2GameStrc* ptGame, ROOM* hRoom, int* pnX, int* pnY);   // 0x0000000140CA65C0
// iblis: differs the records it takes are written out in this unit
ROOM* COLLISION_GetRoomBySubTileCoordinates(ROOM*, int, int);   // 0x0000000140A80530
int sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs it gives a number here
int sub_0000000140491100(void*, int);   // 0x0000000140491100
bool sub_0000000143EAB610(D2RectStrc* ptRect, D2CoordStrc tPos);   // 0x0000000143EAB610
// iblis: differs the records it takes are written out in this unit
int sub_000000014090D6E0(ROOM*, int, int);   // 0x000000014090D6E0
int sub_0000000140EB2C20(unsigned char, int, ROOM*, int, int, int);   // 0x0000000140EB2C20
unsigned short COLLISION_CheckMaskWithSize(void* hRoom, int nX, int nY, int nSize, int nMask);   // 0x0000000140A355A0
// iblis: differs it gives the mask it found
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
void MonsterRegion_IncSpawnCount(void** ptRegions, ROOM* hRoom, UNIT* hUnit, int bNoCount);   // 0x0000000140D89F60
// iblis: differs the records it takes are written out in this unit
void* sub_000000014090D750(ROOM*, int, int);   // 0x000000014090D750
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA3CE0(UNIT*, void*);   // 0x0000000140CA3CE0
void sub_0000000140C9E540(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void sub_00000001409F4550(void*, int);   // 0x00000001409F4550
void MONSTERSPAWN_SetupNormalMods(D2SpawnStrc* ptSpawn, UNIT* hUnit);   // 0x0000000140CA6190
void MONSTERSPAWN_SetupBossMods(D2SpawnStrc* ptSpawn, UNIT* hUnit);   // 0x0000000140CA5920
bool sub_0000000140CAA690(UNIT* hUnit, unsigned short wFlags);   // 0x0000000140CAA690
int RoomGetLevelID(void*);   // 0x000000014090C630
float sub_0000000140D8A6E0(D2GameStrc* ptGame, int nLevelId);   // 0x0000000140D8A6E0
// iblis: differs the records it takes are written out in this unit
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool sub_0000000140CAA860(D2GameStrc* ptGame, D2SeedStrc* ptSeed, float fChance);   // 0x0000000140CAA860
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CAA930(D2GameStrc* ptGame, UNIT* hUnit, ROOM* hRoom);   // 0x0000000140CAA930
// iblis: differs the records it takes are written out in this unit
void sub_0000000140CA53D0(D2SpawnStrc* ptSpawn, UNIT* hUnit);   // 0x0000000140CA53D0
// iblis: differs the records it takes are written out in this unit

// 0x0000000140CA6820
UNIT* D2GAME_SpawnNormalMonster(D2SpawnStrc* ptSpawn)
{
    D2MonStatsTxt* ptMonsterStats = (D2MonStatsTxt*)sub_00000001403A85A0(ptSpawn->ptGame->gameVersion, ptSpawn->nClassId);
    if (!ptMonsterStats)
        return nullptr;
    D2MonStats2Txt* ptMonsterStats2 = (D2MonStats2Txt*)sub_00000001403A83B0(ptSpawn->ptGame->gameVersion, ptSpawn->nClassId);
    if (!ptMonsterStats2)
        return nullptr;
    ROOM* hRoom = ptSpawn->hRoom;
    unsigned short wFlags = ptSpawn->wFlags;
    int nCollision;
    switch (ptMonsterStats2->nSpawnCollision)
    {
    case 0:
        nCollision = 0x3C01;
        break;
    case 1:
        nCollision = 0x1C0;
        break;
    case 2:
        nCollision = 0x3F11;
        break;
    case 3:
        nCollision = 0;
        break;
    default:
        nCollision = 0x3C01;
        break;
    }
    D2RectStrc tRect;
    int nIndex;
    int bIndex;
    if (!ptSpawn->ptCoordList)
    {
        D2RoomCoordsStrc tCoords;
        sub_000000014090B9F0((Object_14090B9F0 *)hRoom, &tCoords);
        tRect.nBottom = tCoords.nY + tCoords.nHeight;
        tRect.nLeft = tCoords.nX;
        tRect.nRight = tCoords.nX + tCoords.nWidth;
        tRect.nTop = tCoords.nY;
        nIndex = 0;
        bIndex = 0;
    }
    else
    {
        tRect = ptSpawn->ptCoordList->tRect;
        sub_00000001409D1630(&tRect.nLeft, &tRect.nTop);
        sub_00000001409D1630(&tRect.nRight, &tRect.nBottom);
        nIndex = ptSpawn->ptCoordList->nIndex;
        bIndex = 1;
    }
    D2SeedStrc* ptSeed = (D2SeedStrc*)sub_000000014090DF90((ROOM*)hRoom);
    if (!ptSeed)
        return nullptr;
    int nRadius;
    if (ptSpawn->nSpread < 0)
        nRadius = 0;
    else
        nRadius = 3;
    int nMaxRadius;
    if (nRadius == 0)
        nMaxRadius = 0;
    else
        nMaxRadius = ptSpawn->nSpread * 3;
    int nFoundX;
    int nFoundY;
    nFoundX = nFoundY = 0;
    if (ptMonsterStats2->nSpawnCollision == 1 && (ptSpawn->nClassId < 258 || ptSpawn->nClassId > 263) && ptSpawn->nClassId != 153)
    {
        nRadius = 0x7FFFFFFF;
        nMaxRadius = 0;
        MONSTERSPAWN_FindFloorPosition(ptSpawn->ptGame, hRoom, &nFoundX, &nFoundY);
        hRoom = COLLISION_GetRoomBySubTileCoordinates(hRoom, nFoundX, nFoundY);
    }
    while (nRadius <= nMaxRadius)
    {
        D2CoordStrc tPos;
        tPos.nX = ptSpawn->nX;
        tPos.nY = ptSpawn->nY;
        int nSize = nRadius << 1;
        int nOffsetX;
        int nOffsetY;
        int nStepX;
        int nStepY;
#line 599 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
        if (sub_0000000140490FC0(ptSeed, 2, (void*)__FILE__, __LINE__))
        {
            nOffsetX = nRadius;
            nOffsetY = sub_0000000140491100(ptSeed, nSize >> 1);
            nStepX = 0;
            nStepY = 1;
        }
        else
        {
            nOffsetX = sub_0000000140491100(ptSeed, nSize >> 1);
            nOffsetY = nRadius;
            nStepX = 1;
            nStepY = 0;
        }
#line 613 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
        if (sub_0000000140490FC0(ptSeed, 2, (void*)__FILE__, __LINE__))
            nOffsetX = -nOffsetX;
#line 615 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterSpawn.cpp"
        if (sub_0000000140490FC0(ptSeed, 2, (void*)__FILE__, __LINE__))
            nOffsetY = -nOffsetY;
        tPos.nX += nOffsetX;
        tPos.nY += nOffsetY;
        int nLeft = ptSpawn->nX - nRadius;
        int nRight = nLeft + nSize;
        int nTop = ptSpawn->nY - nRadius;
        int nBottom = nTop + nSize;
        int nSteps = nSize << 2;
        if (nSteps == 0)
            nSteps = 1;
        while (nSteps > 0)
        {
            if (tPos.nX == nLeft && tPos.nY == nTop)
            {
                nStepX = 1;
                nStepY = 0;
            }
            if (tPos.nX == nRight && tPos.nY == nTop)
            {
                nStepX = 0;
                nStepY = 1;
            }
            if (tPos.nX == nRight && tPos.nY == nBottom)
            {
                nStepX = -1;
                nStepY = 0;
            }
            if (tPos.nX == nLeft && tPos.nY == nBottom)
            {
                nStepX = 0;
                nStepY = -1;
            }
            if (tPos.nX == nLeft && tPos.nY == nTop && tPos.nX == nRight && tPos.nY == nBottom)
            {
                nStepX = 0;
                nStepY = 0;
            }
            tPos.nX += nStepX;
            tPos.nY += nStepY;
            int bFree = 0;
            if (sub_0000000143EAB610(&tRect, tPos))
            {
                bFree = 1;
                if (bIndex && sub_000000014090D6E0(hRoom, tPos.nX, tPos.nY) != nIndex)
                    bFree = 0;
            }
            if (bFree)
                bFree = sub_0000000140EB2C20(ptSpawn->ptGame->gameVersion, ptSpawn->nClassId, hRoom, tPos.nX, tPos.nY, 1);
            if (bFree && (!COLLISION_CheckMaskWithSize(hRoom, tPos.nX, tPos.nY, ptMonsterStats2->nSizeX, nCollision) || ptSpawn->wFlags & 0x80))
            {
                nFoundX = tPos.nX;
                nFoundY = tPos.nY;
                nRadius = nMaxRadius;
                break;
            }
            --nSteps;
        }
        nRadius += 3;
    }
    if (nFoundX && nFoundY)
    {
        if (wFlags & 1)
            return (UNIT*)1;
        unsigned short wUnitFlags = 1;
        if (wFlags & 0x20)
            wUnitFlags |= 2;
        D2MonsterCreateStrc tMonster = {};
        tMonster.wFlags = wFlags;
        tMonster.p08 = ptSpawn->p38;
        D2UnitCreateStrc tCreate = {};
        tCreate.ptMonster = &tMonster;
        UNIT* hUnit = (UNIT*)sub_0000000140C98E50(1, ptSpawn->nClassId, nFoundX, nFoundY, (D2GameStrc *)ptSpawn->ptGame, (UNIT*)hRoom, wUnitFlags, ptSpawn->nMode, ptSpawn->n20, &tCreate);
        if (hUnit)
        {
            int bNoCount = wFlags & 8;
            if (ptMonsterStats->anFlags[2] & gdwBitMasks[2])
                bNoCount = 1;
            MonsterRegion_IncSpawnCount(&ptSpawn->ptGame->apRegions[0], hRoom, hUnit, bNoCount);
            void* ptCoordList;
            if (ptSpawn->ptCoordList)
                ptCoordList = ptSpawn->ptCoordList;
            else
                ptCoordList = sub_000000014090D750((ROOM*)hRoom, nFoundX, nFoundY);
            sub_0000000140CA3CE0(hUnit, ptCoordList);
            switch (ptMonsterStats->nAlign)
            {
            case 1:
                sub_0000000140C9E540(hUnit, 2, 1);
                sub_00000001409F4550(hUnit, 1);
                break;
            case 2:
                sub_0000000140C9E540(hUnit, 1, 1);
                break;
            default:
                sub_0000000140C9E540(hUnit, 0, 1);
                break;
            }
            if (!(wFlags & 2))
                MONSTERSPAWN_SetupNormalMods(ptSpawn, hUnit);
            MONSTERSPAWN_SetupBossMods(ptSpawn, hUnit);
            if (hRoom && ptSpawn->ptGame->n1A5D0 > 0 && sub_0000000140CAA690(hUnit, tMonster.wFlags))
            {
                int nLevelId = RoomGetLevelID(hRoom);
                if (nLevelId)
                {
                    float fChance = sub_0000000140D8A6E0(ptSpawn->ptGame, nLevelId);
                    D2SeedStrc* ptUnitSeed = UNITS_GetSeed(hUnit);
                    D2GameStrc* ptGame = ptSpawn->ptGame;
                    if (sub_0000000140CAA860(ptGame, ptUnitSeed, fChance))
                        sub_0000000140CAA930(ptSpawn->ptGame, hUnit, hRoom);
                }
            }
            if (!(wFlags & 0x40))
            {
                if (!g_0000000149EAA2EC)
                    sub_0000000140CA53D0(ptSpawn, hUnit);
            }
        }
        return hUnit;
    }
    return nullptr;
}
