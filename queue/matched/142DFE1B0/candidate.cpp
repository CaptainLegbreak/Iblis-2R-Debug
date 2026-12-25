// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DFE1B0;
struct Object_142DFE1B0
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_0000000142DD9DF0(void*, void*, int, int, int);   // 0x0000000142DD9DF0
// iblis: differs its result is used here

// 0x0000000142DFE1B0
void* sub_0000000142DFE1B0(Object_142DFE1B0* pArg1, void* pArg2)
{
    sub_0000000142DD9DF0(pArg2, (void*)((unsigned long long)(unsigned int)(pArg1->n08 * pArg1->n0C) + pArg1->n00), pArg1->n0C, pArg1->n08, pArg1->n08);
    return pArg2;
}
