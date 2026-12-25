// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E6DFA0;
struct Object_142E6DFA0_1;
struct Object_142E6DFA0_1
{
    char _unk0x00[0x40];
};
struct Object_142E6DFA0
{
    char _unk0x00[0x10];
    Object_142E6DFA0_1 t10;                 // 0x10
    char _unk0x50[0x80];
    Object_142E6DFA0_1 tD0;                 // 0xD0
};

// 0x0000000142E6DFA0
void sub_0000000142E6DFA0(Object_142E6DFA0* pArg1)
{
    pArg1->tD0 = pArg1->t10;
}
