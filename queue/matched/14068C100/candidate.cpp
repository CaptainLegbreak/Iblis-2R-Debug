// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068C100;
struct Object_14068C100
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

// 0x000000014068C100
void* sub_000000014068C100(Object_14068C100* pArg1)
{
    Object_14068C100* pLocal1 = pArg1;
    return (void*)(pLocal1->n10 - pLocal1->n08 >> 3);
}
