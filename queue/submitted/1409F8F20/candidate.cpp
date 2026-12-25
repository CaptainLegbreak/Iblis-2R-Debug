// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0x8];
    int dwAnimMode;                         // 0x0C
    char _unk0x10[0x30];
    void* p40;                              // 0x40
    char _unk0x48[0x10];
    int n58;                                // 0x58
};

// 0x00000001409F8F20
int UNITS_GetAnimOrSeqMode(UNIT* hUnit)
{
#line 2770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(hUnit);
    if (!hUnit)
        return 0;
    UNIT* pLocal1 = hUnit;
    if ((pLocal1->dwUnitType == 0 || pLocal1->dwUnitType == 1) && pLocal1->p40)
        return pLocal1->n58;
    return pLocal1->dwAnimMode;
}
