// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2B880;
struct Object_140A2B880
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000140A2B880
int sub_0000000140A2B880(Object_140A2B880* pArg1, int nArg2, int nArg3)
{
    if (nArg2 < pArg1->n00)
        return 0;
    if (nArg3 < pArg1->n04)
        return 0;
    if (nArg2 >= pArg1->n00 + pArg1->n08)
        return 0;
    if (nArg3 >= pArg1->n04 + pArg1->n0C)
        return 0;
    return 1;
}
