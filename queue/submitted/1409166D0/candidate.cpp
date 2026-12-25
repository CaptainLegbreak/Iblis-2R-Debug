// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409166D0;
struct Object_1409166D0
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};

// 0x00000001409166D0
int sub_00000001409166D0(Object_1409166D0* hStatsList)
{
#line 3736 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStatsList);
    Object_1409166D0* pLocal1 = hStatsList;
    return pLocal1->n2C;
}
