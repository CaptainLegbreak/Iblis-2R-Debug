// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141864F90;
struct Object_141864F90_1;
struct Object_141864F90_2;
struct Object_141864F90_3;
struct Object_141864F90_4;
struct Object_141864F90_4
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
};
struct Object_141864F90_3
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_141864F90_2
{
    char _unk0x00[0xA4];
    char cA4;                               // 0xA4
    char _unk0xA5[0xB];
    Object_141864F90_3 atB0[1];             // 0xB0
    char _unk0xBC[0x17];
    unsigned char nD3;                      // 0xD3
};
struct Object_141864F90_1
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x107];
    unsigned char n700;                     // 0x700
};
struct Object_141864F90
{
    char _unk0x00[0x160];
    int n160;                               // 0x160
    char _unk0x164[0x4C];
    unsigned char n1B0;                     // 0x1B0
};

void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
void sub_00000001418778B0(void*, void*);   // 0x00000001418778B0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141864F90
void sub_0000000141864F90(Object_141864F90* pArg1, Object_141864F90_1* pArg2, void* pArg3)
{
    Object_141864F90* pLocal1 = pArg1;
    sub_00000001418778B0(pArg3, &pLocal1);
    pArg1->n1B0 = 1;
    int nLocal2 = pArg1->n160;
    while (nLocal2 != -1)
    {
        int nLocal3 = nLocal2 >> 1;
        int nLocal4 = nLocal2 & 1;
        void* pLocal5 = &pArg2->n700;
        Object_141864F90_2* pLocal6 = (Object_141864F90_2*)sub_000000014182F780(pLocal5, nLocal3);
        nLocal2 = pLocal6->atB0[nLocal4].n04;
        if (pLocal6->nD3 || pLocal6->cA4 == 3)
            continue;
        int nLocal7 = pLocal6->atB0[nLocal4 + 1 & 1].n00;
        void* pLocal8 = &pArg2->n5F8;
        Object_141864F90_4* pLocal9 = (Object_141864F90_4*)sub_000000014182F610(pLocal8, nLocal7);
        if (pLocal9->n1B0)
            continue;
        sub_0000000141864F90((Object_141864F90*)pLocal9, pArg2, pArg3);
    }
}
