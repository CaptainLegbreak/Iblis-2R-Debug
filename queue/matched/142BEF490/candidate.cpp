// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BEF490;
struct Object_142BEF490_1;
struct Object_142BEF490_2;
struct Object_142BEF490_2
{
    char _unk0x00[0x250];
};
struct Object_142BEF490_1
{
    char _unk0x00[0x250];
};
struct Object_142BEF490
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_0000000142BF6BF0(void*);   // 0x0000000142BF6BF0
void* sub_0000000142C11FC0(void*, void*, void*);   // 0x0000000142C11FC0
void* sub_0000000142C36BE0(void*);   // 0x0000000142C36BE0
void* sub_0000000142CC96C0(void*, void*);   // 0x0000000142CC96C0
void sub_0000000142CCAB90(void*, void*, void*, void*);   // 0x0000000142CCAB90
void sub_0000000142CCD180(void*, void*, void*);   // 0x0000000142CCD180
void* sub_0000000142CCD650(void*);   // 0x0000000142CCD650
void* sub_0000000142CD1360(void*, void*, void*, void*);   // 0x0000000142CD1360
void* sub_0000000142CD2480(void*, void*, void*, void*);   // 0x0000000142CD2480
void sub_0000000142CD3220();   // 0x0000000142CD3220
void* sub_0000000142CDD730(void*, void*);   // 0x0000000142CDD730
void sub_0000000142CE9710(void*, void*, void*);   // 0x0000000142CE9710
void* sub_0000000142CF2A30(void*);   // 0x0000000142CF2A30

// 0x0000000142BEF490
void* sub_0000000142BEF490(Object_142BEF490* pArg1, Object_142BEF490_1* pArg2, void* pArg3)
{
    void* pLocal1 = sub_0000000142CCD650(pArg1);
    Object_142BEF490* pLocal2 = pArg1;
    Object_142BEF490_1** pLocal3 = (Object_142BEF490_1**)(&pLocal2->n08);
    Object_142BEF490_1** pLocal4 = (Object_142BEF490_1**)(&pLocal2->n10);
    long long nLocal5 = pArg2 - *pLocal3;
    long long nLocal6 = *pLocal4 - *pLocal3;
    if (nLocal6 == (long long)sub_0000000142CF2A30(pArg1))
        sub_0000000142CD3220();
    void* pLocal7 = (void*)(nLocal6 + 1);
    void* pLocal8 = sub_0000000142CC96C0(pArg1, pLocal7);
    Object_142BEF490_2* pLocal9 = (Object_142BEF490_2*)sub_0000000142CDD730(pLocal1, pLocal8);
    Object_142BEF490_2* pLocal10 = &pLocal9[nLocal5] + 1;
    Object_142BEF490_2* pLocal11 = pLocal10;
    if (0 != 1)
    {
        void* pLocal12 = sub_0000000142C36BE0(pArg3);
        void* pLocal13 = sub_0000000142BF6BF0(&pLocal9[nLocal5]);
        sub_0000000142C11FC0(pLocal1, pLocal13, pLocal12);
        pLocal11 = &pLocal9[nLocal5];
        if (pArg2 == *pLocal4)
            sub_0000000142CD2480(pArg1, *pLocal3, *pLocal4, pLocal9);
        else
        {
            sub_0000000142CD1360(pArg1, *pLocal3, pArg2, pLocal9);
            pLocal11 = pLocal9;
            sub_0000000142CD1360(pArg1, pArg2, *pLocal4, &pLocal9[nLocal5] + 1);
        }
    }
    else if (0)
    {
        sub_0000000142CCD180(pArg1, pLocal11, pLocal10);
        sub_0000000142CE9710(pLocal1, pLocal9, pLocal8);
    }
    sub_0000000142CCAB90(pArg1, pLocal9, pLocal7, pLocal8);
    return &pLocal9[nLocal5];
}
