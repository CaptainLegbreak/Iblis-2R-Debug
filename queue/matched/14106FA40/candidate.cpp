// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106FA40;
struct Object_14106FA40_1;
struct Object_14106FA40_1
{
    char _unk0x00[0x40];
};
struct Object_14106FA40
{
    char _unk0x00[0x40];
    Object_14106FA40_1 t40;                 // 0x40
    Object_14106FA40_1 t80;                 // 0x80
};

// 0x000000014106FA40
void sub_000000014106FA40(Object_14106FA40* pArg1, Object_14106FA40_1* pArg2)
{
    pArg1->t80 = pArg1->t40;
    pArg1->t40 = *pArg2;
}
