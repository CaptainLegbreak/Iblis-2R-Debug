// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14334D610;
struct Object_14334D610
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

// 0x000000014334D610
void* sub_000000014334D610(Object_14334D610* pArg1, void* pArg2)
{
    return (void*)(pArg1->n10 + (long long)pArg2);
}
