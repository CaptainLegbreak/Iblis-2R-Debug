// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1441C94A0)(void*, int, void*, int, int, void*);
struct Object_1441C94A0;
struct Object_1441C94A0_1;
struct Object_1441C94A0_2;
struct Object_1441C9D30;
struct Object_1441D3570;
struct Object_1441C94A0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x137];
};
struct Object_1441C94A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1441D3570* p10;                  // 0x10
    unsigned int n18;                       // 0x18
    unsigned int n1C;                       // 0x1C
    int n20;                                // 0x20
    int an24[1];                            // 0x24
    char _unk0x28[0x7C];
    int anA4[1];                            // 0xA4
    char _unk0xA8[0x80];
    void* p128;                             // 0x128
};
struct Object_1441C9D30
{
    int* p00;                               // 0x00
    Object_1441C94A0_2* p08;                // 0x08
};
struct Object_1441D3570
{
    char _unk0x00[0x18];
};
struct Object_1441C94A0_2
{
    char _unk0x00[0x40];
    Fn_1441C94A0 p40;                       // 0x40
    Fn_1441C94A0 p48;                       // 0x48
    Fn_1441C94A0 p50;                       // 0x50
    Fn_1441C94A0 p58;                       // 0x58
    char _unk0x60[0x18];
    void* p78;                              // 0x78
    int* ap80[1];                           // 0x80
    char _unk0x88[0x38];
    void* apC0[1];                          // 0xC0
    char _unk0xC8[0x38];
    Object_1441D3570 at100[1];              // 0x100
    char _unk0x118[0x440];
    int n558;                               // 0x558
    char _unk0x55C[0x24];
    Object_1441C94A0_1 at580[1];            // 0x580
};

extern int g_0000000148A23A8C;   // 0x0000000148A23A8C
extern int g_0000000148A23AB4;   // 0x0000000148A23AB4
extern int g_0000000148A23AD8;   // 0x0000000148A23AD8
extern int g_0000000148A23ADC;   // 0x0000000148A23ADC
void* sub_00000001441C5680(int);   // 0x00000001441C5680
int sub_00000001441C9D30(Object_1441C9D30*, unsigned int, unsigned int, Object_1441D3570*, int*, int);   // 0x00000001441C9D30
void sub_00000001441CA680(void*, int);   // 0x00000001441CA680
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF050(void*, int*, int);   // 0x00000001441CF050

// 0x00000001441C94A0
int sub_00000001441C94A0(Object_1441C9D30* pArg1, int nArg2, unsigned int nArg3, unsigned int nArg4, int nArg5)
{
    Object_1441C94A0* pLocal1 = (Object_1441C94A0*)(&pArg1->p08->at580[(unsigned long long)(unsigned int)nArg2].n08);
    pArg1->p08->at580[(unsigned long long)(unsigned int)nArg2].n00 = 3;
    pLocal1->p128 = pArg1->p08->apC0[(unsigned long long)(unsigned int)nArg2];
    pLocal1->n18 = nArg4;
    unsigned int nLocal2 = 0;
    int nLocal3;
    for (; nLocal2 < nArg4; ++nLocal2)
    {
        if (!sub_00000001441CF050(pArg1->p08->p78, &nLocal3, nArg3))
            return 0;
        pLocal1->anA4[(unsigned long long)nLocal2] = nLocal3;
    }
    int nLocal4;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal4, g_0000000148A23AD8))
        return 0;
    if (nLocal4 == (1 << g_0000000148A23AD8) - 1)
    {
        sub_00000001441CA680(pArg1, 0);
        *pArg1->p00 = 2;
        return 1;
    }
    pLocal1->n1C = nLocal4 + 1;
    if (!sub_00000001441CF050(pArg1->p08->p78, &nLocal3, g_0000000148A23ADC))
        return 0;
    pLocal1->n20 = nLocal3;
    nLocal2 = 0;
    for (; nLocal2 < nArg4; ++nLocal2)
    {
        if (!sub_00000001441CF050(pArg1->p08->p78, &nLocal3, pLocal1->n1C))
            return 0;
        pLocal1->an24[(unsigned long long)nLocal2] = nLocal3;
    }
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal4, g_0000000148A23AB4))
        return 0;
    pLocal1->n00 = nLocal4;
    switch (pLocal1->n00)
    {
    case 0:
    case 1:
        if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal4, g_0000000148A23A8C))
            return 0;
        pLocal1->n08 = nLocal4;
        pLocal1->p10 = &pArg1->p08->at100[(unsigned long long)(unsigned int)nArg2];
        break;
    default:
        sub_00000001441CA680(pArg1, 3);
        *pArg1->p00 = 2;
        return 1;
    }
    switch (pLocal1->n00)
    {
    case 0:
    case 1:
        if (!sub_00000001441C9D30(pArg1, nArg4, pLocal1->n08, &pArg1->p08->at100[(unsigned long long)(unsigned int)nArg2], (int*)pArg1->p08->apC0[(unsigned long long)(unsigned int)nArg2], pLocal1->n00 == 1 ? 1 : 0))
            return 0;
    }
    if (nArg5 != 0)
    {
        memcpy(pArg1->p08->ap80[(unsigned long long)(unsigned int)nArg2], (const void*)pLocal1->anA4, (unsigned long long)nArg4 << 2);
        if (nArg3 + pLocal1->n1C + (int)(long long)sub_00000001441C5680(nArg4) <= 32)
        {
            if (nArg3 <= 16 && pLocal1->n1C <= 16)
            {
                if (nArg4 <= 8)
                    pArg1->p08->p58(pArg1->p08->apC0[(unsigned long long)(unsigned int)nArg2], pArg1->p08->n558 - nArg4, pLocal1->an24, nArg4, pLocal1->n20, &pArg1->p08->ap80[(unsigned long long)(unsigned int)nArg2][(unsigned long long)nArg4]);
                else
                    pArg1->p08->p50(pArg1->p08->apC0[(unsigned long long)(unsigned int)nArg2], pArg1->p08->n558 - nArg4, pLocal1->an24, nArg4, pLocal1->n20, &pArg1->p08->ap80[(unsigned long long)(unsigned int)nArg2][(unsigned long long)nArg4]);
            }
            else
                pArg1->p08->p40(pArg1->p08->apC0[(unsigned long long)(unsigned int)nArg2], pArg1->p08->n558 - nArg4, pLocal1->an24, nArg4, pLocal1->n20, &pArg1->p08->ap80[(unsigned long long)(unsigned int)nArg2][(unsigned long long)nArg4]);
        }
        else
            pArg1->p08->p48(pArg1->p08->apC0[(unsigned long long)(unsigned int)nArg2], pArg1->p08->n558 - nArg4, pLocal1->an24, nArg4, pLocal1->n20, &pArg1->p08->ap80[(unsigned long long)(unsigned int)nArg2][(unsigned long long)nArg4]);
    }
    return 1;
}
