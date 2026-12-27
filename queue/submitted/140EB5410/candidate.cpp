// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "D2Common/CmnAccess.h"

struct UNIT;

bool UnitGetAct(void*);   // 0x00000001409F3F50
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140E904D0(void*, int, int);   // 0x0000000140E904D0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140EB5410
int sub_0000000140EB5410(UNIT* hBaal, void* hTarget)
{
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
    D2_ASSERT(hBaal);
#line 311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
    D2_ASSERT(hTarget);
    if (UnitGetAct(hBaal) != UnitGetAct(hTarget))
        return 0;
    return (unsigned int)sub_0000000140E904D0(hTarget, UnitGetGameX(hBaal), UnitGetGameY(hBaal)) < 1020 ? 1 : 0;
}
