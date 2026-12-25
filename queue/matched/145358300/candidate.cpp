// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_145358300;
struct Object_145358300
{
    char _unk0x00[0x80];
    long long n80;                          // 0x80
    long long n88;                          // 0x88
    long long n90;                          // 0x90
};

void* sub_00000001404856B0(void*, void*);   // 0x00000001404856B0

// 0x0000000145358300
unsigned char sub_0000000145358300(Object_145358300* pArg1, void* pArg2, void* pArg3, long long* pArg4)
{
    long long nLocal1 = pArg1->n88 - pArg1->n90;
    long long nLocal2 = *(long long*)sub_00000001404856B0(&pArg3, &nLocal1);
    if (nLocal2 == 0)
        return 0;
    memcpy(pArg2, (const void*)(pArg1->n80 + pArg1->n90), nLocal2);
    *pArg4 = nLocal2;
    pArg1->n90 += nLocal2;
    return 1;
}
