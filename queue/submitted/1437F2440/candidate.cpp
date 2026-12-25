// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1437F2440;
struct Object_1437F3900;
struct Object_1437F2440
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x20];
    int n2C;                                // 0x2C
    char _unk0x30[0x14];
    unsigned int n44;                       // 0x44
    char _unk0x48[0x4];
    int n4C;                                // 0x4C
    unsigned char* p50;                     // 0x50
    char _unk0x58[0x8];
    short* p60;                             // 0x60
    short* p68;                             // 0x68
    unsigned int n70;                       // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x4];
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    int n90;                                // 0x90
    int n94;                                // 0x94
    char _unk0x98[0x4];
    unsigned int n9C;                       // 0x9C
    int nA0;                                // 0xA0
    char _unk0xA4[0x1668];
    unsigned int n170C;                     // 0x170C
};
struct Object_1437F3900
{
    long long n00;                          // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x1C];
    Object_1437F2440* p28;                  // 0x28
    char _unk0x30[0x1C];
    int n4C;                                // 0x4C
};

int sub_00000001437F3900(Object_1437F3900*);   // 0x00000001437F3900
void sub_00000001437F39C0(void*);   // 0x00000001437F39C0
int sub_00000001437FE370(int, void*, int);   // 0x00000001437FE370

// 0x00000001437F2440
int sub_00000001437F2440(Object_1437F3900* pArg1, long long nArg2, unsigned int nArg3)
{
    if (sub_00000001437F3900(pArg1) || nArg2 == 0)
        return -2;
    Object_1437F2440* pLocal1 = pArg1->p28;
    int nLocal2 = pLocal1->n2C;
    if (nLocal2 == 2 || nLocal2 == 1 && pLocal1->n08 != 42 || pLocal1->n9C != 0)
        return -2;
    if (nLocal2 == 1)
        pArg1->n4C = sub_00000001437FE370(pArg1->n4C, (void*)nArg2, nArg3);
    pLocal1->n2C = 0;
    if (nArg3 >= pLocal1->n44)
    {
        if (nLocal2 == 0)
        {
            pLocal1->p68[(unsigned long long)(unsigned int)(pLocal1->n74 - 1)] = 0;
            memset(pLocal1->p68, 0, (unsigned long long)(unsigned int)(pLocal1->n74 - 1) << 1);
            pLocal1->n94 = 0;
            pLocal1->n84 = 0;
            pLocal1->n170C = 0;
        }
        nArg2 = nArg2 + (unsigned long long)(nArg3 - pLocal1->n44);
        nArg3 = pLocal1->n44;
    }
    unsigned int nLocal3 = pArg1->n08;
    long long nLocal4 = pArg1->n00;
    pArg1->n08 = nArg3;
    pArg1->n00 = nArg2;
    sub_00000001437F39C0(pLocal1);
    while (pLocal1->n9C >= 3)
    {
        int nLocal5 = pLocal1->n94;
        int nLocal6 = pLocal1->n9C - 2;
        do
        {
            pLocal1->n70 = (pLocal1->n70 << pLocal1->n80 ^ pLocal1->p50[(unsigned long long)(unsigned int)(nLocal5 + 2)]) & pLocal1->n7C;
            pLocal1->p60[(unsigned long long)(unsigned int)(nLocal5 & pLocal1->n4C)] = pLocal1->p68[(unsigned long long)pLocal1->n70];
            pLocal1->p68[(unsigned long long)pLocal1->n70] = (short)nLocal5;
            ++nLocal5;
            --nLocal6;
        } while (nLocal6 != 0);
        pLocal1->n94 = nLocal5;
        pLocal1->n9C = 2;
        sub_00000001437F39C0(pLocal1);
    }
    pLocal1->n94 = pLocal1->n94 + pLocal1->n9C;
    pLocal1->n84 = pLocal1->n94;
    pLocal1->n170C = pLocal1->n9C;
    pLocal1->n9C = 0;
    pLocal1->nA0 = 2;
    pLocal1->n88 = 2;
    pLocal1->n90 = 0;
    pArg1->n00 = nLocal4;
    pArg1->n08 = nLocal3;
    pLocal1->n2C = nLocal2;
    return 0;
}
