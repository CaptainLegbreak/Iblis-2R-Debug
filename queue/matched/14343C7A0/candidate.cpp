// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343C7A0;
struct Object_14343C7A0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int* p18;                               // 0x18
};

// 0x000000014343C7A0
int sub_000000014343C7A0(Object_14343C7A0* pArg1, int nArg2)
{
    if (nArg2 >= 0)
    {
        int nLocal1 = pArg1->n10 & 0xFFFFFFFE;
        int nLocal2 = 0;
        while (nLocal2 < nLocal1)
        {
            int nLocal3 = pArg1->p18[nLocal2];
            ++nLocal2;
            int nLocal4 = nLocal3;
            int nLocal5 = pArg1->p18[nLocal2] - nLocal4;
            ++nLocal2;
            int nLocal6 = nLocal5;
            if (nArg2 < nLocal6)
                return nLocal4 + nArg2;
            nArg2 -= nLocal6;
        }
    }
    return -1;
}
