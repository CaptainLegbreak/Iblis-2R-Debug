// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B69E40;
struct Object_140B69E40_1;
struct Object_140B69E40_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140B69E40
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x0000000140B69E40
void sub_0000000140B69E40(Object_140B69E40_1* pArg1, Object_140B69E40* pArg2, int nArg3, int nArg4, int nArg5)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    switch (nArg3)
    {
    case 0:
        nLocal1 = 0;
        nLocal2 = nArg5 * -1;
        break;
    case 1:
        nLocal1 = nArg4 * -1;
        nLocal2 = nArg5 * -1 / 3;
        break;
    case 2:
        nLocal1 = nArg4;
        nLocal2 = nArg5 * -1 / 3;
        break;
    case 3:
        nLocal1 = nArg4 * -1;
        nLocal2 = nArg5 * -2 / 3;
        break;
    case 4:
        nLocal1 = nArg4;
        nLocal2 = nArg5 * -2 / 3;
    }
    pArg2->n00 = pArg1->n00 + nLocal1;
    pArg2->n04 = pArg1->n04 + nLocal2;
    pArg2->n08 = nArg4;
    pArg2->n0C = nArg5;
    pArg2->n10 = nArg3;
}
