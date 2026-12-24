// 0x00000001406317B0  Source/D2Client/Unit/Missile.cpp
// Client missile hit function 65 (missiles.txt pCltHitFunc), used by miasmachains: the chain homes on the unit it hit.

struct UNIT;

void MISSILE_SetHomeType(UNIT* pMissile, UNIT* pTarget);   // 0x0000000140AF2860

// 0x00000001406317B0
int sub_00000001406317B0(UNIT* pMissile, UNIT* pTarget)
{
    if (pMissile && pTarget)
    {
        MISSILE_SetHomeType(pMissile, pTarget);
    }
    return 1;
}
