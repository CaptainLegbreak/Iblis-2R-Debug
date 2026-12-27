// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;


// 0x0000000140C25390
int SUNITDMG_IsMonsterWithoutDeadCol(void* pArg1)
{
    if (UnitGetType((UNIT*)pArg1) != 1)
    {
        return 0;
    }
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\SUnitDmg.cpp", 523);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8D60(nLocal2, nLocal1, 19))
    {
        return 0;
    }
    return 1;
}
