// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A2B5B0;
struct Object_140A2B5B0_1;
struct Object_140A2B5B0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140A2B5B0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x0000000140A2B5B0
int sub_0000000140A2B5B0(Object_140A2B5B0_1* pArg1, Object_140A2B5B0* pArg2)
{
    if (pArg2->n00 < pArg1->n00)
        return 0;
    if (pArg2->n04 < pArg1->n04)
        return 0;
    if (pArg2->n00 + pArg2->n08 > pArg1->n00 + pArg1->n08)
        return 0;
    if (pArg2->n04 + pArg2->n0C > pArg1->n04 + pArg1->n0C)
        return 0;
    return 1;
}
