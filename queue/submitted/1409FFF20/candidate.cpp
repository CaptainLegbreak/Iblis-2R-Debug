// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1409FFF20;
struct Object_1409FFF20
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void sub_00000001409EF020(void*, int);   // 0x00000001409EF020
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001409FFF20
void sub_00000001409FFF20(Object_1409FFF20* pArg1, int nArg2)
{
    Object_1409FFF20* ptUnit = pArg1;
#line 1928 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Units.cpp"
    D2_ASSERT(ptUnit);
    sub_00000001409EF020(ptUnit->p38, nArg2);
}
