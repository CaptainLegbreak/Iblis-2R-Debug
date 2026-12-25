// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A44B70;
struct UNIT;
struct Object_140A44B70
{
    char _unk0x00[0x8];
    void* ap08[1];                          // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A44C70(void*);   // 0x0000000140A44C70

// 0x0000000140A44B70
void sub_0000000140A44B70(UNIT* pArg1, void* pArg2, int nArg3)
{
    bool bIsValidAndCorrectType = pArg1 && UnitGetType(pArg1) == 4;
#line 1275 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
        return;
    Object_140A44B70* ptChronData = (Object_140A44B70*)sub_0000000140A44C70(pArg1);
#line 1282 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
        return;
    if (nArg3 < 0 || nArg3 >= 8)
        return;
    ptChronData->ap08[nArg3] = pArg2;
}
