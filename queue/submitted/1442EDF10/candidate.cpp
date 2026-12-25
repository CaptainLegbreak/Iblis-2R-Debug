// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442EDF10;
struct Object_1442EDF10_1;
struct Object_1442EDF10_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1442EDF10
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x00000001442EDF10
int sub_00000001442EDF10(Object_1442EDF10* pArg1, Object_1442EDF10_1* pArg2, int** pArg3, int nArg4)
{
    if (pArg3)
        return (pArg3[0][pArg1->n00 - pArg2->n00 >> 1] + pArg3[1][pArg1->n02 - pArg2->n02 >> 1]) * nArg4 + 128 >> 8;
    return 0;
}
