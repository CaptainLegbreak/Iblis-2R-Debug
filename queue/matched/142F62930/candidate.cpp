// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F62930;
struct Object_142F62930_1;
struct Object_142F62930_1
{
    char _unk0x00[0x20];
};
struct Object_142F62930
{
    char _unk0x00[0x120];
    Object_142F62930_1 t120;                // 0x120
};

// 0x0000000142F62930
void sub_0000000142F62930(Object_142F62930* pArg1, Object_142F62930_1* pArg2)
{
    pArg1->t120 = *pArg2;
}
