// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"



// 0x0000000140B5A980
void sub_0000000140B5A980(DRLG_LEVEL* pArg1, int nArg2)
{
#line 2574 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Maze.cpp"
    D2_HALT_ASSERT_TEXT(pArg1->eDrlgType == 1, "ptDrlgLevel->eDrlgType == DRLG_TYPE_MAZE");
    if (nArg2 == 0)
        pArg1->p18 = nullptr;
}
