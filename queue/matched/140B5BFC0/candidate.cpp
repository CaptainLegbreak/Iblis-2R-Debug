// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


int sub_0000000140491100(void*, int);   // 0x0000000140491100

// 0x0000000140B5BFC0
void* sub_0000000140B5BFC0(DRLG_LEVEL* pArg1)
{
    int nLocal1 = sub_0000000140491100(&pArg1->tSeed, pArg1->n08);
    DRLG_ROOM* pLocal2 = pArg1->ptRoomFirst;
    while (nLocal1-- != 0)
    {
        pLocal2 = pLocal2->ptNext;
    }
    return pLocal2;
}
