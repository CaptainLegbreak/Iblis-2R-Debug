// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A434C0;
struct Object_145A434C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x0000000145A434C0
bool sub_0000000145A434C0(Object_145A434C0* pArg1)
{
    return pArg1->n08 << 24 >> 24 == 1 || pArg1->n08 << 24 >> 24 == 2 || pArg1->n08 << 24 >> 24 == 5;
}
