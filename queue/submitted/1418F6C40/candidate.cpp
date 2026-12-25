// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418FC250;
struct Object_1418FC530;
struct Object_141900510;
struct Object_1418F6C40;
struct Object_1418F6C40_1;
struct Object_1418F6C40_2;
struct Object_1418F6C40_3;
struct Object_1418F6C40_4;
struct Object_1418F6C40_5;
struct Object_1418F6C40_6;
struct Object_1418F6C40_7;
struct Object_1418F6C40_8;
struct Object_1418F6C40
{
    int n00;                            // 0x00
};
struct Object_1418F6C40_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x4];
    void* p48;                          // 0x48
    char _unk0x50[0xC28];
    void* pC78;                         // 0xC78
    char _unk0xC80[0x10];
    __m128 nC90;                        // 0xC90
    int nCA0;                           // 0xCA0
    char _unk0xCA4[0xC];
    float fCB0;                         // 0xCB0
};
struct Object_1418F6C40_2
{
    long long _unk0x00[10];
};
struct Object_1418F6C40_3
{
    long long _unk0x00[14];
};
struct Object_1418F6C40_4
{
    long long _unk0x00[10];
};
struct Object_1418F6C40_5
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x8];
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    __m128 n30;                         // 0x30
    int n40;                            // 0x40
    char _unk0x44[0x4];
    unsigned char n48;                  // 0x48
};
struct Object_1418F6C40_6
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* _unk0x28[1];
};
struct Object_1418F6C40_7
{
    int n00;                            // 0x00
};
struct Object_1418F6C40_8
{
    int n00;                            // 0x00
    char _unk0x04[0x1C];
    void* p20;                          // 0x20
};

struct Object_1419031F0
{
    void sub_00000001419031F0(int);   // 0x00000001419031F0
    void* _unk0x00[1];
};
extern __m128 g_0000000145FFE340;   // 0x0000000145FFE340
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* bcMax(void*, void*);   // 0x00000001404AA3B0
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
// iblis: differs the object is seen here through a placeholder type of this unit
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void Init(void*);   // 0x00000001418F8890
void sub_00000001418F8CD0(void*, void*, void*);   // 0x00000001418F8CD0
bool sub_00000001418F9170(void*);   // 0x00000001418F9170
void* sub_00000001418FC250(Object_1418FC250*);   // 0x00000001418FC250
void sub_00000001418FC290(void*, void*);   // 0x00000001418FC290
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001418FC530(Object_1418FC530*);   // 0x00000001418FC530
void sub_00000001418FC870(void*);   // 0x00000001418FC870
void sub_00000001418FD1E0(void*);   // 0x00000001418FD1E0
void* sub_0000000141900510(Object_141900510*);   // 0x0000000141900510
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001418F6C40
bool sub_00000001418F6C40(Object_1418F6C40_1* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Init(pArg1);
#line 1849 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(nArg3 >= 4, "count >= 4");
#line 1850 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(nArg4 >= 4, "maxVertexCountIn >= 4");
    int nLocal1 = ((Object_1418F6C40*)sub_0000000140618580(&nArg3, &nArg4))->n00;
    pArg1->n10 = nArg3;
    int nLocal2 = nLocal1;
    int nLocal3 = nLocal2 * 2 - 4;
    int nLocal4 = nLocal2 * 3 - 6;
    pArg1->n20 = nLocal3 * 3;
    pArg1->n38 = nLocal4 * 6;
    int nLocal5 = (int)((long long)pArg1->n10 * 80 + (long long)pArg1->n20 * 112 + (long long)pArg1->n38 * 56);
    pArg1->p00 = sub_00000001417D4D50(nLocal5, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp", 0x760, (void*)"dmHullBuilder::BuildBase");
    memset(pArg1->p00, 0, (long long)nLocal5);
    void* pLocal6 = pArg1->p00;
    pArg1->p08 = pLocal6;
    pLocal6 = &((Object_1418F6C40_2*)pLocal6)[pArg1->n10];
    pArg1->p18 = pLocal6;
    pLocal6 = &((Object_1418F6C40_3*)pLocal6)[pArg1->n20];
    pArg1->p30 = pLocal6;
    pArg1->n24 = 0;
    pArg1->n28 = 0;
    pArg1->n3C = 0;
    pArg1->n40 = 0;
    pArg1->fCB0 = 0.0164041985f;
    int nLocal7 = 0;
    for (; nLocal7 < pArg1->n10; ++nLocal7)
    {
        Object_1418F6C40_5* pLocal8 = (Object_1418F6C40_5*)((Object_1418F6C40_4*)pArg1->p08 + nLocal7);
        pLocal8->n30 = ((__m128*)pArg2)[nLocal7];
        pLocal8->n28 = nLocal7;
        pLocal8->n40 = nLocal7;
        pLocal8->n48 = 0;
        pLocal8->p18 = 0;
    }
    __m128 nLocal9 = sub_0000000141123A60(0.0164041985f);
    __m128 nLocal10 = sub_0000000141123A60(1.00000007e-05f);
    __m128 nLocal11 = nLocal9;
    __m128 nLocal12 = nLocal10;
    sub_00000001418F8CD0(pArg1, &nLocal12, &nLocal11);
    pArg1->pC78 = sub_00000001417D4D50(24, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp", 0x77E, (void*)"dmHullBuilder::BuildBase");
    Object_1418F6C40_6 tLocal13;
    tLocal13.p18 = sub_0000000140335550((void*)24, pArg1->pC78);
    sub_0000000141900510((Object_141900510*)tLocal13.p18);
    tLocal13.p20 = pArg1->pC78;
    ((Object_1419031F0*)tLocal13.p20)->sub_00000001419031F0(pArg1->n10);
    unsigned char nLocal14 = (unsigned char)sub_00000001418F9170(pArg1);
    if (!nLocal14)
    {
        return false;
    }
    tLocal13.n00 = nLocal1 - 4;
    tLocal13.n04 = 0;
    tLocal13.n08 = ((Object_1418F6C40_7*)bcMax(&tLocal13.n04, &tLocal13))->n00;
    int nLocal15 = 0;
    for (; nLocal15 < tLocal13.n08; ++nLocal15)
    {
        tLocal13.p10 = sub_00000001418FC250((Object_1418FC250*)pArg1);
        if (!tLocal13.p10)
        {
            break;
        }
        sub_00000001418FC290(pArg1, tLocal13.p10);
    }
    pArg1->nC90 = g_0000000145FFE340;
    pArg1->nCA0 = -1;
    sub_00000001418FC530((Object_1418FC530*)pArg1);
    sub_00000001418FC870(pArg1);
    sub_00000001418FD1E0(pArg1);
    int nLocal16 = 0;
    Object_1418F6C40_8* pLocal17 = (Object_1418F6C40_8*)pArg1->p48;
    for (; pLocal17; pLocal17 = (Object_1418F6C40_8*)pLocal17->p20)
    {
        pLocal17->n00 = nLocal16;
        ++nLocal16;
    }
#line 1972 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\hull_builder.cpp"
    D2_ASSERT_TEXT(nLocal16 == pArg1->n24, "faceIndex == m_faceCount");
    return true;
}
