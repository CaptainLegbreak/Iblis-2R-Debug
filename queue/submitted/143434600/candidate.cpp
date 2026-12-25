// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143434600;
struct Object_143434600
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    char _unk0x18[0x8];
    long long n20;                          // 0x20
};

// 0x0000000143434600
int sub_0000000143434600(Object_143434600* pArg1)
{
    return pArg1->n20 - pArg1->n10 >> 1;
}
