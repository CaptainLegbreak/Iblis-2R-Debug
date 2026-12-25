// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441C9120;
struct Object_1441C9120_1;
struct Object_1441C9120_2;
struct Object_1441C9120_3;
struct Object_1441C9120_4;
struct Object_1441C9120_4
{
    char _unk0x00[0x18];
};
struct Object_1441C9120_2
{
    int* p00;                               // 0x00
    Object_1441C9120_3* p08;                // 0x08
};
struct Object_1441C9120_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x137];
};
struct Object_1441C9120_3
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
    int* ap80[1];                           // 0x80
    char _unk0x88[0x38];
    void* apC0[1];                          // 0xC0
    char _unk0xC8[0x38];
    Object_1441C9120_4 at100[1];            // 0x100
    char _unk0x118[0x440];
    int n558;                               // 0x558
    char _unk0x55C[0x24];
    Object_1441C9120_1 at580[1];            // 0x580
};
struct Object_1441C9120
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_1441C9120_4* p10;                // 0x10
    unsigned int n18;                       // 0x18
    int an1C[1];                            // 0x1C
    char _unk0x20[0x10];
    void* p30;                              // 0x30
};

extern int g_0000000148A23A8C;   // 0x0000000148A23A8C
extern int g_0000000148A23AB4;   // 0x0000000148A23AB4
int sub_00000001441C9D30(void*, int, unsigned int, void*, void*, int);   // 0x00000001441C9D30
void sub_00000001441CA680(void*, int);   // 0x00000001441CA680
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF050(void*, int*, int);   // 0x00000001441CF050
void sub_00000001441D2270(void*, int, int, void*);   // 0x00000001441D2270

// 0x00000001441C9120
int sub_00000001441C9120(Object_1441C9120_2* pArg1, int nArg2, int nArg3, unsigned int nArg4, int nArg5)
{
    Object_1441C9120* pLocal1 = (Object_1441C9120*)(&pArg1->p08->at580[(unsigned long long)(unsigned int)nArg2].n08);
    pArg1->p08->at580[(unsigned long long)(unsigned int)nArg2].n00 = 2;
    pLocal1->p30 = pArg1->p08->apC0[(unsigned long long)(unsigned int)nArg2];
    pLocal1->n18 = nArg4;
    for (unsigned int nLocal2 = 0; nLocal2 < nArg4; ++nLocal2)
    {
        int nLocal3;
        if (!sub_00000001441CF050(pArg1->p08->p78, &nLocal3, nArg3))
            return 0;
        pLocal1->an1C[(unsigned long long)nLocal2] = nLocal3;
    }
    int nLocal4;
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
        if (!sub_00000001441C9D30(pArg1, nArg4, pLocal1->n08, &pArg1->p08->at100[(unsigned long long)(unsigned int)nArg2], pArg1->p08->apC0[(unsigned long long)(unsigned int)nArg2], pLocal1->n00 == 1 ? 1 : 0))
            return 0;
    }
    if (nArg5 != 0)
    {
        memcpy(pArg1->p08->ap80[(unsigned long long)(unsigned int)nArg2], (const void*)pLocal1->an1C, (unsigned long long)nArg4 << 2);
        sub_00000001441D2270(pArg1->p08->apC0[(unsigned long long)(unsigned int)nArg2], pArg1->p08->n558 - nArg4, nArg4, &pArg1->p08->ap80[(unsigned long long)(unsigned int)nArg2][(unsigned long long)nArg4]);
    }
    return 1;
}
