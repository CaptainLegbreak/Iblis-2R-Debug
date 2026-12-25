// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F06540;
struct Object_142F06540_1;
struct Object_142F06540_2;
struct Object_142F06540_3;
struct Object_142F06540_4;
struct Object_142F06540_3
{
    char _unk0x00[0x18];
};
struct Object_142F06540_4
{
    Object_142F06540_3 t00;                 // 0x00
};
struct Object_142F06540_1
{
    char _unk0x00[0x10];
};
struct Object_142F06540_2
{
    Object_142F06540_1 t00;                 // 0x00
};
struct Object_142F06540
{
    Object_142F06540_1 t00;                 // 0x00
    Object_142F06540_3 t10;                 // 0x10
};

void* sub_0000000142F0C390(void*);   // 0x0000000142F0C390
void* sub_0000000142F0C3F0(void*);   // 0x0000000142F0C3F0

// 0x0000000142F06540
void* sub_0000000142F06540(Object_142F06540* pArg1, void* pArg2, void* pArg3)
{
    pArg1->t00 = ((Object_142F06540_2*)sub_0000000142F0C390(pArg2))->t00;
    pArg1->t10 = ((Object_142F06540_4*)sub_0000000142F0C3F0(pArg3))->t00;
    return pArg1;
}
