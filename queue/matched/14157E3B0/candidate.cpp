// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14157E3B0;
struct Object_14157E3B0
{
    char _unk0x00[0x48];
    long long n48;                          // 0x48
    long long n50;                          // 0x50
};

// 0x000000014157E3B0
void* sub_000000014157E3B0(Object_14157E3B0* pArg1)
{
    return (void*)(pArg1->n48 + pArg1->n50);
}
