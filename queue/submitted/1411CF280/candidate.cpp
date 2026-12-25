// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CF280;
struct Object_1411CF280_1;
struct Object_1411CF280_2;
struct Object_1411CF280_2
{
    char _unk0x00[0x4D8];
};
struct Object_1411CF280_1
{
    char _unk0x00[0x4D8];
};
struct Object_1411CF280
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D61B0(void*);   // 0x00000001411D61B0
void* sub_000000014121FC70(void*, void*, void*);   // 0x000000014121FC70
void* sub_0000000141245290(void*);   // 0x0000000141245290
void* sub_00000001413B1250(void*, void*);   // 0x00000001413B1250
void sub_00000001413B3440(void*, void*, void*, void*);   // 0x00000001413B3440
void sub_00000001413B5AC0(void*, void*, void*);   // 0x00000001413B5AC0
void* sub_00000001413B74F0(void*);   // 0x00000001413B74F0
void* sub_00000001413C19B0(void*, void*, void*, void*);   // 0x00000001413C19B0
void* sub_00000001413C2FB0(void*, void*, void*, void*);   // 0x00000001413C2FB0
void sub_00000001413C3ED0();   // 0x00000001413C3ED0
void* sub_00000001413CF270(void*, void*);   // 0x00000001413CF270
void sub_00000001413E10D0(void*, void*, void*);   // 0x00000001413E10D0
void* sub_00000001413EE320(void*);   // 0x00000001413EE320

// 0x00000001411CF280
void* sub_00000001411CF280(Object_1411CF280* pArg1, Object_1411CF280_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B74F0(pArg1);
    Object_1411CF280* pLocal2 = pArg1;
    Object_1411CF280_1** pLocal3 = (Object_1411CF280_1**)(&pLocal2->n08);
    Object_1411CF280_1** pLocal4 = (Object_1411CF280_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE320(pArg1))
        sub_00000001413C3ED0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B1250(pArg1, pLocal7);
    Object_1411CF280_2* pLocal9 = (Object_1411CF280_2*)sub_00000001413CF270(pLocal1, pLocal8);
    Object_1411CF280_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411CF280_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141245290(pArg3);
        void* pLocal13 = sub_00000001411D61B0(&pLocal9[nLocal5]);
        sub_000000014121FC70(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C2FB0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C19B0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C19B0(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B5AC0(pArg1, pLocal11, pLocal10);
        sub_00000001413E10D0(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B3440(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
