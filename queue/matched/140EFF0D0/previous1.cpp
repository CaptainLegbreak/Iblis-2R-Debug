// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct UNIT;

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140E08080(void*, int, int);   // 0x0000000140E08080
void sub_0000000140E081D0(void*);   // 0x0000000140E081D0

// 0x0000000140EFF0D0
unsigned char sub_0000000140EFF0D0(void* pet, UNIT* pArg2)
{
#line 275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp"
    D2_ASSERT(pet);
    sub_0000000140E081D0(pet);
    if (!pArg2)
        return 1;
    switch (UnitGetType(pArg2))
    {
    case 0:
        return sub_0000000140E08080(pet, 1, UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp", 286)) ? true : false;
    case 1:
        return sub_0000000140E08080(pet, 2, UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Ai\\AiPet.cpp", 289)) ? true : false;
    }
    return 0;
}
