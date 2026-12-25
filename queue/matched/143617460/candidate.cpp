// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143617460;
struct Object_143617460_1;
struct Object_143617460_2;
struct Object_143617460_2
{
    char _unk0x00[0x9];
};
struct Object_143617460_1
{
    void* _unk0x00[3];
};
struct Object_143617460
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                      // 0xA8
};

int sub_0000000143619E00(void*, void*, unsigned char);   // 0x0000000143619E00
bool sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
void* sub_000000014361E450(void*, void*);   // 0x000000014361E450
void* sub_000000014361EDD0(void*, void*);   // 0x000000014361EDD0
void sub_000000014361FD20(void*);   // 0x000000014361FD20

// 0x0000000143617460
int sub_0000000143617460(Object_143617460* pArg1, Object_143617460_2* pArg2, int nArg3, unsigned char nArg4)
{
    if (pArg1->n38 == 2)
        return 5;
    if (nArg3 == 0)
        return 0;
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
        return 11;
    Object_143617460_1 tLocal1;
    void* pLocal2;
    sub_000000014361E450(&tLocal1, sub_000000014361EDD0(&pLocal2, pArg1));
    for (unsigned int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
    {
        int nLocal4 = sub_0000000143619E00(pArg1, &pArg2[(unsigned long long)nLocal3], nArg4);
        if (nLocal4 != 0)
        {
            int nLocal5 = nLocal4;
            sub_000000014361FD20(&tLocal1);
            return nLocal5;
        }
    }
    int nLocal6 = 0;
    sub_000000014361FD20(&tLocal1);
    return nLocal6;
}
