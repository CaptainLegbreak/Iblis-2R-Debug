// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A44980;
struct UNIT;
struct Object_140A44980
{
    unsigned char n00;                      // 0x00
};

extern char g_0000000145CD9A6C[];   // 0x0000000145CD9A6C
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A44C70(void*);   // 0x0000000140A44C70
void* sub_0000000140A5FCF0(void*, void*);   // 0x0000000140A5FCF0

// 0x0000000140A44980
void* sub_0000000140A44980(void* pArg1, UNIT* pArg2)
{
    bool bIsValidAndCorrectType = pArg2 && UnitGetType(pArg2) == 4;
#line 1214 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(bIsValidAndCorrectType);
    if (!bIsValidAndCorrectType)
    {
        sub_0000000140A5FCF0(pArg1, g_0000000145CD9A6C);
        return pArg1;
    }
    Object_140A44980* ptChronData = (Object_140A44980*)sub_0000000140A44C70(pArg2);
#line 1221 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Items\\Items.cpp"
    D2_ASSERT(ptChronData);
    if (!ptChronData)
    {
        sub_0000000140A5FCF0(pArg1, g_0000000145CD9A6C);
        return pArg1;
    }
    sub_0000000140A5FCF0(pArg1, &ptChronData->n00);
    return pArg1;
}
