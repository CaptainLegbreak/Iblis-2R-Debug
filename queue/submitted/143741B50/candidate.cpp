// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143741B50;
struct Object_143741B50
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};

// 0x0000000143741B50
void* sub_0000000143741B50(Object_143741B50* pArg1)
{
    return (void*)(pArg1->n10 - pArg1->n18);
}
