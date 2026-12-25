// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324D3A0;
struct Object_14324D3A0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};

// 0x000000014324D3A0
void* sub_000000014324D3A0(Object_14324D3A0* pArg1)
{
    return (void*)(pArg1->n18 - pArg1->n10 >> 3);
}
