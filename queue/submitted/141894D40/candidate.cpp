// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141894D40;
struct Object_141894D40_1;
struct Object_141894D40_10;
struct Object_141894D40_11;
struct Object_141894D40_12;
struct Object_141894D40_13;
struct Object_141894D40_14;
struct Object_141894D40_15;
struct Object_141894D40_2;
struct Object_141894D40_3;
struct Object_141894D40_4;
struct Object_141894D40_5;
struct Object_141894D40_6;
struct Object_141894D40_7;
struct Object_141894D40_8;
struct Object_141894D40_9;
struct Object_141894D40_15
{
    char _unk0x00[0x8C];
    int n8C;                                // 0x8C
};
struct Object_141894D40_14
{
    char _unk0x00[0x3C];
    int n3C;                                // 0x3C
};
struct Object_141894D40_13
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_141894D40_12
{
    char _unk0x00[0xB8];
    Object_141894D40_13 atB8[1];            // 0xB8
};
struct Object_141894D40_11
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_141894D40_10
{
    char _unk0x00[0xB4];
    Object_141894D40_11 atB4[1];            // 0xB4
};
struct Object_141894D40_9
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_141894D40_8
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_141894D40_7
{
    char _unk0x00[0xB8];
    Object_141894D40_8 atB8[1];             // 0xB8
};
struct Object_141894D40_6
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_141894D40_5
{
    char _unk0x00[0xB4];
    Object_141894D40_6 atB4[1];             // 0xB4
};
struct Object_141894D40_4
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_141894D40_3
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_141894D40_2
{
    char _unk0x00[0x158];
    int n158;                               // 0x158
    int n15C;                               // 0x15C
    int n160;                               // 0x160
};
struct Object_141894D40_1
{
    char _unk0x00[0x500];
    unsigned char n500;                     // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                     // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                     // 0x628
    char _unk0x629[0xD7];
    unsigned char n700;                     // 0x700
    char _unk0x701[0x17];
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
struct Object_141894D40
{
    char _unk0x00[0xA4];
    char cA4;                               // 0xA4
    char _unk0xA5[0x3];
    int nA8;                                // 0xA8
    int nAC;                                // 0xAC
    Object_141894D40_3 atB0[1];             // 0xB0
    unsigned char nBC;                      // 0xBC
    char _unk0xBD[0x15];
    unsigned char nD2;                      // 0xD2
};

void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
void* sub_000000014182F780(void*, int);   // 0x000000014182F780
void sub_0000000141863EC0(void*, void*, unsigned char);   // 0x0000000141863EC0
void sub_00000001418A12B0(void*, int);   // 0x00000001418A12B0
void sub_00000001418A1360(void*, int);   // 0x00000001418A1360
void sub_00000001418A1420(void*, int);   // 0x00000001418A1420
void sub_00000001418A14D0(void*, int);   // 0x00000001418A14D0
void sub_00000001418A1590(void*, int);   // 0x00000001418A1590
void sub_00000001418A1650(void*, int);   // 0x00000001418A1650
void sub_00000001418A1710(void*, int);   // 0x00000001418A1710
void sub_00000001418A17D0(void*, int);   // 0x00000001418A17D0
void sub_00000001418A1890(void*, int);   // 0x00000001418A1890
int sub_00000001418AFF20(void*, int);   // 0x00000001418AFF20

// 0x0000000141894D40
void sub_0000000141894D40(Object_141894D40* pArg1, Object_141894D40_1* pArg2)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    switch (pArg1->cA4)
    {
    case 1:
        pLocal9 = &pArg2->n718;
        sub_00000001418A12B0(pLocal9, pArg1->nA8);
        break;
    case 2:
        pLocal8 = &pArg2->n730;
        sub_00000001418A1360(pLocal8, pArg1->nA8);
        break;
    case 3:
        pLocal7 = &pArg2->n748;
        sub_00000001418A1420(pLocal7, pArg1->nA8);
        break;
    case 4:
        pLocal6 = &pArg2->n760;
        sub_00000001418A14D0(pLocal6, pArg1->nA8);
        break;
    case 5:
        pLocal5 = &pArg2->n778;
        sub_00000001418A1590(pLocal5, pArg1->nA8);
        break;
    case 6:
        pLocal4 = &pArg2->n790;
        sub_00000001418A1650(pLocal4, pArg1->nA8);
        break;
    case 7:
        pLocal3 = &pArg2->n7A8;
        sub_00000001418A1710(pLocal3, pArg1->nA8);
        break;
    case 8:
        pLocal2 = &pArg2->n7C0;
        sub_00000001418A17D0(pLocal2, pArg1->nA8);
        break;
    case 9:
        pLocal1 = &pArg2->n7D8;
        sub_00000001418A1890(pLocal1, pArg1->nA8);
        break;
    default:
#line 331 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT(false);
    }
    void* pLocal10 = &pArg2->n5F8;
    Object_141894D40_2* pLocal11 = (Object_141894D40_2*)sub_000000014182F610(pLocal10, pArg1->atB0[0].n00);
    void* pLocal12 = &pArg2->n5F8;
    Object_141894D40_2* pLocal13 = (Object_141894D40_2*)sub_000000014182F610(pLocal12, pArg1->atB0[1].n00);
    sub_0000000141863EC0(pLocal11, pArg2, 1);
    sub_0000000141863EC0(pLocal13, pArg2, 1);
    Object_141894D40_4* pLocal14 = (Object_141894D40_4*)pArg1->atB0;
    int nLocal15 = pLocal14->n08;
    int nLocal16 = pLocal14->n04;
    if (nLocal15 != -1)
    {
        void* pLocal17 = &pArg2->n700;
        ((Object_141894D40_5*)sub_000000014182F780(pLocal17, nLocal15 >> 1))->atB4[nLocal15 & 1].n00 = nLocal16;
    }
    if (nLocal16 != -1)
    {
        void* pLocal18 = &pArg2->n700;
        ((Object_141894D40_7*)sub_000000014182F780(pLocal18, nLocal16 >> 1))->atB8[nLocal16 & 1].n00 = nLocal15;
    }
    int nLocal19 = pArg1->nAC << 1;
    if (nLocal19 == pLocal11->n160)
        pLocal11->n160 = nLocal16;
    Object_141894D40_9* pLocal20 = (Object_141894D40_9*)(&pArg1->nBC);
    int nLocal21 = pLocal20->n08;
    int nLocal22 = pLocal20->n04;
    if (nLocal21 != -1)
    {
        void* pLocal23 = &pArg2->n700;
        ((Object_141894D40_10*)sub_000000014182F780(pLocal23, nLocal21 >> 1))->atB4[nLocal21 & 1].n00 = nLocal22;
    }
    if (nLocal22 != -1)
    {
        void* pLocal24 = &pArg2->n700;
        ((Object_141894D40_12*)sub_000000014182F780(pLocal24, nLocal22 >> 1))->atB8[nLocal22 & 1].n00 = nLocal21;
    }
    int nLocal25 = pArg1->nAC * 2 + 1;
    if (nLocal25 == pLocal13->n160)
        pLocal13->n160 = nLocal22;
    if (!pArg1->nD2)
    {
        Object_141894D40_2* pLocal26 = pLocal11->n15C < pLocal13->n15C ? pLocal11 : pLocal13;
        void* pLocal28;
        for (int nLocal27 = pLocal26->n158; nLocal27 != -1; pLocal28 = &pArg2->n628, nLocal27 = ((Object_141894D40_14*)sub_00000001418250F0(pLocal28, nLocal27))->n3C)
        {
            void* pLocal29 = &pArg2->n628;
            Object_141894D40_15* pLocal30 = (Object_141894D40_15*)sub_000000014182F700(pLocal29, nLocal27);
            void* pLocal31 = &pArg2->n520;
            sub_00000001418AFF20(pLocal31, pLocal30->n8C);
        }
        pArg2->n500 = 1;
    }
}
