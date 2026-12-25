// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B3BE0;
struct Object_1443B3BE0
{
    char _unk0x00[0x10];
    unsigned long long n10;                 // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
};

void sub_00000001443EC220(void*);   // 0x00000001443EC220

// 0x00000001443B3BE0
int sub_00000001443B3BE0(Object_1443B3BE0* pArg1, int nArg2)
{
    int nLocal1 = (unsigned int)(pArg1->n1C + 1) >> 1;
    unsigned long long nLocal2 = (long long)nLocal1 << 56;
    if (pArg1->n18 < 0)
        sub_00000001443EC220(pArg1);
    int nLocal3;
    if (pArg1->n10 < nLocal2)
    {
        pArg1->n1C = nLocal1;
        nLocal3 = nArg2;
    }
    else
    {
        pArg1->n1C -= nLocal1;
        pArg1->n10 -= nLocal2;
        nLocal3 = -nArg2;
    }
    pArg1->n1C += pArg1->n1C;
    pArg1->n10 += pArg1->n10;
    --pArg1->n18;
    return nLocal3;
}
