// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"



// 0x0000000140A2B7F0
void sub_0000000140A2B7F0(DRLG_LEVEL* ptDrlgLevel, DRLG_ROOM* pArg2)
{
#line 577 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\DrlgRoom.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    pArg2->ptNext = ptDrlgLevel->ptRoomFirst;
    ptDrlgLevel->ptRoomFirst = pArg2;
    ++ptDrlgLevel->n08;
}
