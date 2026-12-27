// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"
#include "D2Common/CmnRand.h"

struct D2GameStrc;
struct D2SeedStrc;
struct UNIT;

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20

// 0x0000000140CC9C80
int sub_0000000140CC9C80(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = UNITS_GetSeed((UNIT*)pArg1);
    int nLocal2 = UnitGetGameX((UNIT*)pArg1) + sub_0000000140491090((D2SeedStrc*)pLocal1, nArg2 << 1) - nArg2;
    int nLocal3 = UnitGetGameY((UNIT*)pArg1) + sub_0000000140491090((D2SeedStrc*)pLocal1, nArg2 << 1) - nArg2;
    return sub_0000000140CC7D20(SUNIT_GetGameFromUnit((UNIT*)pArg1), (UNIT*)pArg1, *(unsigned char*)&nArg4, nArg3, 0, nLocal2, nLocal3, 0);
}
