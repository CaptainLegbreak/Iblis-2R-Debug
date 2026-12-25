// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434994D0;
struct Object_1434994D0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

// 0x00000001434994D0
int sub_00000001434994D0(Object_1434994D0* pArg1, int nArg2, int nArg3)
{
    switch (nArg3)
    {
    case 0:
        pArg1->n0C = pArg1->n10 + nArg2;
        break;
    case 1:
        pArg1->n0C += nArg2;
        break;
    case 2:
        pArg1->n0C = pArg1->n14 + nArg2;
    }
    if (pArg1->n0C < pArg1->n10)
        pArg1->n0C = pArg1->n10;
    else if (pArg1->n0C > pArg1->n14)
        pArg1->n0C = pArg1->n14;
    return pArg1->n0C;
}
