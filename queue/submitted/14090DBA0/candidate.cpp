// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2R/Drlg.h"


void sub_00000001409AD030(void*, int);   // 0x00000001409AD030
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014090DBA0
void DUNGEON_ToggleHasPortalFlag(ROOM* pArg1, int nArg2)
{
    ROOM* pLocal1 = pArg1;
    if (pLocal1)
        sub_00000001409AD030(pLocal1->p18, nArg2);
}
