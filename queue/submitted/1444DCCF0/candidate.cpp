// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DCCF0;
struct Object_1444DCCF0_1;
struct Object_1444DCCF0_1
{
    char _unk0x00[0xB1E28];
    unsigned char nB1E28;                   // 0xB1E28
};
struct Object_1444DCCF0
{
    char _unk0x00[0x118];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    char _unk0x120[0x40];
    int an160[1];                           // 0x160
};

int sub_00000001444CF940(void*, int, int);   // 0x00000001444CF940

// 0x00000001444DCCF0
void sub_00000001444DCCF0(Object_1444DCCF0_1* pArg1)
{
    Object_1444DCCF0* pLocal1 = (Object_1444DCCF0*)(&pArg1->nB1E28);
    for (int nLocal2 = 0; nLocal2 < 5; ++nLocal2)
    {
        int nLocal3 = sub_00000001444CF940(pArg1, nLocal2, pLocal1->n118);
        pLocal1->an160[nLocal2] = pLocal1->n118 + nLocal3 > pLocal1->n11C ? pLocal1->n118 + nLocal3 : pLocal1->n11C;
    }
}
