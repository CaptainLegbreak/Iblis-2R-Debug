// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050A800;
struct Object_14050A800
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

// 0x000000014050A800
void* sub_000000014050A800(Object_14050A800* pArg1)
{
    return (void*)(pArg1->n08 - pArg1->n00);
}
