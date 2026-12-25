// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C8390;
struct Object_1443C8390
{
    char _unk0x00[0x1C0];
    unsigned int n1C0;                      // 0x1C0
    unsigned int n1C4;                      // 0x1C4
};

// 0x00000001443C8390
void sub_00000001443C8390(Object_1443C8390* pArg1, int* pArg2, int* pArg3, int nArg4, int nArg5, int nArg6)
{
    if (pArg1->n1C0 != 0 && nArg6 + nArg4 > pArg1->n1C0)
        *pArg2 = nArg6 - (pArg1->n1C0 - nArg4) << 3;
    if (pArg1->n1C4 != 0 && nArg6 + nArg5 > pArg1->n1C4)
        *pArg3 = nArg6 - (pArg1->n1C4 - nArg5) << 3;
}
