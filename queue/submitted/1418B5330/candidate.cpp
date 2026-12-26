// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141833380;
struct Object_1418669D0;
struct Object_1418669D0_1;
struct Object_1418679C0;
struct Object_1418679C0_1;
struct Object_1418B5330;
struct Object_1418B5330_1;
struct Object_1418B5330_2;
struct Object_1418B5330_3;
struct Object_1418B5330
{
    Object_1418B5330_1* p00;            // 0x00
    char _unk0x08[0x48];
    __m128 n50;                         // 0x50
    char _unk0x60[0x30];
    void* p90;                          // 0x90
    char _unk0x98[0x28];
    int nC0;                            // 0xC0
    char _unk0xC4[0x14];
    unsigned char nD8;                  // 0xD8
};
struct Object_1418B5330_1
{
    char _unk0x00[0x4F0];
    void* p4F0;                         // 0x4F0
    int n4F8;                           // 0x4F8
    char _unk0x4FC[0xFC];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x1F7];
    unsigned char n7F0;                 // 0x7F0
};
struct Object_1418B5330_2
{
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    void* _unk0x08[55];
};
struct Object_1418B5330_3
{
    int n00;                            // 0x00
    char _unk0x04[0x190];
    int n194;                           // 0x194
    char _unk0x198[0x2];
    unsigned char n19A;                 // 0x19A
    char _unk0x19B[0x11];
    char n1AC;                          // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                 // 0x1AE
    char _unk0x1AF[0x5];
    unsigned char n1B4;                 // 0x1B4
};

int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
int sub_000000014182FC60(void*);   // 0x000000014182FC60
void* sub_00000001418302D0(void*);   // 0x00000001418302D0
int sub_0000000141833380(Object_141833380*, int*);   // 0x0000000141833380
void sub_00000001418669D0(Object_1418669D0*, Object_1418669D0_1*);   // 0x00000001418669D0
unsigned char sub_00000001418679C0(Object_1418679C0*, Object_1418679C0_1*);   // 0x00000001418679C0

// 0x00000001418B5330
void sub_00000001418B5330(Object_1418B5330* pArg1)
{
    if (!pArg1->nD8)
    {
        return;
    }
    void* pLocal1 = sub_00000001418302D0(&pArg1->p00->n5F8);
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->nC0; ++nLocal2)
    {
        Object_1418B5330_3* pLocal3 = (Object_1418B5330_3*)(&((Object_1418B5330_2*)pLocal1)[((int*)pArg1->p90)[nLocal2]].n00);
        if (pLocal3->n1AC == 2)
        {
            continue;
        }
        pLocal3->n1B4 = 0;
        sub_00000001418669D0((Object_1418669D0*)pLocal3, (Object_1418669D0_1*)pArg1->p00);
#line 417 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(pLocal3->n194 == -1, "body->m_awakeIndex == dm_nullIndex");
        pLocal3->n194 = sub_000000014182FC60(&pArg1->p00->n7F0);
        void* pLocal4 = &pArg1->p00->n7F0;
        sub_0000000141833380((Object_141833380*)pLocal4, &pLocal3->n00);
        pLocal3->n1AE = 1;
        if (pLocal3->n1AC)
        {
            continue;
        }
        __m128 nLocal5 = pArg1->n50;
        if (!sub_00000001418679C0((Object_1418679C0*)pLocal3, (Object_1418679C0_1*)(&nLocal5)))
        {
            continue;
        }
        pLocal3->n1B4 = 1;
        pLocal3->n19A = 0;
#line 436 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\island.cpp"
        D2_ASSERT_TEXT(pArg1->p00->n4F8 < sub_000000014182FBA0(&pArg1->p00->n5F8), "m_world->m_toiBodyCount < m_world->m_bodies.GetCeiling()");
        ((int*)pArg1->p00->p4F0)[pArg1->p00->n4F8] = pLocal3->n00;
        ++pArg1->p00->n4F8;
    }
}
