// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143439690;
struct Object_143439690
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int* p18;                               // 0x18
};

char sub_0000000143439D10(void*, int, void*);   // 0x0000000143439D10

// 0x0000000143439690
void sub_0000000143439690(Object_143439690* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = 0;
    int nLocal2 = pArg1->n08;
    while (nLocal1 != nLocal2)
    {
        int nLocal3 = (nLocal1 + nLocal2) / 2;
        if (pArg1->p18[nLocal3] > nArg2)
            nLocal2 = nLocal3;
        else
            nLocal1 = nLocal3 + 1;
    }
    if (sub_0000000143439D10(pArg1, pArg1->n08 + 1, pArg3))
    {
        for (int nLocal4 = pArg1->n08; nLocal4 > nLocal1; --nLocal4)
        {
            pArg1->p18[nLocal4] = pArg1->p18[nLocal4 - 1];
        }
        pArg1->p18[nLocal1] = nArg2;
        ++pArg1->n08;
    }
}
