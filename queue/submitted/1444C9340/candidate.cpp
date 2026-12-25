// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444C9340;
struct Object_1444C9340_1;
struct Object_1444C9340_2;
struct Object_1444C9340_2
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x44];
    int an60[1];                            // 0x60
};
struct Object_1444C9340_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x895BF];
    Object_1444C9340_2* pB23D0;             // 0xB23D0
};
struct Object_1444C9340
{
    char _unk0x00[0x338];
    int n338;                               // 0x338
    char _unk0x33C[0x18];
    int n354;                               // 0x354
    char _unk0x358[0x18];
    int n370;                               // 0x370
    char _unk0x374[0x41B8];
    int n452C;                              // 0x452C
};

int sub_00000001444CD860(int, int, int, double, int);   // 0x00000001444CD860

// 0x00000001444C9340
int sub_00000001444C9340(Object_1444C9340_1* pArg1, double dArg2)
{
    Object_1444C9340* pLocal1 = (Object_1444C9340*)(&pArg1->n28E10);
    Object_1444C9340_2* pLocal2 = pArg1->pB23D0;
    int nLocal3 = pLocal1->n354;
    int nLocal4 = nLocal3 << 2;
    double dLocal5 = (double)pLocal2->n14 / (double)nLocal4;
    double dLocal6 = (double)pLocal2->n18 / (double)nLocal4;
    double dLocal7 = 1.0 - dLocal5 - dLocal6;
    double dLocal8 = dLocal7 * (double)sub_00000001444CD860(pLocal1->n338, pLocal1->n370, nLocal3, dArg2, pLocal1->n452C);
    double dLocal9 = dLocal8 + dLocal5 * (double)sub_00000001444CD860(pLocal1->n338, pLocal1->n370 + pLocal2->an60[1], nLocal3, dArg2, pLocal1->n452C);
    int nLocal10 = (int)(dLocal9 + dLocal6 * (double)sub_00000001444CD860(pLocal1->n338, pLocal1->n370 + pLocal2->an60[2], nLocal3, dArg2, pLocal1->n452C));
    return nLocal10;
}
