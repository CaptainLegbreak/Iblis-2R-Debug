// Starting point from Iblis-Resurrected, ReleaseAssert 0x1403BC110 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"

enum D2C_UnitTypes { UNIT_PLAYER, UNIT_MONSTER, UNIT_OBJECT, UNIT_MISSILE, UNIT_ITEM, UNIT_TILE };

struct D2MissileDataStrc
{
    unsigned char pad[0x30];
    unsigned char nProjectileField;
};
struct UNIT
{
    unsigned char pad[0x10];
    D2MissileDataStrc* pMissileData;
};

int UnitGetType(UNIT* pUnit); // 0x00000001409F3CD0

// 0x0000000140AF1FE0
unsigned char sub_0000000140AF1FE0(UNIT* pMissile)
{
    D2_ASSERT(pMissile && UnitGetType(pMissile) == UNIT_MISSILE);
    if (pMissile && UnitGetType(pMissile) == UNIT_MISSILE)
    {
        D2MissileDataStrc* pData = pMissile->pMissileData;
        D2_ASSERT(pData);
        if (pData)
        {
            unsigned char* pField = &pData->nProjectileField;
            if (pField)
            {
                return *pField;
            }
        }
    }
    return 0;
}
