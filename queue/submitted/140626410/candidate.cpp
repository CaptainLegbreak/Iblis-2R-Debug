// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;
struct Object_140626410;
struct Object_140626410
{
    char _unk0x00[0x4E];
    unsigned short a4E[33];
    int a90[1];
};

void sub_000000014061A920(UNIT*, int, int, int, int);   // 0x000000014061A920

// 0x0000000140626410
int sub_0000000140626410(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140626410* pLocal2 = (Object_140626410*)((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0xD20)));
    if (!pLocal2 || (short)pLocal2->a4E[0] < 0)
    {
        return 1;
    }
    sub_000000014061A920((UNIT*)pArg1, (short)pLocal2->a4E[0], pLocal2->a90[0], pLocal2->a90[1], pLocal2->a90[2]);
    return 1;
}
