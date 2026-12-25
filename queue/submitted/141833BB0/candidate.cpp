// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418250F0;
struct Object_141833580;
struct Object_141833580_1;
struct Object_141838150;
struct Object_141838150_1;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_141840370;
struct Object_141840370_1;
struct Object_14188D900;
struct Object_141833BB0;
struct Object_141833BB0_1;
struct Object_141833BB0_2;
struct Object_141833BB0_3;
struct Object_141833BB0_4;
struct Object_141833BB0_5;
struct Object_141833BB0_6;
struct Object_141833BB0_7;
struct Object_141833BB0_8;
struct Object_141833BB0_9;
struct Object_141833BB0_10;
struct Object_141833BB0
{
    Object_141833BB0_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    Object_141833BB0_6* p20;            // 0x20
};
struct Object_141833BB0_1
{
    char _unk0x00[0x504];
    unsigned short n504;                // 0x504
    char _unk0x506[0x122];
    unsigned char n628;                 // 0x628
};
struct Object_141833BB0_2
{
    long long _unk0x00[4];
};
struct Object_141833BB0_3
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x5F];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    unsigned short n90;                 // 0x90
    unsigned short n92;                 // 0x92
    unsigned short n94;                 // 0x94
    unsigned short n96;                 // 0x96
};
struct Object_141833BB0_4
{
    long long _unk0x00[4];
};
struct Object_141833BB0_5
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    int n40;                            // 0x40
    unsigned short n44;                 // 0x44
    char _unk0x46[0x2];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_141833BB0_6
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_141833BB0_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    unsigned short n38;                 // 0x38
    char _unk0x3A[0x16];
};
struct Object_141833BB0_8
{
    __m128 n00;                         // 0x00
};
struct Object_141833BB0_9
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    int n40;                            // 0x40
    unsigned short n44;                 // 0x44
    char _unk0x46[0x2];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_141833BB0_10
{
    char _unk0x00[0x20];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    int n40;                            // 0x40
    unsigned short n44;                 // 0x44
    char _unk0x46[0x2];
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};

extern __m128 g_0000000145FEE170;   // 0x0000000145FEE170
void sub_00000001414C3120(void*);   // 0x00000001414C3120
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void sub_0000000141833580(Object_141833580*, Object_141833580_1*);   // 0x0000000141833580
bool sub_0000000141838150(Object_141838150*, Object_141838150_1*);   // 0x0000000141838150
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
bool sub_0000000141840370(Object_141840370*, Object_141840370_1*, void*, void*, void*);   // 0x0000000141840370
// iblis: differs the result is used here
bool sub_000000014188D900(Object_14188D900*);   // 0x000000014188D900

// 0x0000000141833BB0
int sub_0000000141833BB0(Object_141833BB0* pArg1, Object_141833BB0_8* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = &pArg1->p00->n628;
    Object_141833BB0_3* pLocal2 = (Object_141833BB0_3*)sub_00000001418250F0((Object_1418250F0*)pLocal1, nArg4);
    Object_141833BB0_2 tLocal3;
    sub_00000001418390A0((Object_1418390A0*)pLocal2, &tLocal3, (Object_1418390A0_1*)pArg1->p00);
    if (!sub_0000000141838150((Object_141838150*)(&pArg1->n08), (Object_141838150_1*)(&pLocal2->n80)))
    {
        if (pArg1->p20)
        {
            Object_141833BB0_5 tLocal4;
            *(Object_141833BB0_4*)(&tLocal4) = *(Object_141833BB0_4*)(&tLocal3);
            tLocal4.n20 = g_0000000145FEE170;
            tLocal4.n30 = g_0000000145FEE170;
            tLocal4.n40 = pLocal2->n88;
            tLocal4.n44 = pLocal2->n90;
            tLocal4.n48 = 0;
            tLocal4.n4C = 0;
            void* pLocal5 = &pArg1->p20->n80;
            sub_0000000141833580((Object_141833580*)pLocal5, (Object_141833580_1*)(&tLocal4));
        }
        return 3;
    }
    Object_141833BB0_7 tLocal6;
    sub_00000001414C3120(&tLocal6);
    tLocal6.n30 = -1;
    unsigned char nLocal7 = (unsigned char)sub_0000000141840370((Object_141840370*)pLocal2, (Object_141840370_1*)pArg1->p00, &tLocal3, &tLocal6, pArg3);
    if (nLocal7)
    {
#line 3070 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(sub_000000014188D900((Object_14188D900*)(&tLocal6)), "output.IsValid()");
        void* pLocal8;
        *(unsigned short*)((char*)&pLocal8 + 6) = pArg1->p00->n504;
        *(int*)((char*)&pLocal8 + 0) = pLocal2->n88;
        *(unsigned short*)((char*)&pLocal8 + 4) = pLocal2->n90;
        if (pLocal2->n20 != 3 && pLocal2->n20 != 4)
        {
            tLocal6.n34 = pLocal2->n92;
            tLocal6.n36 = pLocal2->n94;
        }
        tLocal6.n38 = pLocal2->n96;
        int nLocal9 = ((int (*)(void*, void*, void*))pArg1->p10)(&tLocal6, pLocal8, pArg1->p18);
        pArg2->n00 = tLocal6.n20;
        if (pArg1->p20)
        {
            Object_141833BB0_9 tLocal10;
            *(Object_141833BB0_4*)(&tLocal10) = *(Object_141833BB0_4*)(&tLocal3);
            tLocal10.n20 = tLocal6.n10;
            tLocal10.n30 = tLocal6.n00;
            tLocal10.n40 = pLocal2->n88;
            tLocal10.n44 = pLocal2->n90;
            tLocal10.n48 = 1;
            tLocal10.n4C = nLocal9;
            void* pLocal11 = &pArg1->p20->n80;
            sub_0000000141833580((Object_141833580*)pLocal11, (Object_141833580_1*)(&tLocal10));
        }
        return nLocal9;
    }
    if (pArg1->p20)
    {
        Object_141833BB0_10 tLocal12;
        *(Object_141833BB0_4*)(&tLocal12) = *(Object_141833BB0_4*)(&tLocal3);
        tLocal12.n20 = g_0000000145FEE170;
        tLocal12.n30 = g_0000000145FEE170;
        tLocal12.n40 = pLocal2->n88;
        tLocal12.n44 = pLocal2->n90;
        tLocal12.n48 = 2;
        tLocal12.n4C = 0;
        void* pLocal13 = &pArg1->p20->n80;
        sub_0000000141833580((Object_141833580*)pLocal13, (Object_141833580_1*)(&tLocal12));
    }
    return 3;
}
