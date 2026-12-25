// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_14367EB00)(void*, void*);
typedef void (*Fn_14367EB00_1)(void*);
struct Object_14367EB00;
struct Object_14367EB00_1;
struct Object_14367EB00_1
{
    char _unk0x00[0x1];
    unsigned char an01[1];                  // 0x01
};
struct Object_14367EB00
{
    unsigned char* p00;                     // 0x00
    long long n08;                          // 0x08
    unsigned long long n10;                 // 0x10
    unsigned long long n18;                 // 0x18
};

extern Fn_14367EB00_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_14367EB00 g_0000000149ADA080;   // 0x0000000149ADA080
void sub_000000014367E850(void*);   // 0x000000014367E850

// 0x000000014367EB00
int sub_000000014367EB00(Object_14367EB00* pArg1, void* pArg2, Object_14367EB00_1* pArg3)
{
    long long nLocal1 = pArg1->n08;
    unsigned long long nLocal2 = pArg1->n10;
    unsigned long long nLocal3 = (unsigned long long)(&pArg3->an01[nLocal1]);
    do
    {
    } while (0);
    do
    {
    } while (0);
    do
    {
    } while (0);
    do
    {
    } while (0);
    if (nLocal3 > pArg1->n18)
    {
        sub_000000014367E850(pArg1);
        return 27;
    }
    else if (nLocal2 == 0)
    {
        do
        {
        } while (0);
        if (nLocal3 < 32)
            nLocal2 = 32;
        else
            nLocal2 = nLocal3;
    }
    else
    {
        while (nLocal2 < nLocal3)
        {
            nLocal2 <<= 1;
        }
    }
    if (nLocal2 != pArg1->n10)
    {
        unsigned char* pLocal4 = (unsigned char*)g_0000000149ADA080(pArg1->p00, (void*)nLocal2);
        if (!pLocal4)
        {
            do
            {
                gpfn_00000001418A86E8(pArg1->p00);
                pArg1->p00 = nullptr;
            } while (0);
            pArg1->n10 = 0;
            pArg1->n08 = 0;
            return 27;
        }
        pArg1->p00 = pLocal4;
        pArg1->n10 = nLocal2;
    }
    if (pArg3)
        memcpy((void*)((long long)pArg1->p00 + nLocal1), pArg2, (unsigned long long)pArg3);
    pArg1->n08 = nLocal1 + (long long)pArg3;
    pArg1->p00[pArg1->n08] = 0;
    return 0;
}
