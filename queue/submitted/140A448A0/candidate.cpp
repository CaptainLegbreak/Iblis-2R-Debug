// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A448A0;
struct UNIT;
struct Object_140A448A0
{
    char _unk0x00[0x4];
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A44C70(void*);   // 0x0000000140A44C70

// 0x0000000140A448A0
void sub_0000000140A448A0(UNIT* pArg1, Object_140A448A0* pArg2)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1179 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
        return;
    Object_140A448A0* ptChronData = (Object_140A448A0*)sub_0000000140A44C70(pArg1);
#line 1186 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
        return;
    *ptChronData = *pArg2;
}
