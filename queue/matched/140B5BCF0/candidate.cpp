// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BAB0(void*, int, int, int, int);   // 0x0000000140B5BAB0

// 0x0000000140B5BCF0
void* sub_0000000140B5BCF0(DRLG_LEVEL* ptDrlgLevel, int nArg2, int nArg3, int nArg4)
{
#line 695 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    DRLG_ROOM* pLocal1 = ptDrlgLevel->ptRoomFirst;
    void* pLocal2 = nullptr;
    while (pLocal1)
    {
        if (sub_0000000140B5AEA0(pLocal1))
        {
            pLocal2 = sub_0000000140B5BAB0(pLocal1, nArg2, nArg3, nArg4, 1);
            if (pLocal2)
                break;
        }
        pLocal1 = pLocal1->ptNext;
    }
    return pLocal2;
}
