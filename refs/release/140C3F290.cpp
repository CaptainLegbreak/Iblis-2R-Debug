// Starting point from Iblis-2R, Release 0x1403A52B0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

struct StatList;
struct ROOM;
struct D2DynamicPathStrc
{
    unsigned short wOffsetX, wX, wOffsetY, wY;
    char pad08[8];
    unsigned short wTargetX, wTargetY;
    char pad14[0xC];
    ROOM* pRoom;
    char pad28[0x20];
    unsigned dwFlags;
    char pad4C[0xC];
    int nMissilePattern;
    char pad5C[0x14];
    struct UNIT* pTargetUnit;
};
struct D2StaticPathStrc { char pad00[0x10]; int nX, nY; };
struct D2MissileDataStrc
{
    char pad00[0xC];
    short nSkill, nSkillLevel;
    short nTotalFrames;
    char pad12[2];
    float flCurrentFrame;
    char pad18[0x18];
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
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char nVersion, int nId);   // 0x00000001403A81B0
UNIT* sub_0000000140C99C80(D2GameStrc* pGame, int nType, int nGUID);   // 0x0000000140C99C80

inline unsigned MISSILE_GetClassId(UNIT* pUnit)
{
    if (!pUnit)
        return 0xFFFFFFFF;
    return pUnit->dwClassId;
}

inline int MISSILE_GetSkill(UNIT* pUnit)
{
    if (!pUnit || pUnit->dwUnitType != 3)
        return 0;
    D2MissileDataStrc* pData = pUnit->pMissileData;
    if (!pData)
        return 0;
    return pData->nSkill;
}

inline int MISSILE_GetLevel(UNIT* pUnit)
{
    if (!pUnit || pUnit->dwUnitType != 3)
        return 0;
    D2MissileDataStrc* pData = pUnit->pMissileData;
    if (!pData)
        return 0;
    return pData->nSkillLevel;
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

inline int UNITS_GetCastId(UNIT* pUnit)
{
    if (!pUnit)
        return -1;
    return pUnit->dwOwnerGUID;
}

inline UNIT* SUNIT_GetOwner(D2GameStrc* pGame, UNIT* pUnit)
{
    if (!pUnit)
        return nullptr;
    if (!(pUnit->secondaryFlags & 0x400))
        return nullptr;
    return sub_0000000140C99C80(pGame, pUnit->nOwnerType, pUnit->nOwnerId);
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

struct Game;
struct Unit_140281A90;
Unit_140281A90* sub_0000000140BF10E0(Game* pGame, Unit_140281A90* pOwner, int nSkillId, int nSkillLevel, int nCastId, int nMissileId, int nX, int nY);   // 0x0000000140BF10E0

inline void MISSILE_CopyTargetX(UNIT* pSource, UNIT* pDestination)
{
    int* pSourceX = MISSILE_GetTargetXPointer(pSource);
    int* pDestinationX = MISSILE_GetTargetXPointer(pDestination);
    if (pSourceX && pDestinationX)
        *pDestinationX = *pSourceX;
}

inline int MISSILE_GetHitSubMissile(const short& nMissile)
{
    return nMissile;
}

inline UNIT* MISSMODE_CreateHitSubMissile(D2GameStrc* pGame, UNIT* pOwner, const int& nSkillId, const int& nSkillLevel, const int& nCastId, const int& nMissileId, const int& nX, const int& nY)
{
    return reinterpret_cast<UNIT*>(sub_0000000140BF10E0(reinterpret_cast<Game*>(pGame), reinterpret_cast<Unit_140281A90*>(pOwner), nSkillId, nSkillLevel, nCastId, nMissileId, nX, nY));
}

// 0x0000000140C3F290
int MISSMODE_SrvHit36_MissileInAir(D2GameStrc* pGame, UNIT* pMissile, UNIT* pUnit)
{
    Record_1400C5F30* pMissilesTxtRecord = sub_00000001403A81B0(pGame->nVersion, MISSILE_GetClassId(pMissile));
    if (!pMissilesTxtRecord)
        return 1;
    const short nSubMissile = pMissilesTxtRecord->nHitSubMissile[0];
    if (nSubMissile < 0)
        return 1;

    if (pUnit)
        return 0;

    UNIT* pSubMissile = MISSMODE_CreateHitSubMissile(pGame, SUNIT_GetOwner(pGame, pMissile), MISSILE_GetSkill(pMissile), MISSILE_GetLevel(pMissile), UNITS_GetCastId(pMissile), nSubMissile, CLIENTS_GetUnitX(pMissile), CLIENTS_GetUnitY(pMissile));
    if (pSubMissile)
        MISSILE_CopyTargetX(pMissile, pSubMissile);
    return 1;
}
