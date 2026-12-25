// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14356C6E0;
struct Object_14356C6E0_1;
struct Object_14356C6E0_1
{
    char _unk0x00[0x8];
    Object_14356C6E0* p08;                  // 0x08
    unsigned int n10;                       // 0x10
};
struct Object_14356C6E0
{
    char _unk0x00[0x80];
};

// 0x000000014356C6E0
void* sub_000000014356C6E0(Object_14356C6E0_1* pArg1)
{
    return &pArg1->p08[(unsigned long long)pArg1->n10];
}
