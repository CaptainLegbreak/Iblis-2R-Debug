// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A44A90;
struct UNIT;
struct Object_140A44A90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A44C70(void*);   // 0x0000000140A44C70

// 0x0000000140A44A90
void* sub_0000000140A44A90(UNIT* pArg1)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
        return nullptr;
    Object_140A44A90* ptChronData = (Object_140A44A90*)sub_0000000140A44C70(pArg1);
#line 1308 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
        return nullptr;
    return &ptChronData->n08;
}
