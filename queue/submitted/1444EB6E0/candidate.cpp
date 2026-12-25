// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EB6E0;
struct Object_1444EB6E0_1;
struct Object_1444EB6E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x944];
};
#pragma pack(push, 1)
struct Object_1444EB6E0
{
    char _unk0x00[0x2D6B8];
    int n2D6B8;                             // 0x2D6B8
    int n2D6BC;                             // 0x2D6BC
    char _unk0x2D6C0[0x10];
    int n2D6D0;                             // 0x2D6D0
    int n2D6D4;                             // 0x2D6D4
    int n2D6D8;                             // 0x2D6D8
    int n2D6DC;                             // 0x2D6DC
    char _unk0x2D6E0[0x84AD0];
    int nB21B0;                             // 0xB21B0
    char _unk0xB21B4[0xC64];
    int nB2E18;                             // 0xB2E18
    char _unk0xB2E1C[0xC];
    int nB2E28;                             // 0xB2E28
    char _unk0xB2E2C[0x1808];
    Object_1444EB6E0_1 atB4634[1];          // 0xB4634
};
#pragma pack(pop)

// 0x00000001444EB6E0
void sub_00000001444EB6E0(Object_1444EB6E0* pArg1)
{
    pArg1->nB2E18 = pArg1->nB2E28;
    int nLocal1 = pArg1->nB2E18;
    pArg1->n2D6DC = 0;
    pArg1->n2D6D8 = 0;
    pArg1->n2D6D4 = 0;
    pArg1->n2D6D0 = 1;
    pArg1->n2D6D4 = 1;
    if (nLocal1 == 0)
        pArg1->nB21B0 = 1;
    else if (pArg1->atB4634[0].n00 != 0)
    {
        pArg1->nB21B0 = 1;
        pArg1->n2D6D4 = 0;
        pArg1->n2D6D8 = 1;
    }
    else
        pArg1->nB21B0 = 3;
    pArg1->n2D6B8 = nLocal1;
    if (nLocal1 != 0)
    {
        if (pArg1->atB4634[0].n00 != 0)
        {
            pArg1->n2D6B8 = nLocal1 - 1;
            pArg1->n2D6BC = nLocal1;
        }
        else
            pArg1->n2D6BC = nLocal1 - 1;
        return;
    }
    pArg1->n2D6BC = 0;
}
