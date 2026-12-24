// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BC0A0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };

struct D2MissileDataStrc
{
    unsigned char pad[0x30];
    int nProjectileField;
};
struct D2UnitStrc
{
    unsigned char pad[0x10];
    D2MissileDataStrc* pMissileData;
};

int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0

// 0x0000000140AF1F60
int sub_0000000140AF1F60(D2UnitStrc* pMissile)
{
    D2_ASSERT(pMissile && UNITS_GetUnitType(pMissile) == UNIT_MISSILE);
    if (pMissile && UNITS_GetUnitType(pMissile) == UNIT_MISSILE)
    {
        D2MissileDataStrc* pData = pMissile->pMissileData;
        D2_ASSERT(pData);
        if (pData)
        {
            int* pField = &pData->nProjectileField;
            if (pField)
            {
                return *pField;
            }
        }
    }
    return 0;
}
