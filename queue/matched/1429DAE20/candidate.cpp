// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DAE20;
struct Object_1429DAE20
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    char _unk0x0C[0x8];
    int n14;                                // 0x14
};

// 0x00000001429DAE20
void sub_00000001429DAE20(Object_1429DAE20* pArg1, int nArg2)
{
    if (nArg2 != 0)
    {
        pArg1->n08 = 1;
        return;
    }
    pArg1->n08 = (pArg1->n00 + pArg1->n14 - 1) / pArg1->n14;
}
