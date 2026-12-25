// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453570F0;
struct Object_1453570F0_1;
struct Object_1453570F0_1
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
    long long n18;                          // 0x18
    char _unk0x20[0x8];
    long long n28;                          // 0x28
};
struct Object_1453570F0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    unsigned char n3C;                      // 0x3C
};

bool sub_0000000145357610(void*, void*, void*);   // 0x0000000145357610
int sub_0000000145357830(void*, void*);   // 0x0000000145357830
void sub_0000000145357C20(void*);   // 0x0000000145357C20

// 0x00000001453570F0
int sub_00000001453570F0(Object_1453570F0* pArg1, Object_1453570F0_1* pArg2)
{
    if (pArg1->n38 != 1)
        return pArg1->n38 == 0 ? 0 : 4;
    if (!pArg1->n3C)
    {
        long long nLocal1 = pArg2->n18 - pArg2->n28;
        if (!sub_0000000145357610(pArg1, (void*)(pArg2->n10 + pArg2->n28), &nLocal1))
            return 4;
        pArg2->n28 += nLocal1;
        pArg1->n3C = 1;
        return 1;
    }
    else
    {
        int nLocal2 = sub_0000000145357830(pArg1, pArg2);
        if (nLocal2 == 1)
        {
            pArg1->n38 = 2;
            return 4;
        }
        else if (nLocal2 == 0)
        {
        }
        else if (nLocal2 == 2)
        {
            pArg1->n38 = 0;
            sub_0000000145357C20(pArg1);
            return 0;
        }
        return 1;
    }
}
