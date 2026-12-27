// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B3E390;
struct Object_140B3E390
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};


// 0x0000000140B3E390
int sub_0000000140B3E390(Object_140B3E390* hRegion, int nArg2)
{
#line 2277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(hRegion);
    Object_140B3E390* pLocal1 = hRegion;
    pLocal1->n04 = nArg2;
    return pLocal1->n04;
}
