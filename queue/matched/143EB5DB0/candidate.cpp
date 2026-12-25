// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143EB5DB0;
struct Object_143EB5DB0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void sub_0000000143EB7590(void*, void*);   // 0x0000000143EB7590

// 0x0000000143EB5DB0
void sub_0000000143EB5DB0(Object_143EB5DB0* pArg1, void* ptImage)
{
    Object_143EB5DB0* ptTileAdd = pArg1;
#line 456 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptTileAdd);
#line 457 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT(ptImage);
    sub_0000000143EB7590(ptTileAdd, ptImage);
    ptTileAdd->n04 = 0;
    ptTileAdd->n0C = -128;
    ptTileAdd->n00 = 0;
    ptTileAdd->n08 = 160;
}
