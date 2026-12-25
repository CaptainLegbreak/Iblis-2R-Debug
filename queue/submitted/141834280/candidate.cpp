// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418250F0;
struct Object_141838150;
struct Object_141838150_1;
struct Object_141840370;
struct Object_141840370_1;
struct Object_14188D900;
struct Object_141834280;
struct Object_141834280_1;
struct Object_141834280_2;
struct Object_141834280_3;
struct Object_141834280_4;
struct Object_141834280_5;
struct Object_141834280_6;
struct Object_141834280
{
    Object_141834280_1* p00;            // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    Object_141834280_5* p10;            // 0x10
    unsigned char n18;                  // 0x18
};
struct Object_141834280_1
{
    char _unk0x00[0x504];
    unsigned short n504;                // 0x504
    char _unk0x506[0x122];
    unsigned char n628;                 // 0x628
};
struct Object_141834280_2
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
struct Object_141834280_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    void* _unk0x38[3];
};
struct Object_141834280_4
{
    long long _unk0x00[4];
};
struct Object_141834280_5
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    int n24;                            // 0x24
    unsigned short n28;                 // 0x28
    unsigned short n2A;                 // 0x2A
    unsigned short n2C;                 // 0x2C
    char _unk0x2E[0x2];
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
};
struct Object_141834280_6
{
    __m128 n00;                         // 0x00
};

float bcGetX(void*);   // 0x00000001406EA8B0
void sub_00000001414C3120(void*);   // 0x00000001414C3120
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
bool sub_0000000141838150(Object_141838150*, Object_141838150_1*);   // 0x0000000141838150
void* sub_00000001418390A0(void*, void*, void*);   // 0x00000001418390A0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_0000000141840370(Object_141840370*, Object_141840370_1*, void*, void*, void*);   // 0x0000000141840370
// iblis: differs the result is used here
bool sub_000000014188D900(Object_14188D900*);   // 0x000000014188D900

// 0x0000000141834280
int sub_0000000141834280(Object_141834280* pArg1, Object_141834280_6* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = &pArg1->p00->n628;
    Object_141834280_2* pLocal2 = (Object_141834280_2*)sub_00000001418250F0((Object_1418250F0*)pLocal1, nArg4);
    if (!sub_0000000141838150((Object_141838150*)(&pArg1->n08), (Object_141838150_1*)(&pLocal2->n80)))
    {
        return 3;
    }
    Object_141834280_3 tLocal3;
    sub_00000001414C3120(&tLocal3);
    Object_141834280_4 tLocal4;
    sub_00000001418390A0(pLocal2, &tLocal4, pArg1->p00);
    unsigned char nLocal5 = (unsigned char)sub_0000000141840370((Object_141840370*)pLocal2, (Object_141840370_1*)pArg1->p00, &tLocal4, &tLocal3, pArg3);
    if (nLocal5)
    {
#line 3157 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
        D2_ASSERT_TEXT(sub_000000014188D900((Object_14188D900*)(&tLocal3)), "output.IsValid()");
        pArg1->n18 = 1;
        __m128 nLocal6 = tLocal3.n20;
        float fLocal7 = bcGetX(&nLocal6);
        pArg1->p10->f20 = fLocal7;
        pArg1->p10->n24 = tLocal3.n30;
        pArg1->p10->n10 = tLocal3.n10;
        pArg1->p10->n00 = tLocal3.n00;
        pArg1->p10->n36 = pArg1->p00->n504;
        pArg1->p10->n30 = pLocal2->n88;
        pArg1->p10->n34 = pLocal2->n90;
        pArg1->p10->n2C = pLocal2->n96;
        if (pLocal2->n20 == 3 || pLocal2->n20 == 4)
        {
            pArg1->p10->n28 = tLocal3.n34;
            pArg1->p10->n2A = tLocal3.n36;
        }
        else
        {
            pArg1->p10->n28 = pLocal2->n92;
            pArg1->p10->n2A = pLocal2->n94;
        }
        pArg2->n00 = tLocal3.n20;
        return 2;
    }
    return 3;
}
