// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140ADEB60;
struct Object_140ADEB60
{
    char _unk0x00[0x32];
    short n32;                              // 0x32
    short n34;                              // 0x34
};

void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0

// 0x0000000140ADEB60
int sub_0000000140ADEB60(unsigned char nArg1, int nArg2, int nArg3)
{
    Object_140ADEB60* ptStats = (Object_140ADEB60*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg2);
#line 869 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
    D2_ASSERT(ptStats);
    if (!ptStats)
        return -1;
    nArg2 = ptStats->n32;
    int nLocal1 = 0;
    while (nLocal1 < nArg3)
    {
        nArg2 = ptStats->n34;
        ptStats = (Object_140ADEB60*)DATATBLS_GetMonStatsTxtRecord(nArg1, nArg2);
#line 881 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\include\\D2Common\\CmnAccess.h"
        D2_ASSERT(ptStats);
        if (!ptStats)
            return nArg2;
        ++nLocal1;
    }
    return nArg2;
}
