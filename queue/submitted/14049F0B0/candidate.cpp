// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14049F0B0;
struct Object_14049F0B0
{
    char _unk0x00[0xF0];
    unsigned char anF0[1];                  // 0xF0
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0

// 0x000000014049F0B0
int sub_000000014049F0B0(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_14049F0B0* ptStatsEx = (Object_14049F0B0*)sub_00000001403A83B0(nArg1, nArg2);
#line 841 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(ptStatsEx);
    if (!ptStatsEx)
        return 0;
    return ptStatsEx->anF0[nArg3 >> 3] & gdwBitMasks[nArg3 & 7];
}
