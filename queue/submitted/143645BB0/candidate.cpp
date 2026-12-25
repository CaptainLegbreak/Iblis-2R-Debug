// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143645BB0;
struct Object_143645BB0_1;
struct Object_143645BB0_2;
struct Table_140AF7BB0;
struct Object_143645BB0_2
{
    char _unk0x00[0x5];
};
struct Object_143645BB0_1
{
    char _unk0x00[0x5];
};
struct Object_143645BB0
{
    unsigned long long n00;                 // 0x00
    unsigned int n08;                       // 0x08
};
struct Table_140AF7BB0
{
    int nState;                             // 0x00
    unsigned int n04;                       // 0x04
    char _unk0x08[0x18];
    Object_143645BB0_1 at20[1];             // 0x20
    char _unk0x25[0x1545];
    Object_143645BB0_2 at156A[1];           // 0x156A
};

void sub_00000001436461B0(Table_140AF7BB0*, unsigned int, unsigned long long, unsigned long long);   // 0x00000001436461B0
void sub_0000000143646290(void*);   // 0x0000000143646290
unsigned long long Read40_140AF7BB0(unsigned char const*);   // 0x00000001436474F0

// 0x0000000143645BB0
int sub_0000000143645BB0(Table_140AF7BB0* pArg1, unsigned int nArg2, Object_143645BB0* pArg3)
{
    if (pArg1->nState == 2)
        sub_0000000143646290(pArg1);
    if (pArg1->nState != 1)
        return 14;
    if (nArg2 == 0)
    {
        pArg3->n00 = 0;
        pArg3->n08 = 0;
        return 0;
    }
    unsigned int nLocal1 = 0;
    for (; nLocal1 < pArg1->n04; ++nLocal1)
    {
        if (Read40_140AF7BB0((unsigned char const*)(&pArg1->at20[(unsigned long long)nLocal1])) >= (unsigned long long)nArg2)
            break;
    }
    if (nLocal1 == pArg1->n04)
        return 14;
    unsigned long long nLocal2 = Read40_140AF7BB0((unsigned char const*)(&pArg1->at156A[(unsigned long long)nLocal1]));
    unsigned long long nLocal3 = Read40_140AF7BB0((unsigned char const*)(&pArg1->at20[(unsigned long long)nLocal1]));
    if (!(nLocal2 % 0x40000000) && nLocal3 >= 480)
    {
        pArg3->n00 = nLocal2;
        pArg3->n08 = (unsigned int)nLocal3;
        return 16;
    }
    sub_00000001436461B0(pArg1, nLocal1, nLocal2 + (unsigned long long)nArg2, nLocal3 - (unsigned long long)nArg2);
    pArg3->n00 = nLocal2;
    pArg3->n08 = nArg2;
    return 0;
}
