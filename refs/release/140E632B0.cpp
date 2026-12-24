// Starting point from Iblis-Resurrected, ReleaseAssert 0x1405784D0 (another build of the same source): right about what the function does, not about Debug's exact form.
// Brings a dead unit back. Shape from Iblis-Codex's SKILLS_ResurrectUnit; D2R sets the unit flags through
// its setters and reads the position through CmnAccess's X/Y accessors (line 1738).
#include "D2Assert.h"

struct D2ActiveRoomStrc;
struct D2DynamicPathStrc;
struct D2MonsterRegionStrc;

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    int nX;                                          // +0x10
    int nY;                                          // +0x14
};

struct D2UnitStrc
{
    unsigned int dwUnitType;                         // +0x00
    char _unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;             // +0x38
        D2StaticPathStrc* pStaticPath;               // +0x38
    };
};

struct D2GameStrc
{
    char _unk0x00[0x1D0];
    D2MonsterRegionStrc* pMonReg;                    // +0x1D0
};

D2ActiveRoomStrc* UNITS_GetRoom(D2UnitStrc* pUnit);   // 0x00000001409F7870
int STATLIST_UnitGetStatValue(D2UnitStrc* pUnit, int nStatId, unsigned short nLayer);   // 0x0000000140912380
void STATLIST_SetUnitStat(D2UnitStrc* pUnit, int nStatId, int nValue, int nLayer);   // 0x0000000140912620
void sub_00000001409F4720(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4720
void sub_00000001409F4780(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F4780
void sub_00000001409F47E0(D2UnitStrc* pUnit, int bSet);   // 0x00000001409F47E0
int UNITS_GetUnitType(D2UnitStrc* pUnit);   // 0x00000001409F3CD0
void sub_000000014034E8D0(D2UnitStrc* pUnit, int nValue);
void sub_000000014034F010(D2UnitStrc* pUnit, int nValue);
void sub_0000000140542440(D2GameStrc* pGame, D2UnitStrc* pUnit, bool bArg);
void sub_00000001405095E0(D2MonsterRegionStrc* pMonReg, D2UnitStrc* pUnit);
void QUESTS_AttachLevelChainRecord(D2GameStrc* pGame, D2UnitStrc* pUnit, D2ActiveRoomStrc* pRoom, int bDebug);
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit);   // 0x00000001409F41F0
void sub_00000001409E92C0(D2DynamicPathStrc* pPath, int nMask);   // 0x00000001409E92C0
void sub_00000001403429B0(D2UnitStrc* pUnit);
int PATH_GetUnitCollisionPattern(D2UnitStrc* pUnit);
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
void sub_0000000140A364D0(D2ActiveRoomStrc* pRoom, int nX, int nY, int nCollisionPattern, int nCollisionMask);   // 0x0000000140A364D0

static __forceinline int UNITS_GetUnitXPosition(D2UnitStrc* pUnit)
{
    D2_ASSERT(pUnit);
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    default:
        return pUnit->pDynamicPath ? PATH_GetXPosition(pUnit->pDynamicPath) : 0;
    }
}

static __forceinline int UNITS_GetUnitYPosition(D2UnitStrc* pUnit)
{
    D2_ASSERT(pUnit);
    switch (static_cast<int>(pUnit->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nY;
    default:
        return pUnit->pDynamicPath ? PATH_GetYPosition(pUnit->pDynamicPath) : 0;
    }
}

// 0x0000000140E632B0
int SKILLS_ResurrectUnit(D2GameStrc* pGame, D2UnitStrc* pUnit)
{
    D2ActiveRoomStrc* pRoom = UNITS_GetRoom(pUnit);
    if (!pRoom)
    {
        return 0;
    }

    STATLIST_SetUnitStat(pUnit, 6, STATLIST_UnitGetStatValue(pUnit, 7, 0), 0);
    sub_00000001409F4720(pUnit, 1);
    sub_00000001409F4780(pUnit, 1);
    sub_00000001409F47E0(pUnit, 1);

    if (UNITS_GetUnitType(pUnit) == 1)
    {
        sub_000000014034E8D0(pUnit, 1);
        sub_000000014034F010(pUnit, 1);
        sub_0000000140542440(pGame, pUnit, false);
        sub_00000001405095E0(pGame->pMonReg, pUnit);
        QUESTS_AttachLevelChainRecord(pGame, pUnit, pRoom, 0);
        sub_00000001409E92C0(sub_00000001409F41F0(pUnit), 0x100);
        sub_00000001403429B0(pUnit);
        const int nPattern = PATH_GetUnitCollisionPattern(pUnit);
        const int nY = UNITS_GetUnitYPosition(pUnit);
        const int nX = UNITS_GetUnitXPosition(pUnit);
        sub_0000000140A364D0(pRoom, nX, nY, nPattern, 0x100);
    }
    else
    {
        sub_00000001409E92C0(sub_00000001409F41F0(pUnit), 0x80);
        sub_00000001403429B0(pUnit);
        const int nPattern = PATH_GetUnitCollisionPattern(pUnit);
        const int nY = UNITS_GetUnitYPosition(pUnit);
        const int nX = UNITS_GetUnitXPosition(pUnit);
        sub_0000000140A364D0(pRoom, nX, nY, nPattern, 0x80);
    }

    return 1;
}
