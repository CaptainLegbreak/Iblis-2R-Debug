// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14041E790;
struct Object_14041E790
{
    char _unk0x00[0x3C];
    unsigned char an3C[1];                  // 0x3C
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0

// 0x000000014041E790
int sub_000000014041E790(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_14041E790* ptStats = (Object_14041E790*)sub_00000001403A85A0(nArg1, nArg2);
#line 910 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return 0;
    return ptStats->an3C[nArg3 >> 3] & gdwBitMasks[nArg3 & 7];
}
