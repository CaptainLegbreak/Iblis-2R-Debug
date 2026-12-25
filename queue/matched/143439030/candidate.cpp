// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143439030;
struct Object_143439030
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int* p18;                               // 0x18
};

char sub_0000000143439D10(void*, int, void*);   // 0x0000000143439D10

// 0x0000000143439030
void sub_0000000143439030(Object_143439030* pArg1, int nArg2, int nArg3, void* pArg4)
{
    if (nArg3 >= 0 && nArg3 <= pArg1->n08 && sub_0000000143439D10(pArg1, pArg1->n08 + 1, pArg4))
    {
        for (int nLocal1 = pArg1->n08; nLocal1 > nArg3; --nLocal1)
        {
            pArg1->p18[nLocal1] = pArg1->p18[nLocal1 - 1];
        }
        pArg1->p18[nArg3] = nArg2;
        ++pArg1->n08;
    }
}
