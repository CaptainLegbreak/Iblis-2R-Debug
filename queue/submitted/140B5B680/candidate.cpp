// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


int sub_0000000140B5AEA0(void*);   // 0x0000000140B5AEA0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5AF30(void*, int, int, int);   // 0x0000000140B5AF30
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B5B680
void* sub_0000000140B5B680(DRLG_LEVEL* ptDrlgLevel, int nArg2, int nArg3, int nArg4, int nArg5)
{
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
    DRLG_ROOM* pLocal1 = ptDrlgLevel->ptRoomFirst;
    while (pLocal1)
    {
        if (sub_0000000140B5AEA0(pLocal1))
        {
            int* ptInfo = (*(int **)&pLocal1->p48);
#line 523 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
            D2_HALT_ASSERT(ptInfo);
            if (*ptInfo == nArg2)
            {
                sub_0000000140B5AF30(pLocal1, nArg3, nArg4, nArg5);
                return pLocal1;
            }
        }
        pLocal1 = pLocal1->ptNext;
    }
    return nullptr;
}
