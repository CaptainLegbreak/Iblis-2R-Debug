// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1419D8AB0;
struct Object_1419D8AB0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

bool sub_00000001419E1EA0(void*);   // 0x00000001419E1EA0

// 0x00000001419D8AB0
bool sub_00000001419D8AB0(Object_1419D8AB0* hIndex)
{
#line 782 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\Excel\\Excel.cpp"
    D2_ASSERT(hIndex);
    Object_1419D8AB0* pLocal1 = hIndex;
    return sub_00000001419E1EA0(&pLocal1->n18);
}
