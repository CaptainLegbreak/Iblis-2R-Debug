// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF35D0;
struct Object_142BF35D0_1;
struct Object_142BF35D0_2;
struct Object_142BF35D0_2
{
    char _unk0x00[0x6C];
};
struct Object_142BF35D0_1
{
    char _unk0x00[0x6C];
};
struct Object_142BF35D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001411D62A0(void*);   // 0x00000001411D62A0
void sub_00000001413B5F70(void*, void*, void*);   // 0x00000001413B5F70
void* sub_00000001413B7910(void*);   // 0x00000001413B7910
void sub_00000001413E1940(void*, void*, void*);   // 0x00000001413E1940
void sub_0000000142C12DD0(void*, void*, void*);   // 0x0000000142C12DD0
void* sub_0000000142C36D70(void*);   // 0x0000000142C36D70
void* sub_0000000142CCA740(void*, void*);   // 0x0000000142CCA740
void sub_0000000142CCCD10(void*, void*, void*, void*);   // 0x0000000142CCCD10
void* sub_0000000142CD1A40(void*, void*, void*, void*);   // 0x0000000142CD1A40
void* sub_0000000142CD2F00(void*, void*, void*, void*);   // 0x0000000142CD2F00
void sub_0000000142CD3520();   // 0x0000000142CD3520
void* sub_0000000142CDE6C0(void*, void*);   // 0x0000000142CDE6C0
void* sub_0000000142CF33B0(void*);   // 0x0000000142CF33B0

// 0x0000000142BF35D0
void* sub_0000000142BF35D0(Object_142BF35D0* pArg1, Object_142BF35D0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001413B7910(pArg1);
    Object_142BF35D0* pLocal2 = pArg1;
    Object_142BF35D0_1** pLocal3 = (Object_142BF35D0_1**)(&pLocal2->n08);
    Object_142BF35D0_1** pLocal4 = (Object_142BF35D0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142CF33B0(pArg1))
        sub_0000000142CD3520();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142CCA740(pArg1, pLocal7);
    Object_142BF35D0_2* pLocal9 = (Object_142BF35D0_2*)sub_0000000142CDE6C0(pLocal1, pLocal8);
    Object_142BF35D0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142BF35D0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142C36D70(pArg3);
        void* pLocal13 = sub_00000001411D62A0(&pLocal9[nLocal5]);
        sub_0000000142C12DD0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142CD2F00(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142CD1A40(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142CD1A40(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_00000001413B5F70(pArg1, pLocal11, pLocal10);
        sub_00000001413E1940(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142CCCD10(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
