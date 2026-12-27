// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void sub_0000000140A2AFC0(void*, void*, int);   // 0x0000000140A2AFC0
void* sub_0000000140B5B190(void*, int);   // 0x0000000140B5B190
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140B5BBD0(void*, int, int);   // 0x0000000140B5BBD0

// 0x0000000140B5BDD0
void* sub_0000000140B5BDD0(DRLG_LEVEL* ptDrlgLevel, int nArg2)
{
#line 728 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT(ptDrlgLevel);
#line 729 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(ptDrlgLevel->ptRoomFirst, "ptDrlgLevel->ptRoomFirst");
    void* pLocal1 = ptDrlgLevel->ptRoomFirst;
    void* pLocal2 = pLocal1;
    int nLocal3 = 0;
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 1; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 1, 1);
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 1; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 0, 1);
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 1; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 3, 1);
    }
    nLocal3 = 0;
    for (; nLocal3 < nArg2 - 2; ++nLocal3)
    {
        pLocal2 = sub_0000000140B5BBD0(pLocal2, 2, 1);
    }
    sub_0000000140A2AFC0(pLocal2, pLocal1, 2);
    sub_0000000140B5B190(pLocal2, 1);
    return sub_0000000140B5B190(pLocal1, 1);
}
