// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CC1B0;
struct Object_1411CC1B0_1;
struct Object_1411CC1B0_2;
struct Object_1411CC1B0_2
{
    char _unk0x00[0x6A0];
};
struct Object_1411CC1B0_1
{
    char _unk0x00[0x6A0];
};
struct Object_1411CC1B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001410503F0(void*);   // 0x00000001410503F0
void sub_00000001410712D0(void*, void*, void*);   // 0x00000001410712D0
void* sub_0000000141071850(void*);   // 0x0000000141071850
void sub_0000000141079830(void*, void*, void*);   // 0x0000000141079830
void* sub_0000000141220850(void*, void*, void*);   // 0x0000000141220850
void* sub_00000001412445E0(void*);   // 0x00000001412445E0
void* sub_00000001413B1D90(void*, void*);   // 0x00000001413B1D90
void sub_00000001413B4930(void*, void*, void*, void*);   // 0x00000001413B4930
void* sub_00000001413C1E60(void*, void*, void*, void*);   // 0x00000001413C1E60
void* sub_00000001413C3640(void*, void*, void*, void*);   // 0x00000001413C3640
void sub_00000001413C40B0();   // 0x00000001413C40B0
void* sub_00000001413CFC60(void*, void*);   // 0x00000001413CFC60
void* sub_00000001413EE980(void*);   // 0x00000001413EE980

// 0x00000001411CC1B0
void* sub_00000001411CC1B0(Object_1411CC1B0* pArg1, Object_1411CC1B0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000141071850(pArg1);
    Object_1411CC1B0* pLocal2 = pArg1;
    Object_1411CC1B0_1** pLocal3 = (Object_1411CC1B0_1**)(&pLocal2->n08);
    Object_1411CC1B0_1** pLocal4 = (Object_1411CC1B0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE980(pArg1))
        sub_00000001413C40B0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B1D90(pArg1, pLocal7);
    Object_1411CC1B0_2* pLocal9 = (Object_1411CC1B0_2*)sub_00000001413CFC60(pLocal1, pLocal8);
    Object_1411CC1B0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411CC1B0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001412445E0(pArg3);
        void* pLocal13 = sub_00000001410503F0(&pLocal9[nLocal5]);
        sub_0000000141220850(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C3640(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1E60(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1E60(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001410712D0(pArg1, pLocal11, pLocal10);
        sub_0000000141079830(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B4930(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
