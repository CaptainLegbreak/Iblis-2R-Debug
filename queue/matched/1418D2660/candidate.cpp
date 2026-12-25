// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418D2660;
struct Object_1418D2660
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

// 0x00000001418D2660
void* sub_00000001418D2660(Object_1418D2660* pArg1)
{
    return (void*)(pArg1->n00 - pArg1->n08 >> 3);
}
