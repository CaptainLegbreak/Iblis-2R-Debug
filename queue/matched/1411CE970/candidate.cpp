// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CE970;
struct Object_1411CE970_1;
struct Object_1411CE970_2;
struct Object_1411CE970_2
{
    char _unk0x00[0x30];
};
struct Object_1411CE970_1
{
    char _unk0x00[0x30];
};
struct Object_1411CE970
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D60C0(void*);   // 0x00000001411D60C0
void* sub_000000014121F9E0(void*, void*, void*);   // 0x000000014121F9E0
void* sub_0000000141245250(void*);   // 0x0000000141245250
void* sub_00000001413B0F50(void*, void*);   // 0x00000001413B0F50
void sub_00000001413B2EC0(void*, void*, void*, void*);   // 0x00000001413B2EC0
void sub_00000001413B5610(void*, void*, void*);   // 0x00000001413B5610
void* sub_00000001413B7160(void*);   // 0x00000001413B7160
void* sub_00000001413C1870(void*, void*, void*, void*);   // 0x00000001413C1870
void* sub_00000001413C2DF0(void*, void*, void*, void*);   // 0x00000001413C2DF0
void sub_00000001413C3E50();   // 0x00000001413C3E50
void* sub_00000001413CEFE0(void*, void*);   // 0x00000001413CEFE0
void sub_00000001413E0860(void*, void*, void*);   // 0x00000001413E0860
void* sub_00000001413EE1A0(void*);   // 0x00000001413EE1A0

// 0x00000001411CE970
void* sub_00000001411CE970(Object_1411CE970* pArg1, Object_1411CE970_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B7160(pArg1);
    Object_1411CE970* pLocal2 = pArg1;
    Object_1411CE970_1** pLocal3 = (Object_1411CE970_1**)(&pLocal2->n08);
    Object_1411CE970_1** pLocal4 = (Object_1411CE970_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EE1A0(pArg1))
        sub_00000001413C3E50();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B0F50(pArg1, pLocal7);
    Object_1411CE970_2* pLocal9 = (Object_1411CE970_2*)sub_00000001413CEFE0(pLocal1, pLocal8);
    Object_1411CE970_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411CE970_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000141245250(pArg3);
        void* pLocal13 = sub_00000001411D60C0(&pLocal9[nLocal5]);
        sub_000000014121F9E0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C2DF0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1870(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1870(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B5610(pArg1, pLocal11, pLocal10);
        sub_00000001413E0860(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B2EC0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
