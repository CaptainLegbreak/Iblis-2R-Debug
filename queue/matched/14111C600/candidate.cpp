// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14111C600;
struct Object_14111C600
{
    char _unk0x00[0x10];
    void** p10;                             // 0x10
    long long n18;                          // 0x18
};

// 0x000000014111C600
void* sub_000000014111C600(Object_14111C600* pArg1)
{
    return &pArg1->p10[pArg1->n18];
}
