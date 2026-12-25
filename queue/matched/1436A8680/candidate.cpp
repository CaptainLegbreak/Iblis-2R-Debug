// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436A8680;
struct Object_1436A8680_1;
struct Object_1436A8680_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};
struct Object_1436A8680
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};

// 0x00000001436A8680
void* sub_00000001436A8680(Object_1436A8680* pArg1, Object_1436A8680_1* pArg2)
{
    long long nLocal1 = pArg1->n00 - pArg2->n00;
    if (nLocal1 >= 0x8637BD05AF6)
        return (void*)0x7FFFFFFFFFFFFFFF;
    else if (nLocal1 <= -9223372036854LL)
        return (void*)(long long)0x8000000000000000;
    return (void*)(nLocal1 * 0xF4240 + (long long)pArg1->n08 - (long long)pArg2->n08);
}
