// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF22B0;
struct Object_142BF22B0_1;
struct Object_142BF22B0_2;
struct Object_142BF22B0_2
{
    char _unk0x00[0x2D0];
};
struct Object_142BF22B0_1
{
    char _unk0x00[0x2D0];
};
struct Object_142BF22B0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142BF6C30(void*);   // 0x0000000142BF6C30
void* sub_0000000142C12A10(void*, void*, void*);   // 0x0000000142C12A10
void* sub_0000000142C36D10(void*);   // 0x0000000142C36D10
void* sub_0000000142CCA2C0(void*, void*);   // 0x0000000142CCA2C0
void sub_0000000142CCC470(void*, void*, void*, void*);   // 0x0000000142CCC470
void sub_0000000142CCD2C0(void*, void*, void*);   // 0x0000000142CCD2C0
void* sub_0000000142CCDA70(void*);   // 0x0000000142CCDA70
void* sub_0000000142CD1860(void*, void*, void*, void*);   // 0x0000000142CD1860
void* sub_0000000142CD2C60(void*, void*, void*, void*);   // 0x0000000142CD2C60
void sub_0000000142CD3460();   // 0x0000000142CD3460
void* sub_0000000142CDE2A0(void*, void*);   // 0x0000000142CDE2A0
void sub_0000000142CE9950(void*, void*, void*);   // 0x0000000142CE9950
void* sub_0000000142CF3170(void*);   // 0x0000000142CF3170

// 0x0000000142BF22B0
void* sub_0000000142BF22B0(Object_142BF22B0* pArg1, Object_142BF22B0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142CCDA70(pArg1);
    Object_142BF22B0* pLocal2 = pArg1;
    Object_142BF22B0_1** pLocal3 = (Object_142BF22B0_1**)(&pLocal2->n08);
    Object_142BF22B0_1** pLocal4 = (Object_142BF22B0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142CF3170(pArg1))
        sub_0000000142CD3460();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142CCA2C0(pArg1, pLocal7);
    Object_142BF22B0_2* pLocal9 = (Object_142BF22B0_2*)sub_0000000142CDE2A0(pLocal1, pLocal8);
    Object_142BF22B0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142BF22B0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142C36D10(pArg3);
        void* pLocal13 = sub_0000000142BF6C30(&pLocal9[nLocal5]);
        sub_0000000142C12A10(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142CD2C60(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142CD1860(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142CD1860(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000142CCD2C0(pArg1, pLocal11, pLocal10);
        sub_0000000142CE9950(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142CCC470(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
