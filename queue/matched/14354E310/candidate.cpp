// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354E310;
struct Object_14354E310_1;
struct Object_14354E310_2;
struct Object_14354E310_2
{
    void* _unk0x00[2];
};
struct Object_14354E310_1
{
    void* p00;                              // 0x00
    int* p08;                               // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
    int n20;                                // 0x20
    unsigned int n24;                       // 0x24
    int n28;                                // 0x28
};
struct Object_14354E310
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};

int sub_00000001403EB1D0(int*, int*);   // 0x00000001403EB1D0
void* sub_0000000140867AA0(void*);   // 0x0000000140867AA0
void* sub_000000014354D260(void*, void*);   // 0x000000014354D260
void* sub_000000014354DDB0(void*, void*, void*);   // 0x000000014354DDB0
void sub_000000014354E150(void*, int, int);   // 0x000000014354E150

// 0x000000014354E310
void sub_000000014354E310(Object_14354E310* pArg1, Object_14354E310_1* pArg2)
{
    if (pArg1->p18 == pArg2->p18)
    {
        pArg1->p00 = sub_000000014354D260(&pArg2->p00, nullptr);
        pArg1->p08 = sub_000000014354D260(&pArg2->p08, nullptr);
        pArg1->p10 = sub_000000014354D260(&pArg2->n10, nullptr);
        pArg1->n20 = pArg2->n20;
        int nLocal1 = 0;
        pArg1->n24 = sub_00000001403EB1D0((int*)(&pArg2->n24), &nLocal1);
        int nLocal2 = 0;
        pArg1->n28 = sub_00000001403EB1D0(&pArg2->n28, &nLocal2);
        return;
    }
    if (pArg2->p00)
    {
        sub_000000014354E150(pArg1, pArg2->n20, pArg2->n28);
        for (unsigned int nLocal3 = 0; nLocal3 < pArg2->n24; ++nLocal3)
        {
            Object_14354E310_2 tLocal4;
            sub_000000014354DDB0(pArg1, &tLocal4, sub_0000000140867AA0(&pArg2->p08[(unsigned long long)nLocal3]));
        }
        return;
    }
    sub_000000014354E150(pArg1, 0, 0);
    pArg1->n20 = pArg2->n20;
}
