// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143743440;
struct Object_143743440
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    long long n28;                          // 0x28
};

// 0x0000000143743440
void* sub_0000000143743440(Object_143743440* pArg1)
{
    return (void*)(pArg1->n28 - pArg1->n20);
}
