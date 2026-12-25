// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EA490;
struct Object_1444EA490_1;
struct Object_1444EA490_2;
struct Object_1444EA490_3;
struct Object_1444EA490_4;
struct Object_1444EAE40;
struct Object_1444EA490_4
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x14];
    void* p20;                              // 0x20
    void* p28;                              // 0x28
};
struct Object_1444EA490_3
{
    char _unk0x00[0x600];
};
struct Object_1444EA490_2
{
    char _unk0x00[0x268];
};
struct Object_1444EA490_1
{
    Object_1444EA490_2 t00;                 // 0x00
    int n268;                               // 0x268
    char _unk0x26C[0x24];
    Object_1444EA490_3 t290;                // 0x290
    char _unk0x890[0x20];
    void* p8B0;                             // 0x8B0
    char _unk0x8B8[0x68];
    int n920;                               // 0x920
    char _unk0x924[0x4];
    void* p928;                             // 0x928
    void* p930;                             // 0x930
    void* p938;                             // 0x938
};
struct Object_1444EA490
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
};
struct Object_1444EAE40
{
    char _unk0x00[0x2D3B0];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x8B];
    int n2D43C;                             // 0x2D43C
    char _unk0x2D440[0x108];
    void* p2D548;                           // 0x2D548
    char _unk0x2D550[0x848D8];
    Object_1444EA490_2 tB1E28;              // 0xB1E28
    char _unk0xB2090[0x340];
    Object_1444EA490_4* pB23D0;             // 0xB23D0
    char _unk0xB23D8[0x388];
    Object_1444EA490_3 tB2760;              // 0xB2760
    char _unk0xB2D60[0xBC];
    int nB2E1C;                             // 0xB2E1C
    int nB2E20;                             // 0xB2E20
    char _unk0xB2E24[0x98DC];
    void* pBC700;                           // 0xBC700
};

void* sub_00000001444EAE40(Object_1444EAE40*);   // 0x00000001444EAE40

// 0x00000001444EA490
void sub_00000001444EA490(Object_1444EAE40* pArg1)
{
    Object_1444EA490* pLocal1 = (Object_1444EA490*)(&pArg1->n2D3B0);
    Object_1444EA490_1* pLocal2 = (Object_1444EA490_1*)sub_00000001444EAE40(pArg1);
    pLocal2->t00 = pArg1->tB1E28;
    pLocal2->t290 = pArg1->tB2760;
    pLocal2->n268 = pLocal1->n20;
    pLocal2->p8B0 = pArg1->p2D548;
    if (pArg1->n2D43C == 3 && pArg1->nB2E20 > 1 && pArg1->nB2E1C == 0)
    {
        Object_1444EA490_4* pLocal3 = pArg1->pB23D0;
        void* pLocal4 = pLocal2->p928;
        void* pLocal5 = pLocal2->p930;
        void* pLocal6 = pLocal2->p938;
        pLocal2->p928 = pLocal3->p20;
        pLocal3->p20 = pLocal4;
        pLocal2->p930 = pLocal3->p28;
        pLocal3->p28 = pLocal5;
        pLocal2->p938 = pArg1->pBC700;
        pArg1->pBC700 = pLocal6;
        pLocal2->n920 = pLocal3->n08;
    }
}
