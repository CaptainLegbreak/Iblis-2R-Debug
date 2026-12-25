// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143220DA0;
struct Object_143220DA0_1;
struct Object_143220DA0_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
};
struct Object_143220DA0
{
    char _unk0x00[0x1C4];
    short n1C4;                             // 0x1C4
};

// 0x0000000143220DA0
void sub_0000000143220DA0(Object_143220DA0* pArg1, Object_143220DA0_1* pArg2)
{
    pArg1->n1C4 = pArg2[0].n00;
}
