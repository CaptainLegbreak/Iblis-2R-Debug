// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409F6DB0;
struct Object_1409F6DB0_1;
struct Object_1409F6DB0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
};
struct Object_1409F6DB0
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    Object_1409F6DB0_1* p38;                // 0x38
};

// 0x00000001409F6DB0
void sub_00000001409F6DB0(Object_1409F6DB0* pArg1, int nArg2)
{
    Object_1409F6DB0* ptUnit = pArg1;
#line 1700 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    Object_1409F6DB0_1* pLocal1;
    switch (ptUnit->n00)
    {
    case 2:
    case 4:
    case 5:
        pLocal1 = ptUnit->p38;
        pLocal1->n14 = nArg2;
        return;
    }
#line 1713 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(0);
}
