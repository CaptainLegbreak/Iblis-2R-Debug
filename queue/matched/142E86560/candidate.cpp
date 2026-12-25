// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E86560;
struct Object_142E86560
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

// 0x0000000142E86560
void* sub_0000000142E86560(Object_142E86560* pArg1)
{
    return (void*)((pArg1->n08 - pArg1->n00) / 12);
}
