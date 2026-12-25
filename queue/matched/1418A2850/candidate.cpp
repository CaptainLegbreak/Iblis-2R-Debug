// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141814EA0;
struct Object_141824C10;
struct Object_1418A52E0;
struct Object_1418B77B0;
struct Object_1418A2850;
struct Object_1418A2850_1;
struct Object_1418A2850_2;
struct Object_1418A2850_3;
struct Object_1418A2850_4;
struct Object_1418A2850_5;
struct Object_1418A2850_6;
struct Object_1418A2850_7;
struct Object_1418A2850_8;
struct Object_1418A2850_9;
struct Object_1418A2850
{
    char _unk0x00[0x628];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
    char _unk0x6B9[0x17];
    unsigned char n6D0;                 // 0x6D0
    char _unk0x6D1[0x17];
    unsigned char n6E8;                 // 0x6E8
    char _unk0x6E9[0x117];
    unsigned char n800;                 // 0x800
};
struct Object_1418A2850_2
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418A2850_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x4];
    Object_1418A2850_2 a14[1];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    char _unk0x40[0xC];
    int n4C;                            // 0x4C
    unsigned char n50;                  // 0x50
};
struct Object_1418A2850_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1418A2850_5
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418A2850_4
{
    char _unk0x00[0x18];
    Object_1418A2850_5 a18[1];
};
struct Object_1418A2850_6
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418A2850_7
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1418A2850_8
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    int n34;                            // 0x34
};
struct Object_1418A2850_9
{
    int n00;                            // 0x00
};

struct Object_141825260
{
    void* sub_0000000141825260(int);   // 0x0000000141825260
    void* _unk0x00[1];
};
struct Object_1418A5390
{
    void sub_00000001418A5390(int);   // 0x00000001418A5390
    void* _unk0x00[1];
};
void sub_0000000141814EA0(Object_141814EA0*, void*, int);   // 0x0000000141814EA0
void* sub_0000000141824C10(Object_141824C10*, int);   // 0x0000000141824C10
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
void sub_00000001418A52E0(Object_1418A52E0*, int);   // 0x00000001418A52E0
void sub_00000001418B77B0(Object_1418B77B0*, void*);   // 0x00000001418B77B0

// 0x00000001418A2850
void sub_00000001418A2850(Object_1418A2850_1* pArg1, Object_1418A2850* pArg2)
{
    void* pLocal1 = &pArg2->n628;
    Object_1418A2850_6* pLocal2 = (Object_1418A2850_6*)sub_000000014182F700(pLocal1, pArg1->a14[0].n00);
    void* pLocal3 = &pArg2->n628;
    Object_1418A2850_8* pLocal4 = (Object_1418A2850_8*)sub_000000014182F700(pLocal3, pArg1->a14[1].n00);
    Object_1418A2850_3* pLocal5 = (Object_1418A2850_3*)pArg1->a14;
    int nLocal6 = pLocal5->n04;
    int nLocal7 = pLocal5->n08;
    if (nLocal6 != -1)
    {
        void* pLocal8 = &pArg2->n6B8;
        *(int*)((char*)sub_000000014182F690(pLocal8, nLocal6 >> 1) + (long long)(nLocal6 & 1) * 12 + 28) = nLocal7;
    }
    if (nLocal7 != -1)
    {
        void* pLocal9 = &pArg2->n6B8;
        ((Object_1418A2850_4*)sub_000000014182F690(pLocal9, nLocal7 >> 1))->a18[nLocal7 & 1].n00 = nLocal6;
    }
    int nLocal10 = pArg1->n0C << 1;
    if (nLocal10 == pLocal2->n30)
    {
        pLocal2->n30 = nLocal7;
    }
    --pLocal2->n34;
    Object_1418A2850_7* pLocal11 = (Object_1418A2850_7*)(&pArg1->n20);
    int nLocal12 = pLocal11->n04;
    int nLocal13 = pLocal11->n08;
    if (nLocal12 != -1)
    {
        void* pLocal14 = &pArg2->n6B8;
        *(int*)((char*)sub_000000014182F690(pLocal14, nLocal12 >> 1) + (long long)(nLocal12 & 1) * 12 + 28) = nLocal13;
    }
    if (nLocal13 != -1)
    {
        void* pLocal15 = &pArg2->n6B8;
        ((Object_1418A2850_4*)sub_000000014182F690(pLocal15, nLocal13 >> 1))->a18[nLocal13 & 1].n00 = nLocal12;
    }
    int nLocal16 = pArg1->n0C * 2 + 1;
    if (nLocal16 == pLocal4->n30)
    {
        pLocal4->n30 = nLocal13;
    }
    --pLocal4->n34;
    if (pArg1->n38 > 0)
    {
        sub_0000000141814EA0((Object_141814EA0*)pArg2, pArg1->p30, pArg1->n38);
        pArg1->p30 = 0;
        pArg1->n38 = 0;
    }
#line 233 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\contact.cpp"
    D2_ASSERT_TEXT(!pArg1->p30, "m_manifolds == nullptr");
    if (!pArg1->n50)
    {
        void* pLocal17 = &pArg2->n6D0;
        sub_00000001418A52E0((Object_1418A52E0*)pLocal17, pArg1->n3C);
    }
    else
    {
        void* pLocal18 = &pArg2->n6E8;
        void* pLocal19 = ((Object_141825260*)pLocal18)->sub_0000000141825260(pArg1->n3C);
        sub_00000001418B77B0((Object_1418B77B0*)pLocal19, pArg2);
        void* pLocal20 = &pArg2->n6E8;
        ((Object_1418A5390*)pLocal20)->sub_00000001418A5390(pArg1->n3C);
    }
    if (pArg1->n4C != -1)
    {
        void* pLocal21 = &pArg2->n800;
        ((Object_1418A2850_9*)sub_0000000141824C10((Object_141824C10*)pLocal21, pArg1->n4C))->n00 = -1;
        pArg1->n4C = -1;
    }
}
