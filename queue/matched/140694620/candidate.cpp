// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;

int sub_000000014036B240();   // 0x000000014036B240
void* sub_000000014061BDA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
bool sub_00000001409FB8D0(void*, int);   // 0x00000001409FB8D0

// 0x0000000140694620
void* sub_0000000140694620(UNIT* pArg1, int nArg2, int nArg3)
{
    if (!UnitGetMode((UNIT const*)pArg1) && sub_00000001409FB8D0(pArg1, 4))
    {
        int nLocal1 = sub_000000014036B240();
        int nLocal2 = UnitGetGameY(pArg1);
        int nLocal3 = UnitGetGameX(pArg1);
        return sub_000000014061BDA0(pArg1, 42, nLocal3, nLocal2, 0, 1, nLocal1, 0, 0);
    }
}
