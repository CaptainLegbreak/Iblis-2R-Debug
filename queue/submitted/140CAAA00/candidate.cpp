// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

bool sub_0000000140CAAA80(void*, int, int, unsigned short, void*);   // 0x0000000140CAAA80
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140CAAA00
bool sub_0000000140CAAA00(void* pArg1, void* pArg2, void* pArg3)
{
    unsigned short nLocal1 = (unsigned short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp", 0x1371);
    int nLocal2 = UnitGetGameY((UNIT*)pArg2);
    int nLocal3 = UnitGetGameX((UNIT*)pArg2);
    return sub_0000000140CAAA80(pArg1, nLocal3, nLocal2, nLocal1, pArg3);
}
