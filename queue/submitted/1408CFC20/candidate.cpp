// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

void sub_00000001408CEB50();   // 0x00000001408CEB50
void sub_00000001408D5890(void*);   // 0x00000001408D5890
bool sub_0000000140F8F680(void*, void*);   // 0x0000000140F8F680

// 0x00000001408CFC20
void sub_00000001408CFC20(void* pArg1, void* pArg2)
{
    bool deployed = sub_0000000140F8F680(pArg1, pArg2);
#line 309 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\BVT\\CharacterCreationUtility.cpp"
    D2_ASSERT(deployed);
    if (0)
        sub_00000001408D5890(&deployed);
    sub_00000001408CEB50();
}
