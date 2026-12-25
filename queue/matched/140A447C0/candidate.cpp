// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A447C0;
struct UNIT;
struct Object_140A447C0
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A44C70(void*);   // 0x0000000140A44C70

// 0x0000000140A447C0
unsigned short sub_0000000140A447C0(UNIT* pArg1)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1255 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
        return 0;
    Object_140A447C0* ptChronData = (Object_140A447C0*)sub_0000000140A44C70(pArg1);
#line 1262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
        return 0;
    return ptChronData->n04;
}
