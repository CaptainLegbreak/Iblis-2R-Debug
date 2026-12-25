// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144480D60;
struct Object_144480D60_1;
struct Object_144480D60_2;
struct Object_144480D60_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int an04[1];                            // 0x04
};
struct Object_144480D60_1
{
    char _unk0x00[0x2D334];
    unsigned int n2D334;                    // 0x2D334
    char _unk0x2D338[0x4];
    int n2D33C;                             // 0x2D33C
    char _unk0x2D340[0x70];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x43];
    int n2D3F4;                             // 0x2D3F4
    char _unk0x2D3F8[0xEC];
    int n2D4E4;                             // 0x2D4E4
    char _unk0x2D4E8[0x58];
    void* p2D540;                           // 0x2D540
    char _unk0x2D548[0x84988];
    int anB1ED0[1];                         // 0xB1ED0
    char _unk0xB1ED4[0xB84];
    int nB2A58;                             // 0xB2A58
    unsigned char nB2A5C;                   // 0xB2A5C
    char _unk0xB2A5D[0x9C4B];
    int nBC6A8;                             // 0xBC6A8
};
struct Object_144480D60
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    char _unk0x48[0xEC];
    int n134;                               // 0x134
    int n138;                               // 0x138
};

int sub_00000001444CD030(void*);   // 0x00000001444CD030
double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0

// 0x0000000144480D60
void sub_0000000144480D60(Object_144480D60_1* pArg1, int nArg2, int nArg3, int* pArg4, int* pArg5)
{
    Object_144480D60* pLocal1 = (Object_144480D60*)(&pArg1->n2D3B0);
    int nLocal2 = sub_00000001444CD030(pArg1->p2D540) - nArg2 - 1;
    int nLocal3 = pArg1->n2D4E4 - 1 >> 1;
    int nLocal4;
    if (pLocal1->n44 == 2)
    {
        nLocal4 = pLocal1->n138 + pArg1->nB2A58;
        nLocal4 = (nLocal4 < 0 ? 0 : nLocal4) > 6 ? 6 : nLocal4 < 0 ? 0 : nLocal4;
    }
    else
        nLocal4 = pLocal1->n138;
    if (nLocal3 > nLocal2)
        nLocal3 = nLocal2;
    if (nLocal3 > nArg2)
        nLocal3 = nArg2;
    int nLocal5 = nLocal3;
    if (nLocal5 < nArg2)
        nLocal5 += pLocal1->n134 + 1 & 1;
    int nLocal6 = nLocal5 + nLocal3 + 1;
    int nLocal7;
    if (pArg1->n2D334 > 1)
        nLocal7 = (int)sub_00000001444CD8E0(pArg1->anB1ED0[1], pArg1->n2D33C);
    else
        nLocal7 = (int)sub_00000001444CD8E0(pArg1->anB1ED0[0], pArg1->n2D33C);
    int nLocal8;
    if (nLocal7 > 16)
        nLocal8 = nLocal4;
    else
    {
        nLocal8 = nLocal4 - (16 - nLocal7) / 2;
        if (nLocal8 < 0)
            nLocal8 = 0;
    }
    if (nLocal6 > nArg3 / 150)
    {
        nLocal6 = nArg3 / 150;
        nLocal6 += !(nLocal6 & 1) ? 1 : 0;
    }
    if (nLocal8 > nArg3 / 300)
        nLocal8 = nArg3 / 300;
    if (pArg1->n2D3F4 == 2 && pArg1->nBC6A8 != 0)
    {
        Object_144480D60_2* pLocal9 = (Object_144480D60_2*)(&pArg1->nB2A5C);
        if (pLocal9->an04[(unsigned long long)(unsigned int)pLocal9->n00] != 3)
            nLocal8 >>= 1;
    }
    *pArg4 = nLocal6;
    *pArg5 = nLocal8;
}
