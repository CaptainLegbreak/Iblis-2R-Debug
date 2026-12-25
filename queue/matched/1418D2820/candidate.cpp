// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D2820;
struct Object_1418D2820
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

// 0x00000001418D2820
void* sub_00000001418D2820(Object_1418D2820* pArg1)
{
    return (void*)(pArg1->n08 - pArg1->n10 >> 3);
}
