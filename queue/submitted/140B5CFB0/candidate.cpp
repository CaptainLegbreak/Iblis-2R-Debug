// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


int sub_0000000140B5CDB0(void*, int);   // 0x0000000140B5CDB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140B5CFB0
void* sub_0000000140B5CFB0(DRLG_LEVEL* pArg1)
{
    DRLG_ROOM* pLocal1 = pArg1->ptRoomFirst;
    DRLG_ROOM* pLocal2 = nullptr;
    while (pLocal1)
    {
        if ((!pLocal2 || pLocal1->tCoords.nBackCornerTileX > pLocal2->tCoords.nBackCornerTileX) && sub_0000000140B5CDB0(pLocal1, 2))
            pLocal2 = pLocal1;
        pLocal1 = pLocal1->ptNext;
    }
    return pLocal2;
}
