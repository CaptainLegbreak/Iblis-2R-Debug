// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439E8970;
struct Object_1439E8970
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    int n10;                                // 0x10
};

int sub_00000001439E8B20(void*, void*, int, int);   // 0x00000001439E8B20

// 0x00000001439E8970
int sub_00000001439E8970(Object_1439E8970* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 <= pArg1->n10)
    {
        memcpy(pArg2, (const void*)pArg1->n08, nArg3);
        pArg1->n08 = (long long)nArg3 + pArg1->n08;
        pArg1->n10 -= nArg3;
        return nArg3;
    }
    if (pArg1->n10 > 0)
    {
        memcpy(pArg2, (const void*)pArg1->n08, pArg1->n10);
        int nLocal1 = pArg1->n10;
        pArg1->n10 = 0;
        return nLocal1;
    }
    if (nArg3 >= 0x20000)
        return sub_00000001439E8B20(pArg1, pArg2, nArg3, nArg4);
    pArg1->n10 = sub_00000001439E8B20(pArg1, (void*)pArg1->n00, 0x20000, nArg4);
    if (pArg1->n10 <= 0)
        return pArg1->n10;
    int nLocal2 = nArg3 < pArg1->n10 ? nArg3 : pArg1->n10;
    memcpy(pArg2, (const void*)pArg1->n00, nLocal2);
    pArg1->n08 = (long long)nLocal2 + pArg1->n00;
    pArg1->n10 -= nLocal2;
    return nLocal2;
}
