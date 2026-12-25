// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D0500;
struct Object_1411D0500_1;
struct Object_1411D0500_2;
struct Object_1411D0500_2
{
    short an00[1];                          // 0x00
    short an02[1];                          // 0x02
};
struct Object_1411D0500_1
{
    char _unk0x00[0x2];
};
struct Object_1411D0500
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D62B0(void*);   // 0x00000001411D62B0
void sub_0000000141220070(void*, void*, void*);   // 0x0000000141220070
void* sub_0000000141245310(void*);   // 0x0000000141245310
void* sub_00000001413B1790(void*, void*);   // 0x00000001413B1790
void sub_00000001413B3DF0(void*, void*, void*, void*);   // 0x00000001413B3DF0
void sub_00000001413B5FC0(void*, void*, void*);   // 0x00000001413B5FC0
void* sub_00000001413B7940(void*);   // 0x00000001413B7940
void* sub_00000001413C1BE0(void*, void*, void*, void*);   // 0x00000001413C1BE0
void* sub_00000001413C32C0(void*, void*, void*, void*);   // 0x00000001413C32C0
void sub_00000001413C3FB0();   // 0x00000001413C3FB0
void* sub_00000001413CF700(void*, void*);   // 0x00000001413CF700
void sub_00000001413E19D0(void*, void*, void*);   // 0x00000001413E19D0
void* sub_00000001413EE600(void*);   // 0x00000001413EE600

// 0x00000001411D0500
void* sub_00000001411D0500(Object_1411D0500* pArg1, Object_1411D0500_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B7940(pArg1);
    Object_1411D0500* pLocal2 = pArg1;
    Object_1411D0500_1** pLocal3 = (Object_1411D0500_1**)(&pLocal2->n08);
    Object_1411D0500_1** pLocal4 = (Object_1411D0500_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE600(pArg1))
        sub_00000001413C3FB0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B1790(pArg1, pLocal7);
    Object_1411D0500_2* pLocal9 = (Object_1411D0500_2*)sub_00000001413CF700(pLocal1, pLocal8);
    Object_1411D0500_2* pLocal10 = (Object_1411D0500_2*)(&pLocal9->an02[nLocal5]);
    Object_1411D0500_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141245310(pArg3);
        void* pLocal13 = sub_00000001411D62B0(&pLocal9->an00[nLocal5]);
        sub_0000000141220070(pLocal1, pLocal13, pLocal12);
        pLocal11 = (Object_1411D0500_2*)(&pLocal9->an00[nLocal5]);
        if (pArg2 == *pLocal4)
            sub_00000001413C32C0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1BE0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1BE0(pArg1, pArg2, *pLocal4, &pLocal9->an02[nLocal5]);
        }
    }
    else if (0)
    {
        sub_00000001413B5FC0(pArg1, pLocal11, pLocal10);
        sub_00000001413E19D0(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B3DF0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9->an00[nLocal5];
}
