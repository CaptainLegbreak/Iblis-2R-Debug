// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CE490;
struct Object_1444CE490_1;
struct Object_1444CE490_2;
struct Object_1444CE490_3;
struct Object_1444CE490_4;
struct Object_1444D17E0_1;
struct Object_1444D1AE0_1;
struct Object_1444D3E40_1;
struct Object_1444CE490_4
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0x94];
    int anA8[1];                            // 0xA8
};
struct Object_1444CE490_3
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    char _unk0x10[0x620];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x317];
};
struct Object_1444CE490_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int an10[1];                            // 0x10
    char _unk0x14[0x4];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x50];
    int n70;                                // 0x70
    int n74;                                // 0x74
    int n78;                                // 0x78
    char _unk0x7C[0x10];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
    char _unk0x94[0x8];
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x4];
    double dB0;                             // 0xB0
    double dB8;                             // 0xB8
    char _unk0xC0[0x28];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    char _unk0xF8[0x8];
    long long n100;                         // 0x100
    long long n108;                         // 0x108
    long long n110;                         // 0x110
    char _unk0x118[0x30];
    int n148;                               // 0x148
    int n14C;                               // 0x14C
};
struct Object_1444CE490_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0xC];
    int n54;                                // 0x54
};
struct Object_1444CE490
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    int n33C;                               // 0x33C
    char _unk0x340[0x30];
    int n370;                               // 0x370
    char _unk0x374[0xD74];
    unsigned char n10E8;                    // 0x10E8
    char _unk0x10E9[0x3443];
    int n452C;                              // 0x452C
};
struct Object_1444D1AE0_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x459F];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x8B];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x288];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x84758];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0xFEB];
    int nB2E14;                             // 0xB2E14
    unsigned char nB2E18;                   // 0xB2E18
    char _unk0xB2E19[0x989B];
    int nBC6B4;                             // 0xBC6B4
};

void sub_00000001444C9D90(void*);   // 0x00000001444C9D90
double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0
void sub_00000001444CEB60(Object_1444D1AE0_1*);   // 0x00000001444CEB60
int sub_00000001444D12B0(void*);   // 0x00000001444D12B0
int sub_00000001444D1350(void*);   // 0x00000001444D1350
void sub_00000001444D17E0(Object_1444D17E0_1*, int);   // 0x00000001444D17E0
void sub_00000001444D3DF0(void*);   // 0x00000001444D3DF0
void sub_00000001444D3E40(Object_1444D3E40_1*);   // 0x00000001444D3E40
void sub_00000001444D3F30(void*);   // 0x00000001444D3F30

// 0x00000001444CE490
void sub_00000001444CE490(Object_1444D1AE0_1* pArg1, long long nArg2)
{
    Object_1444CE490* pLocal1 = (Object_1444CE490*)(&pArg1->n28E10);
    Object_1444CE490_1* pLocal2 = (Object_1444CE490_1*)(&pArg1->n2D3B0);
    Object_1444CE490_2* pLocal3 = (Object_1444CE490_2*)(&pArg1->nB1E28);
    int nLocal4 = pLocal1->n370;
    if (pArg1->n2D43C == 3 && pLocal1->n10E8)
        sub_00000001444C9D90(pArg1);
    pLocal3->n08 = (int)(nArg2 << 3);
    sub_00000001444CEB60(pArg1);
    if (pLocal1->n338 == 0)
    {
        pLocal3->an10[0] = nLocal4;
        pLocal3->anA8[0] = pLocal3->anA8[0] * 3 + nLocal4 + 2 >> 2;
        if (pArg1->nB2E14 != 0)
        {
            int nLocal5 = 0;
            Object_1444CE490_3* pLocal6 = (Object_1444CE490_3*)(&pArg1->nB2E18);
            nLocal5 = 0;
            for (; nLocal5 < pLocal6->n0C; ++nLocal5)
            {
                int nLocal7 = pLocal6->n00 * pLocal6->n0C + nLocal5;
                Object_1444CE490_4* pLocal8 = (Object_1444CE490_4*)(&(&pLocal6[nLocal7] + 1)->n630);
                Object_1444CE490_4* pLocal9 = pLocal8;
                pLocal9->an10[0] = pLocal3->an10[0];
                pLocal9->anA8[0] = pLocal3->anA8[0];
            }
        }
    }
    else if (pArg1->nB2E14 != 0 && pLocal2->n54 == 1 || pLocal3->n8C == 0 && pArg1->n2D6C8 == 0 && pArg1->n2D6CC == 0)
    {
        pLocal3->an10[1] = nLocal4;
        pLocal3->anA8[1] = pLocal3->anA8[1] * 3 + nLocal4 + 2 >> 2;
        ++pLocal3->nA4;
        pLocal3->dB0 += sub_00000001444CD8E0(nLocal4, pLocal1->n452C);
        pLocal3->dB8 = pLocal3->dB0 / (double)pLocal3->nA4;
        pLocal3->nA0 += nLocal4;
        pLocal3->n9C = pLocal3->nA0 / pLocal3->nA4;
    }
    if (nLocal4 < pLocal3->n18 || pLocal1->n338 == 0 || pLocal3->n70 == 0 && (pArg1->n2D6CC != 0 || pArg1->n2D6C8 != 0 && pLocal3->n8C == 0))
        pLocal3->n18 = nLocal4;
    if (pLocal1->n338 == 0)
        pLocal3->n1C = nLocal4;
    sub_00000001444D17E0((Object_1444D17E0_1*)pArg1, pLocal3->n08);
    if (pLocal1->n338 != 0)
    {
        pLocal3->nE8 = pLocal3->nE8 * 3 + pLocal3->n04 + 2 >> 2;
        pLocal3->nEC = pLocal3->nEC * 3 + pLocal3->n08 + 2 >> 2;
        pLocal3->nF0 = pLocal3->nF0 * 31 + pLocal3->n04 + 16 >> 5;
        pLocal3->nF4 = pLocal3->nF4 * 31 + pLocal3->n08 + 16 >> 5;
    }
    pLocal3->n100 = (long long)pLocal3->n08 + pLocal3->n100;
    pLocal3->n108 = (long long)(pLocal1->n33C != 0 ? pLocal3->n90 : 0) + pLocal3->n108;
    pLocal3->n110 = pLocal3->n100 - pLocal3->n108;
    if (pArg1->nB2E14 == 0 || sub_00000001444D12B0(pArg1))
    {
        if (sub_00000001444D1350(pArg1) && pArg1->n2D6CC != 0 && pLocal1->n338 != 0)
            sub_00000001444D3DF0(pArg1);
        else
            sub_00000001444D3E40((Object_1444D3E40_1*)pArg1);
    }
    if (pLocal1->n338 == 0)
        pLocal3->n78 = 0;
    if (pLocal1->n33C != 0)
    {
        ++pLocal3->n78;
        --pLocal3->n74;
    }
    if (pLocal2->n44 != 0)
    {
        pArg1->nBC6B4 = pLocal3->n14C != pLocal3->n148 ? 1 : 0;
        pLocal3->n148 = pLocal3->n14C;
    }
    if (pLocal2->n44 == 0 && pLocal1->n338 != 0)
        sub_00000001444D3F30(pArg1);
}
