// Starting point from Iblis-Resurrected, ReleaseAssert 0x14018B350 (another build of the same source): right about what the function does, not about Debug's exact form.
// 0x00000001405E6020  Source/D2Client/Game/TargetingController.cpp
// D2R-only (controller targeting): the score of a target unit for a class id: its position as floats (the dynamic
// path's precise coordinates over 65536, the static path's tiles for types 2, 4 and 5; left unset for a unit
// without a path), the relation 0x14018E390 gives for the player and the target, then 0x14018AF30's score.
#include "D2Assert.h"

struct D2DynamicPathStrc;
struct TargetingController;
struct TargetingEntry;

struct D2StaticPathStrc
{
    char _unk0x00[0x10];
    unsigned int nX;                                 // +0x10
    unsigned int nY;                                 // +0x14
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

struct D2Vec2f
{
    float fX;                                        // +0x00
    float fY;                                        // +0x04
};

int PATH_GetPrecisionX(const D2DynamicPathStrc* pPath); // 0x0000000140A3EBF0
int PATH_GetPrecisionY(const D2DynamicPathStrc* pPath);
int PATH_GetXPosition(D2DynamicPathStrc* pPath);
int PATH_GetYPosition(D2DynamicPathStrc* pPath);
int sub_00000001405E9E40(TargetingController* pController, UNIT* pPlayer, UNIT* pTarget);   // 0x00000001405E9E40
float sub_000000014018AF30(TargetingController* pController, UNIT* pPlayer, D2Vec2f* pPosition, int nRelation, int nClassId);

inline unsigned int UNITS_GetX(const UNIT* pUnit)
{
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nX;
    default:
        return pUnit->pDynamicPath ? static_cast<unsigned int>(PATH_GetXPosition(pUnit->pDynamicPath)) : 0;
    }
}

inline unsigned int UNITS_GetY(const UNIT* pUnit)
{
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        return pUnit->pStaticPath->nY;
    default:
        return pUnit->pDynamicPath ? static_cast<unsigned int>(PATH_GetYPosition(pUnit->pDynamicPath)) : 0;
    }
}

inline void UNITS_GetFloatPosition(const UNIT* pUnit, D2Vec2f* pPosition)
{
    D2_ASSERT(pUnit);
    switch (pUnit->dwUnitType)
    {
    case 2:
    case 4:
    case 5:
        pPosition->fX = static_cast<float>(UNITS_GetX(pUnit));
        pPosition->fY = static_cast<float>(UNITS_GetY(pUnit));
        break;
    default:
        if (pUnit->pDynamicPath)
        {
            pPosition->fX = PATH_GetPrecisionX(pUnit->pDynamicPath) * (1.0f / 65536.0f);
            pPosition->fY = PATH_GetPrecisionY(pUnit->pDynamicPath) * (1.0f / 65536.0f);
        }
        break;
    }
}

// 0x00000001405E6020
float sub_00000001405E6020(TargetingController* pController, UNIT* pPlayer, UNIT* pTarget, int nClassId)
{
    D2Vec2f tPosition;
    UNITS_GetFloatPosition(pTarget, &tPosition);
    return sub_000000014018AF30(pController, pPlayer, &tPosition, sub_00000001405E9E40(pController, pPlayer, pTarget), nClassId);
}
