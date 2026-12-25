// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141896210;
struct Object_141896210_1;
struct Object_141896210_2;
struct Object_141896210_3;
struct Object_141896210_4;
struct Object_141896210_4
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
};
struct Object_141896210_3
{
    char _unk0x00[0x1AF];
    unsigned char n1AF;                     // 0x1AF
};
struct Object_141896210_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x11F];
    unsigned char n718;                     // 0x718
    char _unk0x719[0x17];
    unsigned char n730;                     // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                     // 0x748
    char _unk0x749[0x17];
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
struct Object_141896210_1
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_141896210
{
    char _unk0x00[0xA4];
    char cA4;                               // 0xA4
    char _unk0xA5[0x3];
    int nA8;                                // 0xA8
    char _unk0xAC[0x4];
    Object_141896210_1 atB0[1];             // 0xB0
};

void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014189CD50(void*, int);   // 0x000000014189CD50
void* sub_000000014189CE30(void*, int);   // 0x000000014189CE30
void* sub_000000014189CF30(void*, int);   // 0x000000014189CF30
void* sub_000000014189D010(void*, int);   // 0x000000014189D010
void* sub_000000014189D090(void*, int);   // 0x000000014189D090
void* sub_000000014189D190(void*, int);   // 0x000000014189D190
void* sub_000000014189D290(void*, int);   // 0x000000014189D290
void* sub_000000014189D390(void*, int);   // 0x000000014189D390
void* sub_000000014189D490(void*, int);   // 0x000000014189D490
void sub_0000000141906DF0(void*, void*, void*, void*);   // 0x0000000141906DF0
void sub_000000014190AD50(void*, void*, void*, void*);   // 0x000000014190AD50
void sub_000000014190C8E0(void*, void*, void*, void*);   // 0x000000014190C8E0
void sub_000000014190DF00(void*, void*, void*, void*);   // 0x000000014190DF00
void sub_0000000141914A70(void*, void*, void*, void*);   // 0x0000000141914A70
void sub_000000014191D340(void*, void*, void*, void*);   // 0x000000014191D340
void sub_0000000141927470(void*, void*, void*, void*);   // 0x0000000141927470
void sub_000000014192D3C0(void*, void*, void*, void*);   // 0x000000014192D3C0
void sub_0000000141932610(void*, void*, void*, void*);   // 0x0000000141932610

// 0x0000000141896210
void sub_0000000141896210(Object_141896210* pArg1, Object_141896210_2* pArg2, void* pArg3)
{
    int nLocal1 = pArg1->atB0[0].n00;
    int nLocal2 = pArg1->atB0[1].n00;
    void* pLocal3 = &pArg2->n5F8;
    Object_141896210_3* pLocal4 = (Object_141896210_3*)sub_000000014182F610(pLocal3, nLocal1);
    void* pLocal5 = &pArg2->n5F8;
    Object_141896210_4* pLocal6 = (Object_141896210_4*)sub_000000014182F610(pLocal5, nLocal2);
    if (!pLocal4->n1AF || !pLocal6->n1AF)
        return;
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
    void* pLocal21;
    void* pLocal22;
    void* pLocal23;
    void* pLocal24;
    switch (pArg1->cA4)
    {
    case 1:
        pLocal24 = &pArg2->n718;
        pLocal23 = sub_000000014189CD50(pLocal24, pArg1->nA8);
        sub_0000000141906DF0(pLocal23, pArg2, pArg1, pArg3);
        return;
    case 2:
        pLocal22 = &pArg2->n730;
        pLocal21 = sub_000000014189CE30(pLocal22, pArg1->nA8);
        sub_000000014190AD50(pLocal21, pArg2, pArg1, pArg3);
        return;
    case 3:
        pLocal20 = &pArg2->n748;
        pLocal19 = sub_000000014189CF30(pLocal20, pArg1->nA8);
        sub_000000014190C8E0(pLocal19, pArg2, pArg1, pArg3);
        return;
    case 4:
        pLocal18 = &pArg2->n760;
        pLocal17 = sub_000000014189D010(pLocal18, pArg1->nA8);
        sub_000000014190DF00(pLocal17, pArg2, pArg1, pArg3);
        return;
    case 5:
        pLocal16 = &pArg2->n778;
        pLocal15 = sub_000000014189D090(pLocal16, pArg1->nA8);
        sub_0000000141914A70(pLocal15, pArg2, pArg1, pArg3);
        return;
    case 6:
        pLocal14 = &pArg2->n790;
        pLocal13 = sub_000000014189D190(pLocal14, pArg1->nA8);
        sub_000000014191D340(pLocal13, pArg2, pArg1, pArg3);
        return;
    case 7:
        pLocal12 = &pArg2->n7A8;
        pLocal11 = sub_000000014189D290(pLocal12, pArg1->nA8);
        sub_0000000141927470(pLocal11, pArg2, pArg1, pArg3);
        return;
    case 8:
        pLocal10 = &pArg2->n7C0;
        pLocal9 = sub_000000014189D390(pLocal10, pArg1->nA8);
        sub_000000014192D3C0(pLocal9, pArg2, pArg1, pArg3);
        return;
    case 9:
        pLocal8 = &pArg2->n7D8;
        pLocal7 = sub_000000014189D490(pLocal8, pArg1->nA8);
        sub_0000000141932610(pLocal7, pArg2, pArg1, pArg3);
        return;
    }
#line 882 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
    D2_ASSERT(false);
}
