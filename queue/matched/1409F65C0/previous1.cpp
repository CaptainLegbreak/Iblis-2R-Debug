// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409F65C0;
struct Object_1409F65C0
{
    char _unk0x00[0x12C];
    int n12C;                               // 0x12C
};

// 0x00000001409F65C0
void sub_00000001409F65C0(Object_1409F65C0* pArg1, int nArg2)
{
    if (!pArg1)
        return;
    pArg1->n12C = nArg2;
}
