// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1433FE900;
struct Object_1433FE900
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char c0C;                               // 0x0C
    char _unk0x0D[0x1];
    unsigned char n0E;                      // 0x0E
};

void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20

// 0x00000001433FE900
void* sub_00000001433FE900(Object_1433FE900* pArg1, int nArg2, int* pArg3)
{
    void* pLocal1;
    if (pArg1->c0C)
        pLocal1 = pArg1->p00;
    else if (nArg2 <= 0)
        return nullptr;
    else
    {
        if (nArg2 > pArg1->n08)
            nArg2 = pArg1->n08;
        pLocal1 = sub_000000014533DA20((void*)((long long)nArg2 << 1));
        if (!pLocal1)
            return nullptr;
        sub_000000014533D970(pArg1->p00, (void*)1);
        memcpy(pLocal1, pArg1->p00, (long long)nArg2 << 1);
    }
    *pArg3 = nArg2;
    pArg1->p00 = &pArg1->n0E;
    pArg1->n08 = 40;
    pArg1->c0C = 0;
    return pLocal1;
}
