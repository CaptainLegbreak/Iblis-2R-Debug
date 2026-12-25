// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int UNITS_GetXPosition(UNIT*);   // 0x0000000140391D20
int UNITS_GetYPosition(UNIT*);   // 0x0000000140391DF0
bool sub_00000001409F3F50(void*);   // 0x00000001409F3F50
int sub_0000000140E904D0(void*, int, int);   // 0x0000000140E904D0

// 0x0000000140EB5410
int sub_0000000140EB5410(UNIT* hBaal, void* hTarget)
{
#line 310 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
    D2_ASSERT(hBaal);
#line 311 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiBaal.cpp"
    D2_ASSERT(hTarget);
    if (sub_00000001409F3F50(hBaal) != sub_00000001409F3F50(hTarget))
        return 0;
    return (unsigned int)sub_0000000140E904D0(hTarget, UNITS_GetXPosition(hBaal), UNITS_GetYPosition(hBaal)) < 1020 ? 1 : 0;
}
