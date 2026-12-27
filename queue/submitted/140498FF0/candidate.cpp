// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;

int UnitGetClassEx(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10

// 0x0000000140498FF0
int sub_0000000140498FF0(UNIT* pArg1, unsigned short nArg2)
{
    if (!pArg1)
        return 9;
    D2SeedStrc* pLocal1 = UNITS_GetSeed(pArg1);
    int nLocal2 = 0;
    int nLocal3 = nArg2;
    sub_0000000140A3EC10(pLocal1, nLocal3 + UnitGetClassEx(pArg1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\PalShift.cpp", 435));
    nLocal2 = sub_0000000140491090((D2SeedStrc*)pLocal1, 30);
    return nLocal2 + 9;
}
