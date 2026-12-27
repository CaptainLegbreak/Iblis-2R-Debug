// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

struct UNIT;
struct Object_1409FC8D0_1;
struct Object_1409FC8D0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct UNIT
{
    int eType;                          // 0x00
    char _unk0x04[0xC];
    Object_1409FC8D0_1* uTypeData;      // 0x10
};

// 0x00000001409FC8D0
void sub_00000001409FC8D0(UNIT* pArg1, void* pArg2)
{
    UNIT* ptUnit = pArg1;
#line 4326 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->eType == 2)
    {
        ptUnit->uTypeData->p10 = pArg2;
        return;
    }
#line 4333 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(0);
    exit(-1);
}
