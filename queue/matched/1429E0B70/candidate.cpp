// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429E0B70;
struct Object_1429E0B70
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
};

// 0x00000001429E0B70
void sub_00000001429E0B70(Object_1429E0B70* pArg1, int nArg2, int nArg3)
{
    if (nArg2 > pArg1->n1C || pArg1->n04 == 0)
        pArg1->n1C = nArg2;
    if (nArg3 > pArg1->n24 || pArg1->n04 == 0)
        pArg1->n24 = nArg3;
    if (nArg2 < pArg1->n18 || pArg1->n04 == 0)
        pArg1->n18 = nArg2;
    if (nArg3 < pArg1->n20 || pArg1->n04 == 0)
        pArg1->n20 = nArg3;
    pArg1->n04 = 1;
}
