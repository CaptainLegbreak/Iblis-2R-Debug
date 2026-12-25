// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D1690;
struct Object_1444D1690_1;
struct Object_1444D1690_1
{
    char _unk0x00[0xC0];
    long long nC0;                          // 0xC0
    long long nC8;                          // 0xC8
    char _unk0xD0[0x60];
    long long n130;                         // 0x130
    char _unk0x138[0x130];
    int n268;                               // 0x268
    char _unk0x26C[0x4];
    double d270;                            // 0x270
};
struct Object_1444D1690
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x620];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x317];
};

// 0x00000001444D1690
void sub_00000001444D1690(Object_1444D1690* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n04;
    nLocal1 = nLocal2 + 1;
    for (; nLocal1 < pArg1->n0C; ++nLocal1)
    {
        int nLocal3 = pArg1->n00 * pArg1->n0C + nLocal1;
        Object_1444D1690_1* pLocal4 = (Object_1444D1690_1*)(&(&pArg1[nLocal3] + 1)->n630);
        Object_1444D1690_1* pLocal5 = pLocal4;
        int nLocal6 = (int)((double)pLocal4->n268 / pLocal4->d270 - (double)nArg2);
        pLocal5->nC8 = (long long)nLocal6 + pLocal5->nC8;
        pLocal5->nC8 = pLocal5->nC8 < pLocal5->n130 ? pLocal5->nC8 : pLocal5->n130;
        pLocal5->nC0 = pLocal5->nC8;
    }
}
