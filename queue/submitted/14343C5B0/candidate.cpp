// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343C5B0;
struct Object_14343C5B0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    int* p18;                               // 0x18
};

// 0x000000014343C5B0
int sub_000000014343C5B0(Object_14343C5B0* pArg1, int nArg2)
{
    if (nArg2 < pArg1->p18[0])
        return 0;
    int nLocal1 = 0;
    int nLocal2 = pArg1->n10 - 1;
    if (nLocal1 >= nLocal2 || nArg2 >= pArg1->p18[nLocal2 - 1])
        return nLocal2;
    for (;;)
    {
        int nLocal3 = nLocal1 + nLocal2 >> 1;
        if (nLocal3 == nLocal1)
            break;
        else if (nArg2 < pArg1->p18[nLocal3])
            nLocal2 = nLocal3;
        else
            nLocal1 = nLocal3;
    }
    return nLocal2;
}
