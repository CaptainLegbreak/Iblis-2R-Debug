// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141792B90;
struct Object_141792B90
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    long long n18;                          // 0x18
};

// 0x0000000141792B90
void* sub_0000000141792B90(Object_141792B90* pArg1)
{
    Object_141792B90* pLocal1 = pArg1;
    return (void*)(pLocal1->n18 - pLocal1->n08 >> 7);
}
