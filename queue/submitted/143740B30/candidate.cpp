// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143740B30;
struct Object_143740B30
{
    char _unk0x00[0x28];
    long long n28;                          // 0x28
    long long n30;                          // 0x30
};

// 0x0000000143740B30
void* sub_0000000143740B30(Object_143740B30* pArg1)
{
    return (void*)(pArg1->n30 - pArg1->n28);
}
