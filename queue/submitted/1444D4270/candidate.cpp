// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444D4270;
struct Object_1444D4270_1;
struct Object_1444D4270_2;
struct Object_1444D4270_3;
struct Object_1444D4270_4;
struct Object_1444D4270_4
{
    char _unk0x00[0x278];
    int n278;                               // 0x278
};
struct Object_1444D4270_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    char _unk0x10[0x620];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x317];
};
struct Object_1444D4270_2
{
    char _unk0x00[0x6C];
    int n6C;                                // 0x6C
    char _unk0x70[0x20];
    int n90;                                // 0x90
    char _unk0x94[0x2C];
    long long nC0;                          // 0xC0
    char _unk0xC8[0x60];
    long long n128;                         // 0x128
};
struct Object_1444D4270_1
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x317];
    int n2D6C8;                             // 0x2D6C8
    char _unk0x2D6CC[0x8475C];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0xFEF];
    unsigned char nB2E18;                   // 0xB2E18
};
struct Object_1444D4270
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x18];
    int n58;                                // 0x58
    int n5C;                                // 0x5C
};

int sub_00000001444D1300(void*);   // 0x00000001444D1300

// 0x00000001444D4270
int sub_00000001444D4270(Object_1444D4270_1* pArg1)
{
    Object_1444D4270* pLocal1 = (Object_1444D4270*)(&pArg1->n2D3B0);
    Object_1444D4270_2* pLocal2 = (Object_1444D4270_2*)(&pArg1->nB1E28);
    Object_1444D4270_3* pLocal3 = (Object_1444D4270_3*)(&pArg1->nB2E18);
    long long nLocal4 = pLocal2->n128 - pLocal2->nC0;
    long long nLocal5 = pLocal2->n128 / 100 + 1;
    int nLocal6 = pLocal2->n90 >> 4 > 200 ? pLocal2->n90 >> 4 : 200;
    int nLocal7;
    if (pLocal1->n3C != 0)
    {
        int nLocal8 = pLocal1->n3C + 100;
        nLocal7 = pArg1->n2D6C8 != 0 ? pLocal2->n90 * pLocal2->n6C * nLocal8 / (pLocal2->n6C * 100 + nLocal8 - 100) : pLocal2->n90 * pLocal2->n6C * 100 / (pLocal2->n6C * 100 + nLocal8 - 100);
    }
    else
        nLocal7 = pLocal2->n90;
    if (sub_00000001444D1300(pArg1))
    {
        int nLocal9 = pLocal3->n00 * pLocal3->n0C + pLocal3->n04;
        Object_1444D4270_4* pLocal10 = (Object_1444D4270_4*)(&(&pLocal3[nLocal9] + 1)->n630);
        nLocal7 = pLocal10->n278;
        nLocal6 = pLocal10->n278 >> 4 > 200 ? pLocal10->n278 >> 4 : 200;
    }
    if (nLocal4 > 0)
    {
        int nLocal11 = (int)(nLocal4 / nLocal5 < (long long)pLocal1->n58 ? (void*)(nLocal4 / nLocal5) : (void*)(long long)pLocal1->n58);
        nLocal7 -= nLocal7 * nLocal11 / 200;
    }
    else if (nLocal4 < 0)
    {
        int nLocal12 = (int)(-nLocal4 / nLocal5 < (long long)pLocal1->n5C ? (void*)(-nLocal4 / nLocal5) : (void*)(long long)pLocal1->n5C);
        nLocal7 += nLocal7 * nLocal12 / 200;
    }
    if (pLocal1->n38 != 0)
    {
        int nLocal13 = (unsigned int)(pLocal2->n90 * pLocal1->n38) / 100;
        nLocal7 = nLocal7 < nLocal13 ? nLocal7 : nLocal13;
    }
    return nLocal6 > nLocal7 ? nLocal6 : nLocal7;
}
