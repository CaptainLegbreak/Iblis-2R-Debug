// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F08C50;
struct Object_142F08C50_1;
struct Object_142F08C50_1
{
    char _unk0x00[0x10];
};
struct Object_142F08C50
{
    char _unk0x00[0x10];
    Object_142F08C50_1 t10;                 // 0x10
};

extern Object_142F08C50_1 g_0000000147B10968;   // 0x0000000147B10968

// 0x0000000142F08C50
void sub_0000000142F08C50(void* pArg1, Object_142F08C50* pArg2)
{
    pArg2->t10 = g_0000000147B10968;
}
