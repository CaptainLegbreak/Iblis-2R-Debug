// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143221170)(void*, int, int);
struct Object_143221170;
struct Object_143221170_1;
struct Object_143221170_2;
struct Object_143221170_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143221170_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_143221170
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0xA8];
    unsigned short nC4;                     // 0xC4
    char _unk0xC6[0x2];
    Object_143221170_1* pC8;                // 0xC8
    Object_143221170_2* pD0;                // 0xD0
    char _unk0xD8[0x140];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xFC];
    unsigned char n315;                     // 0x315
    char _unk0x316[0x12];
    Fn_143221170 p328;                      // 0x328
    Fn_143221170 p330;                      // 0x330
};

// 0x0000000143221170
void sub_0000000143221170(Object_143221170* pArg1, unsigned int* pArg2)
{
    unsigned int nLocal1 = pArg2[0];
    unsigned int nLocal2;
    if (nLocal1 >= pArg1->nC4)
    {
        if (pArg1->n315)
            pArg1->n18 = 134;
        nLocal2 = 0;
    }
    else if (pArg1->n218 & 1)
        nLocal2 = pArg1->p330(pArg1, pArg1->pC8[(unsigned long long)nLocal1].n00, pArg1->pC8[(unsigned long long)nLocal1].n04);
    else
        nLocal2 = pArg1->p328(pArg1, pArg1->pD0[(unsigned long long)nLocal1].n00, pArg1->pD0[(unsigned long long)nLocal1].n04);
    pArg2[0] = nLocal2;
}
