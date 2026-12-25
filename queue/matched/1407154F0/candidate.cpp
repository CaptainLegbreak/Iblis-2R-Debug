// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407154F0;
struct Object_1407154F0_1;
struct Object_1407154F0_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
    int n44;                                // 0x44
    int n48;                                // 0x48
};
struct Object_1407154F0
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};

// 0x00000001407154F0
void sub_00000001407154F0(Object_1407154F0_1* pArg1, Object_1407154F0* pArg2, int nArg3, int nArg4)
{
    pArg2->n18 |= 0x20000;
    if (pArg1->n38 != 0)
    {
        if (nArg3 < pArg1->n3C)
            pArg1->n3C = nArg3;
        if (nArg3 > pArg1->n40)
            pArg1->n40 = nArg3;
        if (nArg4 < pArg1->n44)
            pArg1->n44 = nArg4;
        if (nArg4 > pArg1->n48)
            pArg1->n48 = nArg4;
    }
}
