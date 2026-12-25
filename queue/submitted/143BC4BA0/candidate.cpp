// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143BC4BA0;
struct Object_143BC4BA0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

// 0x0000000143BC4BA0
void sub_0000000143BC4BA0(Object_143BC4BA0* pArg1, Object_143BC4BA0* pArg2)
{
    if (pArg1 == pArg2)
        return;
    void* pLocal1 = pArg1->p00;
    int nLocal2 = pArg1->n08;
    int nLocal3 = pArg1->n0C;
    int nLocal4 = pArg1->n10;
    pArg1->p00 = pArg2->p00;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg2->p00 = pLocal1;
    pArg2->n08 = nLocal2;
    pArg2->n0C = nLocal3;
    pArg2->n10 = nLocal4;
}
