// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436A0DA0)(void*);
typedef void (*Fn_1436A0DA0_1)(void*);
struct Object_1436A04A0_1;
struct Object_1436A0DA0;
struct Object_1436A0DA0_1;
struct Object_1436A0DA0_1
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
};
struct Object_1436A0DA0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_1436A04A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

extern Fn_1436A0DA0 g_0000000149ADA070;   // 0x0000000149ADA070
extern Fn_1436A0DA0_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void* sub_00000001436949D0(void*, void*);   // 0x00000001436949D0
int sub_00000001436A03B0(void*, void*);   // 0x00000001436A03B0
int sub_00000001436A0410(void*, void*, void*, int);   // 0x00000001436A0410
int sub_00000001436A04A0(void*, Object_1436A04A0_1*);   // 0x00000001436A04A0
int sub_00000001436A05A0(void*, void*, int);   // 0x00000001436A05A0
int sub_00000001436A0B10(void*, void*, void*);   // 0x00000001436A0B10

// 0x00000001436A0DA0
int sub_00000001436A0DA0(void* pArg1, Object_1436A0DA0* pArg2, long long nArg3, long long nArg4)
{
    Object_1436A04A0_1* pLocal1 = (Object_1436A04A0_1*)(&pArg2->n10);
    Object_1436A0DA0_1* pLocal2 = (Object_1436A0DA0_1*)(&pLocal1->n08);
    if (pLocal1->n00 == 6)
    {
        pLocal2->n00 = nArg3;
        pLocal2->n08 = (unsigned int)nArg4;
        return sub_00000001436A05A0(pArg1, pArg2, 6);
    }
    long long nLocal3;
    long long nLocal4;
    switch (pLocal1->n00)
    {
    case 1:
        switch (sub_00000001436A0B10((void*)nArg3, (void*)nArg4, &nLocal4))
        {
        case 0:
            pLocal2->n00 = nArg3 + nLocal4;
            pLocal2->n08 = (unsigned int)(nArg4 - nLocal4);
            pLocal1->n00 = 5;
            break;
        case 2:
            pLocal2->n08 = (unsigned int)nArg4;
            pLocal2->n00 = (long long)g_0000000149ADA070((void*)(unsigned long long)pLocal2->n08);
            if (pLocal2->n00 == 0)
                return sub_00000001436A0410(pArg1, pLocal2, &pLocal1->n00, 27);
            memcpy((void*)pLocal2->n00, (const void*)nArg3, pLocal2->n08);
            pLocal1->n00 = 4;
            return 0;
        case 1:
        default:
            return sub_00000001436A0410(pArg1, pLocal2, &pLocal1->n00, sub_00000001436A03B0(pArg1, pLocal2));
        }
        break;
    case 4:
        pLocal2->n08 += (int)nArg4;
        pLocal2->n00 = (long long)sub_00000001436949D0((void*)pLocal2->n00, (void*)(unsigned long long)pLocal2->n08);
        if (pLocal2->n00 == 0)
            return sub_00000001436A0410(pArg1, pLocal2, &pLocal1->n00, 27);
        memcpy((void*)(pLocal2->n00 + (unsigned long long)pLocal2->n08 - nArg4), (const void*)nArg3, nArg4);
        switch (sub_00000001436A0B10((void*)pLocal2->n00, (void*)(unsigned long long)pLocal2->n08, &nLocal3))
        {
        case 0:
            gpfn_00000001418A86E8((void*)pLocal2->n00);
            pLocal2->n00 = nArg3 + nLocal3 + nArg4 - (unsigned long long)pLocal2->n08;
            pLocal2->n08 -= nLocal3;
            pLocal1->n00 = 5;
            break;
        case 2:
            return 0;
        case 1:
        default:
            return sub_00000001436A0410(pArg1, pLocal2, &pLocal1->n00, sub_00000001436A03B0(pArg1, pLocal2));
        }
        break;
    case 3:
        pLocal2->n00 = nArg3;
        pLocal2->n08 = (unsigned int)nArg4;
        return sub_00000001436A04A0(pArg1, pLocal1);
    case 5:
    default:
        pLocal2->n00 = nArg3;
        pLocal2->n08 = (unsigned int)nArg4;
    }
    if (pLocal2->n08 == 0)
        return 0;
    return sub_00000001436A05A0(pArg1, pArg2, 5);
}
