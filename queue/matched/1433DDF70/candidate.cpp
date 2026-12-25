// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433DDF70;
struct Object_1433DDF70
{
    char _unk0x00[0x8];
    short n08;                              // 0x08
};

// 0x00000001433DDF70
bool sub_00000001433DDF70(Object_1433DDF70* pArg1)
{
    return pArg1->n08 >> 5 == 0 ? true : false;
}
