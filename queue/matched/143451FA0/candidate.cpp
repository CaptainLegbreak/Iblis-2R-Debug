// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143451FA0;
struct Object_143451FA0_1;
struct Object_143451FA0_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};
struct Object_143451FA0
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};

// 0x0000000143451FA0
void* sub_0000000143451FA0(Object_143451FA0_1* pArg1, Object_143451FA0* pArg2, int nArg3)
{
    if (nArg3 < 0)
        nArg3 = 0;
    else if (nArg3 > pArg2->n08)
        nArg3 = pArg2->n08;
    pArg1->n00 = (long long)nArg3 + pArg2->n00;
    pArg1->n08 = pArg2->n08 - nArg3;
    return pArg1;
}
