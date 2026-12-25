// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BF25E0;
struct Object_142BF25E0_1;
struct Object_142BF25E0_2;
struct Object_142BF25E0_2
{
    char _unk0x00[0x170];
};
struct Object_142BF25E0_1
{
    char _unk0x00[0x170];
};
struct Object_142BF25E0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142BF6C40(void*);   // 0x0000000142BF6C40
void* sub_0000000142C12AD0(void*, void*, void*);   // 0x0000000142C12AD0
void* sub_0000000142C36D20(void*);   // 0x0000000142C36D20
void* sub_0000000142CCA380(void*, void*);   // 0x0000000142CCA380
void sub_0000000142CCC5E0(void*, void*, void*, void*);   // 0x0000000142CCC5E0
void sub_0000000142CCD310(void*, void*, void*);   // 0x0000000142CCD310
void* sub_0000000142CCDAD0(void*);   // 0x0000000142CCDAD0
void* sub_0000000142CD18B0(void*, void*, void*, void*);   // 0x0000000142CD18B0
void* sub_0000000142CD2CD0(void*, void*, void*, void*);   // 0x0000000142CD2CD0
void sub_0000000142CD3480();   // 0x0000000142CD3480
void* sub_0000000142CDE350(void*, void*);   // 0x0000000142CDE350
void sub_0000000142CE99E0(void*, void*, void*);   // 0x0000000142CE99E0
void* sub_0000000142CF31D0(void*);   // 0x0000000142CF31D0

// 0x0000000142BF25E0
void* sub_0000000142BF25E0(Object_142BF25E0* pArg1, Object_142BF25E0_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142CCDAD0(pArg1);
    Object_142BF25E0* pLocal2 = pArg1;
    Object_142BF25E0_1** pLocal3 = (Object_142BF25E0_1**)(&pLocal2->n08);
    Object_142BF25E0_1** pLocal4 = (Object_142BF25E0_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142CF31D0(pArg1))
        sub_0000000142CD3480();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142CCA380(pArg1, pLocal7);
    Object_142BF25E0_2* pLocal9 = (Object_142BF25E0_2*)sub_0000000142CDE350(pLocal1, pLocal8);
    Object_142BF25E0_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142BF25E0_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142C36D20(pArg3);
        void* pLocal13 = sub_0000000142BF6C40(&pLocal9[nLocal5]);
        sub_0000000142C12AD0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142CD2CD0(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142CD18B0(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142CD18B0(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000142CCD310(pArg1, pLocal11, pLocal10);
        sub_0000000142CE99E0(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142CCC5E0(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
