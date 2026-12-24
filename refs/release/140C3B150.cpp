// Starting point from Iblis-2R, Release 0x1403A0F20 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

#include <math.h>

struct StatList;
struct ROOM;
struct D2DynamicPathStrc
{
    unsigned short wOffsetX, wX, wOffsetY, wY;
    char pad08[8];
    unsigned short nAimX, nAimY;
    char pad14[0xC];
    ROOM* pRoom;
    char pad28[0x20];
    unsigned dwFlags;
    char pad4C[0xC];
    int nMissilePattern;
    char pad5C[0xC];
    unsigned short nCollided;
    char pad6A[6];
    struct UNIT* pTargetUnit;
    char pad78[0x28];
    int bCollisionValid;
};
struct D2StaticPathStrc { char pad00[0x10]; int nX, nY; };
struct D2MissileDataStrc
{
    char pad00[0xC];
    short nSkill, nSkillLevel;
    short nTotalFrames;
    char pad12[2];
    float flCurrentFrame;
    char pad18[4];
    unsigned int dwFlags;
    char pad20[0x10];
    int nTargetX, nTargetY;
};
struct D2SeedStrc { unsigned int nLowSeed, nHighSeed; };
struct UNIT
{
    int dwUnitType, dwClassId;
    unsigned dwUnitId;
    int mode;
    D2MissileDataStrc* pMissileData;
    char pad18[0x10];
    D2SeedStrc pSeed;
    char pad30[8];
    union { D2DynamicPathStrc* pDynamicPath; D2StaticPathStrc* pStaticPath; };
    char pad40[0x48];
    StatList* pStatList;
    char pad90[0x58];
    int nOwnerType, nOwnerId;
    char padF0[0x34];
    unsigned dwFlagEx;
    unsigned secondaryFlags;
    int dwOwnerGUID;
    char pad130[0x28];
    UNIT* pListNext;
    char pad160[0x5D];
    unsigned char nVersion;
};
struct D2GameStrc
{
    char pad00[0x106];
    unsigned char nVersion;
    char pad107[0x69];
    int dwGameFrame;
    char pad174[0x20BC];
    UNIT* pPlayerList[128];
    UNIT* pMonsterList[128];
    UNIT* pObjectList[128];
    UNIT* pItemList[128];
    UNIT* pMissileList[128];
};
struct Record_1400C5F30
{
    char pad00[0x3A];
    short nSubMissile[3];
    char pad40[6];
    short nHitSubMissile[4];
    char pad4E[0xE];
    int dwParam[5];
    int dwHitPar[13];
    int dwSrvCalc;
    char padA8[0x14];
    int dwRangeCalc;
    char padC0[0xE8];
    unsigned char nSubLoops;
};

extern "C" float __cdecl ceilf(float _X);
Record_1400C5F30* sub_00000001403A81B0(unsigned char nVersion, int nId);   // 0x00000001403A81B0
UNIT* sub_0000000140C99C80(D2GameStrc* pGame, int nType, int nGUID);   // 0x0000000140C99C80

unsigned short sub_0000000140264600(ROOM* pRoom, int nX, int nY, int nPattern, int nMask);
UNIT* sub_00000001403625B0(D2GameStrc* pGame, UNIT* pOwner, int nX, int nY, int nRange, int nFilter, int nSkillId, void* pCallback);
void sub_00000001403A0BE0(D2GameStrc* pGame, UNIT* pMissile, UNIT* pTarget);

inline unsigned MISSILE_GetClassId(UNIT* pUnit)
{
    if (!pUnit)
        return 0xFFFFFFFF;
    return pUnit->dwClassId;
}

inline int* MISSILE_GetTargetXPointer(UNIT* pUnit)
{
    if (!pUnit || pUnit->dwUnitType != 3)
        return nullptr;
    D2MissileDataStrc* pData = pUnit->pMissileData;
    if (!pData)
        return nullptr;
    return &pData->nTargetX;
}

inline int MISSILE_GetTargetX(UNIT* pUnit)
{
    int* pTargetX = MISSILE_GetTargetXPointer(pUnit);
    if (!pTargetX)
        return 0;
    return *pTargetX;
}

inline int MISSILE_GetCurrentFrame(UNIT* pUnit)
{
    if (!pUnit || pUnit->dwUnitType != 3)
        return 0;
    D2MissileDataStrc* pData = pUnit->pMissileData;
    if (!pData)
        return 0;
    return (int)ceilf(pData->flCurrentFrame / 40.0f);
}

inline UNIT* SUNIT_GetOwner(D2GameStrc* pGame, UNIT* pUnit)
{
    if (!pUnit)
        return nullptr;
    if (!(pUnit->secondaryFlags & 0x400))
        return nullptr;
    return sub_0000000140C99C80(pGame, pUnit->nOwnerType, pUnit->nOwnerId);
}

inline D2DynamicPathStrc* UNITS_GetDynamicPath(UNIT* pUnit)
{
    D2_ASSERT(pUnit);
    D2_ASSERT(pUnit->dwUnitType != 5);
    return pUnit->pDynamicPath;
}

inline int CLIENTS_GetUnitX(UNIT* pUnit)
{
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    default:
        if (pUnit->pDynamicPath)
            return pUnit->pDynamicPath->wX;
        return 0;
    }
}

inline int CLIENTS_GetUnitY(UNIT* pUnit)
{
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nY;
    default:
        if (pUnit->pDynamicPath)
            return pUnit->pDynamicPath->wY;
        return 0;
    }
}

struct D2LevelRecordStrc { char pad00[0x1F8]; int nLevelId; };
struct D2DrlgRoomStrc { char pad00[0x90]; D2LevelRecordStrc* pLevel; };
struct ROOM { char pad00[0x18]; D2DrlgRoomStrc* pDrlgRoom; };

ROOM* UNITS_GetRoom(UNIT* pUnit);   // 0x00000001409F7870
void sub_0000000140C9B350(D2GameStrc* pGame, UNIT* pUnit);   // 0x0000000140C9B350

inline bool DUNGEON_IsRoomInTown(ROOM* pRoom)
{
    if (!pRoom)
        return false;
    switch (pRoom->pDrlgRoom->pLevel->nLevelId)
    {
    case 1:
    case 40:
    case 75:
    case 103:
    case 109:
        return true;
    default:
        return false;
    }
}

inline UNIT* PATH_GetTargetUnit(D2DynamicPathStrc* pPath)
{
    if (!pPath)
        return nullptr;
    return pPath->pTargetUnit;
}

inline UNIT* SUNIT_GetTargetUnit(D2GameStrc* pGame, UNIT* pUnit)
{
    sub_0000000140C9B350(pGame, pUnit);
    UNIT* pTarget = PATH_GetTargetUnit(UNITS_GetDynamicPath(pUnit));
    return pTarget != pUnit ? pTarget : nullptr;
}

inline unsigned short PATH_GetCollidedMask(D2DynamicPathStrc* pPath)
{
    if (!pPath->bCollisionValid)
        pPath->nCollided = sub_0000000140264600(pPath->pRoom, pPath->wX, pPath->wY, pPath->nMissilePattern, 0x7FFF);
    return pPath->nCollided;
}

inline int MISSMODE_FindGuidedTarget(D2GameStrc* pGame, UNIT* pMissile)
{
    Record_1400C5F30* pMissilesTxtRecord = sub_00000001403A81B0(pGame->nVersion, MISSILE_GetClassId(pMissile));
    if (!pMissilesTxtRecord)
        return 1;
    const int nRange = pMissilesTxtRecord->dwParam[1];
    if (MISSILE_GetTargetX(pMissile) & 4)
        return 1;

    UNIT* pOwner = SUNIT_GetOwner(pGame, pMissile);
    if (!pOwner)
        return 1;

    sub_00000001403A0BE0(pGame, pMissile, sub_00000001403625B0(pGame, pOwner, CLIENTS_GetUnitX(pMissile), CLIENTS_GetUnitY(pMissile), nRange, 3, -1, nullptr));
    return 0;
}

// 0x0000000140C3B150
int MISSMODE_SrvHit10_GuidedArrow_BoneSpirit(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit)
{
    if (DUNGEON_IsRoomInTown(UNITS_GetRoom(pMissile)))
        return 1;

    const int nTargetFlags = MISSILE_GetTargetX(pMissile);
    if (!pUnit && nTargetFlags & 4)
        return 1;

    const int nPathFlags = PATH_GetCollidedMask(UNITS_GetDynamicPath(pMissile));
    if (!pUnit && nPathFlags & 4)
        return 1;

    if (nTargetFlags & 1)
    {
        if (pUnit && pUnit != SUNIT_GetTargetUnit(pGame, pMissile))
            return 4;
        return 3;
    }

    if (nTargetFlags & 2)
    {
        if (MISSILE_GetCurrentFrame(pMissile) <= 0)
        {
            if (MISSMODE_FindGuidedTarget(pGame, pMissile))
                return 1;
            return 4;
        }
        if (nTargetFlags & 4)
            return 3;
        return 4;
    }
    return 3;
}
