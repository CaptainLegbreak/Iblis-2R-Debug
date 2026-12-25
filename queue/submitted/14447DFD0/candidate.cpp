// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B2130;
struct Object_14447DFD0;
struct Object_14447DFD0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};
struct Object_1443B2130
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x10];
    int n24;                                // 0x24
    char _unk0x28[0x10];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};

void sub_00000001443B2130(Object_1443B2130*);   // 0x00000001443B2130
void sub_000000014446E940(void*, void*);   // 0x000000014446E940
void sub_000000014447E240(void*, void*, void*, void*, int, int);   // 0x000000014447E240
void sub_000000014447E760(void*, void*, void*, void*, int, int);   // 0x000000014447E760

// 0x000000014447DFD0
void sub_000000014447DFD0(Object_14447DFD0* pArg1, Object_1443B2130* pArg2)
{
    int nLocal1 = pArg1->n08;
    int nLocal2 = pArg1->n0C;
    int nLocal3 = pArg2->n08;
    int nLocal4 = pArg2->n0C;
    int nLocal5 = nLocal3 / 2;
    int nLocal6 = nLocal4 / 2;
    if (nLocal3 << 1 == nLocal1 && nLocal4 << 1 == nLocal2)
    {
        sub_000000014447E240(pArg1->p38, (void*)(long long)pArg1->n10, pArg2->p38, (void*)(long long)pArg2->n10, nLocal3, nLocal4);
        sub_000000014447E240(pArg1->p40, (void*)(long long)pArg1->n24, pArg2->p40, (void*)(long long)pArg2->n24, nLocal5, nLocal6);
        sub_000000014447E240(pArg1->p48, (void*)(long long)pArg1->n24, pArg2->p48, (void*)(long long)pArg2->n24, nLocal5, nLocal6);
        sub_00000001443B2130(pArg2);
        return;
    }
    if (nLocal3 == nLocal1 << 1 && nLocal4 == nLocal2 << 1)
    {
        if (nLocal3 / 2 <= 0x780)
        {
            sub_000000014447E760(pArg1->p38, (void*)(long long)pArg1->n10, pArg2->p38, (void*)(long long)pArg2->n10, nLocal3, nLocal4);
            sub_000000014447E760(pArg1->p40, (void*)(long long)pArg1->n24, pArg2->p40, (void*)(long long)pArg2->n24, nLocal5, nLocal6);
            sub_000000014447E760(pArg1->p48, (void*)(long long)pArg1->n24, pArg2->p48, (void*)(long long)pArg2->n24, nLocal5, nLocal6);
            sub_00000001443B2130(pArg2);
        }
        else
            sub_000000014446E940(pArg1, pArg2);
        return;
    }
    sub_000000014446E940(pArg1, pArg2);
}
