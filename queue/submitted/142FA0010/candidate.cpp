// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA0010;
struct Object_142FA0010_1;
struct Object_142FA0010_1
{
    char _unk0x00[0x40];
};
struct Object_142FA0010
{
    char _unk0x00[0x1F0];
    Object_142FA0010_1 t1F0;                // 0x1F0
    char _unk0x230[0x70];
    Object_142FA0010_1 t2A0;                // 0x2A0
};

// 0x0000000142FA0010
void sub_0000000142FA0010(Object_142FA0010* pArg1)
{
    pArg1->t1F0 = pArg1->t2A0;
}
