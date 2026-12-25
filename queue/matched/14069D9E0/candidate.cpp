// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B5BF0;
struct Object_1415B5BF0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    int n170;                               // 0x170
    int n174;                               // 0x174
    int n178;                               // 0x178
    int n17C;                               // 0x17C
    unsigned char n180;                     // 0x180
    char _unk0x181[0x3];
    int n184;                               // 0x184
    int n188;                               // 0x188
    int n18C;                               // 0x18C
    int n190;                               // 0x190
    int n194;                               // 0x194
    int n198;                               // 0x198
    float f19C;                             // 0x19C
    int n1A0;                               // 0x1A0
    int n1A4;                               // 0x1A4
    int n1A8;                               // 0x1A8
    int n1AC;                               // 0x1AC
    int n1B0;                               // 0x1B0
    int n1B4;                               // 0x1B4
    int n1B8;                               // 0x1B8
    int n1BC;                               // 0x1BC
    int n1C0;                               // 0x1C0
    unsigned char n1C4;                     // 0x1C4
    char _unk0x1C5[0x3];
    void* p1C8;                             // 0x1C8
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
};

extern char g_0000000145C6E508[];   // 0x0000000145C6E508
void* sub_00000001415B5BF0(Object_1415B5BF0*, void*, void*);   // 0x00000001415B5BF0

// 0x000000014069D9E0
void* sub_000000014069D9E0(Object_1415B5BF0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415B5BF0(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145C6E508;
    pArg1->n168 = 7;
    pArg1->n16C = 16;
    pArg1->n170 = 0;
    pArg1->n174 = 0;
    pArg1->n178 = 0;
    pArg1->n17C = 0;
    pArg1->n180 = 0;
    pArg1->n184 = 0;
    pArg1->n188 = 0;
    pArg1->n18C = 0;
    pArg1->n190 = 0;
    pArg1->n194 = 0;
    pArg1->n198 = 0;
    pArg1->f19C = 0.5f;
    pArg1->n1A0 = 0;
    pArg1->n1A4 = 255;
    pArg1->n1A8 = 255;
    pArg1->n1AC = 255;
    pArg1->n1B0 = 255;
    pArg1->n1B4 = 255;
    pArg1->n1B8 = 255;
    pArg1->n1BC = 255;
    pArg1->n1C0 = 255;
    pArg1->n1C4 = 0;
    pArg1->p1C8 = nullptr;
    pArg1->n1D0 = 0;
    pArg1->n1D4 = 0;
    pArg1->p1D8 = nullptr;
    pArg1->p1E0 = nullptr;
    return pArg1;
}
