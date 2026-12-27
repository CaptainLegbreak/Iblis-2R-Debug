// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct UNIT;
struct Record_1400C5F30
{
    char _unk0x00[0x4E];
    short an4E[1];                          // 0x4E
    char _unk0x50[0x40];
    int an90[1];                            // 0x90
};

void MISSILE_SpawnHitBurst(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014062A0D0

// 0x000000014062A3E0
int MISSILE_CltHitParamBurst(UNIT* pMissile, UNIT* pHitUnit)
{
    unsigned char nVersion = UnitGetGameVersion((UNIT const*)pMissile);
    Record_1400C5F30* pMissilesTxt = ((Record_1400C5F30*)DataTables_GetMissileTxt(nVersion, UnitGetClassEx(pMissile, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x129f)));
    if (!pMissilesTxt)
        return 1;
    MISSILE_SpawnHitBurst(pMissile, pMissilesTxt->an90[0], pMissilesTxt->an90[1], pMissilesTxt->an4E[0], pMissilesTxt->an4E[1]);
    return 1;
}
