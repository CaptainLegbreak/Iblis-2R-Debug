// The int at +0x14, asserting the object. Written from the disassembly.
#include "D2Assert.h"

struct sub_0000000140914D70_Object
{
    char _unk0x00[0x14];
    int n14;                                    // +0x14
};

// 0x0000000140914D70
int sub_0000000140914D70(sub_0000000140914D70_Object* hStats)
{
#line 4120 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStats);
    return hStats->n14;
}
