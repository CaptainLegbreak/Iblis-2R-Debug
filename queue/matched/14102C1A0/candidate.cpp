// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14102C1A0;
struct Object_14102C1A0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

// 0x000000014102C1A0
void* sub_000000014102C1A0(Object_14102C1A0* pArg1)
{
    return (void*)(pArg1->n08 - pArg1->n00 >> 2);
}
