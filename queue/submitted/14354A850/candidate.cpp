// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354A850;
struct Object_14354A850_1;
struct Object_14354A850_1
{
    char _unk0x00[0x8];
    Object_14354A850* p08;                  // 0x08
    char _unk0x10[0x14];
    unsigned int n24;                       // 0x24
};
struct Object_14354A850
{
    char _unk0x00[0x10];
};

// 0x000000014354A850
void* sub_000000014354A850(Object_14354A850_1* pArg1)
{
    return &pArg1->p08[(unsigned long long)pArg1->n24];
}
