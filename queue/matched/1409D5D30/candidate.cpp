// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409D5D30;
struct Object_1409D5D30
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
};

// 0x00000001409D5D30
void sub_00000001409D5D30(Object_1409D5D30* pArg1, int nArg2)
{
    Object_1409D5D30* ptSkill = pArg1;
#line 2770 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    ptSkill->n1C = nArg2;
}
