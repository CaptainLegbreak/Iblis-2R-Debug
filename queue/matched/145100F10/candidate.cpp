// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145100F10;
struct Object_145100F10
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

// 0x0000000145100F10
void* sub_0000000145100F10(Object_145100F10* pArg1, long long nArg2)
{
    pArg1->n08 -= nArg2;
    return pArg1;
}
