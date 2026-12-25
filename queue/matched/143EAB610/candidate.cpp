// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EAB610;
struct Object_143EAB610
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000143EAB610
bool sub_0000000143EAB610(Object_143EAB610* rect, void* pArg2)
{
#line 7 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Geom.cpp"
    D2_ASSERT(rect != nullptr);
    return rect->n00 <= (int)pArg2 && (int)pArg2 < rect->n08 && rect->n04 <= *(int*)((char*)&pArg2 + 4) && *(int*)((char*)&pArg2 + 4) < rect->n0C;
}
