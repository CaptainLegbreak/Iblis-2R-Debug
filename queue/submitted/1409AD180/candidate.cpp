// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"
#include "D2R/Drlg.h"


void* sub_00000001409AE260(void*, unsigned char);   // 0x00000001409AE260
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409AD180
void* sub_00000001409AD180(void* pArg1)
{
    void* ptDrlg = pArg1;
#line 643 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Activate.cpp"
    D2_HALT_ASSERT(ptDrlg);
    DRLG_ROOM* pLocal2 = (DRLG_ROOM*)sub_00000001409AE260(ptDrlg, 0);
    if (!pLocal2)
        pLocal2 = (DRLG_ROOM*)sub_00000001409AE260(ptDrlg, 1);
    if (pLocal2)
        return pLocal2->hRoom;
    else
        return nullptr;
}
