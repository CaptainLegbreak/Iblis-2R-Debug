// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141865B40;
struct Object_141865B40_1;
struct Object_141865B40_2;
struct Object_141865B40_3;
struct Object_141865B40_4;
struct Object_141865B40_4
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_141865B40_3
{
    char _unk0x00[0xB0];
    Object_141865B40_4 atB0[1];             // 0xB0
    char _unk0xBC[0x16];
    unsigned char nD2;                      // 0xD2
};
struct Object_141865B40_2
{
    char _unk0x00[0x700];
    unsigned char n700;                     // 0x700
};
struct Object_141865B40_1
{
    int n00;                                // 0x00
    char _unk0x04[0x1A8];
    char c1AC;                              // 0x1AC
};
struct Object_141865B40
{
    char _unk0x00[0x160];
    int n160;                               // 0x160
    char _unk0x164[0x48];
    char c1AC;                              // 0x1AC
};

void* sub_0000000141877710(void*, int);   // 0x0000000141877710

// 0x0000000141865B40
unsigned char sub_0000000141865B40(Object_141865B40_2* pArg1, Object_141865B40* pArg2, Object_141865B40_1* pArg3)
{
    if (pArg2->c1AC && pArg3->c1AC)
        return 0;
    int nLocal1 = pArg2->n160;
    while (nLocal1 != -1)
    {
        int nLocal2 = nLocal1 >> 1;
        void* pLocal3 = &pArg1->n700;
        Object_141865B40_3* pLocal4 = (Object_141865B40_3*)sub_0000000141877710(pLocal3, nLocal2);
        int nLocal5 = nLocal1 & 1;
        nLocal1 = pLocal4->atB0[nLocal5].n04;
        int nLocal6 = pLocal4->atB0[nLocal5 + 1 & 1].n00;
        if (nLocal6 == pArg3->n00 && !pLocal4->nD2)
            return 0;
    }
    return 1;
}
