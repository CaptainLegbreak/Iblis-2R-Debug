// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CD450;
struct Object_1444CD450_1;
struct Object_1444CD450_1
{
    char _unk0x00[0x10];
    int an10[1];                            // 0x10
    char _unk0x14[0x1C];
    double ad30[1];                         // 0x30
    char _unk0x38[0x24];
    int n5C;                                // 0x5C
    int n60;                                // 0x60
    int n64;                                // 0x64
    char _unk0x68[0x4];
    int n6C;                                // 0x6C
    char _unk0x70[0x8];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    int n80;                                // 0x80
    int n84;                                // 0x84
    int n88;                                // 0x88
    char _unk0x8C[0x4];
    int n90;                                // 0x90
    char _unk0x94[0x8];
    int n9C;                                // 0x9C
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x4];
    double dB0;                             // 0xB0
    double dB8;                             // 0xB8
    void* pC0;                              // 0xC0
    void* pC8;                              // 0xC8
    char _unk0xD0[0x18];
    int nE8;                                // 0xE8
    int nEC;                                // 0xEC
    int nF0;                                // 0xF0
    int nF4;                                // 0xF4
    char _unk0xF8[0x8];
    void* p100;                             // 0x100
    void* p108;                             // 0x108
    void* p110;                             // 0x110
    char _unk0x118[0x8];
    void* p120;                             // 0x120
    char _unk0x128[0x4C];
    int n174;                               // 0x174
    int n178;                               // 0x178
    char _unk0x17C[0x4];
    void* ap180[1];                         // 0x180
    char _unk0x188[0xC0];
    void* p248;                             // 0x248
    int n250;                               // 0x250
    int n254;                               // 0x254
    int n258;                               // 0x258
    int n25C;                               // 0x25C
    int n260;                               // 0x260
    int n264;                               // 0x264
};
struct Object_1444CD450
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x8];
    double d18;                             // 0x18
    char _unk0x20[0x34];
    int n54;                                // 0x54
    char _unk0x58[0x28];
    int n80;                                // 0x80
    int n84;                                // 0x84
    char _unk0x88[0xB4];
    int n13C;                               // 0x13C
    int n140;                               // 0x140
};

double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0
int sub_00000001444CD970(int, int, double);   // 0x00000001444CD970
int sub_00000001444CDA50(double, int);   // 0x00000001444CDA50

// 0x00000001444CD450
void sub_00000001444CD450(Object_1444CD450* pArg1, int nArg2, Object_1444CD450_1* pArg3)
{
    if (nArg2 == 0 && pArg1->n54 == 1)
    {
        pArg3->anA8[0] = pArg1->n80;
        pArg3->anA8[1] = pArg1->n80;
    }
    else
    {
        pArg3->anA8[0] = (pArg1->n80 + pArg1->n84) / 2;
        pArg3->anA8[1] = (pArg1->n80 + pArg1->n84) / 2;
    }
    pArg3->an10[0] = pArg1->n84;
    pArg3->an10[1] = pArg1->n80;
    pArg3->pC0 = pArg3->p120;
    pArg3->pC8 = pArg3->p120;
    pArg3->nE8 = pArg3->n90;
    pArg3->nEC = pArg3->n90;
    pArg3->nF0 = pArg3->n90;
    pArg3->nF4 = pArg3->n90;
    pArg3->p100 = nullptr;
    pArg3->p108 = nullptr;
    pArg3->p110 = nullptr;
    pArg3->n25C = 0;
    pArg3->n258 = 0;
    pArg3->n260 = 10;
    pArg3->p248 = nullptr;
    pArg3->n254 = 0;
    pArg3->n250 = -1;
    pArg3->n174 = 150;
    pArg3->n178 = 100;
    pArg3->n264 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < 25; ++nLocal1)
    {
        pArg3->ap180[nLocal1] = nullptr;
    }
    pArg3->n78 = 8;
    pArg3->n7C = 0;
    pArg3->n80 = 0;
    pArg3->n84 = 0;
    pArg3->n88 = 0;
    pArg3->n5C = 0;
    pArg3->n9C = pArg1->n80;
    pArg3->nA0 = 0;
    pArg3->nA4 = 0;
    pArg3->dB0 = 0.0;
    pArg3->dB8 = sub_00000001444CD8E0(pArg1->n80, pArg1->n04);
    nLocal1 = 0;
    for (; nLocal1 < 5; ++nLocal1)
    {
        pArg3->ad30[nLocal1] = 1.0;
    }
    pArg3->n60 = pArg1->n13C;
    pArg3->n64 = pArg1->n140;
    if (pArg3->n60 == 0)
        pArg3->n60 = sub_00000001444CD970(pArg1->n08, pArg1->n0C, pArg1->d18);
    if (pArg3->n64 == 0)
        pArg3->n64 = sub_00000001444CDA50(pArg1->d18, pArg3->n60);
    pArg3->n6C = (pArg3->n60 + pArg3->n64) / 2;
}
