// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145259F20;
struct Object_145259F20
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};

// 0x0000000145259F20
void sub_0000000145259F20(Object_145259F20* pArg1, int nArg2)
{
    pArg1->n00 = (unsigned long long)(unsigned int)nArg2 + pArg1->n00;
    ++pArg1->n08;
}
