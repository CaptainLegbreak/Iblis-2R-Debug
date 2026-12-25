// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F9FE80;
struct Object_142F9FE80_1;
struct Object_142F9FE80_1
{
    char _unk0x00[0x40];
};
struct Object_142F9FE80
{
    char _unk0x00[0x1F0];
    Object_142F9FE80_1 t1F0;                // 0x1F0
};

// 0x0000000142F9FE80
void sub_0000000142F9FE80(Object_142F9FE80* pArg1, Object_142F9FE80_1* pArg2)
{
    pArg1->t1F0 = *pArg2;
}
