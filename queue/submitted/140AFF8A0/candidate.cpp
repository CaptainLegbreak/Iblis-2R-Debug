// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct Object_140AFF8A0;
struct Object_140AFF8A0
{
    char _unk0x00[0x3C];
    unsigned char n3C;                      // 0x3C
};


// 0x0000000140AFF8A0
unsigned char sub_0000000140AFF8A0(unsigned char nArg1, int nArg2)
{
    Object_140AFF8A0* pLocal1 = (Object_140AFF8A0*)((void*)sub_000000014070C680(nArg1, nArg2));
    if (pLocal1)
        return pLocal1->n3C;
    return 0;
}
