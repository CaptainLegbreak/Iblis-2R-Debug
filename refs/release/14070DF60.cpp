// Starting point from Iblis-Resurrected, ReleaseAssert 0x140218FA0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x000000014070DF60  Source/D2Client/Unit/PlrSkills.cpp
// Adapted from Iblis-Codex's PLRSKILLS_ApplyStateMonster (1.14d).

#include "D2Assert.h"

struct D2DynamicPathStrc;
struct D2StatListStrc;

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    int nX;                                          // +0x10
    int nY;                                          // +0x14
};

struct UNIT
{
    int dwUnitType;                                  // +0x00
    char _unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;             // +0x38
        D2StaticPathStrc* pStaticPath;               // +0x38
    };
};

int UnitGetType(UNIT* pUnit);   // 0x00000001409F3CD0
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(UNIT* pUnit, int nState);   // 0x0000000140911C30
unsigned char UNITS_GetDataSet(const UNIT* pUnit);   // 0x00000001409F3830
int STATLIST_GetStatValue(unsigned char nDataSet, D2StatListStrc* pList, int nStat, unsigned short nLayer);   // 0x00000001409162E0
unsigned int UNITS_GetUnitMode(const UNIT* pUnit);   // 0x00000001409F3EF0
void MONSTER_ChangeMonsterClass(UNIT* pUnit, unsigned short nClassId);
void UNITMODE_SetUnitMode(UNIT* pUnit, int nMode);
D2DynamicPathStrc* sub_00000001409F41F0(UNIT* pUnit);   // 0x00000001409F41F0
int PATH_GetXPosition(D2DynamicPathStrc* hPath);
int PATH_GetYPosition(D2DynamicPathStrc* hPath);
void PATH_FacePoint(D2DynamicPathStrc* pPath, int nX, int nY, int bImmediate);

static __forceinline int CLIENTS_GetUnitX(UNIT* pUnit)
{
#line 324 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\PlrSkills.cpp"
    D2_ASSERT(UnitGetType(hUnit) == UNIT_MONSTER);
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    }

    return pUnit->pDynamicPath ? PATH_GetXPosition(pUnit->pDynamicPath) : 0;
}

static __forceinline int CLIENTS_GetUnitY(UNIT* pUnit)
{
    D2_ASSERT(pUnit);
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nY;
    }

    return pUnit->pDynamicPath ? PATH_GetYPosition(pUnit->pDynamicPath) : 0;
}

// 0x000000014070DF60
void PLRSKILLS_ApplyStateMonster(UNIT* pUnit, int nState)
{
    D2_ASSERT(UnitGetType(pUnit) == 1);
    if (UnitGetType(pUnit) != 1)
    {
        return;
    }

    D2StatListStrc* pStatList = STATLIST_GetStatListFromUnitAndState(pUnit, nState);
    if (!pStatList)
    {
        return;
    }

    const unsigned char nDataSet = UNITS_GetDataSet(pUnit);
    const int nValue = STATLIST_GetStatValue(nDataSet, pStatList, 355, 0);
    const unsigned int nMode = UNITS_GetUnitMode(pUnit);
    MONSTER_ChangeMonsterClass(pUnit, nValue);
    UNITMODE_SetUnitMode(pUnit, nMode == 8 ? 8 : 1);

    if (nValue == 0x21F)
    {
        D2DynamicPathStrc* pPath = sub_00000001409F41F0(pUnit);
        const int nY = CLIENTS_GetUnitY(pUnit) + 10;
        const int nX = CLIENTS_GetUnitX(pUnit);
        PATH_FacePoint(pPath, nX, nY, 1);
    }
}
