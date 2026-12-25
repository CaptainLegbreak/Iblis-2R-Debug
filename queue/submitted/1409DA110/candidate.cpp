// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int StatsUnitIsDisguised(void*);   // 0x00000001409D3290
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
UNIT* Weapon(UNIT*);   // 0x00000001409FD420
int sub_0000000140A4AB30(void*, void*);   // 0x0000000140A4AB30

// 0x00000001409DA110
int sub_00000001409DA110(UNIT* hPlayer, int nArg2)
{
    if (!hPlayer || UnitGetType(hPlayer))
        return 0;
#line 4792 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(StatsUnitIsDisguised(hPlayer));
    if (!StatsUnitIsDisguised(hPlayer))
        return 0;
    int nLocal1 = 19;
    UNIT* pLocal2 = Weapon(hPlayer);
    if (pLocal2)
        nLocal1 = sub_0000000140A4AB30(hPlayer, pLocal2);
    if (nLocal1 <= 0)
        return 0;
    return (unsigned int)(nArg2 << 8) / nLocal1;
}
