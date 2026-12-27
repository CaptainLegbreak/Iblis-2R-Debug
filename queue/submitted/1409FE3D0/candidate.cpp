// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct ROOM;
struct UNIT;

void PATH_AddCollisionFootprintForUnit(void*);   // 0x00000001409EA330
int PATH_RemoveCollisionFootprintForUnit(UNIT*, int);   // 0x00000001409EA510
// iblis: differs the result is used here
int GetCachedSizeX(UNIT*);   // 0x00000001409F6FB0
int sub_00000001409F74C0(void*);   // 0x00000001409F74C0
// iblis: differs the types here are placeholders, and the code is the same
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int sub_0000000140A00CE0(int, int, int, int, int, int, ROOM*, int);   // 0x0000000140A00CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001409FE3D0
int sub_00000001409FE3D0(UNIT* pArg1, UNIT* pArg2, int nArg3)
{
    if (!pArg1 || !pArg2)
        return 0;
    ROOM* pLocal1 = UnitGetRoom(pArg1);
    if (!pLocal1)
        return 0;
    int nLocal2 = UnitGetGameX(pArg1);
    int nLocal3 = UnitGetGameY(pArg1);
    int nLocal4 = UnitGetGameX(pArg2);
    int nLocal5 = UnitGetGameY(pArg2);
    int nLocal6 = 0;
    int nLocal7 = 0;
    int nLocal8 = 0;
    if (sub_00000001409F74C0(pArg1) & nArg3)
        nLocal7 = PATH_RemoveCollisionFootprintForUnit(pArg1, 0);
    if (sub_00000001409F74C0(pArg2) & nArg3)
        nLocal8 = PATH_RemoveCollisionFootprintForUnit(pArg2, 0);
    int nLocal9 = GetCachedSizeX(pArg2);
    int nLocal10 = GetCachedSizeX(pArg1);
    nLocal6 = sub_0000000140A00CE0(nLocal2, nLocal3, nLocal10, nLocal4, nLocal5, nLocal9, pLocal1, nArg3);
    if (nLocal7 != 0)
        PATH_AddCollisionFootprintForUnit(pArg1);
    if (nLocal8 != 0)
        PATH_AddCollisionFootprintForUnit(pArg2);
    return nLocal6;
}
