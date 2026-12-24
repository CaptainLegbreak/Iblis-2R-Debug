// The int at +0x10, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_0000000140914D20_Object
{
    char _unk0x00[0x10];
    int n10;                                    // +0x10
};

// 0x0000000140914D20
int sub_0000000140914D20(sub_0000000140914D20_Object* hStats)
{
#line 4113 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStats);
    return hStats->n10;
}
