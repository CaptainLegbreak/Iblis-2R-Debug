// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409A6F10;
struct Object_1409A6F10_1;
struct Object_1409A6F10_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1409A6F10
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x00000001409A6F10
int sub_00000001409A6F10(Object_1409A6F10* pArg1, Object_1409A6F10_1* pArg2)
{
    if (pArg1->n00 > pArg2->n00)
    {
        if (pArg1->n00 == pArg2->n00 + pArg2->n08)
            return 0;
    }
    else if (pArg2->n00 == pArg1->n00 + pArg1->n08)
        return 2;
    if (pArg1->n04 > pArg2->n04)
    {
        if (pArg1->n04 == pArg2->n04 + pArg2->n0C)
            return 1;
    }
    else if (pArg2->n04 == pArg1->n04 + pArg1->n0C)
        return 3;
    return -1;
}
