// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F67360;
struct Object_140F67360
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};

// 0x0000000140F67360
void* sub_0000000140F67360(Object_140F67360* pArg1, long long nArg2, long long nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n08 = nArg2;
    pArg1->n10 = nArg2 + nArg3;
    pArg1->n18 = nArg3;
    return pArg1;
}
