// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F66B10;
struct Object_142F66B10_1;
struct Object_142F66B10_1
{
    char _unk0x00[0x40];
};
struct Object_142F66B10
{
    char _unk0x00[0x260];
    Object_142F66B10_1 t260;                // 0x260
};

// 0x0000000142F66B10
void sub_0000000142F66B10(Object_142F66B10* pArg1, Object_142F66B10_1* pArg2)
{
    pArg1->t260 = *pArg2;
}
