// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5AF30(DRLG_ROOM*, int, int, int);   // 0x0000000140B5AF30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0

// 0x0000000140B5C4F0
void* sub_0000000140B5C4F0(DRLG_LEVEL* ptDrlgLevel, int nArg2)
{
#line 929 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 930 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    DRLG_ROOM* pLocal1 = ptDrlgLevel->ptRoomFirst;
    if (nArg2 != 0)
    {
        sub_0000000140B5BBD0(pLocal1, 1, 1);
        sub_0000000140B5BBD0(pLocal1, 2, 1);
        sub_0000000140B5BBD0(pLocal1, 3, 1);
        sub_0000000140B5BBD0(pLocal1, 0, 1);
        return sub_0000000140B5AF30(pLocal1, 290, -1, 0);
    }
    if ((int)(long long)sub_0000000140490FC0(&ptDrlgLevel->tSeed, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp", 946))
    {
        sub_0000000140B5BBD0(pLocal1, 0, 1);
        sub_0000000140B5BBD0(pLocal1, 2, 1);
        return sub_0000000140B5AF30(pLocal1, 288, -1, 0);
    }
    sub_0000000140B5BBD0(pLocal1, 1, 1);
    sub_0000000140B5BBD0(pLocal1, 3, 1);
    return sub_0000000140B5AF30(pLocal1, 289, -1, 0);
}
