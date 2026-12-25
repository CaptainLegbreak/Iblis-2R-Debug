// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1418966D0;
struct Object_1418966D0_1;
struct Object_1418966D0_2;
struct Object_1418966D0_3;
struct Object_1418966D0_4;
struct Object_1418966D0_5;
struct Object_1418966D0_6;
struct Object_1418966D0_6
{
    char _unk0x00[0x40];
};
struct Object_1418966D0_5
{
    char _unk0x00[0x40];
};
struct Object_1418966D0_4
{
    char _unk0x00[0xF0];
    Object_1418966D0_6 tF0;                 // 0xF0
    char _unk0x130[0x38];
    float f168;                             // 0x168
};
struct Object_1418966D0_3
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_1418966D0_2
{
    char _unk0x00[0x10];
    Object_1418966D0_5 t10;                 // 0x10
    Object_1418966D0_6 t50;                 // 0x50
    float f90;                              // 0x90
    float f94;                              // 0x94
    char _unk0x98[0xC];
    char cA4;                               // 0xA4
    char _unk0xA5[0x3];
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    Object_1418966D0_3 atB0[1];             // 0xB0
};
struct Object_1418966D0_1
{
    char _unk0x00[0xF0];
    Object_1418966D0_5 tF0;                 // 0xF0
    char _unk0x130[0x38];
    float f168;                             // 0x168
};
struct Object_1418966D0
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x11F];
    unsigned char n718;                     // 0x718
    char _unk0x719[0x17];
    unsigned char n730;                     // 0x730
    char _unk0x731[0x2F];
    unsigned char n760;                     // 0x760
    char _unk0x761[0x17];
    unsigned char n778;                     // 0x778
    char _unk0x779[0x17];
    unsigned char n790;                     // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                     // 0x7A8
    char _unk0x7A9[0x17];
    unsigned char n7C0;                     // 0x7C0
    char _unk0x7C1[0x17];
    unsigned char n7D8;                     // 0x7D8
};

void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014189CD50(void*, int);   // 0x000000014189CD50
void* sub_000000014189CE30(void*, int);   // 0x000000014189CE30
void* sub_000000014189D010(void*, int);   // 0x000000014189D010
void* sub_000000014189D090(void*, int);   // 0x000000014189D090
void* sub_000000014189D190(void*, int);   // 0x000000014189D190
void* sub_000000014189D290(void*, int);   // 0x000000014189D290
void* sub_000000014189D390(void*, int);   // 0x000000014189D390
void* sub_000000014189D490(void*, int);   // 0x000000014189D490
void sub_00000001419062A0(void*, void*, void*, void*, void*);   // 0x00000001419062A0
void sub_0000000141907BF0(void*, void*, void*, void*, void*);   // 0x0000000141907BF0
void sub_000000014190D090(void*, void*, void*, void*);   // 0x000000014190D090
void sub_000000014190E990(void*, void*, void*, void*, void*);   // 0x000000014190E990
void sub_0000000141918D50(void*, void*, void*, void*, void*);   // 0x0000000141918D50
void sub_0000000141921EB0(void*, void*, void*, void*, void*);   // 0x0000000141921EB0
void sub_000000014192B570(void*, void*, void*, void*, void*);   // 0x000000014192B570
void sub_000000014192E910(void*, void*, void*, void*, void*);   // 0x000000014192E910

// 0x00000001418966D0
void sub_00000001418966D0(Object_1418966D0_2* pArg1, Object_1418966D0* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg2->n5F8;
    Object_1418966D0_1* pLocal2 = (Object_1418966D0_1*)sub_000000014182F610(pLocal1, pArg1->atB0[0].n00);
    void* pLocal3 = &pArg2->n5F8;
    Object_1418966D0_4* pLocal4 = (Object_1418966D0_4*)sub_000000014182F610(pLocal3, pArg1->atB0[1].n00);
    pArg1->f90 = pLocal2->f168;
    pArg1->f94 = pLocal4->f168;
    pArg1->t10 = pLocal2->tF0;
    pArg1->t50 = pLocal4->tF0;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    void* pLocal11;
    void* pLocal12;
    void* pLocal13;
    void* pLocal14;
    void* pLocal15;
    void* pLocal16;
    void* pLocal17;
    void* pLocal18;
    void* pLocal19;
    void* pLocal20;
    switch (pArg1->cA4)
    {
    case 1:
        pLocal20 = &pArg2->n718;
        pLocal19 = sub_000000014189CD50(pLocal20, pArg1->nA8);
        sub_00000001419062A0(pLocal19, pLocal2, pLocal4, pArg1, pArg3);
        break;
    case 2:
        pLocal18 = &pArg2->n730;
        pLocal17 = sub_000000014189CE30(pLocal18, pArg1->nA8);
        sub_0000000141907BF0(pLocal17, pLocal2, pLocal4, pArg1, pArg3);
        break;
    case 3:
        break;
    case 4:
        pLocal16 = &pArg2->n760;
        pLocal15 = sub_000000014189D010(pLocal16, pArg1->nA8);
        sub_000000014190D090(pLocal15, pLocal4, pArg1, pArg3);
        break;
    case 5:
        pLocal14 = &pArg2->n778;
        pLocal13 = sub_000000014189D090(pLocal14, pArg1->nA8);
        sub_000000014190E990(pLocal13, pLocal2, pLocal4, pArg1, pArg3);
        break;
    case 6:
        pLocal12 = &pArg2->n790;
        pLocal11 = sub_000000014189D190(pLocal12, pArg1->nA8);
        sub_0000000141918D50(pLocal11, pLocal2, pLocal4, pArg1, pArg3);
        break;
    case 7:
        pLocal10 = &pArg2->n7A8;
        pLocal9 = sub_000000014189D290(pLocal10, pArg1->nA8);
        sub_0000000141921EB0(pLocal9, pLocal2, pLocal4, pArg1, pArg3);
        break;
    case 8:
        pLocal8 = &pArg2->n7C0;
        pLocal7 = sub_000000014189D390(pLocal8, pArg1->nA8);
        sub_000000014192B570(pLocal7, pLocal2, pLocal4, pArg1, pArg3);
        break;
    case 9:
        pLocal6 = &pArg2->n7D8;
        pLocal5 = sub_000000014189D490(pLocal6, pArg1->nA8);
        sub_000000014192E910(pLocal5, pLocal2, pLocal4, pArg1, pArg3);
        break;
    default:
#line 642 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT(false);
    }
}
