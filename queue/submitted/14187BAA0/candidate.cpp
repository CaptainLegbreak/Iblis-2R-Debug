// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14187E690;
struct Object_14187EC50;
struct Object_14187EC80;
struct Object_14187ECA0;
struct Object_14187ED60;
struct Object_14187EE60;
struct Object_14187F040;
struct Object_14187F040_2;
struct Object_14187BAA0;
struct Object_14187BAA0_1;
struct Object_14187BAA0_2;
struct Object_14187BAA0_3;
struct Object_14187BAA0_4;
struct Object_14187BAA0_5;
struct Object_14187BAA0_6;
struct Object_14187BAA0_7;
struct Object_14187BAA0_8;
struct Object_14187BAA0_9;
struct Object_14187BAA0_10;
struct Object_14187BAA0_11;
struct Object_14187BAA0_12;
struct Object_14187BAA0_13;
struct Object_14187BAA0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    Object_14187BAA0_5* p20;            // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_14187BAA0_1
{
    __m128 n00;                         // 0x00
};
struct Object_14187BAA0_2
{
    __m128 n00;                         // 0x00
};
struct Object_14187BAA0_3
{
    void* _unk0x00[258];
};
struct Object_14187BAA0_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x13];
};
struct Object_14187BAA0_6
{
    char _unk0x00[32];
};
struct Object_14187BAA0_5
{
    char _unk0x00[0xC];
    Object_14187BAA0_6 a0C[1];
};
struct Object_14187BAA0_7
{
    float f00;                          // 0x00
    int n04;                            // 0x04
};
struct Object_14187BAA0_8
{
    long long n00;                      // 0x00
};
struct Object_14187BAA0_9
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x3];
    unsigned char n1F;                  // 0x1F
};
struct Object_14187BAA0_10
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    unsigned char n0C;                  // 0x0C
};
struct Object_14187BAA0_11
{
    float f00;                          // 0x00
    int n04;                            // 0x04
};
struct Object_14187BAA0_12
{
    long long _unk0x00[4];
};
struct Object_14187BAA0_13
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};

struct Object_14187E640
{
    Object_14187E640();   // 0x000000014187E640
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF5160;   // 0x0000000145FF5160
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
float sub_00000001414DDAD0(__m128);   // 0x00000001414DDAD0
// iblis: differs a struct is passed by value
__m128 sub_0000000141802A30(__m128, __m128, __m128);   // 0x0000000141802A30
// iblis: differs a struct is passed by value
void sub_000000014187E3E0(void*, void*);   // 0x000000014187E3E0
void sub_000000014187E4D0(void*, void*);   // 0x000000014187E4D0
void sub_000000014187E690(Object_14187E690*);   // 0x000000014187E690
void* sub_000000014187EC50(Object_14187EC50*);   // 0x000000014187EC50
void* sub_000000014187EC80(Object_14187EC80*);   // 0x000000014187EC80
void* sub_000000014187ECA0(Object_14187ECA0*);   // 0x000000014187ECA0
int sub_000000014187ED60(Object_14187ED60*);   // 0x000000014187ED60
void sub_000000014187EE60(Object_14187EE60*);   // 0x000000014187EE60
void sub_000000014187F040(Object_14187F040*, Object_14187F040_2*);   // 0x000000014187F040
__m128 sub_000000014187F1B0(void*);   // 0x000000014187F1B0
__m128 sub_000000014187F1E0(void*);   // 0x000000014187F1E0
__m128 sub_00000001418D87F0(void*, __m128);   // 0x00000001418D87F0
// iblis: differs a struct is passed by value

// 0x000000014187BAA0
void* sub_000000014187BAA0(Object_14187BAA0* pArg1, Object_14187BAA0_1* pArg2, Object_14187BAA0_2* pArg3)
{
    if (!pArg1->n40 || !pArg1->n3C)
    {
        pArg2->n00 = g_0000000145FF5160;
        return pArg2;
    }
#line 864 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
    D2_ASSERT_TEXT(pArg1->p20, "m_nodes != NULL");
    __m128 nLocal1 = sub_00000001414DCC20(pArg1->n10, pArg3->n00);
    __m128 nLocal2 = sub_0000000141110BB0(nLocal1, ((__m128*)pArg1->p28)[0]);
    float fLocal3 = sub_00000001414DDAD0(nLocal2);
    __m128 nLocal4 = ((__m128*)pArg1->p28)[0];
    int nLocal5 = 256;
    Object_14187BAA0_3 tLocal6;
    ((Object_14187E640*)(&tLocal6))->Object_14187E640::Object_14187E640();
    __m128 nLocal7 = sub_000000014187F1B0(&((Object_14187BAA0_4*)pArg1->p20)[0].n00);
    __m128 nLocal8 = sub_000000014187F1E0(&((Object_14187BAA0_4*)pArg1->p20)[0].n0C);
    __m128 nLocal9 = sub_0000000141802A30(nLocal1, nLocal7, nLocal8);
    __m128 nLocal10 = sub_0000000141110BB0(nLocal9, nLocal1);
    Object_14187BAA0_7 tLocal11;
    tLocal11.f00 = sub_00000001414DDAD0(nLocal10);
    tLocal11.n04 = 0;
    sub_000000014187F040((Object_14187F040*)(&tLocal6), (Object_14187F040_2*)(&tLocal11));
    while (sub_000000014187ED60((Object_14187ED60*)(&tLocal6)) > 0)
    {
        void* pLocal12 = sub_000000014187ECA0((Object_14187ECA0*)(&tLocal6));
        void* pLocal13 = sub_000000014187EC80((Object_14187EC80*)(&tLocal6));
        sub_000000014187E3E0(pLocal13, pLocal12);
        *(long long*)((char*)&tLocal11 + 0) = ((Object_14187BAA0_8*)sub_000000014187EC50((Object_14187EC50*)(&tLocal6)))->n00;
        sub_000000014187EE60((Object_14187EE60*)(&tLocal6));
#line 895 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\tree_mesh.cpp"
        D2_ASSERT_TEXT(tLocal11.n04 >= 0 && tLocal11.n04 < pArg1->n38, "0 <= element.nodeIndex && element.nodeIndex < m_nodeCount");
        if (tLocal11.f00 >= fLocal3)
        {
            break;
        }
        Object_14187BAA0_9* pLocal14 = (Object_14187BAA0_9*)((Object_14187BAA0_4*)pArg1->p20 + tLocal11.n04);
        if (!pLocal14->n1F)
        {
            int aLocal17[] = { tLocal11.n04 + 1, tLocal11.n04 + pLocal14->n18 };
            int nLocal15 = 0;
            for (; nLocal15 < 2; ++nLocal15)
            {
                int nLocal16 = aLocal17[nLocal15];
                Object_14187BAA0_10* pLocal18 = (Object_14187BAA0_10*)((Object_14187BAA0_4*)pArg1->p20 + nLocal16);
                __m128 nLocal19 = sub_000000014187F1B0(&pLocal18->n00);
                __m128 nLocal20 = sub_000000014187F1E0(&pLocal18->n0C);
                __m128 nLocal21 = sub_0000000141802A30(nLocal1, nLocal19, nLocal20);
                __m128 nLocal22 = sub_0000000141110BB0(nLocal21, nLocal1);
                float fLocal23 = sub_00000001414DDAD0(nLocal22);
                if (fLocal3 > fLocal23)
                {
                    Object_14187BAA0_11 tLocal24;
                    tLocal24.n04 = nLocal16;
                    tLocal24.f00 = fLocal23;
                    sub_000000014187F040((Object_14187F040*)(&tLocal6), (Object_14187F040_2*)(&tLocal24));
                    void* pLocal25 = sub_000000014187ECA0((Object_14187ECA0*)(&tLocal6));
                    void* pLocal26 = sub_000000014187EC80((Object_14187EC80*)(&tLocal6));
                    sub_000000014187E4D0(pLocal26, pLocal25);
                }
            }
        }
        else
        {
            int nLocal27 = pLocal14->n18;
            int nLocal28 = 0;
            for (; nLocal28 < pLocal14->n1F; ++nLocal28)
            {
                Object_14187BAA0_13* pLocal29 = (Object_14187BAA0_13*)((Object_14187BAA0_12*)pArg1->p30 + nLocal27);
                __m128 aLocal30[3];
                aLocal30[0] = *((__m128*)pArg1->p28 + (pLocal29->n00));
                aLocal30[1] = *((__m128*)pArg1->p28 + (pLocal29->n04));
                aLocal30[2] = *((__m128*)pArg1->p28 + (pLocal29->n08));
                __m128 nLocal31 = sub_00000001418D87F0(aLocal30, nLocal1);
                __m128 nLocal32 = sub_0000000141110BB0(nLocal1, nLocal31);
                float fLocal33 = sub_00000001414DDAD0(nLocal32);
                if (fLocal3 > fLocal33)
                {
                    fLocal3 = fLocal33;
                    nLocal4 = nLocal31;
                }
                ++nLocal27;
            }
        }
    }
    __m128 nLocal34 = sub_00000001414DCC20(pArg1->n00, nLocal4);
    nLocal4 = nLocal34;
    pArg2->n00 = nLocal4;
    sub_000000014187E690((Object_14187E690*)(&tLocal6));
    return pArg2;
}
