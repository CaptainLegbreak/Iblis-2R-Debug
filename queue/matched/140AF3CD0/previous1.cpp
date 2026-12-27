// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Record_1400C5F30;
struct Record_1400C5F30
{
    char _unk0x00[0x144];
    int n144;                               // 0x144
    unsigned char n148;                     // 0x148
};

Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0

// 0x0000000140AF3CD0
int sub_0000000140AF3CD0(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Record_1400C5F30* ptStats = sub_00000001403A81B0(nArg1, nArg4);
#line 3273 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Units\\Missile.cpp"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return 0;
    if (nArg5 <= 0)
        return ptStats->n144;
    int* pLocal1 = (int*)(&ptStats->n148);
    int nLocal2;
    if (nArg5 > 16)
        nLocal2 = pLocal1[0] * 7 + pLocal1[1] * 8 + (nArg5 - 16) * pLocal1[2];
    else if (nArg5 > 8)
        nLocal2 = pLocal1[0] * 7 + (nArg5 - 8) * pLocal1[1];
    else
        nLocal2 = (nArg5 - 1) * pLocal1[0];
    return ptStats->n144 + nLocal2;
}
