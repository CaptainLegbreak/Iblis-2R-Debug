// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Record_1400C5F30;
struct UNIT;

void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AF5BB0(UNIT*, UNIT*, void*);   // 0x0000000140AF5BB0

// 0x0000000140629270
int sub_0000000140629270(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    void* pLocal2 = ((Record_1400C5F30*)DataTables_GetMissileTxt(nLocal1, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Missile.cpp", 0x1146)));
    if (!pLocal2)
    {
        return 1;
    }
    void* pLocal3 = sub_000000014039A770((UNIT*)pArg1);
    switch (sub_0000000140AF5BB0((UNIT*)pArg1, (UNIT*)pLocal3, pArg2))
    {
    case 0:
    case 1:
        return 0;
    case 2:
    default:
        return 1;
    }
}
