// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220840;
struct Object_143220840_1;
struct Object_143220840_2;
struct Object_143220840_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143220840_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143220840
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x68];
    unsigned short n84;                     // 0x84
    char _unk0x86[0xA];
    void** p90;                             // 0x90
    char _unk0x98[0x2C];
    unsigned short nC4;                     // 0xC4
    char _unk0xC6[0xA];
    void** pD0;                             // 0xD0
    char _unk0xD8[0x140];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xFC];
    unsigned char n315;                     // 0x315
};

bool sub_000000014321E730(int, int, void*);   // 0x000000014321E730

// 0x0000000143220840
bool sub_0000000143220840(Object_143220840* pArg1, unsigned short nArg2, unsigned short nArg3, void* pArg4)
{
    unsigned char nLocal1 = pArg1->n218;
    if ((unsigned int)nArg2 >= pArg1->nC4 || (unsigned int)nArg3 >= pArg1->n84)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        return true;
    }
    Object_143220840_1* pLocal2 = (Object_143220840_1*)(&pArg1->p90[(unsigned long long)(unsigned int)nArg3]);
    Object_143220840_2* pLocal3 = (Object_143220840_2*)(&pArg1->pD0[(unsigned long long)(unsigned int)nArg2]);
    int nLocal4 = pLocal2->n00 - pLocal3->n00;
    int nLocal5 = pLocal2->n04 - pLocal3->n04;
    if (nLocal4 == 0 && nLocal5 == 0)
    {
        nLocal4 = 0x4000;
        nLocal1 = 0;
    }
    if (nLocal1 & 1)
    {
        int nLocal6 = nLocal5;
        nLocal5 = nLocal4;
        nLocal4 = 0 - nLocal6;
    }
    sub_000000014321E730(nLocal4, nLocal5, pArg4);
    return false;
}
