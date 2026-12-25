// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444E51D0;
struct Object_1444E51D0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

// 0x00000001444E51D0
void sub_00000001444E51D0(Object_1444E51D0* pArg1, int nArg2, int nArg3)
{
    pArg1->n00 = 0;
    pArg1->n04 = 0;
    pArg1->n08 = 0;
    pArg1->n10 = 0;
    pArg1->n0C = 90;
    pArg1->n14 = 0;
    pArg1->n18 = 0;
    if (nArg2 * nArg3 >= 0x1FA400)
        pArg1->n0C = 200;
    else if (nArg2 * nArg3 >= 0xE1000)
        pArg1->n0C = 130;
    pArg1->n1C = 20;
}
