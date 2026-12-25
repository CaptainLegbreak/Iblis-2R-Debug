// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CDD30;
struct Object_1411CDD30_1;
struct Object_1411CDD30_2;
struct Object_1411CDD30_2
{
    char _unk0x00[0x68];
};
struct Object_1411CDD30_1
{
    char _unk0x00[0x68];
};
struct Object_1411CDD30
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_000000014066D200(void*);   // 0x000000014066D200
void sub_0000000140681450(void*, void*, void*);   // 0x0000000140681450
void* sub_0000000140681720(void*);   // 0x0000000140681720
void sub_000000014068A340(void*, void*, void*);   // 0x000000014068A340
void* sub_000000014121F750(void*, void*, void*);   // 0x000000014121F750
void* sub_0000000141245200(void*);   // 0x0000000141245200
void* sub_00000001413B0C50(void*, void*);   // 0x00000001413B0C50
void sub_00000001413B2940(void*, void*, void*, void*);   // 0x00000001413B2940
void* sub_00000001413C1730(void*, void*, void*, void*);   // 0x00000001413C1730
void* sub_00000001413C2C30(void*, void*, void*, void*);   // 0x00000001413C2C30
void sub_00000001413C3DD0();   // 0x00000001413C3DD0
void* sub_00000001413CED50(void*, void*);   // 0x00000001413CED50
void* sub_00000001413EE000(void*);   // 0x00000001413EE000

// 0x00000001411CDD30
void* sub_00000001411CDD30(Object_1411CDD30* pArg1, Object_1411CDD30_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000140681720(pArg1);
    Object_1411CDD30* pLocal2 = pArg1;
    Object_1411CDD30_1** pLocal3 = (Object_1411CDD30_1**)(&pLocal2->n08);
    Object_1411CDD30_1** pLocal4 = (Object_1411CDD30_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE000(pArg1))
        sub_00000001413C3DD0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B0C50(pArg1, pLocal7);
    Object_1411CDD30_2* pLocal9 = (Object_1411CDD30_2*)sub_00000001413CED50(pLocal1, pLocal8);
    Object_1411CDD30_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411CDD30_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141245200(pArg3);
        void* pLocal13 = sub_000000014066D200(&pLocal9[nLocal5]);
        sub_000000014121F750(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C2C30(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1730(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1730(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000140681450(pArg1, pLocal11, pLocal10);
        sub_000000014068A340(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B2940(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
