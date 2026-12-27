// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

struct UNIT;
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0xC];
    void** uTypeData;                   // 0x10
};

// 0x00000001409FF8A0
void* sub_00000001409FF8A0(UNIT* pArg1)
{
    UNIT* ptUnit = pArg1;
#line 4290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->eType == 2)
        return *ptUnit->uTypeData;
    else
    {
#line 4297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(0);
        exit(-1);
        return nullptr;
    }
}
