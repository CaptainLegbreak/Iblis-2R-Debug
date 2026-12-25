// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14153A000;
struct Object_14153A000
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    char _unk0x10[0x8];
    long long n18;                          // 0x18
};

// 0x000000014153A000
void* sub_000000014153A000(Object_14153A000* pArg1)
{
    Object_14153A000* pLocal1 = pArg1;
    return (void*)(pLocal1->n18 - pLocal1->n08 >> 8);
}
