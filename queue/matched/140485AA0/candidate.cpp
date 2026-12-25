// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140485AA0;
struct Object_140485AA0
{
    long long n00;                          // 0x00
    long long n08;                          // 0x08
};

// 0x0000000140485AA0
void* sub_0000000140485AA0(Object_140485AA0* pArg1, long long nArg2, long long nArg3)
{
    pArg1->n00 = nArg2;
    pArg1->n08 = pArg1->n00 + nArg3;
    return pArg1;
}
