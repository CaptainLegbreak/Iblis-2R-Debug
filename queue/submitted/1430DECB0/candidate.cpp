// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430DECB0;
struct Object_1430DECB0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

// 0x00000001430DECB0
void* sub_00000001430DECB0(Object_1430DECB0* pArg1)
{
    return (void*)(pArg1->n08 - pArg1->n00 >> 5);
}
