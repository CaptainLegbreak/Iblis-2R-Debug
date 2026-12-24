// Starting point from Iblis-Resurrected, ReleaseAssert 0x1405439C0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2MonsterDataStrc
{
    unsigned char pad[0x70];
    unsigned short nFlags;
};
struct D2UnitStrc
{
    unsigned char pad[0x10];
    D2MonsterDataStrc* pMonsterData;
};
int UNITS_GetUnitType(D2UnitStrc* pUnit); // 0x00000001409F3CD0
// 0x0000000140E03C40
int sub_0000000140E03C40(D2UnitStrc* pUnit, unsigned short nMask)
{
    D2_ASSERT(pUnit && UNITS_GetUnitType(pUnit) == 1);
    if (pUnit && UNITS_GetUnitType(pUnit) == 1)
    {
        D2MonsterDataStrc* pData = pUnit->pMonsterData;
        if (pData && (pData->nFlags & nMask))
        {
            return 1;
        }
    }
    return 0;
}
