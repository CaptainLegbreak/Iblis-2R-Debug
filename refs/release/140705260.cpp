// Starting point from Iblis-2R, Release 0x140180C50 (another build of the same source): right about what the function does, not about Debug's exact form.
// Fires a missile from the unit at the target position it resolves, but only when that position is known and
// lies within a hundred tiles of the unit.
#include "D2Assert.h"

struct ROOM;
struct D2DynamicPathStrc { unsigned short unknown0; unsigned short nX; unsigned short unknown4; unsigned short nY; char unknown[0x20-8]; ROOM* pRoom; };
struct D2StaticPathStrc { ROOM* pRoom; char unknown[8]; int nX; int nY; };
struct UNIT { int dwUnitType; char unknown[0x38-4]; union { D2DynamicPathStrc* pDynamicPath; D2StaticPathStrc* pStaticPath; }; };

inline int PATH_GetXPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nX; }
inline int PATH_GetYPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nY; }
inline int UNITS_GetX(UNIT* pUnit) { switch(pUnit->dwUnitType) { case 2: case 4: case 5: return pUnit->pStaticPath->nX; default: if (pUnit->pDynamicPath) return PATH_GetXPosition(pUnit->pDynamicPath); return 0; } }
inline int UNITS_GetY(UNIT* pUnit) { switch(pUnit->dwUnitType) { case 2: case 4: case 5: return pUnit->pStaticPath->nY; default: if (pUnit->pDynamicPath) return PATH_GetYPosition(pUnit->pDynamicPath); return 0; } }

int sub_0000000140704960(UNIT* pUnit, int* pX, int* pY); // 0x0000000140704960
UNIT* sub_00000001401111A0(UNIT* pUnit, int nMissile, int nX, int nY, int nSkill, int nLevel, int nCastId, int nInput8, int nInput9);

// 0x0000000140705260
UNIT* sub_0000000140705260(UNIT* pUnit, int nResult, int nValue, int nParam, int nUnk)
{
    int nX;
    int nY;
    if (!sub_0000000140704960(pUnit, &nX, &nY) || !nX || !nY)
        return 0;
    int nUnitY = UNITS_GetY(pUnit);
    int nUnitX = UNITS_GetX(pUnit);
    int nDx = nX - nUnitX;
    int nDy = nY - nUnitY;
    if (nDx * nDx + nDy * nDy > 10000)
        return 0;
    return sub_00000001401111A0(pUnit, nResult, nX, nY, nValue, nParam, nUnk, 0, 0);
}
