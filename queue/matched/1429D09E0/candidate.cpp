// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429D09E0;
struct Object_1429D09E0_1;
struct Object_1429D18A0;
struct Object_1429D09E0_1
{
    char _unk0x00[0x14];
};
struct Object_1429D09E0
{
    char _unk0x00[0x20];
    int n20;                                // 0x20
    char _unk0x24[0x14];
};
struct Object_1429D18A0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1429D09E0* p08;                  // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    short* p18;                             // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_1429D09E0_1* p28;                // 0x28
    int n30;                                // 0x30
    char _unk0x34[0x14];
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    Object_1429D09E0_1* p50;                // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x48];
    int nA8;                                // 0xA8
};

void sub_000000014298E830(void*, int);   // 0x000000014298E830
void sub_00000001429D18A0(Object_1429D18A0*);   // 0x00000001429D18A0
void sub_00000001429F2AB0(void*, int);   // 0x00000001429F2AB0

// 0x00000001429D09E0
void sub_00000001429D09E0(Object_1429D18A0* pArg1, int nArg2, int nArg3)
{
    if (0 != 1 && (unsigned int)(pArg1->n48 + nArg3) >= 0x10000 && pArg1->n30 & 4)
    {
        pArg1->nA8 = pArg1->n20;
        sub_00000001429D18A0(pArg1);
    }
    Object_1429D09E0* pLocal1 = &pArg1->p08[pArg1->n00 - 1];
    pLocal1->n20 += nArg2;
    int nLocal2 = pArg1->n20;
    void* pLocal3 = &pArg1->n20;
    sub_00000001429F2AB0(pLocal3, nLocal2 + nArg3);
    pArg1->p50 = &pArg1->p28[nLocal2];
    int nLocal4 = pArg1->n10;
    void* pLocal5 = &pArg1->n10;
    sub_000000014298E830(pLocal5, nLocal4 + nArg2);
    pArg1->p58 = &pArg1->p18[nLocal4];
}
