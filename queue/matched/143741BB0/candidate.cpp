// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143741BB0;
struct Object_143741BB0
{
    char _unk0x00[0x20];
    long long n20;                          // 0x20
    long long n28;                          // 0x28
};

// 0x0000000143741BB0
void* sub_0000000143741BB0(Object_143741BB0* pArg1)
{
    return (void*)(pArg1->n20 - pArg1->n28);
}
