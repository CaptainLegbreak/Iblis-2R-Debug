// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14106B7B0;
struct Object_14106B7B0_1;
struct Object_14106B7B0_1
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};
struct Object_14106B7B0
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
};

// 0x000000014106B7B0
void* sub_000000014106B7B0(Object_14106B7B0_1* pArg1, Object_14106B7B0* pArg2)
{
    return (void*)(pArg2->n08 - pArg1->n08);
}
