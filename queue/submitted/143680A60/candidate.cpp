// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143680A60;
struct Object_143680A60_1;
struct Object_143680A60_1
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};
struct Object_143680A60
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    unsigned char an18[1];                  // 0x18
};

// 0x0000000143680A60
void* sub_0000000143680A60(void* pArg1, unsigned long long nArg2, unsigned char nArg3, Object_143680A60_1* pArg4)
{
    Object_143680A60* pLocal1 = (Object_143680A60*)(&pArg4->nA0);
    unsigned long long nLocal2 = pLocal1->n10 - pLocal1->n08;
    if (nArg2 == 0)
        return (void*)-2;
    if (nArg2 > nLocal2)
        nArg2 = nLocal2;
    if (nArg2 != 0)
        memcpy(pArg1, (const void*)(&pLocal1->an18[pLocal1->n08]), nArg2);
    pLocal1->n08 = pLocal1->n08 + nArg2;
    return (void*)nArg2;
}
