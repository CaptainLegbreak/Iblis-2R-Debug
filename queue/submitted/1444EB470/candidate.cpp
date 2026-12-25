// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EB470;
struct Object_1444EB470_1;
struct Object_1444EB470_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x940];
};
struct Object_1444EB470
{
    char _unk0x00[0x2D6B8];
    int n2D6B8;                             // 0x2D6B8
    int n2D6BC;                             // 0x2D6BC
    int n2D6C0;                             // 0x2D6C0
    char _unk0x2D6C4[0xC];
    int n2D6D0;                             // 0x2D6D0
    int n2D6D4;                             // 0x2D6D4
    int n2D6D8;                             // 0x2D6D8
    int n2D6DC;                             // 0x2D6DC
    char _unk0x2D6E0[0x84AD0];
    int nB21B0;                             // 0xB21B0
    char _unk0xB21B4[0xC64];
    int nB2E18;                             // 0xB2E18
    int nB2E1C;                             // 0xB2E1C
    int nB2E20;                             // 0xB2E20
    int nB2E24;                             // 0xB2E24
    int nB2E28;                             // 0xB2E28
    char _unk0xB2E2C[0x1804];
    Object_1444EB470_1 atB4630[1];          // 0xB4630
};

// 0x00000001444EB470
void sub_00000001444EB470(Object_1444EB470* pArg1)
{
    pArg1->nB2E18 = pArg1->nB2E28;
    int nLocal1 = pArg1->nB2E18;
    int nLocal2 = pArg1->atB4630[pArg1->nB2E18 * pArg1->nB2E24].n00 & 1;
    pArg1->nB2E1C = nLocal2;
    int nLocal3 = nLocal2;
    pArg1->n2D6DC = 0;
    pArg1->n2D6D8 = 0;
    pArg1->n2D6D4 = 0;
    if (nLocal3 == 0)
    {
        pArg1->n2D6D0 = 1;
        pArg1->n2D6D4 = 1;
        if (nLocal1 == 0)
            pArg1->nB21B0 = 1;
        else if (pArg1->atB4630[nLocal3].n04 != 0)
        {
            pArg1->nB21B0 = 1;
            pArg1->n2D6D4 = 0;
            pArg1->n2D6D8 = 1;
        }
        else
            pArg1->nB21B0 = 3;
    }
    else if (nLocal3 == 1)
    {
        pArg1->n2D6D0 = 1;
        pArg1->n2D6DC = 1;
        if (nLocal1 == 0)
            pArg1->nB21B0 = 1;
        else
            pArg1->nB21B0 = 3;
    }
    if (nLocal3 == 0)
    {
        pArg1->n2D6B8 = nLocal1;
        if (nLocal1 != 0)
        {
            if (pArg1->atB4630[nLocal3].n04 != 0)
            {
                pArg1->n2D6B8 = nLocal1 - 1;
                pArg1->n2D6BC = nLocal1;
            }
            else
                pArg1->n2D6BC = nLocal1 - 1;
        }
        else
            pArg1->n2D6BC = 0;
        pArg1->n2D6C0 = 0;
        return;
    }
    if (nLocal3 == 1)
    {
        pArg1->n2D6B8 = nLocal1;
        pArg1->n2D6BC = pArg1->nB2E20 + nLocal1 - 1;
        pArg1->n2D6C0 = pArg1->nB2E20 + nLocal1;
    }
}
