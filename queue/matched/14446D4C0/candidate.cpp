// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14446D4C0;
struct Object_14446D4C0
{
    char _unk0x00[0x63DC];
    int n63DC;                              // 0x63DC
};

// 0x000000014446D4C0
void sub_000000014446D4C0(Object_14446D4C0* pArg1, int nArg2)
{
    pArg1->n63DC = nArg2 >> 6;
    pArg1->n63DC += pArg1->n63DC == 0 ? 1 : 0;
}
