// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2HaltAssert.h"

struct Object_140B3E410;
struct Object_140B3E410
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};


// 0x0000000140B3E410
int sub_0000000140B3E410(Object_140B3E410* hRegion)
{
#line 2265 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
    D2_HALT_ASSERT(hRegion);
    Object_140B3E410* pLocal1 = hRegion;
    return pLocal1->n04;
}
