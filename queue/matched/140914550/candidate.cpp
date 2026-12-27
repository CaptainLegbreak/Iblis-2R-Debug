// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"
#include "Fog/NarrowCast.h"

struct Object_140914550;
struct Object_140914550
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

void* sub_0000000140923AA0(void*);   // 0x0000000140923AA0

// 0x0000000140914550
int sub_0000000140914550(Object_140914550* hStats)
{
#line 1424 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Stats\\Stats.cpp"
    D2_ASSERT(hStats);
    if (!hStats)
        return 0;
    Object_140914550* pLocal1 = hStats;
    return sub_0000000140382210((unsigned long long)(sub_0000000140923AA0(&pLocal1->n30)));
}
