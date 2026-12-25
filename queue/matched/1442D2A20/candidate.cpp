// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D2A20;
struct Object_1442D2A20
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x00000001442D2A20
void sub_00000001442D2A20(Object_1442D2A20* pArg1, int nArg2, int nArg3, int nArg4, int nArg5)
{
    pArg1->n02 = (short)(pArg1->n02 < nArg2 ? nArg2 : pArg1->n02);
    pArg1->n02 = (short)(pArg1->n02 > nArg3 ? nArg3 : pArg1->n02);
    pArg1->n00 = (short)(pArg1->n00 < nArg4 ? nArg4 : pArg1->n00);
    pArg1->n00 = (short)(pArg1->n00 > nArg5 ? nArg5 : pArg1->n00);
}
