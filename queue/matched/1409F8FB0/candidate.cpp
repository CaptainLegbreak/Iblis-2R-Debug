// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F8FB0;
struct Object_1409F8FB0
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    char _unk0x10[0x30];
    void* p40;                              // 0x40
    char _unk0x48[0x10];
    int n58;                                // 0x58
};

// 0x00000001409F8FB0
void sub_00000001409F8FB0(Object_1409F8FB0* pArg1, int nArg2)
{
    Object_1409F8FB0* ptUnit = pArg1;
#line 2793 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    if ((ptUnit->n00 == 0 || ptUnit->n00 == 1) && ptUnit->p40)
    {
        ptUnit->n58 = nArg2;
        return;
    }
    ptUnit->n0C = nArg2;
}
