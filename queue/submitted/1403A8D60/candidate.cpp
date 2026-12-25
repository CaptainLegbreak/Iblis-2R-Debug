// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1403A8D60;
struct Object_1403A8D60
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0

// 0x00000001403A8D60
int sub_00000001403A8D60(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_1403A8D60* ptStats = (Object_1403A8D60*)sub_00000001403A83B0(nArg1, nArg2);
#line 924 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return 0;
    return ptStats->an04[nArg3 >> 3] & gdwBitMasks[nArg3 & 7];
}
