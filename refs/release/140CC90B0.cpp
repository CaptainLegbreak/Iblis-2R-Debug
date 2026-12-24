// Starting point from Iblis-Resurrected, ReleaseAssert 0x1404A6EC0 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x0000000140CC90B0  Source/D2Game/Ai/AiTactics.cpp
// D2R-only (AI tactics): WalkInRadius: steps the unit toward (or away from, inside the radius) the target, at most
// nSteps, spread over x and y in proportion to the distances, and sets the mode (path type) aimed at that point.
#include "D2Assert.h"

struct D2GameStrc;
struct D2DynamicPathStrc;

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    int nX;                                            // +0x10
    int nY;                                            // +0x14
};

struct D2UnitStrc
{
    unsigned int dwUnitType;                           // +0x00
    char _unk0x04[0x34];
    union
    {
        D2DynamicPathStrc* pDynamicPath;               // +0x38
        D2StaticPathStrc* pStaticPath;                 // +0x38
    };
};

struct D2MonsterModeEvent
{
    int nMode;                                         // +0x00
    D2UnitStrc* pUnit;                                 // +0x08
    D2UnitStrc* pOwner;                                // +0x10
    int nX;                                            // +0x18
    int nY;                                            // +0x1C
    long long nUnk20;                                  // +0x20
    long long nUnk28;                                  // +0x28
};

extern "C" int __cdecl abs(int nValue);
int sub_0000000140596720(D2UnitStrc* pUnit, D2UnitStrc* pOther);
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
void sub_0000000140C16DB0_InitModeEvent(D2UnitStrc* pUnit, int nMode, D2MonsterModeEvent* pEvent); // 0x0000000140C16DB0
D2DynamicPathStrc* sub_00000001409F41F0(D2UnitStrc* pUnit); // 0x00000001409F41F0
void sub_00000001409E9DD0(D2DynamicPathStrc* pPath, bool bSet); // 0x00000001409E9DD0
int sub_0000000140C16F40_SetMode(D2GameStrc* pGame, D2MonsterModeEvent* pEvent, int nValue); // 0x0000000140C16F40

static __forceinline int UNITS_GetXPosition(D2UnitStrc* pUnit)
{
    D2_ASSERT(pUnit);
    switch (static_cast<int>(pUnit->dwUnitType))
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    default:
        return pUnit->pDynamicPath ? PATH_GetXPosition(pUnit->pDynamicPath) : 0;
    }
}

static __forceinline int UNITS_GetYPosition(D2UnitStrc* pUnit)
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

// 0x0000000140CC90B0
int sub_0000000140CC90B0(D2GameStrc* pGame, D2UnitStrc* pUnit, D2UnitStrc* pTarget, int nPathType, int nSteps, int nRadius)
{
    const int nDistance = sub_0000000140596720(pUnit, pTarget);
    const int nDirection = nDistance < nRadius ? -1 : 1;
    int nMove = abs(nDistance - nRadius);
    if (nMove > nSteps)
    {
        nMove = nSteps;
    }

    const int nTargetX = UNITS_GetXPosition(pTarget);
    const int nTargetY = UNITS_GetYPosition(pTarget);
    const int nX = UNITS_GetXPosition(pUnit);
    const int nY = UNITS_GetYPosition(pUnit);
    int nStepX = 0;
    int nStepY = 0;
    const int nDiffX = abs(nTargetX - nX);
    const int nDiffY = abs(nTargetY - nY);
    const int nSum = nDiffX + nDiffY;
    const int nDivisor = nSum >= nMove ? nSum : nMove;
    if (nDivisor > 0)
    {
        nStepX = nDiffX * nMove / nDivisor;
        nStepY = nDiffY * nMove / nDivisor;
        while (nStepX + nStepY < nMove)
        {
            ++nStepX;
            ++nStepY;
        }
    }

    int nSignX = nTargetX > nX;
    if (nTargetX < nX)
    {
        nSignX = -1;
    }

    int nSignY = nTargetY > nY;
    if (nTargetY < nY)
    {
        nSignY = -1;
    }

    D2MonsterModeEvent tEvent;
    sub_0000000140C16DB0_InitModeEvent(pUnit, nPathType, &tEvent);
    sub_00000001409E9DD0(sub_00000001409F41F0(pUnit), true);
    tEvent.nX = nSignX * nStepX * nDirection + nX;
    tEvent.nY = nSignY * nStepY * nDirection + nY;
    return sub_0000000140C16F40_SetMode(pGame, &tEvent, 1);
}
