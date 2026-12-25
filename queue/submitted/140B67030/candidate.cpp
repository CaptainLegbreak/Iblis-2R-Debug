// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B67030;
struct Object_140B67030_1;
struct Object_140B67030_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140B67030
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000140B67030
void sub_0000000140B67030(Object_140B67030_1* pArg1, Object_140B67030* pArg2, int nArg3, int nArg4)
{
    switch (nArg3)
    {
    case 0:
        pArg2->n00 = pArg1->n00;
        pArg2->n04 = pArg1->n04 + pArg1->n0C;
        if (nArg4 == 1)
            pArg2->n00 -= 16;
        break;
    case 1:
        pArg2->n00 = pArg1->n00 - pArg2->n08;
        pArg2->n04 = pArg1->n04;
        if (nArg4 == 1)
            pArg2->n04 -= 16;
        if (nArg4 == 2)
            pArg2->n04 += 8;
        break;
    case 2:
        pArg2->n00 = pArg1->n00 + pArg1->n08 - pArg2->n08;
        pArg2->n04 = pArg1->n04 - pArg2->n0C;
        if (nArg4 == 1)
            pArg2->n00 += 16;
        break;
    case 3:
        pArg2->n00 = pArg1->n00 + pArg1->n08;
        pArg2->n04 = pArg1->n04 + pArg1->n0C - pArg2->n0C;
        if (nArg4 == 1)
            pArg2->n04 += 16;
        if (nArg4 == 2)
            pArg2->n04 -= 8;
        if (nArg4 == 3)
            pArg2->n04 += 8;
    }
}
