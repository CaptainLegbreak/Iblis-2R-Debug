// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2R/Drlg.h"


// 0x00000001409A7A30
int sub_00000001409A7A30(DRLG* ptDrlg)
{
#line 1213 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Drlg.cpp"
    D2_ASSERT(ptDrlg);
    return ptDrlg->n110 & 1 ? 1 : 0;
}
