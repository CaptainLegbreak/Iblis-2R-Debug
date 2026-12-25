// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143243920 Object_143243920;
struct Object_143243920
{
    char _unk0x00[0x18];
    unsigned int n18;                       // 0x18
    int n1C;                                // 0x1C
    unsigned short* p20;                    // 0x20
};

// 0x0000000143243920
int sub_0000000143243920(Object_143243920* pArg1, unsigned int* pArg2)
{
    unsigned int nLocal1;
    int nLocal2 = 0;
    nLocal1 = *pArg2;
    ++nLocal1;
    if (nLocal1 < pArg1->n18)
        nLocal1 = pArg1->n18;
    for (; nLocal1 < pArg1->n18 + pArg1->n1C; ++nLocal1)
    {
        nLocal2 = pArg1->p20[(unsigned long long)nLocal1];
        if (nLocal2 != 0)
            goto Label9;
    }
    nLocal1 = 0;
Label9:
    *pArg2 = nLocal1;
    return nLocal2;
}
