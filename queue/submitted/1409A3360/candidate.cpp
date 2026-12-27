// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct UNIT;


// 0x00000001409A3360
void sub_00000001409A3360(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    if (!pArg1 || UnitGetType(pArg1))
        return;
    sub_00000001404AC0E0(pArg1, 1);
    PLAYER_SetPlayerMode(nArg2, pArg1, nArg3, nArg4, nArg5);
}
