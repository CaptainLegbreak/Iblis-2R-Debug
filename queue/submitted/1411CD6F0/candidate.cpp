// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1411CD6F0;
struct Object_1411CD6F0_1;
struct Object_1411CD6F0_2;
struct Object_1411CD6F0_2
{
    char _unk0x00[0xB8];
};
struct Object_1411CD6F0_1
{
    char _unk0x00[0xB8];
};
struct Object_1411CD6F0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D5FC0(void*);   // 0x00000001411D5FC0
void* sub_000000014121F630(void*, void*, void*);   // 0x000000014121F630
void* sub_00000001412451E0(void*);   // 0x00000001412451E0
void* sub_00000001413B0AD0(void*, void*);   // 0x00000001413B0AD0
void sub_00000001413B2670(void*, void*, void*, void*);   // 0x00000001413B2670
void sub_00000001413B5110(void*, void*, void*);   // 0x00000001413B5110
void* sub_00000001413B6D40(void*);   // 0x00000001413B6D40
void* sub_00000001413C1690(void*, void*, void*, void*);   // 0x00000001413C1690
void* sub_00000001413C2B50(void*, void*, void*, void*);   // 0x00000001413C2B50
void sub_00000001413C3D90();   // 0x00000001413C3D90
void* sub_00000001413CEC00(void*, void*);   // 0x00000001413CEC00
void sub_00000001413DFF60(void*, void*, void*);   // 0x00000001413DFF60
void* sub_00000001413EDF40(void*);   // 0x00000001413EDF40

// 0x00000001411CD6F0
void* sub_00000001411CD6F0(Object_1411CD6F0* pArg1, Object_1411CD6F0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B6D40(pArg1);
    Object_1411CD6F0* pLocal2 = pArg1;
    Object_1411CD6F0_1** pLocal3 = (Object_1411CD6F0_1**)(&pLocal2->n08);
    Object_1411CD6F0_1** pLocal4 = (Object_1411CD6F0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_00000001413EDF40(pArg1))
        sub_00000001413C3D90();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_00000001413B0AD0(pArg1, pLocal7);
    Object_1411CD6F0_2* pLocal9 = (Object_1411CD6F0_2*)sub_00000001413CEC00(pLocal1, pLocal8);
    Object_1411CD6F0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_1411CD6F0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_00000001412451E0(pArg3);
        void* pLocal13 = sub_00000001411D5FC0(&pLocal9[nLocal5]);
        sub_000000014121F630(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_00000001413C2B50(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_00000001413C1690(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_00000001413C1690(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B5110(pArg1, pLocal11, pLocal10);
        sub_00000001413DFF60(pLocal1, pLocal9, pLocal8);
    }
    sub_00000001413B2670(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
