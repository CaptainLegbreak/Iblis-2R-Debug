// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143452020;
struct Object_143452020_1;
struct Object_143452020_1
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};
struct Object_143452020
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
};

// 0x0000000143452020
void* sub_0000000143452020(Object_143452020_1* pArg1, Object_143452020* pArg2, int nArg3, int nArg4)
{
    if (nArg3 < 0)
        nArg3 = 0;
    else if (nArg3 > pArg2->n08)
        nArg3 = pArg2->n08;
    if (nArg4 < 0)
        nArg4 = 0;
    else if (nArg4 > pArg2->n08 - nArg3)
        nArg4 = pArg2->n08 - nArg3;
    pArg1->n00 = (long long)nArg3 + pArg2->n00;
    pArg1->n08 = nArg4;
    return pArg1;
}
