// iblis: std:c++17
#include "D2Common/CmnAccess.h"

struct UNIT;
struct Record_1400C5F30;
struct Object_140623F80
{
    char _unk0x00[0x40];
    short a40[30];                          // 0x40
    int a7C[1];                             // 0x7C
};

void sub_0000000140619750(UNIT* pArg1);   // 0x0000000140619750
void sub_000000014061D7F0(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5);   // 0x000000014061D7F0
void sub_0000000140AF0910(void* pHandler);   // 0x0000000140AF0910
void MISSILE_CltDoCommon(void* pMissile, float fArg);   // 0x000000014061C6E0

// 0x0000000140623F80
void MISSILE_CltDoParamCallSub(UNIT* pMissile, float fArg)
{
    unsigned char nVersion = UnitGetGameVersion((UNIT const*)pMissile);
    Object_140623F80* pMissilesTxt = (Object_140623F80*)((Record_1400C5F30*)DataTables_GetMissileTxt(nVersion, UnitGetClassEx(pMissile, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x98c)));
    if (!pMissilesTxt || pMissilesTxt->a40[0] < 0)
    {
        sub_0000000140619750(pMissile);
        return;
    }
    sub_000000014061D7F0(pMissile, pMissilesTxt->a7C[0], pMissilesTxt->a7C[1], pMissilesTxt->a7C[2], (short)pMissilesTxt->a40[0]);
    sub_0000000140AF0910(pMissile);
    MISSILE_CltDoCommon((void*)pMissile, fArg);
}
