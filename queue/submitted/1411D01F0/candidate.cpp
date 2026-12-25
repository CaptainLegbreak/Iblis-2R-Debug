// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411D01F0;
struct Object_1411D01F0_1;
struct Object_1411D01F0_2;
struct Object_1411D01F0_2
{
    char _unk0x00[0xC];
};
struct Object_1411D01F0_1
{
    char _unk0x00[0xC];
};
struct Object_1411D01F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D6240(void*);   // 0x00000001411D6240
void sub_0000000141220010(void*, void*, void*);   // 0x0000000141220010
void* sub_0000000141245300(void*);   // 0x0000000141245300
void* sub_00000001413B16D0(void*, void*);   // 0x00000001413B16D0
void sub_00000001413B3C90(void*, void*, void*, void*);   // 0x00000001413B3C90
void sub_00000001413B5D90(void*, void*, void*);   // 0x00000001413B5D90
void* sub_00000001413B77C0(void*);   // 0x00000001413B77C0
void* sub_00000001413C1B90(void*, void*, void*, void*);   // 0x00000001413C1B90
void* sub_00000001413C3250(void*, void*, void*, void*);   // 0x00000001413C3250
void sub_00000001413C3F90();   // 0x00000001413C3F90
void* sub_00000001413CF660(void*, void*);   // 0x00000001413CF660
void sub_00000001413E15E0(void*, void*, void*);   // 0x00000001413E15E0
void* sub_00000001413EE5A0(void*);   // 0x00000001413EE5A0

// 0x00000001411D01F0
void* sub_00000001411D01F0(Object_1411D01F0* pArg1, Object_1411D01F0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B77C0(pArg1);
    Object_1411D01F0* pLocal2 = pArg1;
    Object_1411D01F0_1** pLocal3 = (Object_1411D01F0_1**)(&pLocal2->n08);
    Object_1411D01F0_1** pLocal4 = (Object_1411D01F0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE5A0(pArg1))
        sub_00000001413C3F90();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B16D0(pArg1, pLocal7);
    Object_1411D01F0_2* pLocal9 = (Object_1411D01F0_2*)sub_00000001413CF660(pLocal1, pLocal8);
    Object_1411D01F0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411D01F0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141245300(pArg3);
        void* pLocal13 = sub_00000001411D6240(&pLocal9[nLocal5]);
        sub_0000000141220010(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C3250(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1B90(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1B90(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B5D90(pArg1, pLocal11, pLocal10);
        sub_00000001413E15E0(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B3C90(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
