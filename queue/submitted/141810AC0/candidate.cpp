// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_141810AC0;
struct Object_141810AC0_1;
struct Object_141810AC0_2;
struct Object_141810AC0_3;
struct Object_141810AC0_4;
struct Object_141810AC0_5;
struct Object_141810EC0;
struct Object_141865B40;
struct Object_141865B40_1;
struct Object_141865B40_2;
struct Object_141810AC0_5
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_141810AC0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
};
struct Object_141810AC0_3
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_141810AC0_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
};
struct Object_141810AC0_1
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x44];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    char c98;                               // 0x98
};
struct Object_141810AC0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    char _unk0x3C[0x44];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    char c98;                               // 0x98
};
struct Object_141865B40_2
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x2F];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                     // 0x6B8
};

void sub_0000000141810EC0(Object_141810EC0*, int, int);   // 0x0000000141810EC0
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
int sub_000000014182FA60(void*);   // 0x000000014182FA60
bool sub_0000000141837FF0(void*, void*);   // 0x0000000141837FF0
unsigned char sub_0000000141865B40(Object_141865B40_2*, Object_141865B40*, Object_141865B40_1*);   // 0x0000000141865B40

// 0x0000000141810AC0
void sub_0000000141810AC0(Object_141865B40_2* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = (int)pArg2;
    int nLocal2 = (int)pArg3;
    if (nLocal1 < 0 || sub_000000014182FA60(&pArg1->n628) <= nLocal1)
    {
#line 4015 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    if (nLocal2 < 0 || sub_000000014182FA60(&pArg1->n628) <= nLocal2)
    {
#line 4021 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT(false);
        return;
    }
    void* pLocal3 = &pArg1->n628;
    Object_141810AC0* pLocal4 = (Object_141810AC0*)sub_000000014182F700(pLocal3, nLocal1);
    void* pLocal5 = &pArg1->n628;
    Object_141810AC0_1* pLocal6 = (Object_141810AC0_1*)sub_000000014182F700(pLocal5, nLocal2);
    char cLocal7 = pLocal4->c98;
    char cLocal8 = pLocal6->c98;
    int nLocal9 = pLocal4->n38;
    int nLocal10 = pLocal6->n38;
    if (cLocal7 == cLocal8 && nLocal9 == nLocal10)
        return;
    if (!sub_0000000141837FF0(&pLocal4->n80, &pLocal6->n80))
        return;
    if (pLocal6->n34 <= pLocal4->n34)
    {
        int nLocal11 = pLocal6->n30;
        while (nLocal11 != -1)
        {
            int nLocal12 = nLocal11 >> 1;
            int nLocal13 = nLocal11 & 1;
            void* pLocal14 = &pArg1->n6B8;
            Object_141810AC0_2* pLocal15 = (Object_141810AC0_2*)sub_000000014182F690(pLocal14, nLocal12);
            Object_141810AC0_3* pLocal16 = (Object_141810AC0_3*)(&(&pLocal15[nLocal13] + 1)->n08);
            int* pLocal17 = (int*)(&(&pLocal15[1 - nLocal13] + 1)->n08);
            if (*pLocal17 == nLocal1)
                return;
            nLocal11 = pLocal16->n08;
        }
    }
    else
    {
        int nLocal18 = pLocal4->n30;
        while (nLocal18 != -1)
        {
            int nLocal19 = nLocal18 >> 1;
            int nLocal20 = nLocal18 & 1;
            void* pLocal21 = &pArg1->n6B8;
            Object_141810AC0_4* pLocal22 = (Object_141810AC0_4*)sub_000000014182F690(pLocal21, nLocal19);
            Object_141810AC0_5* pLocal23 = (Object_141810AC0_5*)(&(&pLocal22[nLocal20] + 1)->n08);
            int* pLocal24 = (int*)(&(&pLocal22[1 - nLocal20] + 1)->n08);
            if (*pLocal24 == nLocal2)
                return;
            nLocal18 = pLocal23->n08;
        }
    }
    Object_141865B40* pLocal25;
    Object_141865B40_1* pLocal26;
    void* pLocal27;
    void* pLocal28;
    if (cLocal7 == 1 && cLocal8 == 1 && !(pLocal25 = (Object_141865B40*)(pLocal28 = &pArg1->n5F8, sub_000000014182F610(pLocal28, nLocal9)), (pLocal26 = (Object_141865B40_1*)(pLocal27 = &pArg1->n5F8, sub_000000014182F610(pLocal27, nLocal10)), sub_0000000141865B40(pArg1, pLocal25, pLocal26))))
        return;
    sub_0000000141810EC0((Object_141810EC0*)pArg1, nLocal1, nLocal2);
}
