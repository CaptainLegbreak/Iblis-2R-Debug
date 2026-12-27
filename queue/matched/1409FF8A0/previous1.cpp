// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

struct Object_1409FF8A0;
struct Object_1409FF8A0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    void** p10;                             // 0x10
};

// 0x00000001409FF8A0
void* sub_00000001409FF8A0(Object_1409FF8A0* pArg1)
{
    Object_1409FF8A0* ptUnit = pArg1;
#line 4290 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if (ptUnit->n00 == 2)
        return *ptUnit->p10;
    else
    {
#line 4297 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
        D2_ASSERT(0);
        exit(-1);
        return nullptr;
    }
}
