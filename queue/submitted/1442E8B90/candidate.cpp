// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442E8B90;
struct Object_1442E8B90_1;
struct Object_1442E8B90_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1442E8B90
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x00000001442E8B90
int sub_00000001442E8B90(Object_1442E8B90* pArg1, Object_1442E8B90_1* pArg2, int** pArg3, int nArg4)
{
    return (pArg3[0][pArg1->n00 - pArg2->n00 >> 1] + pArg3[1][pArg1->n02 - pArg2->n02 >> 1]) * nArg4 >> 7;
}
