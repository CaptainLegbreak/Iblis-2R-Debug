// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418110A0;
struct Object_1418250F0;
struct Object_141906220;
struct Object_141906220_1;
struct Object_141907B30;
struct Object_141907B30_1;
struct Object_14190CFE0;
struct Object_14190CFE0_1;
struct Object_14190E730;
struct Object_14190E730_2;
struct Object_1419187A0;
struct Object_1419187A0_2;
struct Object_1419216C0;
struct Object_1419216C0_2;
struct Object_14192B4D0;
struct Object_14192B4D0_1;
struct Object_14192E750_1;
struct Object_14192E750_2;
struct Object_141894140;
struct Object_141894140_1;
struct Object_141894140_2;
struct Object_141894140_3;
struct Object_141894140_4;
struct Object_141894140_5;
struct Object_141894140_6;
struct Object_141894140_7;
struct Object_141894140_8;
struct Object_141894140_9;
struct Object_141894140_10;
struct Object_141894140_11;
struct Object_141894140_12;
struct Object_141894140_13;
struct Object_141894140_14;
struct Object_141894140_15;
struct Object_141894140_16;
struct Object_141894140_17;
struct Object_141894140_18;
struct Object_141894140_19;
struct Object_141894140_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141894140
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x3F];
    float f90;                          // 0x90
    float f94;                          // 0x94
    char _unk0x98[0x8];
    int nA0;                            // 0xA0
    char nA4;                           // 0xA4
    char _unk0xA5[0x3];
    int nA8;                            // 0xA8
    int nAC;                            // 0xAC
    Object_141894140_2 aB0[1];
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0xB];
    int nC8;                            // 0xC8
    int nCC;                            // 0xCC
    unsigned short nD0;                 // 0xD0
    unsigned char nD2;                  // 0xD2
    unsigned char nD3;                  // 0xD3
};
struct Object_141894140_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    char _unk0x10[0x5];
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
};
struct Object_141894140_3
{
    long long _unk0x00[8];
};
struct Object_141894140_4
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
    char _unk0x6B9[0x47];
    unsigned char n700;                 // 0x700
    char _unk0x701[0x17];
    unsigned char n718;                 // 0x718
    char _unk0x719[0x17];
    unsigned char n730;                 // 0x730
    char _unk0x731[0x17];
    unsigned char n748;                 // 0x748
    char _unk0x749[0x17];
    unsigned char n760;                 // 0x760
    char _unk0x761[0x17];
    unsigned char n778;                 // 0x778
    char _unk0x779[0x17];
    unsigned char n790;                 // 0x790
    char _unk0x791[0x17];
    unsigned char n7A8;                 // 0x7A8
    char _unk0x7A9[0x17];
    unsigned char n7C0;                 // 0x7C0
    char _unk0x7C1[0x17];
    unsigned char n7D8;                 // 0x7D8
};
struct Object_141894140_5
{
    char _unk0x00[0x44];
    float f44;                          // 0x44
};
struct Object_141894140_6
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_141894140_7
{
    char _unk0x00[0x160];
    int n160;                           // 0x160
};
struct Object_141894140_9
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_141894140_8
{
    char _unk0x00[0xB8];
    Object_141894140_9 aB8[1];
};
struct Object_141894140_10
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_141894140_11
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
    char _unk0x15C[0x4];
    int n160;                           // 0x160
};
struct Object_141894140_12
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_141894140_13
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
};
struct Object_141894140_15
{
    char _unk0x00[12];
};
struct Object_141894140_14
{
    char _unk0x00[0x14];
    Object_141894140_15 a14[1];
};
struct Object_141894140_16
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_141894140_17
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
};
struct Object_141894140_18
{
    int n00;                            // 0x00
};
struct Object_141894140_19
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x5C];
    char n98;                           // 0x98
};

struct Object_14189F890
{
    int sub_000000014189F890();   // 0x000000014189F890
    void* _unk0x00[1];
};
struct Object_14189FB60
{
    int sub_000000014189FB60();   // 0x000000014189FB60
    void* _unk0x00[1];
};
struct Object_14189FE50
{
    int sub_000000014189FE50();   // 0x000000014189FE50
    void* _unk0x00[1];
};
struct Object_1418A0110
{
    int sub_00000001418A0110();   // 0x00000001418A0110
    void* _unk0x00[1];
};
struct Object_1418A0400
{
    int sub_00000001418A0400();   // 0x00000001418A0400
    void* _unk0x00[1];
};
struct Object_1418A06F0
{
    int sub_00000001418A06F0();   // 0x00000001418A06F0
    void* _unk0x00[1];
};
struct Object_1418A09E0
{
    int sub_00000001418A09E0();   // 0x00000001418A09E0
    void* _unk0x00[1];
};
struct Object_1418A0CD0
{
    int sub_00000001418A0CD0();   // 0x00000001418A0CD0
    void* _unk0x00[1];
};
struct Object_1418A0FC0
{
    int sub_00000001418A0FC0();   // 0x00000001418A0FC0
    void* _unk0x00[1];
};
struct Object_1418251E0
{
    void* sub_00000001418251E0(int);   // 0x00000001418251E0
    void* _unk0x00[1];
};
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
void sub_00000001418110A0(Object_1418110A0*, int);   // 0x00000001418110A0
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
int sub_000000014182F9C0(void*);   // 0x000000014182F9C0
int sub_000000014182FA20(void*);   // 0x000000014182FA20
int sub_000000014182FA40(void*);   // 0x000000014182FA40
int sub_000000014182FAC0(void*);   // 0x000000014182FAC0
int sub_000000014182FB00(void*);   // 0x000000014182FB00
int sub_000000014182FB20(void*);   // 0x000000014182FB20
int sub_000000014182FB40(void*);   // 0x000000014182FB40
int sub_000000014182FB60(void*);   // 0x000000014182FB60
int sub_000000014182FB80(void*);   // 0x000000014182FB80
void* sub_00000001418A1950(void*, int);   // 0x00000001418A1950
void* sub_00000001418A19C0(void*, int);   // 0x00000001418A19C0
void* sub_00000001418A1A40(void*, int);   // 0x00000001418A1A40
void* sub_00000001418A1AC0(void*, int);   // 0x00000001418A1AC0
void* sub_00000001418A1B40(void*, int);   // 0x00000001418A1B40
void* sub_00000001418A1BC0(void*, int);   // 0x00000001418A1BC0
void* sub_00000001418A1C40(void*, int);   // 0x00000001418A1C40
void* sub_00000001418A1CC0(void*, int);   // 0x00000001418A1CC0
void sub_0000000141906220(Object_141906220*, void*, Object_141906220_1*);   // 0x0000000141906220
void sub_0000000141907B30(Object_141907B30*, Object_141907B30_1*);   // 0x0000000141907B30
void sub_000000014190CFE0(Object_14190CFE0*, Object_14190CFE0_1*);   // 0x000000014190CFE0
void sub_000000014190E730(Object_14190E730_2*, Object_14190E730*);   // 0x000000014190E730
void sub_00000001419187A0(Object_1419187A0_2*, Object_1419187A0*);   // 0x00000001419187A0
void sub_00000001419216C0(Object_1419216C0_2*, Object_1419216C0*);   // 0x00000001419216C0
void sub_000000014192B4D0(Object_14192B4D0*, Object_14192B4D0_1*);   // 0x000000014192B4D0
void sub_000000014192E750(Object_14192E750_2*, Object_14192E750_1*);   // 0x000000014192E750

extern Object_141894140_3 g_000000014826EF10;   // 0x000000014826EF10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000141894140
bool sub_0000000141894140(Object_141894140* pArg1, Object_141894140_4* pArg2, Object_141894140_1* pArg3)
{
    pArg1->nA4 = (char)pArg3->n00;
    int nLocal1 = pArg3->n04;
    int nLocal2 = pArg3->n0C;
    pArg1->aB0[0].n00 = nLocal1;
    pArg1->aB0[1].n00 = nLocal2;
    *(Object_141894140_3*)(&pArg1->n10) = g_000000014826EF10;
    *(Object_141894140_3*)(&pArg1->n50) = g_000000014826EF10;
    pArg1->f90 = 0.0f;
    pArg1->f94 = 0.0f;
    pArg1->nD2 = pArg3->n15;
    pArg1->nD3 = pArg3->n16;
    pArg1->nC8 = -1;
    pArg1->nCC = -1;
    pArg1->nA0 = 0;
    switch ((int)pArg1->nA4)
    {
    case 1:
    {
        pArg1->nA8 = ((Object_14189F890*)(&pArg2->n718))->sub_000000014189F890();
        if (pArg1->nA8 == -1)
        {
            sub_00000001417D4E40((void*)"Domino center joint capacity of %d exceeded.\n", sub_000000014182F9C0(&pArg2->n718));
            return false;
        }
        void* pLocal3 = &pArg2->n718;
        void* pLocal4 = sub_00000001418A1950(pLocal3, pArg1->nA8);
        sub_0000000141906220((Object_141906220*)pLocal4, pArg2, (Object_141906220_1*)pArg3);
        break;
    }
    case 2:
    {
        Object_141894140_5* pLocal5 = (Object_141894140_5*)pArg3;
        float fLocal6 = 0.164041981f;
        if (pLocal5->f44 > 0.0f && 0.164041981f > pLocal5->f44)
        {
            sub_00000001417D4E40((void*)"WARNING: Domino distance joint too short, max distance less than %g. Use a spherical or weld instead.\n", 0.16404198110103607);
        }
        pArg1->nA8 = ((Object_14189FB60*)(&pArg2->n730))->sub_000000014189FB60();
        if (pArg1->nA8 == -1)
        {
            sub_00000001417D4E40((void*)"Domino distance joint capacity of %d exceeded.\n", sub_000000014182FA20(&pArg2->n730));
            return false;
        }
        void* pLocal7 = &pArg2->n730;
        void* pLocal8 = sub_00000001418A19C0(pLocal7, pArg1->nA8);
        sub_0000000141907B30((Object_141907B30*)pLocal8, (Object_141907B30_1*)pLocal5);
        break;
    }
    case 3:
        pArg1->nA8 = ((Object_14189FE50*)(&pArg2->n748))->sub_000000014189FE50();
        if (pArg1->nA8 == -1)
        {
            sub_00000001417D4E40((void*)"Domino empty joint capacity of %d exceeded.\n", sub_000000014182FA40(&pArg2->n748));
            return false;
        }
        break;
    case 4:
    {
        pArg1->nA8 = ((Object_1418A0110*)(&pArg2->n760))->sub_00000001418A0110();
        if (pArg1->nA8 == -1)
        {
            sub_00000001417D4E40((void*)"Domino mouse joint capacity of %d exceeded.\n", sub_000000014182FAC0(&pArg2->n760));
            return false;
        }
        void* pLocal9 = &pArg2->n760;
        void* pLocal10 = sub_00000001418A1A40(pLocal9, pArg1->nA8);
        sub_000000014190CFE0((Object_14190CFE0*)pLocal10, (Object_14190CFE0_1*)pArg3);
        break;
    }
    case 5:
    {
        pArg1->nA8 = ((Object_1418A0400*)(&pArg2->n778))->sub_00000001418A0400();
        if (pArg1->nA8 == -1)
        {
            sub_00000001417D4E40((void*)"Domino plane joint capacity of %d exceeded.\n", sub_000000014182FB00(&pArg2->n778));
            return false;
        }
        void* pLocal11 = &pArg2->n778;
        void* pLocal12 = sub_00000001418A1AC0(pLocal11, pArg1->nA8);
        sub_000000014190E730((Object_14190E730_2*)pLocal12, (Object_14190E730*)pArg3);
        break;
    }
    case 6:
    {
        pArg1->nA8 = ((Object_1418A06F0*)(&pArg2->n790))->sub_00000001418A06F0();
        if (pArg1->nA8 == -1)
        {
            sub_00000001417D4E40((void*)"Domino revolute joint capacity of %d exceeded.\n", sub_000000014182FB20(&pArg2->n790));
            return false;
        }
        void* pLocal13 = &pArg2->n790;
        void* pLocal14 = sub_00000001418A1B40(pLocal13, pArg1->nA8);
        sub_00000001419187A0((Object_1419187A0_2*)pLocal14, (Object_1419187A0*)pArg3);
        break;
    }
    case 7:
    {
        pArg1->nA8 = ((Object_1418A09E0*)(&pArg2->n7A8))->sub_00000001418A09E0();
        if (pArg1->nA8 == -1)
        {
            sub_00000001417D4E40((void*)"Domino shoulder joint capacity of %d exceeded.\n", sub_000000014182FB40(&pArg2->n7A8));
            return false;
        }
        void* pLocal15 = &pArg2->n7A8;
        void* pLocal16 = sub_00000001418A1BC0(pLocal15, pArg1->nA8);
        sub_00000001419216C0((Object_1419216C0_2*)pLocal16, (Object_1419216C0*)pArg3);
        break;
    }
    case 8:
    {
        pArg1->nA8 = ((Object_1418A0CD0*)(&pArg2->n7C0))->sub_00000001418A0CD0();
        if (pArg1->nA8 == -1)
        {
            sub_00000001417D4E40((void*)"Domino spherical joint capacity of %d exceeded.\n", sub_000000014182FB60(&pArg2->n7C0));
            return false;
        }
        void* pLocal17 = &pArg2->n7C0;
        void* pLocal18 = sub_00000001418A1C40(pLocal17, pArg1->nA8);
        sub_000000014192B4D0((Object_14192B4D0*)pLocal18, (Object_14192B4D0_1*)pArg3);
        break;
    }
    case 9:
    {
        pArg1->nA8 = ((Object_1418A0FC0*)(&pArg2->n7D8))->sub_00000001418A0FC0();
        if (pArg1->nA8 == -1)
        {
            sub_00000001417D4E40((void*)"Domino weld joint capacity of %d exceeded.\n", sub_000000014182FB80(&pArg2->n7D8));
            return false;
        }
        void* pLocal19 = &pArg2->n7D8;
        void* pLocal20 = sub_00000001418A1CC0(pLocal19, pArg1->nA8);
        sub_000000014192E750((Object_14192E750_2*)pLocal20, (Object_14192E750_1*)pArg3);
        break;
    }
    default:
#line 227 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\joint.cpp"
        D2_ASSERT_TEXT(false, "false");
        return false;
    }
    Object_141894140_6* pLocal21 = (Object_141894140_6*)pArg1->aB0;
    Object_141894140_10* pLocal22 = (Object_141894140_10*)(&pArg1->nBC);
    void* pLocal23 = &pArg2->n5F8;
    Object_141894140_7* pLocal24 = (Object_141894140_7*)sub_000000014182F610(pLocal23, nLocal1);
    void* pLocal25 = &pArg2->n5F8;
    Object_141894140_11* pLocal26 = (Object_141894140_11*)sub_000000014182F610(pLocal25, nLocal2);
    int nLocal27 = pArg1->nAC << 1;
    pLocal21->n08 = -1;
    pLocal21->n04 = pLocal24->n160;
    pLocal24->n160 = nLocal27;
    int nLocal28 = pLocal21->n04;
    if (nLocal28 != -1)
    {
        void* pLocal29 = &pArg2->n700;
        ((Object_141894140_8*)((Object_1418251E0*)pLocal29)->sub_00000001418251E0(nLocal28 >> 1))->aB8[nLocal28 & 1].n00 = nLocal27;
    }
    int nLocal30 = pArg1->nAC * 2 + 1;
    pLocal22->n08 = -1;
    pLocal22->n04 = pLocal26->n160;
    pLocal26->n160 = nLocal30;
    int nLocal31 = pLocal22->n04;
    if (nLocal31 != -1)
    {
        void* pLocal32 = &pArg2->n700;
        ((Object_141894140_8*)((Object_1418251E0*)pLocal32)->sub_00000001418251E0(nLocal31 >> 1))->aB8[nLocal31 & 1].n00 = nLocal30;
    }
    if (!pArg1->nD2)
    {
        int nLocal33 = pLocal26->n158;
        void* pLocal34;
        for (; nLocal33 != -1; pLocal34 = &pArg2->n628, nLocal33 = ((Object_141894140_12*)sub_00000001418250F0((Object_1418250F0*)pLocal34, nLocal33))->n3C)
        {
            void* pLocal35 = &pArg2->n628;
            Object_141894140_13* pLocal36 = (Object_141894140_13*)sub_000000014182F700(pLocal35, nLocal33);
            int nLocal37 = pLocal36->n30;
            while (nLocal37 != -1)
            {
                void* pLocal38 = &pArg2->n6B8;
                Object_141894140_14* pLocal39 = (Object_141894140_14*)sub_000000014182F690(pLocal38, nLocal37 >> 1);
                Object_141894140_16* pLocal40 = (Object_141894140_16*)(&pLocal39->a14[nLocal37 & 1]);
                int nLocal41 = pLocal40->n08;
                Object_141894140_18* pLocal42 = (Object_141894140_18*)(&((Object_141894140_17*)pLocal39->a14)[!(nLocal37 & 1)].n00);
                void* pLocal43 = &pArg2->n628;
                Object_141894140_19* pLocal44 = (Object_141894140_19*)sub_000000014182F700(pLocal43, pLocal42->n00);
                if (pLocal44->n38 == nLocal1 && pLocal44->n98 == 1)
                {
                    sub_00000001418110A0((Object_1418110A0*)pArg2, nLocal37 >> 1);
                }
                nLocal37 = nLocal41;
            }
        }
    }
    ++pArg1->nD0;
    return true;
}
