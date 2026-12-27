// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140A80910(void*, unsigned short);   // 0x0000000140A80910

// 0x0000000140CACDD0
void sub_0000000140CACDD0(void* pArg1, int nArg2, int nArg3)
{
    if (!pArg1 || !nArg3)
    {
        return;
    }
    int nLocal1 = (int)(long long)((void*)sub_0000000140490FC0((D2SeedStrc*)(UNITS_GetSeed((UNIT*)pArg1)), 0x10000, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterUnique.cpp"), 973));
    sub_0000000140A80910(pArg1, *(unsigned short*)((char*)&nLocal1 + 0));
}
