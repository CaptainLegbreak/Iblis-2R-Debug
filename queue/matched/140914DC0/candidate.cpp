// The int at +0x18, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_0000000140914DC0_Object
{
    char _unk0x00[0x18];
    int n18;                                    // +0x18
};

// 0x0000000140914DC0
int sub_0000000140914DC0(sub_0000000140914DC0_Object* hStats)
{
#line 4127 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStats);
    return hStats->n18;
}
