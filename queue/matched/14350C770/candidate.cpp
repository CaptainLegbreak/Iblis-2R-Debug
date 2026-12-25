// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14350C770;
struct Object_14350C770
{
    int* p00;                               // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

// 0x000000014350C770
void* sub_000000014350C770(Object_14350C770* pArg1, int* pArg2)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = *pArg1->p00;
    ++pArg1->p00;
    pArg1->n0C = 32;
    return pArg1;
}
