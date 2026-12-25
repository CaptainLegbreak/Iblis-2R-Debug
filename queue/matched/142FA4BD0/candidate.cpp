// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FA4BD0;
struct Object_142FA4BD0_1;
struct Object_142FA4BD0_1
{
    char _unk0x00[0x6];
};
struct Object_142FA4BD0
{
    char _unk0x00[0xD8];
    Object_142FA4BD0_1 tD8;                 // 0xD8
};

// 0x0000000142FA4BD0
void sub_0000000142FA4BD0(Object_142FA4BD0* pArg1, Object_142FA4BD0_1* pArg2)
{
    pArg1->tD8 = *pArg2;
}
