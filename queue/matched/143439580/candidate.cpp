// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143439580;
struct Object_143439580
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    int* p18;                               // 0x18
};

char sub_0000000143439D10(void*, int, void*);   // 0x0000000143439D10

// 0x0000000143439580
void sub_0000000143439580(Object_143439580* pArg1, int nArg2)
{
    if (nArg2 < 0)
        return;
    if (nArg2 > pArg1->n08)
    {
        int nLocal1 = 0;
        if (!sub_0000000143439D10(pArg1, nArg2, &nLocal1))
            return;
        for (int nLocal2 = pArg1->n08; nLocal2 < nArg2; ++nLocal2)
        {
            pArg1->p18[nLocal2] = 0;
        }
    }
    pArg1->n08 = nArg2;
}
