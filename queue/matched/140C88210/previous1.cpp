// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C88210;
struct Object_140C88210_1;
struct UNIT;
struct Object_140C88210_1
{
    UNIT* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    unsigned int n0C;                       // 0x0C
};
struct Object_140C88210
{
    char _unk0x00[0x4D8];
    unsigned int n4D8;                      // 0x4D8
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140C88210
void sub_0000000140C88210(UNIT* pArg1, Object_140C88210_1* pArg2, int nArg3, int nArg4, unsigned int* pArg5, Object_140C88210* pArg6, int nArg7)
{
    int nLocal1 = UnitGetType(pArg1);
    if (nLocal1 != 0)
        return;
    if (nLocal1 == 1 && UnitGetMode((UNIT const*)pArg1) == 12)
        return;
    int nLocal2 = sub_000000014041DF40(nArg3 - UnitGetGameX(pArg1));
    int nLocal3 = sub_000000014041DF40(nArg4 - UnitGetGameY(pArg1));
    unsigned int nLocal4 = nLocal2 + nLocal3;
    if (pArg6->n4D8 >= nArg7 && nLocal4 >= *pArg5)
        return;
    unsigned int nLocal5 = 0;
    while (pArg2[(unsigned long long)nLocal5].n0C != 0 && nLocal4 > pArg2[(unsigned long long)pArg2[(unsigned long long)nLocal5].n0C].n08)
    {
        nLocal5 = pArg2[(unsigned long long)nLocal5].n0C;
    }
    unsigned int nLocal6;
    if (pArg6->n4D8 == nArg7)
    {
        unsigned int nLocal7 = 0;
        while (pArg2[(unsigned long long)pArg2[(unsigned long long)nLocal7].n0C].n0C != 0)
        {
            nLocal7 = pArg2[(unsigned long long)nLocal7].n0C;
        }
        nLocal6 = pArg2[(unsigned long long)nLocal7].n0C;
        if (pArg6->n4D8 != 0 && nLocal4 >= pArg2[(unsigned long long)nLocal6].n08)
            return;
        if (pArg6->n4D8 == 1)
            *pArg5 = nLocal4;
        else
            *pArg5 = pArg2[(unsigned long long)nLocal7].n08;
        pArg2[(unsigned long long)nLocal7].n0C = 0;
    }
    else
    {
        nLocal6 = pArg6->n4D8;
        ++pArg6->n4D8;
    }
    if (nLocal5 == 0 && nLocal4 < pArg2[0].n08)
    {
        if (pArg6->n4D8 - 1)
        {
            pArg2[(unsigned long long)nLocal6].n0C = pArg2[(unsigned long long)nLocal5].n0C;
            pArg2[(unsigned long long)nLocal6].p00 = pArg2[(unsigned long long)nLocal5].p00;
            pArg2[(unsigned long long)nLocal6].n08 = pArg2[(unsigned long long)nLocal5].n08;
        }
        pArg2[0].n0C = nLocal6;
        nLocal6 = 0;
    }
    else
    {
        pArg2[(unsigned long long)nLocal6].n0C = pArg2[(unsigned long long)nLocal5].n0C;
        pArg2[(unsigned long long)nLocal5].n0C = nLocal6;
    }
    pArg2[(unsigned long long)nLocal6].n08 = nLocal4;
    pArg2[(unsigned long long)nLocal6].p00 = pArg1;
    if (nLocal4 > *pArg5)
        *pArg5 = nLocal4;
}
