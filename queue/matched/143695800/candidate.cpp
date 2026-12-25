// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_143695800)(void*);
struct Object_143695800;
struct Object_143695800_1;
struct Object_143695800
{
    long long n00;                          // 0x00
    void* p08;                              // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long n18;                 // 0x18
};
struct Object_143695800_1
{
    char _unk0x00[0x238];
    Object_143695800 at238[1];              // 0x238
};

extern Fn_143695800 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x0000000143695800
void* sub_0000000143695800(Object_143695800_1* pArg1, int nArg2, void* pArg3, long long nArg4)
{
    Object_143695800* pLocal1 = &pArg1->at238[nArg2];
    if (pLocal1->n00 == 0)
        return nullptr;
    do
    {
    } while (0);
    do
    {
    } while (0);
    do
    {
    } while (0);
    long long nLocal2;
    if (pLocal1->n10 > pLocal1->n18)
    {
        do
        {
        } while (0);
        nLocal2 = nArg4 < pLocal1->n10 - pLocal1->n18 ? nArg4 : pLocal1->n10 - pLocal1->n18;
        memcpy(pArg3, (const void*)(pLocal1->n00 + pLocal1->n18), nLocal2);
        pLocal1->n18 += nLocal2;
    }
    else
        nLocal2 = 0;
    if (pLocal1->n18 == pLocal1->n10)
    {
        gpfn_00000001418A86E8((void*)pLocal1->n00);
        pLocal1->n00 = 0;
        pLocal1->p08 = nullptr;
        pLocal1->n10 = 0;
        pLocal1->n18 = 0;
    }
    return (void*)nLocal2;
}
