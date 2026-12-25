// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A446E0;
struct UNIT;
struct Object_140A446E0
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A44C70(void*);   // 0x0000000140A44C70

// 0x0000000140A446E0
void sub_0000000140A446E0(UNIT* pArg1, unsigned short nArg2)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1234 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
        return;
    Object_140A446E0* ptChronData = (Object_140A446E0*)sub_0000000140A44C70(pArg1);
#line 1241 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
        return;
    ptChronData->n04 = nArg2;
}
