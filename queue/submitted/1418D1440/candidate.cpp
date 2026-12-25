// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418CE860;
struct Object_1418D1440;
struct Object_1418D1440_1;
struct Object_1418D1440_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0xC];
};
struct Object_1418D1440
{
    void* p00;                              // 0x00
    Object_1418D1440_1* p08;                // 0x08
    char _unk0x10[0x4];
    int n14;                                // 0x14
    char _unk0x18[0x8];
};
struct Object_1418CE860
{
    void* p00;                              // 0x00
    char _unk0x08[0x4];
    unsigned char n0C;                      // 0x0C
};

extern void* g_0000000149A38EA0;   // 0x0000000149A38EA0
extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
void sub_00000001418CE7E0(void*);   // 0x00000001418CE7E0
void sub_00000001418CE860(Object_1418CE860*);   // 0x00000001418CE860
void sub_00000001418D0080(void*, void*, void*, void*, unsigned char);   // 0x00000001418D0080
void sub_0000000141953350(void*, void*, ...);   // 0x0000000141953350

// 0x00000001418D1440
void sub_00000001418D1440(Object_1418CE860* pArg1, long long nArg2, int nArg3)
{
    Object_1418D1440* pLocal1 = &g_000000014ADD8FD0[nArg3];
    void* pLocal2 = pArg1->p00;
    sub_0000000141953350(pLocal2, (void*)"%s{\n", &pArg1->n0C);
    sub_00000001418CE860(pArg1);
    void* pLocal3 = pArg1->p00;
    sub_0000000141953350(pLocal3, (void*)"%s\"%s\": \"%s\",\n", &pArg1->n0C, g_0000000149A38EA0, pLocal1->p00);
    unsigned char nLocal4 = 0;
    for (int nLocal5 = 0; nLocal5 < pLocal1->n14; ++nLocal5)
    {
        Object_1418D1440_1* pLocal6 = &pLocal1->p08[nLocal5];
        if (nLocal4)
        {
            void* pLocal7 = pArg1->p00;
            sub_0000000141953350(pLocal7, (void*)",\n");
        }
        long long nLocal8 = nArg2 + (long long)pLocal6->n08;
        sub_00000001418D0080(pArg1, (void*)nArg2, (void*)nLocal8, pLocal6, 1);
        nLocal4 = 1;
    }
    if (nLocal4)
    {
        void* pLocal9 = pArg1->p00;
        sub_0000000141953350(pLocal9, (void*)"\n");
    }
    sub_00000001418CE7E0(pArg1);
    void* pLocal10 = pArg1->p00;
    sub_0000000141953350(pLocal10, (void*)"%s}", &pArg1->n0C);
}
