// Starting point from Iblis-2R, Release 0x140406590 (another build of the same source): right about what the function does, not about Debug's exact form.
// The helpers defined inline have no call here: the link inlined them.

#include "D2Assert.h"

#include <intrin.h>

struct D2UnitStrc;
struct D2DynamicPathStrc
{
    char unk0x00[0x2];
    unsigned short wPosX;                   // 0x02
    char unk0x04[0x2];
    unsigned short wPosY;                   // 0x06
    char unk0x08[0x68];
    D2UnitStrc* pTargetUnit;                // 0x70
};

struct D2UnitStaticPathStrc
{
    char unk0x00[0x10];
    int nX;                                 // 0x10
    int nY;                                 // 0x14
};

struct D2UnitStrc
{
    int dwUnitType;                         // 0x000
    char unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;
        D2UnitStaticPathStrc* pStaticPath;
    };                                      // 0x038
    char unk0x40[0xE4];
    unsigned int dwFlagEx;                  // 0x124
    char unk0x128[0x4];
    int dwOwnerGUID;                        // 0x12C
};

struct D2GameStrc
{
    char unk0x00[0x106];
    unsigned char nItemsTxtVersion;         // 0x106
};

struct Record_1401B7560
{
    char unk0x00[0x190];
    int dwCalc[4];                          // 0x190
};
Record_1401B7560* sub_000000014038E5C0(unsigned char nVersion, int nSkillId);   // 0x000000014038E5C0
struct D2DataTablesStrc
{
    char unk0x00[0x1128];
    int nMissilesTxtRecordCount;                      // 0x1160
};
struct D2DataTablesSlotStrc
{
    D2DataTablesStrc* pDataTables;          // 0x00
    void* pUnused;                          // 0x08
};
extern D2DataTablesSlotStrc g_aDataTables[];

inline D2DataTablesStrc* DATATBLS_GetDataTables(unsigned char nVersion)
{
#line 197 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillWar.cpp"
    D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ptGame->gameVersion));
    return g_aDataTables[nVersion].pDataTables;
}

int sub_0000000140AE7590(unsigned char nVersion, D2UnitStrc* pUnit, unsigned int nCalc, int nSkillId, int nLevel);   // 0x0000000140AE7590
struct D2MissileStrc
{
    unsigned int dwFlags;                   // 0x00
    D2UnitStrc* pOwner;                     // 0x08
    D2UnitStrc* pOrigin;                    // 0x10
    D2UnitStrc* pTarget;                    // 0x18
    int nMissile;                           // 0x20
    int nX;                                 // 0x24
    int nY;                                 // 0x28
    int nTargetX;                           // 0x2C
    int nTargetY;                           // 0x30
    int nGfx;                               // 0x34
    int nVelocity;                          // 0x38
    int nSkill;                             // 0x3C
    int nSkillLevel;                        // 0x40
    char unk0x44[0x24];
    int castId;                            // 0x68
    char unk0x6C[0x4];
    int nInitFunc;                          // 0x70
    int nInitArg;                           // 0x74
    char unk0x78[0x20];
};
D2UnitStrc* Create(D2GameStrc* pGame, D2MissileStrc* pMissileParams);   // 0x0000000140DDB8E0
int sub_0000000140E47DC0(D2UnitStrc* pUnit, int nSkillId);   // 0x0000000140E47DC0
int sub_0000000140B01F60(unsigned char nVersion, int nMissileId, int nLevel);   // 0x0000000140B01F60
extern const int OrbX[64];
extern const int OrbY[64];

inline int UNITS_GetXPosition(D2UnitStrc* pUnit)
{
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    default:
        if (pUnit->pDynamicPath)
            return pUnit->pDynamicPath->wPosX;
        return 0;
    }
}

inline int UNITS_GetYPosition(D2UnitStrc* pUnit)
{
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nY;
    default:
        if (pUnit->pDynamicPath)
            return pUnit->pDynamicPath->wPosY;
        return 0;
    }
}

inline void UNITS_SetFlagEx(D2UnitStrc* pUnit, unsigned int nFlag)
{
    if (pUnit)
        pUnit->dwFlagEx |= nFlag;
}

inline int DATATBLS_GetMissilesTxtRecordCount(unsigned char nVersion)
{
    return DATATBLS_GetDataTables(nVersion)->nMissilesTxtRecordCount;
}

inline int UNITS_GetOwnerGUID(D2UnitStrc* pUnit)
{
    unsigned int nId = -1;
    if (pUnit)
        nId = pUnit->dwOwnerGUID;
    return nId;
}

inline bool IsPowerOfTwo(int nValue)
{
    return (nValue & (nValue - 1)) == 0;
}

inline unsigned int NextPowerOfTwo(unsigned int nValue)
{
    if (nValue & (nValue - 1))
    {
        unsigned long nIndex;
        _BitScanReverse(&nIndex, nValue | 1);
        return 1u << (nIndex + 1);
    }
    return nValue;
}

inline int Clamp(int nValue, int nMin, int nMax)
{
    const int nLow = nValue > nMin ? nValue : nMin;
    return nLow < nMax ? nLow : nMax;
}

// Sends a ring of missiles out from the unit, as many as the skill's calc says, rounded up to a power of two.
// 0x0000000140DDE5E0
int SKILLS_CreateNova(D2GameStrc* pGame, D2UnitStrc* pUnit, int nSkillId, int nSkillLevel)
{
    UNITS_SetFlagEx(pUnit, 0x40);
    const Record_1401B7560* pSkillsTxtRecord = sub_000000014038E5C0(pGame->nItemsTxtVersion, nSkillId);
    if (!pSkillsTxtRecord)
        return 0;
    const int nMissileId = sub_0000000140E47DC0(pUnit, nSkillId);
    if (nMissileId < 0 || nMissileId >= DATATBLS_GetMissilesTxtRecordCount(pGame->nItemsTxtVersion))
        return 0;
    int nVelocity = sub_0000000140B01F60(pGame->nItemsTxtVersion, nMissileId, nSkillLevel);
    nVelocity += sub_0000000140AE7590(pGame->nItemsTxtVersion, pUnit, pSkillsTxtRecord->dwCalc[2], nSkillId, nSkillLevel);
    int nMissiles = sub_0000000140AE7590(pGame->nItemsTxtVersion, pUnit, pSkillsTxtRecord->dwCalc[1], nSkillId, nSkillLevel);
    const int castId = UNITS_GetOwnerGUID(pUnit);
    D2MissileStrc tMissile = {};
    tMissile.dwFlags = 3;
    tMissile.nX = UNITS_GetXPosition(pUnit);
    tMissile.nY = UNITS_GetYPosition(pUnit);
    tMissile.pOwner = pUnit;
    tMissile.nMissile = nMissileId;
    tMissile.nSkill = nSkillId;
    tMissile.nSkillLevel = nSkillLevel;
    tMissile.castId = castId;
    if (nVelocity)
    {
        tMissile.dwFlags |= 4;
        tMissile.nVelocity = nVelocity;
    }
    if (!IsPowerOfTwo(nMissiles))
        nMissiles = NextPowerOfTwo(nMissiles);
    const int nStep = 64 / Clamp(nMissiles, 1, 64);
    for (int i = 0; i < 64; i += nStep)
    {
        tMissile.nTargetX = OrbX[i];
        tMissile.nTargetY = OrbY[i];
        Create(pGame, &tMissile);
    }
    return 1;
}
