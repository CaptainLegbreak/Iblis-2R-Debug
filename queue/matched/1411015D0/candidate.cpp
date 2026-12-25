// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411015D0;
struct Object_1411015D0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

// 0x00000001411015D0
void* sub_00000001411015D0(Object_1411015D0* pArg1, void* pArg2, int* pArg3)
{
    pArg1->p00 = pArg2;
    pArg1->n08 = *pArg3;
    return pArg1;
}
