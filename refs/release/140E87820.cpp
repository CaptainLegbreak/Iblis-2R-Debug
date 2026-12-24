// Starting point from Iblis-2R, Release 0x140392CC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// The urn drops its treasure and opens; with the record's chance the first walking monster of the area's list spawns as a unique pack.
// Then its trap springs. From Iblis-Codex OBJECTS_OperateFunction68_EvilUrn and 93847.
// The helpers defined inline have no call here: the link inlined them.

#include "D2Assert.h"

struct ROOM;
struct D2DrlgRoomStrc;
struct D2DrlgLevelStrc
{
    char unk0x00[0x1F8];
    int nLevelId;                           // 0x1F8
};

struct D2DrlgRoomStrc
{
    char unk0x00[0x90];
    D2DrlgLevelStrc* pLevel;                // 0x90
};

struct ROOM
{
    char unk0x00[0x18];
    D2DrlgRoomStrc* data;              // 0x18
};

struct D2SeedStrc
{
    unsigned int nLowSeed;                  // 0x00
    unsigned int nHighSeed;                 // 0x04
};

struct D2MonRegDataStrc
{
    short nMonHcIdx;                        // 0x00
    char unk0x02[0x32];
};

struct D2MonsterRegionStrc
{
    char unk0x00[0x10];
    unsigned char nMonCount;                // 0x10
    char unk0x1D[0x3];
    D2MonRegDataStrc pMonData[13];          // 0x14

    D2MonRegDataStrc* begin() { return pMonData; }
    D2MonRegDataStrc* end() { return pMonData + nMonCount; }
};

struct D2GameStrc
{
    char unk0x00[0x106];
    unsigned char nItemsTxtVersion;         // 0x106
    char unk0x107[0x69];
    int frame;                         // 0x170
    char unk0x174[0x5C];
    D2MonsterRegionStrc* pMonsterRegions[1]; // 0x1D0
};

struct UNIT
{
    char unk0x00[0xC];
    unsigned int mode;                      // 0x0C
};

struct D2ObjectsTxt
{
    char unk0x00[0x98];
    unsigned int dwFrameCnt[8];             // 0x98
    char unk0xB8[0x8C];
    unsigned int dwParm7;                   // 0x144
};

struct D2MonStats2Txt
{
    char unk0x00[0xF0];
    unsigned char nModeFlags;               // 0xF0
};

struct D2ObjOperateFnStrc
{
    D2GameStrc* pGame;                      // 0x00
    UNIT* hObject;                    // 0x08
    UNIT* hPlayer;                    // 0x10
    D2SeedStrc* pSeed;                      // 0x18
    int nObjectIdx;                         // 0x20
};

void* sub_00000001403966E0(D2ObjOperateFnStrc* pOp, int nQuality);
void UNITS_ChangeAnimMode(UNIT* pUnit, int nMode);   // 0x00000001409F82D0
struct D2TxtRecord_0000000140254330;
D2TxtRecord_0000000140254330* sub_0000000140A82780(unsigned char nVersion, unsigned int nObjectId);   // 0x0000000140A82780
void EVENT_ScheduleTimer(D2GameStrc* pGame, UNIT* pUnit, int nType, unsigned int nFrame, void* pfCallback, int nArg5, int nArg6, int nArg7);
ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
struct Linked_140067150;
Linked_140067150* sub_00000001403A83B0(unsigned char nVersion, int nMonsterId);   // 0x00000001403A83B0
void* sub_00000001403DF370(D2GameStrc* pGame, ROOM* pRoom, void* pCoords, int nMonsterId, int nArg5, int nArg6, int nArg7, int nArg8, short nArg9);
struct D2UnitStrc_140236B10;
unsigned char sub_00000001409F4EF0(D2UnitStrc_140236B10* pUnit);   // 0x00000001409F4EF0
struct Context;
void sub_000000014038EF70(Context* pOp, unsigned char nTrap);

inline int UNITS_GetUnitMode(UNIT* pUnit)
{
    return pUnit ? pUnit->mode : 0;
}

inline unsigned int SEED_RollRandomNumber(D2SeedStrc* pSeed)
{
    const unsigned long long nSeed = pSeed->nHighSeed + 0x6AC690C5ull * pSeed->nLowSeed;
    pSeed->nLowSeed = static_cast<unsigned int>(nSeed);
    pSeed->nHighSeed = static_cast<unsigned int>(nSeed >> 32);
    return static_cast<unsigned int>(nSeed);
}

inline int DUNGEON_GetLevelIdFromRoom(ROOM* pRoom)
{
    if (!pRoom)
        return 0;
    return pRoom->data->pLevel->nLevelId;
}

inline int MONSTERS_TestModeFlag2(unsigned char nVersion, int nMonsterId)
{
    const D2MonStats2Txt* pRecord = reinterpret_cast<const D2MonStats2Txt*>(sub_00000001403A83B0(nVersion, nMonsterId));
    if (!pRecord)
        return 0;
    return pRecord->nModeFlags & 4;
}

// 0x0000000140E87820
int OBJECTS_OperateFunction68_EvilUrn(D2ObjOperateFnStrc* pOp)
{
    if (UNITS_GetUnitMode(pOp->hObject) != 0)
    {
        return 0;
    }

    if (sub_00000001403966E0(pOp, 0))
    {
        UNITS_ChangeAnimMode(pOp->hObject, 1);
        const D2ObjectsTxt* pObjectsTxtRecord = reinterpret_cast<const D2ObjectsTxt*>(sub_0000000140A82780(pOp->pGame->nItemsTxtVersion, pOp->nObjectIdx));
        EVENT_ScheduleTimer(pOp->pGame, pOp->hObject, 1, (pObjectsTxtRecord->dwFrameCnt[1] >> 8) + pOp->pGame->frame + 1, nullptr, 0, 0, 0);
        if (SEED_RollRandomNumber(pOp->pSeed) % 255 <= pObjectsTxtRecord->dwParm7)
        {
            const int nLevelId = DUNGEON_GetLevelIdFromRoom(UNITS_GetRoom(pOp->hObject));
            D2MonsterRegionStrc* pMonsterRegion = pOp->pGame->pMonsterRegions[nLevelId];
            D2MonRegDataStrc* const pEnd = pMonsterRegion->pMonData + static_cast<int>(pMonsterRegion->nMonCount);
            for (D2MonRegDataStrc* pData = pMonsterRegion->pMonData; pData != pEnd; ++pData)
            {
                if (MONSTERS_TestModeFlag2(pOp->pGame->nItemsTxtVersion, pData->nMonHcIdx))
                {
                    const int nMonsterId = pData->nMonHcIdx;
                    ROOM* pRoom = UNITS_GetRoom(pOp->hObject);
                    sub_00000001403DF370(pOp->pGame, pRoom, nullptr, nMonsterId, 1, 0, 0, 0, 0);
                    break;
                }
            }
        }

        sub_000000014038EF70(reinterpret_cast<Context*>(pOp), sub_00000001409F4EF0(reinterpret_cast<D2UnitStrc_140236B10*>(pOp->hObject)) & 0x7F);
    }

    return 1;
}
