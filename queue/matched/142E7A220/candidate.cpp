// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E7A220;
struct Object_142E7A220_1;
struct Object_142E7A220_2;
struct Object_142E7A220_3;
struct Object_142E7A220_4;
struct Object_142E7A220_3
{
    char _unk0x00[0x10];
};
struct Object_142E7A220_4
{
    Object_142E7A220_3 t00;                 // 0x00
};
struct Object_142E7A220_1
{
    char _unk0x00[0x10];
};
struct Object_142E7A220_2
{
    Object_142E7A220_1 t00;                 // 0x00
};
struct Object_142E7A220
{
    Object_142E7A220_1 t00;                 // 0x00
    Object_142E7A220_3 t10;                 // 0x10
};

void* sub_0000000142E7DCE0(void*);   // 0x0000000142E7DCE0
void* sub_0000000142E7DD20(void*);   // 0x0000000142E7DD20

// 0x0000000142E7A220
void* sub_0000000142E7A220(Object_142E7A220* pArg1, void* pArg2, void* pArg3)
{
    pArg1->t00 = ((Object_142E7A220_2*)sub_0000000142E7DCE0(pArg2))->t00;
    pArg1->t10 = ((Object_142E7A220_4*)sub_0000000142E7DD20(pArg3))->t00;
    return pArg1;
}
