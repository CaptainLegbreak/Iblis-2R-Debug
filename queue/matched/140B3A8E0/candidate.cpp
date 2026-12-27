// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"



// 0x0000000140B3A8E0
void* sub_0000000140B3A8E0(DRLG_LEVEL* pArg1, int nArg2)
{
    int nLocal1 = 1 << nArg2 + 4;
    DRLG_ROOM* ptDrlgRoom = pArg1->ptRoomFirst;
    while (ptDrlgRoom)
    {
        if (ptDrlgRoom->dwFlags & nLocal1)
            return ptDrlgRoom;
        ptDrlgRoom = ptDrlgRoom->ptNext;
    }
#line 625 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgWarp.cpp"
    D2_HALT_ASSERT(ptDrlgRoom);
    return nullptr;
}
