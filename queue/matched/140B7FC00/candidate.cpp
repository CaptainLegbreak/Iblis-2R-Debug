// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"

struct Owner;

void sub_0000000140B7FE90(Owner*);   // 0x0000000140B7FE90

// 0x0000000140B7FC00
void sub_0000000140B7FC00(DRLG_ROOM* pArg1)
{
    Owner* pLocal1 = (*(Owner **)&pArg1->p48);
    if (!pLocal1)
        return;
    Owner* ptPreTile = pLocal1;
#line 205 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutRoom.cpp"
    D2_HALT_ASSERT(ptPreTile);
    sub_0000000140B7FE90(ptPreTile);
}
