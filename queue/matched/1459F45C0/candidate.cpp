// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1459F45C0;
struct Object_1459F45C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};

void* malloc(unsigned long long);   // 0x0000000143AE6080

// 0x00000001459F45C0
int sub_00000001459F45C0(Object_1459F45C0* pArg1, int nArg2)
{
    nArg2 += 64 - nArg2 % 32;
    pArg1->p10 = malloc((long long)nArg2 << 2);
    if (!pArg1->p10)
    {
        return -2;
    }
    pArg1->n00 = 0;
    pArg1->n04 = nArg2;
    pArg1->n08 = 0;
    int nLocal1 = 0;
    for (; nLocal1 < nArg2; ++nLocal1)
    {
        ((int*)pArg1->p10)[nLocal1] = 0;
    }
    return 0;
}
