// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143203AF0 Object_143203AF0;
struct Object_143203AF0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    char _unk0x04[0x14];
    short* p18;                             // 0x18
};

// 0x0000000143203AF0
int sub_0000000143203AF0(Object_143203AF0* pArg1)
{
    int nLocal1;
    int nLocal2;
    int nLocal3;
    int nLocal4;
    int nLocal5;
    if (pArg1)
    {
        nLocal3 = pArg1->n02;
        nLocal2 = pArg1->n00;
        if (nLocal3 == 0 && nLocal2 == 0)
            return 0;
        if (nLocal3 <= 0 || nLocal2 <= 0)
            goto Label17;
        nLocal5 = -1;
        nLocal1 = nLocal5;
        nLocal4 = 0;
        for (; nLocal4 < nLocal2; ++nLocal4)
        {
            nLocal5 = pArg1->p18[nLocal4];
            if (nLocal5 <= nLocal1 || nLocal5 >= nLocal3)
                goto Label17;
            nLocal1 = nLocal5;
        }
        if (nLocal5 != nLocal3 - 1)
            goto Label17;
        return 0;
    }
Label17:
    return 6;
}
