// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


int sub_0000000140A2B380(void*, void*, int);   // 0x0000000140A2B380

// 0x0000000140A2B760
int sub_0000000140A2B760(DRLG_LEVEL* pArg1, DRLG_ROOM* pArg2, DRLG_ROOM* pArg3, int nArg4)
{
    DRLG_ROOM* pLocal1 = pArg1->ptRoomFirst;
    while (pLocal1)
    {
        if (pLocal1 != pArg2 && pLocal1 != pArg3 && !sub_0000000140A2B380(&pArg2->tCoords, &pLocal1->tCoords, nArg4))
            return 0;
        pLocal1 = pLocal1->ptNext;
    }
    return 1;
}
