// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#include "D2Common/CmnAccess.h"

struct ROOM;
struct UNIT;

void sub_000000014090D630(void*, int, int, int);   // 0x000000014090D630
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
int UNITS_IsCurrentRoomInvalid(void*);   // 0x00000001409F8700
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001404A3520
void sub_00000001404A3520(void* pArg1)
{
    int nLocal1 = UnitGetGameX((UNIT*)pArg1);
    int nLocal2 = UnitGetGameY((UNIT*)pArg1);
    void* pLocal3 = UnitGetRoom((UNIT*)pArg1);
    sub_000000014090D630(pLocal3, nLocal1, nLocal2, UNITS_IsCurrentRoomInvalid(pArg1));
}
