// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BCD5B0;
struct Object_143BCD5B0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

// 0x0000000143BCD5B0
int sub_0000000143BCD5B0(Object_143BCD5B0* pArg1)
{
    return pArg1->n10 - pArg1->n08;
}
