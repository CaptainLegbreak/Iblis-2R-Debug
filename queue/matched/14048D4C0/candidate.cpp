// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14048D4C0;
struct Object_14048D4C0
{
    void** p00;                             // 0x00
    long long n08;                          // 0x08
};

void sub_000000014048C340(void*, void*, unsigned char);   // 0x000000014048C340
void* sub_000000014048C8C0(void*, void*, void*);   // 0x000000014048C8C0

// 0x000000014048D4C0
void* sub_000000014048D4C0(Object_14048D4C0* pArg1, void* pArg2, void* pArg3)
{
    if (pArg2 == pArg3)
        return pArg3;
    void* pLocal1 = pArg2;
    void* pLocal2 = pArg3;
    void** pLocal3 = (void**)sub_000000014048C8C0(pLocal2, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal4;
    sub_000000014048C340(pLocal3, &pArg1->p00[pArg1->n08], nLocal4);
    pArg1->n08 = pLocal3 - pArg1->p00;
    return pLocal1;
}
