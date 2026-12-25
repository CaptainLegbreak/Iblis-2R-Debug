// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A0610;
struct Object_1434A0610
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};

char sub_000000014349F110(int);   // 0x000000014349F110

// 0x00000001434A0610
int sub_00000001434A0610(Object_1434A0610* pArg1, int* pArg2)
{
    if (sub_000000014349F110(*pArg2))
        return 0;
    if (pArg1->n10 >> 28 != 7)
        *pArg2 = 17;
    return (int)(pArg1->n10 << 4) >> 4;
}
