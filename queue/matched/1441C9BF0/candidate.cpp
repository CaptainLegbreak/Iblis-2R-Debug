// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441C9BF0;
struct Object_1441C9BF0_1;
struct Object_1441C9BF0_2;
struct Object_1441C9BF0_1
{
    char _unk0x00[0x8];
    Object_1441C9BF0_2* p08;                // 0x08
};
struct Object_1441C9BF0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x137];
};
struct Object_1441C9BF0_2
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
    void* ap80[1];                          // 0x80
    char _unk0x88[0x38];
    int* apC0[1];                           // 0xC0
    char _unk0xC8[0x490];
    unsigned int n558;                      // 0x558
    char _unk0x55C[0x24];
    Object_1441C9BF0 at580[1];              // 0x580
};

int sub_00000001441CF050(void*, int*, int);   // 0x00000001441CF050

// 0x00000001441C9BF0
int sub_00000001441C9BF0(Object_1441C9BF0_1* pArg1, int nArg2, int nArg3, int nArg4)
{
    int** pLocal1 = (int**)(&pArg1->p08->at580[(unsigned long long)(unsigned int)nArg2].n08);
    int* pLocal2 = pArg1->p08->apC0[(unsigned long long)(unsigned int)nArg2];
    pArg1->p08->at580[(unsigned long long)(unsigned int)nArg2].n00 = 1;
    *pLocal1 = pLocal2;
    for (unsigned int nLocal3 = 0; nLocal3 < pArg1->p08->n558; ++nLocal3)
    {
        int nLocal4;
        if (!sub_00000001441CF050(pArg1->p08->p78, &nLocal4, nArg3))
            return 0;
        pLocal2[(unsigned long long)nLocal3] = nLocal4;
    }
    if (nArg4 != 0)
        memcpy(pArg1->p08->ap80[(unsigned long long)(unsigned int)nArg2], (const void*)*pLocal1, (unsigned long long)pArg1->p08->n558 << 2);
    return 1;
}
