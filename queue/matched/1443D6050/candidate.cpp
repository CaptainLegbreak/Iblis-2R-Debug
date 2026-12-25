// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D6050;
struct Object_1443D6050
{
    char _unk0x00[0x1C0CC];
    int n1C0CC;                             // 0x1C0CC
    int n1C0D0;                             // 0x1C0D0
    int n1C0D4;                             // 0x1C0D4
};

// 0x00000001443D6050
int sub_00000001443D6050(Object_1443D6050* pArg1, int nArg2)
{
    if (nArg2 > 7)
        return -1;
    pArg1->n1C0D0 = 0;
    pArg1->n1C0D4 = 0;
    pArg1->n1C0CC = 0;
    if (nArg2 & 1)
        pArg1->n1C0CC = 1;
    if (nArg2 & 2)
        pArg1->n1C0D0 = 1;
    if (nArg2 & 4)
        pArg1->n1C0D4 = 1;
    return 0;
}
