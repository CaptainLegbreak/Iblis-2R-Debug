// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct ROOM;
struct UNIT;

void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void UNITS_SetUnitFlag04(UNIT*, int);   // 0x00000001409F4780
void sub_00000001409F47E0(UNIT*, int);   // 0x00000001409F47E0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void sub_0000000140A364D0(void*, int, int, int, int);   // 0x0000000140A364D0
int PlayerTrackMovement_ValidateMove(void*, void*, void*, int, int, int, int);   // 0x0000000140C9DF60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E5CAB0
int sub_0000000140E5CAB0(void* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = UnitGetGameY(pArg2);
    int nLocal2 = UnitGetGameX(pArg2);
    ROOM* pLocal3 = UnitGetRoom(pArg2);
    int nLocal4 = PlayerTrackMovement_ValidateMove(pArg1, pArg2, pLocal3, nLocal2, nLocal1, 0, 0);
    if (nLocal4 == 0)
        return 0;
    UNITS_SetUnitFlag04(pArg2, 1);
    sub_00000001409F47E0(pArg2, 1);
    sub_00000001409F4720(pArg2, 1);
    int nLocal5 = UnitGetGameY(pArg2);
    int nLocal6 = UnitGetGameX(pArg2);
    ROOM* pLocal7 = UnitGetRoom(pArg2);
    sub_0000000140A364D0(pLocal7, nLocal6, nLocal5, 1, 0x1000);
    return 1;
}
