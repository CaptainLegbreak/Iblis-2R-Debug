// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141499DD0;
struct Object_141499DD0_1;
struct Object_141499DD0_2;
struct Object_141499DD0_2
{
    char _unk0x00[0xD0];
};
struct Object_141499DD0_1
{
    char _unk0x00[0xD0];
};
struct Object_141499DD0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6220(void*);   // 0x00000001411D6220
void sub_00000001413B5CF0(void*, void*, void*);   // 0x00000001413B5CF0
void* sub_00000001413B7730(void*);   // 0x00000001413B7730
void sub_00000001413E14C0(void*, void*, void*);   // 0x00000001413E14C0
void* sub_000000014149A650(void*, void*, void*);   // 0x000000014149A650
void* sub_000000014149A9F0(void*);   // 0x000000014149A9F0
void* sub_000000014149C620(void*, void*);   // 0x000000014149C620
void sub_000000014149C6E0(void*, void*, void*, void*);   // 0x000000014149C6E0
void* sub_000000014149C8C0(void*, void*, void*, void*);   // 0x000000014149C8C0
void* sub_000000014149C960(void*, void*, void*, void*);   // 0x000000014149C960
void sub_000000014149C9D0();   // 0x000000014149C9D0
void* sub_000000014149CB60(void*, void*);   // 0x000000014149CB60
void* sub_000000014149D0C0(void*);   // 0x000000014149D0C0

// 0x0000000141499DD0
void* sub_0000000141499DD0(Object_141499DD0* pArg1, Object_141499DD0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B7730(pArg1);
    Object_141499DD0* pLocal2 = pArg1;
    Object_141499DD0_1** pLocal3 = (Object_141499DD0_1**)(&pLocal2->n08);
    Object_141499DD0_1** pLocal4 = (Object_141499DD0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_000000014149D0C0(pArg1))
        sub_000000014149C9D0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_000000014149C620(pArg1, pLocal7);
    Object_141499DD0_2* pLocal9 = (Object_141499DD0_2*)sub_000000014149CB60(pLocal1, pLocal8);
    Object_141499DD0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_141499DD0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_000000014149A9F0(pArg3);
        void* pLocal13 = sub_00000001411D6220(&pLocal9[nLocal5]);
        sub_000000014149A650(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014149C960(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014149C8C0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014149C8C0(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B5CF0(pArg1, pLocal11, pLocal10);
        sub_00000001413E14C0(pLocal1, pLocal9, pLocal8);
    }
    sub_000000014149C6E0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
