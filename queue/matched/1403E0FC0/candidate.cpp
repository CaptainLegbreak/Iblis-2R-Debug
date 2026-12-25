// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403E0FC0;
struct Object_1403E0FC0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

// 0x00000001403E0FC0
void* sub_00000001403E0FC0(Object_1403E0FC0* pArg1)
{
    return (void*)(pArg1->n00 - pArg1->n08);
}
