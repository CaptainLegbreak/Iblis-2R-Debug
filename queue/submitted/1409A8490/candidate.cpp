// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


// 0x00000001409A8490
void sub_00000001409A8490(DRLG_LEVEL* pArg1)
{
    if (pArg1->n08 != 0 && pArg1->p258)
    {
        DRLG_ROOM* pLocal1 = pArg1->ptRoomFirst;
        int nLocal2 = 0;
        while (pLocal1)
        {
            int nLocal3 = pArg1->p258[nLocal2];
            ++nLocal2;
            if (nLocal3 != 0)
                pLocal1->nA8 |= 1;
            pLocal1 = pLocal1->ptNext;
        }
    }
}
