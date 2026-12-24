// Starting point from Iblis-2R, Release 0x140295F50 (another build of the same source): right about what the function does, not about Debug's exact form.
// UNITFINDS_FindAllMatchingUnitsInNeighboredRooms
// After Iblis-Codex's UNITFINDS_FindAllMatchingUnitsInNeighboredRooms (1.14d 0x0065AC70, Source/D2Common/UNITS/UnitFinds.cpp).
// D2R keeps the found units in a growable array and passes a flag through to the unit test callback.
#include "D2Assert.h"
extern "C" void* memcpy(void* pDst, const void* pSrc, unsigned __int64 nSize);
extern "C" void* memset(void* pDst, int nValue, unsigned __int64 nSize);
#pragma intrinsic(memcpy)
#pragma intrinsic(memset)

struct D2UnitStrc;
struct D2UnitFindArgStrc;

struct D2DrlgLevelStrc
{
    char unk0x000[0x1F8];
    int nLevelId;                           // 0x1F8
};

struct D2DrlgRoomStrc
{
    char unk0x00[0x90];
    D2DrlgLevelStrc* pLevel;                // 0x90
};

struct D2DrlgCoordsStrc
{
    int nSubtileX;
    int nSubtileY;
    int nSubtileWidth;
    int nSubtileHeight;
    int nTileXPos;
    int nTileYPos;
    int nTileWidth;
    int nTileHeight;
};

struct D2ActiveRoomStrc
{
    D2ActiveRoomStrc** ppRoomList;          // 0x00
    char unk0x08[0x18 - 0x08];
    D2DrlgRoomStrc* data;                   // 0x18
    char unk0x20[0x40 - 0x20];
    int nNumRooms;                          // 0x40
    char unk0x44[0x80 - 0x44];
    D2DrlgCoordsStrc tCoords;               // 0x80
    char unk0xA0[0xA8 - 0xA0];
    D2UnitStrc* pUnitFirst;                 // 0xA8
};

struct D2UnitStrc
{
    char unk0x000[0x160];
    D2UnitStrc* pRoomNext;                  // 0x160
};

struct Array_1400850D0;
void sub_00000001400850D0(Array_1400850D0* pThis, unsigned long long nRequired);

struct Array_1400850D0
{
    D2UnitStrc** pData;                     // 0x00
    unsigned long long nCount;              // 0x08
    unsigned long long nCapacity : 63;      // 0x10
    unsigned long long bNotOwned : 1;

    void Append(D2UnitStrc* const& pUnit)
    {
        const unsigned long long nIndex = &pUnit - pData;
        if (nCount == nCapacity)
            sub_00000001400850D0(this, nCapacity + 1);
        if (nIndex < nCount)
            pData[nCount] = pData[nIndex];
        else
            pData[nCount] = pUnit;
        ++nCount;
    }
};

typedef int (*UNITFINDS_UnitTestFn)(unsigned char bFlag, D2UnitStrc* pUnit, D2UnitFindArgStrc* pArg);

struct D2UnitFindDataStrc
{
    Array_1400850D0 tUnits;                 // 0x00
    D2ActiveRoomStrc* ufData;                // 0x18
    UNITFINDS_UnitTestFn pfnUnitTest;       // 0x20
    D2UnitFindArgStrc* pUnitFindArg;        // 0x28
    int nFlags;                             // 0x30
    int nX;                                 // 0x34
    int nY;                                 // 0x38
    int nSize;                              // 0x3C
};

int UNITFINDS_TestUnit(D2UnitStrc* pUnit, D2UnitFindArgStrc* pArg);   // 0x0000000140B7F950

inline void DUNGEON_GetAdjacentRoomsListFromRoom(D2ActiveRoomStrc* ufData, D2ActiveRoomStrc*** pppRoomList, unsigned int* pNumRooms)
{
#line 181 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(ufData);
    *pNumRooms = ufData->nNumRooms;
    *pppRoomList = ufData->ppRoomList;
}

inline int DRLG_IsTownLevel(int nLevelId)
{
    switch (nLevelId)
    {
    case 1:
    case 40:
    case 75:
    case 103:
    case 109:
        return 1;
    default:
        return 0;
    }
}

inline int DUNGEON_IsRoomInTown(D2ActiveRoomStrc* ufData)
{
    if (!ufData)
        return 0;
    return DRLG_IsTownLevel(ufData->data->pLevel->nLevelId);
}

inline void DUNGEON_GetRoomCoordinates(D2ActiveRoomStrc* ufData, D2DrlgCoordsStrc* pCoords)
{
#line 187 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\UnitFinds.cpp"
    D2_ASSERT(ufData);
    if (!ufData)
    {
        memset(pCoords, 0, sizeof(D2DrlgCoordsStrc));
        return;
    }
    memcpy(pCoords, &ufData->tCoords, sizeof(D2DrlgCoordsStrc));
}

inline int UNITFINDS_IsAreaNearRoomEdge(D2ActiveRoomStrc* ufData, int nX, int nY, int nSize)
{
    D2DrlgCoordsStrc tCoords;
    DUNGEON_GetRoomCoordinates(ufData, &tCoords);
    if (nX - nSize <= tCoords.nSubtileX || nY - nSize <= tCoords.nSubtileY
        || nSize + nX >= tCoords.nSubtileX + tCoords.nSubtileWidth || nSize + nY >= tCoords.nSubtileY + tCoords.nSubtileHeight)
    {
        return 1;
    }
    return 0;
}

inline int UNITFINDS_IsInRoomRange(D2ActiveRoomStrc* ufData, int nX, int nY, int nRange)
{
    D2DrlgCoordsStrc tCoords;
    DUNGEON_GetRoomCoordinates(ufData, &tCoords);
    if (nX + nRange >= tCoords.nSubtileX)
    {
        if (nY + nRange >= tCoords.nSubtileY || nY - nRange <= tCoords.nSubtileY + tCoords.nSubtileHeight)
            return 1;
        return 0;
    }
    if (nX - nRange <= tCoords.nSubtileX + tCoords.nSubtileWidth)
    {
        if (nY + nRange >= tCoords.nSubtileY || nY - nRange <= tCoords.nSubtileY + tCoords.nSubtileHeight)
            return 1;
    }
    return 0;
}

inline D2UnitStrc* DUNGEON_GetFirstUnitInRoom(D2ActiveRoomStrc* ufData)
{
    D2_ASSERT(ufData);
    return ufData->pUnitFirst;
}

// 0x0000000140AE6180
int UNITFINDS_FindAllMatchingUnitsInNeighboredRooms(unsigned char bFlag, D2UnitFindDataStrc* pUnitFindData)
{
    D2_ASSERT(pUnitFindData);

    pUnitFindData->tUnits.nCount = 0;
    if (!pUnitFindData->ufData)
        return 0;

    D2ActiveRoomStrc** ppRoomList;
    unsigned int nNumRooms;
    if (!UNITFINDS_IsAreaNearRoomEdge(pUnitFindData->ufData, pUnitFindData->nX, pUnitFindData->nY, pUnitFindData->nSize))
    {
        ppRoomList = &pUnitFindData->ufData;
        nNumRooms = 1;
    }
    else
    {
        DUNGEON_GetAdjacentRoomsListFromRoom(pUnitFindData->ufData, &ppRoomList, &nNumRooms);
    }

    for (unsigned int i = 0; i < nNumRooms; ++i)
    {
        if ((pUnitFindData->nFlags & 0x2000) && DUNGEON_IsRoomInTown(ppRoomList[i]))
            continue;

        if (!UNITFINDS_IsInRoomRange(ppRoomList[i], pUnitFindData->nX, pUnitFindData->nY, pUnitFindData->nSize))
            continue;

        D2UnitStrc* pUnit = DUNGEON_GetFirstUnitInRoom(ppRoomList[i]);
        D2UnitStrc* pNext = pUnit;
        while (pUnit)
        {
            pNext = pNext->pRoomNext;
            int bMatch;
            if (pUnitFindData->pfnUnitTest)
                bMatch = pUnitFindData->pfnUnitTest(bFlag, pUnit, pUnitFindData->pUnitFindArg);
            else
                bMatch = UNITFINDS_TestUnit(pUnit, pUnitFindData->pUnitFindArg);

            if (bMatch)
                pUnitFindData->tUnits.Append(pUnit);
            pUnit = pNext;
        }
    }

    return (int)pUnitFindData->tUnits.nCount;
}
