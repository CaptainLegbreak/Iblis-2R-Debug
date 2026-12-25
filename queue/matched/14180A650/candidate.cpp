// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418230A0;
struct Object_14182FCC0;
struct Object_14180A650;
struct Object_14180A650_1;
struct Object_14180A650_2;
struct Object_14180A650_3;
struct Object_14180A650_4;
struct Object_14180A650
{
    __m128 n00;                         // 0x00
};
struct Object_14180A650_1
{
    char _unk0x00[0x500];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x1F];
    unsigned char n520;                 // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x23C];
    unsigned char n835;                 // 0x835
};
struct Object_14180A650_2
{
    void* p00;                          // 0x00
};
struct Object_14180A650_3
{
    char _unk0x00[0x198];
    unsigned short n198;                // 0x198
    char _unk0x19A[0x19];
    unsigned char n1B3;                 // 0x1B3
};
struct Object_14180A650_4
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    int n34;                            // 0x34
    unsigned char n38;                  // 0x38
    unsigned char n39;                  // 0x39
    unsigned char n3A;                  // 0x3A
    char _unk0x3B[0x5];
};

extern __m128 g_0000000145FEE180;   // 0x0000000145FEE180
__m128 sub_0000000141804070(void*);   // 0x0000000141804070
bool dmEQZ(void*);   // 0x0000000141804430
void sub_00000001418141F0(void*, void*, void*);   // 0x00000001418141F0
void sub_00000001418230A0(Object_1418230A0*, void*);   // 0x00000001418230A0
void* sub_0000000141824E10(void*, int);   // 0x0000000141824E10
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141824F90(void*, int);   // 0x0000000141824F90
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_000000014182FCC0(Object_14182FCC0*);   // 0x000000014182FCC0
bool sub_0000000141832550(void*, int);   // 0x0000000141832550
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014180A650
void sub_000000014180A650(Object_14180A650_1* pArg1, Object_14180A650* pArg2, int nArg3, int nArg4, int nArg5, void* pArg6)
{
    __m128 nLocal1;
    if (!nArg5 || (nLocal1 = pArg2->n00, dmEQZ(&nLocal1)))
    {
        return;
    }
    int nLocal2 = sub_000000014182FCC0((Object_14182FCC0*)pArg6);
    if (!nLocal2)
    {
        return;
    }
    if (pArg1->n500)
    {
        void* pLocal3 = &pArg1->n520;
        sub_00000001418230A0((Object_1418230A0*)pLocal3, pArg1);
        pArg1->n500 = 0;
    }
    int nLocal4 = 0;
    for (; nLocal4 < nLocal2; ++nLocal4)
    {
        void* pLocal5 = ((Object_14180A650_2*)sub_0000000141824E10(pArg6, nLocal4))->p00;
        void* pLocal6 = &pArg1->n5F8;
        if (!sub_0000000141832550(pLocal6, *(int*)((char*)&pLocal5 + 0)))
        {
#line 4544 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(false, "false");
            return;
        }
        void* pLocal7 = &pArg1->n5F8;
        if (((Object_14180A650_3*)sub_0000000141824F90(pLocal7, *(int*)((char*)&pLocal5 + 0)))->n198 != *(unsigned short*)((char*)&pLocal5 + 4))
        {
#line 4550 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT(false, "false");
            return;
        }
        void* pLocal8 = &pArg1->n5F8;
        ((Object_14180A650_3*)sub_0000000141824F90(pLocal8, *(int*)((char*)&pLocal5 + 0)))->n1B3 = 1;
    }
    Object_14180A650_4 tLocal9;
    tLocal9.n00 = pArg2->n00;
    tLocal9.n30 = nArg3;
    tLocal9.n34 = nArg4;
    tLocal9.n3A = 1;
    __m128 nLocal10 = pArg2->n00;
    __m128 nLocal11 = sub_0000000141804070(&nLocal10);
    tLocal9.n10 = nLocal11;
    tLocal9.n20 = g_0000000145FEE180;
    tLocal9.n38 = pArg1->n835;
    tLocal9.n39 = 0;
    int nLocal12 = 0;
    for (; nLocal12 < nArg5; ++nLocal12)
    {
        sub_00000001418141F0(pArg1, &tLocal9, pArg6);
    }
    int nLocal13 = 0;
    for (; nLocal13 < nLocal2; ++nLocal13)
    {
        void* pLocal14 = ((Object_14180A650_2*)sub_0000000141824E10(pArg6, nLocal13))->p00;
        void* pLocal15 = &pArg1->n5F8;
        ((Object_14180A650_3*)sub_0000000141824F90(pLocal15, *(int*)((char*)&pLocal14 + 0)))->n1B3 = 0;
    }
}
