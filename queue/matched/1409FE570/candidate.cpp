// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct ROOM;
struct UNIT;

int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A00CE0(int, int, int, int, int, int, ROOM*, int);   // 0x0000000140A00CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409FE570
int sub_00000001409FE570(UNIT* pArg1, int nArg2, int nArg3, int nArg4)
{
    if (!pArg1)
        return 0;
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = UnitGetGameY(pArg1);
    int nLocal4 = GetCachedSizeX(pArg1);
    int nLocal5 = nArg2;
    int nLocal6 = nArg3;
    int nLocal7 = 2;
    return sub_0000000140A00CE0(nLocal2, nLocal3, nLocal4, nLocal5, nLocal6, nLocal7, pLocal1, nArg4);
}
