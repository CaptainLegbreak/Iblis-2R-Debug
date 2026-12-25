// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_143201530)(void*, int, void*, int);
struct Object_143201530;
struct Object_143201530
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
    char _unk0x10[0x10];
    Fn_143201530 p20;                       // 0x20
};

// 0x0000000143201530
int sub_0000000143201530(Object_143201530* pArg1, void* pArg2, unsigned int nArg3)
{
    unsigned int nLocal1 = 0;
    if (pArg1->n0C >= pArg1->n08)
    {
    }
    else
    {
        if (pArg1->p20)
            nLocal1 = pArg1->p20(pArg1, pArg1->n0C, pArg2, nArg3);
        else
        {
            nLocal1 = pArg1->n08 - pArg1->n0C;
            if (nLocal1 > nArg3)
                nLocal1 = nArg3;
            memcpy(pArg2, (const void*)((unsigned long long)pArg1->n0C + pArg1->n00), nLocal1);
        }
        pArg1->n0C += nLocal1;
    }
    return nLocal1;
}
