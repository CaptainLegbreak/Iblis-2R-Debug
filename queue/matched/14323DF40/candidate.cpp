// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14323DF40;
struct Object_14323DF40_1;
struct Object_14323DF40_2;
struct Object_14323DF40_3;
struct Object_14323DF40_3
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_14323DF40_2
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int _unk0x14;
};
struct Object_14323DF40_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};
struct Object_14323DF40
{
    Object_14323DF40_3* p00;                // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    int _unk0x14;
};

void sub_000000014323DC90(void*, void*);   // 0x000000014323DC90

// 0x000000014323DF40
void sub_000000014323DF40(Object_14323DF40_1* pArg1, Object_14323DF40_2* pArg2, int nArg3, int* pArg4)
{
    *pArg4 = -1;
    Object_14323DF40 tLocal1;
    sub_000000014323DC90(pArg1, &tLocal1);
    if (tLocal1.n10 == 3)
    {
        void* pLocal2 = pArg1->p00;
        void* pLocal3 = pArg1->p10;
        Object_14323DF40_2* pLocal4 = pArg2;
        Object_14323DF40_2* pLocal5 = &pLocal4[(unsigned long long)(unsigned int)nArg3];
        pArg1->p00 = &tLocal1.p00->n01;
        pArg1->p10 = (char*)tLocal1.p08 - 1;
        while (pArg1->p00 < pArg1->p10)
        {
            Object_14323DF40_2 tLocal6;
            sub_000000014323DC90(pArg1, &tLocal6);
            if (tLocal6.n10 == 0)
                break;
            if (pArg2 && pLocal4 < pLocal5)
                *pLocal4 = tLocal6;
            ++pLocal4;
        }
        *pArg4 = (int)(pLocal4 - pArg2);
        pArg1->p00 = pLocal2;
        pArg1->p10 = pLocal3;
    }
}
