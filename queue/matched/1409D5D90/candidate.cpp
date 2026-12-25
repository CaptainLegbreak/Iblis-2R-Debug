// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409D5D90;
struct Object_1409D5D90
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

// 0x00000001409D5D90
void sub_00000001409D5D90(Object_1409D5D90* pArg1)
{
    Object_1409D5D90* ptSkill = pArg1;
#line 2779 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Skills\\Skills.cpp"
    D2_ASSERT(ptSkill);
    ptSkill->n18 = 0;
    ptSkill->n1C = 0;
}
