// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417306D0;
struct Object_1417306D0_1;
struct Object_1417306D0_2;
struct Object_1417306D0_2
{
    char _unk0x00[0xE0];
};
struct Object_1417306D0_1
{
    char _unk0x00[0xE0];
};
struct Object_1417306D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6210(void*);   // 0x00000001411D6210
void sub_00000001413B5CA0(void*, void*, void*);   // 0x00000001413B5CA0
void* sub_00000001413B7700(void*);   // 0x00000001413B7700
void sub_00000001413E1430(void*, void*, void*);   // 0x00000001413E1430
void* sub_00000001417441D0(void*, void*, void*);   // 0x00000001417441D0
void* sub_00000001417576E0(void*);   // 0x00000001417576E0
void* sub_00000001417882B0(void*, void*);   // 0x00000001417882B0
void sub_0000000141789900(void*, void*, void*, void*);   // 0x0000000141789900
void* sub_000000014178CE40(void*, void*, void*, void*);   // 0x000000014178CE40
void* sub_000000014178DC40(void*, void*, void*, void*);   // 0x000000014178DC40
void sub_000000014178E140();   // 0x000000014178E140
void* sub_000000014178FEF0(void*, void*);   // 0x000000014178FEF0
void* sub_0000000141797320(void*);   // 0x0000000141797320

// 0x00000001417306D0
void* sub_00000001417306D0(Object_1417306D0* pArg1, Object_1417306D0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B7700(pArg1);
    Object_1417306D0* pLocal2 = pArg1;
    Object_1417306D0_1** pLocal3 = (Object_1417306D0_1**)(&pLocal2->n08);
    Object_1417306D0_1** pLocal4 = (Object_1417306D0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000141797320(pArg1))
        sub_000000014178E140();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001417882B0(pArg1, pLocal7);
    Object_1417306D0_2* pLocal9 = (Object_1417306D0_2*)sub_000000014178FEF0(pLocal1, pLocal8);
    Object_1417306D0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1417306D0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001417576E0(pArg3);
        void* pLocal13 = sub_00000001411D6210(&pLocal9[nLocal5]);
        sub_00000001417441D0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_000000014178DC40(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_000000014178CE40(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_000000014178CE40(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B5CA0(pArg1, pLocal11, pLocal10);
        sub_00000001413E1430(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000141789900(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
