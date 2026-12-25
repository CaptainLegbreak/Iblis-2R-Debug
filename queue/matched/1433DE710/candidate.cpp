// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1433DE710;
struct Object_1433DE710
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    unsigned char n1C;                      // 0x1C
};

void sub_000000014533D970(void*, void*);   // 0x000000014533D970

// 0x00000001433DE710
void sub_00000001433DE710(Object_1433DE710* pArg1, long long nArg2, int nArg3)
{
    if (nArg3 <= 0)
        return;
    pArg1->n18 += nArg3;
    int nLocal1 = pArg1->n10 - pArg1->n14;
    if (nArg3 > nLocal1)
    {
        nArg3 = nLocal1;
        pArg1->n1C = 1;
    }
    if (nArg3 > 0 && nArg2 != (long long)pArg1->n14 + pArg1->n08)
    {
        sub_000000014533D970((void*)nArg2, (void*)1);
        memcpy((void*)((long long)pArg1->n14 + pArg1->n08), (const void*)nArg2, nArg3);
    }
    pArg1->n14 += nArg3;
}
