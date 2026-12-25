// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442D28D0;
struct Object_1442D28D0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x00000001442D28D0
void sub_00000001442D28D0(int nArg1, int nArg2, Object_1442D28D0* pArg3, int* pArg4)
{
    if (nArg1 != pArg4[nArg2])
    {
        pArg3->n00 = (short)(pArg3->n00 * -1);
        pArg3->n02 = (short)(pArg3->n02 * -1);
    }
}
