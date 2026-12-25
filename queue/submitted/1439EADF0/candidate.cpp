// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439EADF0;
struct Object_1439EADF0
{
    char _unk0x00[0x4008];
    long long n4008;                        // 0x4008
    char _unk0x4010[0x8];
    unsigned int n4018;                     // 0x4018
};

// 0x00000001439EADF0
int sub_00000001439EADF0(Object_1439EADF0* pArg1, long long nArg2, unsigned int nArg3)
{
    Object_1439EADF0* pLocal1 = pArg1;
    long long nLocal2 = (unsigned long long)pLocal1->n4018 + pLocal1->n4008;
    if (nArg3 > 0x10000)
        nArg3 = 0x10000;
    if (nArg3 > pLocal1->n4018)
        nArg3 = pLocal1->n4018;
    memcpy((void*)nArg2, (const void*)(nLocal2 - (long long)(int)nArg3), (long long)(int)nArg3);
    pLocal1->n4008 = nArg2;
    pLocal1->n4018 = nArg3;
    return nArg3;
}
