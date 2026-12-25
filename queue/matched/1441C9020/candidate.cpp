// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C9020;
struct Object_1441C9020_1;
struct Object_1441C9020_2;
struct Object_1441C9020_1
{
    char _unk0x00[0x8];
    Object_1441C9020_2* p08;                // 0x08
};
struct Object_1441C9020
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x137];
};
struct Object_1441C9020_2
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
    int* ap80[1];                           // 0x80
    char _unk0x88[0x4D0];
    unsigned int n558;                      // 0x558
    char _unk0x55C[0x24];
    Object_1441C9020 at580[1];              // 0x580
};

int sub_00000001441CF050(void*, int*, int);   // 0x00000001441CF050

// 0x00000001441C9020
int sub_00000001441C9020(Object_1441C9020_1* pArg1, int nArg2, int nArg3, int nArg4)
{
    int* pLocal1 = (int*)(&pArg1->p08->at580[(unsigned long long)(unsigned int)nArg2].n08);
    int* pLocal2 = pArg1->p08->ap80[(unsigned long long)(unsigned int)nArg2];
    pArg1->p08->at580[(unsigned long long)(unsigned int)nArg2].n00 = 0;
    int nLocal3;
    if (!sub_00000001441CF050(pArg1->p08->p78, &nLocal3, nArg3))
        return 0;
    *pLocal1 = nLocal3;
    if (nArg4 != 0)
    {
        for (unsigned int nLocal4 = 0; nLocal4 < pArg1->p08->n558; ++nLocal4)
        {
            pLocal2[(unsigned long long)nLocal4] = nLocal3;
        }
    }
    return 1;
}
