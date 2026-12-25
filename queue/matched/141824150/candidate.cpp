// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141824150;
struct Object_141824150
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};

// 0x0000000141824150
void* sub_0000000141824150(Object_141824150* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = nArg3;
    pArg1->n10 = nArg4;
    pArg1->n14 = nArg5;
    pArg1->n0C = 0;
    return pArg1;
}
