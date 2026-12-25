// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14447A1D0;
struct Object_14447A1D0_1;
struct Object_14447A1D0_1
{
    char _unk0x00[0x1A0];
    int an1A0[1];                           // 0x1A0
    char _unk0x1A4[0x18C];
    int n330;                               // 0x330
    char _unk0x334[0x4244];
    Object_14447A1D0* p4578;                // 0x4578
};
struct Object_14447A1D0
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    char _unk0x44[0x8C];
};

// 0x000000014447A1D0
void sub_000000014447A1D0(Object_14447A1D0_1* pArg1)
{
    Object_14447A1D0* pLocal1 = pArg1->p4578;
    pArg1->n330 = -1;
    for (int nLocal2 = 0; nLocal2 < 8; ++nLocal2)
    {
        pArg1->an1A0[nLocal2] = -1;
        pLocal1[nLocal2].n40 = 0;
    }
}
