// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143417C50;
struct Object_143417C50
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    long long n20;                          // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    unsigned short* p30;                    // 0x30
};

int sub_0000000143417D70(void*);   // 0x0000000143417D70
void sub_0000000143418570(void*, void*);   // 0x0000000143418570
// iblis: differs the function keeps parameters of other sizes

// 0x0000000143417C50
int sub_0000000143417C50(Object_143417C50* pArg1, long long nArg2)
{
    int nLocal1 = -1;
    if (nArg2 >= pArg1->n20 && nArg2 < (long long)pArg1->n1C + pArg1->n20)
    {
        pArg1->n28 = (int)(nArg2 - pArg1->n20);
        nLocal1 = pArg1->p30[pArg1->n28];
        if (((nLocal1 & 0xFFFFF800) == 0xD800 ? 1 : 0) == 0)
            return nLocal1;
    }
    sub_0000000143418570(pArg1, (void*)nArg2);
    if (nArg2 >= pArg1->n20 && pArg1->n28 < pArg1->n2C)
    {
        nLocal1 = pArg1->p30[pArg1->n28];
        if ((nLocal1 & 0xFFFFF800) == 0xD800)
            nLocal1 = sub_0000000143417D70(pArg1);
    }
    return nLocal1;
}
