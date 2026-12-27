// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

struct D2SeedStrc;
struct UNIT;

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
bool MonsterUniqueTestFlag(void*, unsigned short);   // 0x0000000140A80620
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140CA40F0(void*, void*, UNIT*, int, int, int, unsigned short);   // 0x0000000140CA40F0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CA9C10(void*, void*, int);   // 0x0000000140CA9C10

// 0x0000000140D8D6A0
void sub_0000000140D8D6A0(void* pArg1, UNIT* pArg2, void* pArg3, int nArg4, unsigned short nArg5)
{
    if (MonsterUniqueTestFlag(pArg2, 4))
    {
        int nLocal1 = sub_0000000140491090((D2SeedStrc*)(UNITS_GetSeed(pArg2)), 3) + 1;
        for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
        {
            void* pLocal3 = sub_0000000140CA40F0(pArg1, pArg3, pArg2, nArg4, 1, 4, (unsigned short)(nArg5 | 0x100));
            if (pLocal3)
                sub_0000000140CA9C10(pArg1, pLocal3, 16);
        }
    }
}
