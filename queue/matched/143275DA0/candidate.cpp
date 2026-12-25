// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143275DA0;
struct Object_143275DA0
{
    char _unk0x00[0x100];
    int n100;                               // 0x100
    int n104;                               // 0x104
    int n108;                               // 0x108
    int n10C;                               // 0x10C
    int n110;                               // 0x110
    int n114;                               // 0x114
    int n118;                               // 0x118
    int n11C;                               // 0x11C
    int n120;                               // 0x120
};

void sub_0000000143275C10(void*);   // 0x0000000143275C10

// 0x0000000143275DA0
void sub_0000000143275DA0(Object_143275DA0* pArg1, int nArg2, int nArg3)
{
    if (nArg2 < pArg1->n108)
        nArg2 = pArg1->n108 - 1;
    if (pArg1->n120 == 0 && (pArg1->n118 != 0 || pArg1->n11C != 0))
        sub_0000000143275C10(pArg1);
    pArg1->n118 = 0;
    pArg1->n11C = 0;
    pArg1->n100 = nArg2;
    pArg1->n104 = nArg3;
    pArg1->n120 = nArg3 < pArg1->n114 && nArg3 >= pArg1->n110 && nArg2 < pArg1->n10C ? 0 : 1;
}
