// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CB4F0;
struct Object_1411CB4F0_1;
struct Object_1411CB4F0_2;
struct Object_1411CB4F0_2
{
    char _unk0x00[0x468];
};
struct Object_1411CB4F0_1
{
    char _unk0x00[0x468];
};
struct Object_1411CB4F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D62F0(void*);   // 0x00000001411D62F0
void* sub_00000001412203D0(void*, void*, void*);   // 0x00000001412203D0
void* sub_00000001412445A0(void*);   // 0x00000001412445A0
void* sub_00000001413B1A90(void*, void*);   // 0x00000001413B1A90
void sub_00000001413B4370(void*, void*, void*, void*);   // 0x00000001413B4370
void sub_00000001413B6100(void*, void*, void*);   // 0x00000001413B6100
void* sub_00000001413B7AC0(void*);   // 0x00000001413B7AC0
void* sub_00000001413C1D20(void*, void*, void*, void*);   // 0x00000001413C1D20
void* sub_00000001413C3480(void*, void*, void*, void*);   // 0x00000001413C3480
void sub_00000001413C4030();   // 0x00000001413C4030
void* sub_00000001413CF9A0(void*, void*);   // 0x00000001413CF9A0
void sub_00000001413E1C10(void*, void*, void*);   // 0x00000001413E1C10
void* sub_00000001413EE800(void*);   // 0x00000001413EE800

// 0x00000001411CB4F0
void* sub_00000001411CB4F0(Object_1411CB4F0* pArg1, Object_1411CB4F0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B7AC0(pArg1);
    Object_1411CB4F0* pLocal2 = pArg1;
    Object_1411CB4F0_1** pLocal3 = (Object_1411CB4F0_1**)(&pLocal2->n08);
    Object_1411CB4F0_1** pLocal4 = (Object_1411CB4F0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE800(pArg1))
        sub_00000001413C4030();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B1A90(pArg1, pLocal7);
    Object_1411CB4F0_2* pLocal9 = (Object_1411CB4F0_2*)sub_00000001413CF9A0(pLocal1, pLocal8);
    Object_1411CB4F0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411CB4F0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001412445A0(pArg3);
        void* pLocal13 = sub_00000001411D62F0(&pLocal9[nLocal5]);
        sub_00000001412203D0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C3480(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1D20(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1D20(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B6100(pArg1, pLocal11, pLocal10);
        sub_00000001413E1C10(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B4370(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
