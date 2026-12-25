// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143743470;
struct Object_143743470
{
    char _unk0x00[0x40];
    long long n40;                          // 0x40
    long long n48;                          // 0x48
};

// 0x0000000143743470
void* sub_0000000143743470(Object_143743470* pArg1)
{
    return (void*)(pArg1->n48 - pArg1->n40);
}
