// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C6950;
struct Object_1441C6950_1;
struct Object_1441C6950_2;
struct Object_1441CF2B0_1;
struct Object_1441C6950_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_1441C6950_1
{
    char _unk0x00[0x78];
    Object_1441CF2B0_1* p78;                // 0x78
    char _unk0x80[0x210];
    int n290;                               // 0x290
    int n294;                               // 0x294
    unsigned int n298;                      // 0x298
    char _unk0x29C[0x4];
    unsigned int n2A0;                      // 0x2A0
    char _unk0x2A4[0x4];
    Object_1441C6950_2* p2A8;               // 0x2A8
};
struct Object_1441C6950
{
    int* p00;                               // 0x00
    Object_1441C6950_1* p08;                // 0x08
};

extern int g_0000000148A23BB8;   // 0x0000000148A23BB8
extern int g_0000000148A23BBC;   // 0x0000000148A23BBC
extern int g_0000000148A23BC0;   // 0x0000000148A23BC0
void* sub_00000001441C3DE0(void*, void*, void*);   // 0x00000001441C3DE0
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF0E0(void*, long long*, unsigned int);   // 0x00000001441CF0E0
int sub_00000001441CF2B0(Object_1441CF2B0_1*, unsigned int);   // 0x00000001441CF2B0

// 0x00000001441C6950
int sub_00000001441C6950(Object_1441C6950* pArg1, int nArg2, unsigned int nArg3)
{
    pArg1->p08->n290 = 3;
    pArg1->p08->n294 = nArg2;
    pArg1->p08->n298 = nArg3;
    pArg1->p08->n2A0 = nArg3 / 18;
    Object_1441C6950_2* pLocal1 = (Object_1441C6950_2*)sub_00000001441C3DE0(pArg1->p08->p2A8, (void*)(unsigned long long)pArg1->p08->n2A0, (void*)24);
    pArg1->p08->p2A8 = pLocal1;
    if (!pLocal1)
    {
        *pArg1->p00 = 8;
        return 0;
    }
    for (unsigned int nLocal2 = 0; nLocal2 < pArg1->p08->n2A0; ++nLocal2)
    {
        void* pLocal3;
        if (!sub_00000001441CF0E0(pArg1->p08->p78, (long long*)(&pLocal3), g_0000000148A23BB8))
            return 0;
        pArg1->p08->p2A8[(unsigned long long)nLocal2].p00 = pLocal3;
        if (!sub_00000001441CF0E0(pArg1->p08->p78, (long long*)(&pLocal3), g_0000000148A23BBC))
            return 0;
        pArg1->p08->p2A8[(unsigned long long)nLocal2].p08 = pLocal3;
        int nLocal4;
        if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal4, g_0000000148A23BC0))
            return 0;
        pArg1->p08->p2A8[(unsigned long long)nLocal2].n10 = nLocal4;
    }
    nArg3 -= pArg1->p08->n2A0 * 18;
    if (nArg3 > 0 && !sub_00000001441CF2B0(pArg1->p08->p78, nArg3))
        return 0;
    return 1;
}
