// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D2850;
struct Object_1418D2850
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

// 0x00000001418D2850
void* sub_00000001418D2850(Object_1418D2850* pArg1, void* pArg2)
{
    return (void*)(pArg1->n08 - ((long long)pArg2 << 3));
}
