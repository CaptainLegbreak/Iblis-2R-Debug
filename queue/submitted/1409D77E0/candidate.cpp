// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409D77E0;
struct Object_1409D77E0
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};

// 0x00000001409D77E0
void sub_00000001409D77E0(Object_1409D77E0* pArg1, int nArg2)
{
    Object_1409D77E0* ptSkill = pArg1;
#line 3601 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    ptSkill->n48 = nArg2;
}
