// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14350E2B0;
struct Object_14350E2B0
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
    int n0C;                                // 0x0C
};

// 0x000000014350E2B0
int sub_000000014350E2B0(Object_14350E2B0* pArg1, void* pArg2, unsigned int nArg3)
{
    Object_14350E2B0* pLocal1 = pArg1;
    unsigned int nLocal2 = nArg3 < pLocal1->n0C - pLocal1->n08 ? nArg3 : pLocal1->n0C - pLocal1->n08;
    memcpy((void*)((unsigned long long)pLocal1->n08 + pLocal1->n00), pArg2, nLocal2);
    pLocal1->n08 += nLocal2;
    return 0;
}
