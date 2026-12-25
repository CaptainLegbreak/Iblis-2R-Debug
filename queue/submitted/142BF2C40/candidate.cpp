// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF2C40;
struct Object_142BF2C40_1;
struct Object_142BF2C40_2;
struct Object_142BF2C40_2
{
    char _unk0x00[0x148];
};
struct Object_142BF2C40_1
{
    char _unk0x00[0x148];
};
struct Object_142BF2C40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142AF3280(void*);   // 0x0000000142AF3280
void sub_0000000142B023D0(void*, void*, void*);   // 0x0000000142B023D0
void* sub_0000000142B02470(void*);   // 0x0000000142B02470
void sub_0000000142B03B80(void*, void*, void*);   // 0x0000000142B03B80
void* sub_0000000142C12C50(void*, void*, void*);   // 0x0000000142C12C50
void* sub_0000000142C36D40(void*);   // 0x0000000142C36D40
void* sub_0000000142CCA500(void*, void*);   // 0x0000000142CCA500
void sub_0000000142CCC8C0(void*, void*, void*, void*);   // 0x0000000142CCC8C0
void* sub_0000000142CD1950(void*, void*, void*, void*);   // 0x0000000142CD1950
void* sub_0000000142CD2DB0(void*, void*, void*, void*);   // 0x0000000142CD2DB0
void sub_0000000142CD34C0();   // 0x0000000142CD34C0
void* sub_0000000142CDE4B0(void*, void*);   // 0x0000000142CDE4B0
void* sub_0000000142CF3290(void*);   // 0x0000000142CF3290

// 0x0000000142BF2C40
void* sub_0000000142BF2C40(Object_142BF2C40* pArg1, Object_142BF2C40_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142B02470(pArg1);
    Object_142BF2C40* pLocal2 = pArg1;
    Object_142BF2C40_1** pLocal3 = (Object_142BF2C40_1**)(&pLocal2->n08);
    Object_142BF2C40_1** pLocal4 = (Object_142BF2C40_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142CF3290(pArg1))
        sub_0000000142CD34C0();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142CCA500(pArg1, pLocal7);
    Object_142BF2C40_2* pLocal9 = (Object_142BF2C40_2*)sub_0000000142CDE4B0(pLocal1, pLocal8);
    Object_142BF2C40_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142BF2C40_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142C36D40(pArg3);
        void* pLocal13 = sub_0000000142AF3280(&pLocal9[nLocal5]);
        sub_0000000142C12C50(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142CD2DB0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142CD1950(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142CD1950(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000142B023D0(pArg1, pLocal11, pLocal10);
        sub_0000000142B03B80(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142CCC8C0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
