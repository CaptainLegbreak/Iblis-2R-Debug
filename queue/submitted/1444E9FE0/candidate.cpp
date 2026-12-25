// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444E9FE0;
struct Object_1444E9FE0_1;
struct Object_1444E9FE0_2;
struct Object_1444EAE40;
struct Object_1444E9FE0_2
{
    char _unk0x00[0x90];
    int n90;                                // 0x90
    char _unk0x94[0x4];
    int n98;                                // 0x98
    char _unk0x9C[0x1CC];
    int n268;                               // 0x268
    char _unk0x26C[0x4];
    double d270;                            // 0x270
    int n278;                               // 0x278
};
struct Object_1444E9FE0_1
{
    char _unk0x00[0xB8];
    int anB8[1];                            // 0xB8
    char _unk0xBC[0x54];
    int an110[1];                           // 0x110
};
struct Object_1444E9FE0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
};
struct Object_1444EAE40
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x84B0F];
    int nB1EC0;                             // 0xB1EC0
    char _unk0xB1EC4[0x1CC];
    double dB2090;                          // 0xB2090
    char _unk0xB2098[0xD80];
    unsigned char nB2E18;                   // 0xB2E18
};

void* sub_00000001444EAE40(Object_1444EAE40*);   // 0x00000001444EAE40

// 0x00000001444E9FE0
void sub_00000001444E9FE0(Object_1444EAE40* pArg1)
{
    Object_1444E9FE0* pLocal1 = (Object_1444E9FE0*)(&pArg1->nB2E18);
    Object_1444E9FE0_1* pLocal2 = (Object_1444E9FE0_1*)(&pArg1->n2D3B0);
    Object_1444E9FE0_2* pLocal3 = (Object_1444E9FE0_2*)sub_00000001444EAE40(pArg1);
    Object_1444E9FE0_2* pLocal4 = pLocal3;
    int nLocal5 = pLocal1->n00 * pLocal1->n0C + pLocal1->n04;
    int nLocal6 = pLocal1->n04;
    pLocal3->d270 = pArg1->dB2090 / (double)pLocal2->an110[nLocal6];
    pLocal4->n90 = (int)((double)pLocal3->n268 / pLocal3->d270);
    pLocal4->n98 = pArg1->nB1EC0;
    if (nLocal6 == 0)
    {
        pLocal3->n278 = pLocal4->n90;
        return;
    }
    double dLocal7 = pArg1->dB2090 / (double)pLocal2->an110[nLocal6 - 1];
    int nLocal8 = pLocal2->anB8[nLocal5 - 1];
    pLocal3->n278 = (int)((double)(pLocal3->n268 - nLocal8) / (pLocal3->d270 - dLocal7));
}
