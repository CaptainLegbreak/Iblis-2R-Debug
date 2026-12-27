// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void sub_0000000140B5F310(unsigned char, void*, void*);   // 0x0000000140B5F310
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5F4C0
void sub_0000000140B5F4C0(unsigned char nArg1, DRLG_LEVEL* ptDrlgLevel)
{
#line 2316 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    DRLG_ROOM* pLocal1 = nullptr;
    DRLG_ROOM* pLocal2 = ptDrlgLevel->ptRoomFirst;
    while (pLocal2)
    {
        pLocal1 = pLocal2;
        pLocal2 = pLocal2->ptNext;
        sub_0000000140B5F310(nArg1, ptDrlgLevel, pLocal1);
    }
}
