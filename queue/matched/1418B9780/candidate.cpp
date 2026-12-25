// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414DD6D0;
struct Object_1414DD6D0_1;
struct Object_1414E6A20;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_141878670;
struct Object_141878670_3;
struct Object_1418BCFA0;
struct Object_1418BD420;
struct Object_1418BD500;
struct Object_1418BD540;
struct Object_1418BD580;
struct Object_1418BD580_1;
struct Object_1418BDA30;
struct Object_1418C4AE0;
struct Object_1418C4AE0_4;
struct Object_1418B9780;
struct Object_1418B9780_1;
struct Object_1418B9780_2;
struct Object_1418B9780_3;
struct Object_1418B9780_4;
struct Object_1418B9780_5;
struct Object_1418B9780_6;
struct Object_1418B9780_7;
struct Object_1418B9780_8;
struct Object_1418B9780_9;
struct Object_1418B9780_10;
struct Object_1418B9780_11;
struct Object_1418B9780
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};
struct Object_1418B9780_1
{
    long long _unk0x00[514];
};
struct Object_1418B9780_2
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    void* p38;                          // 0x38
};
struct Object_1418B9780_3
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
};
struct Object_1418B9780_6
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2E];
};
struct Object_1418B9780_4
{
    void* _unk0x00[16];
    unsigned short n80;                 // 0x80
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[1];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[3];
    Object_1418B9780_6 aB0[4];
    void* _unk0x170[2];
    int _unk0x180;
    unsigned short n184;                // 0x184
    short n186;                         // 0x186
};
struct Object_1418B9780_5
{
    char _unk0x00[0x688];
    unsigned char n688;                 // 0x688
    char _unk0x689[0x17];
    unsigned char n6A0;                 // 0x6A0
};
struct Object_1418B9780_7
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};
struct Object_1418B9780_8
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    int n38;                            // 0x38
};
struct Object_1418B9780_9
{
    long long _unk0x00[32];
};
struct Object_1418B9780_10
{
    char _unk0x00[0xC0];
    __m128 nC0;                         // 0xC0
    char _unk0xD0[0x26];
    short nF6;                          // 0xF6
};
struct Object_1418B9780_11
{
    __m128 n00;                         // 0x00
    char _unk0x10[0x20];
};

struct Object_1418BCE60
{
    Object_1418BCE60();   // 0x00000001418BCE60
    void* _unk0x00[1];
};
__m128 sub_00000001414DD6D0(Object_1414DD6D0*, Object_1414DD6D0_1*);   // 0x00000001414DD6D0
void* sub_00000001414E6A20(Object_1414E6A20*);   // 0x00000001414E6A20
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
void* sub_0000000141825170(void*, int);   // 0x0000000141825170
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
void sub_0000000141878670(Object_141878670*, Object_141878670_3*, int);   // 0x0000000141878670
void sub_00000001418B81F0(void*, void*, void*, void*, int, void*, void*);   // 0x00000001418B81F0
void sub_00000001418BCFA0(Object_1418BCFA0*);   // 0x00000001418BCFA0
void sub_00000001418BD420(Object_1418BD420*);   // 0x00000001418BD420
int sub_00000001418BD500(Object_1418BD500*);   // 0x00000001418BD500
void* sub_00000001418BD540(Object_1418BD540*);   // 0x00000001418BD540
void sub_00000001418BD580(Object_1418BD580*, Object_1418BD580_1*);   // 0x00000001418BD580
void sub_00000001418BDA30(Object_1418BDA30*);   // 0x00000001418BDA30
void sub_00000001418C4AE0(Object_1418C4AE0*, Object_1418C4AE0_4*, int);   // 0x00000001418C4AE0
void sub_0000000141946770(void*, void*, void*, void*, void*);   // 0x0000000141946770

// 0x00000001418B9780
bool sub_00000001418B9780(Object_1418B9780_2* pArg1, Object_1418B9780_5* pArg2, Object_1418B9780_8* pArg3, Object_1418B9780* pArg4, void* pArg5, unsigned short nArg6, void* pArg7, Object_1418B9780_7* pArg8, void* pArg9, unsigned char nArg10)
{
    char nLocal1 = (char)pArg4->n20;
    int nLocal2 = pArg4->n24;
    Object_1418B9780_1 tLocal3;
    ((Object_1418BCE60*)(&tLocal3))->Object_1418BCE60::Object_1418BCE60();
    int nLocal4 = 0;
    for (; nLocal4 < pArg1->n30; ++nLocal4)
    {
        int nLocal5 = ((Object_1418B9780_3*)pArg1->p38)[nLocal4].n00;
        Object_1418B9780_4 tLocal6;
        sub_00000001414E6A20((Object_1414E6A20*)(&tLocal6));
        if (nLocal1 == 3)
        {
            void* pLocal7 = &pArg2->n688;
            void* pLocal8 = sub_0000000141825420(pLocal7, nLocal2);
            sub_0000000141878670((Object_141878670*)pLocal8, (Object_141878670_3*)(&tLocal6), nLocal5);
        }
        else
        {
            void* pLocal9 = &pArg2->n6A0;
            void* pLocal10 = sub_0000000141825170(pLocal9, nLocal2);
            sub_00000001418C4AE0((Object_1418C4AE0*)pLocal10, (Object_1418C4AE0_4*)(&tLocal6), nLocal5);
        }
        if (nArg10)
        {
            sub_00000001418BD420((Object_1418BD420*)(&((Object_1418B9780_3*)pArg1->p38)[nLocal4].n10));
        }
        sub_00000001418BDA30((Object_1418BDA30*)(&tLocal6.n90));
        sub_0000000141946770(&tLocal6.n90, &((Object_1418B9780_3*)pArg1->p38)[nLocal4].n10, &tLocal6, pArg5, pArg7);
        if (tLocal6.n186 > 0)
        {
            tLocal6.n184 = nArg6;
            int nLocal11 = 0;
            for (; nLocal11 < tLocal6.n186; ++nLocal11)
            {
                tLocal6.aB0[nLocal11].n00 = tLocal6.n80;
            }
            sub_00000001418BD580((Object_1418BD580*)(&tLocal3), (Object_1418BD580_1*)(&tLocal6.n90));
        }
    }
    if (!sub_00000001418BD500((Object_1418BD500*)(&tLocal3)))
    {
        unsigned char nLocal12 = 0;
        sub_00000001418BCFA0((Object_1418BCFA0*)(&tLocal3));
        return *(bool*)&nLocal12;
    }
    __m128 nLocal13 = pArg8->n10;
    int nLocal14 = sub_00000001418BD500((Object_1418BD500*)(&tLocal3));
    void* pLocal15 = sub_00000001418BD540((Object_1418BD540*)(&tLocal3));
    __m128 nLocal16 = nLocal13;
    sub_00000001418B81F0(pArg1, pArg2, pArg3, pLocal15, nLocal14, &nLocal16, pArg9);
    int nLocal17 = 0;
    for (; nLocal17 < pArg3->n38; ++nLocal17)
    {
        Object_1418B9780_10* pLocal18 = (Object_1418B9780_10*)((Object_1418B9780_9*)pArg3->p30 + nLocal17);
#line 1064 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\mesh_contact.cpp"
        D2_ASSERT_TEXT(pLocal18->nF6 <= 4, "manifold->m_pointCount <= dm_maxManifoldPoints");
        __m128 nLocal19 = pLocal18->nC0;
        __m128 nLocal20 = pArg8->n10;
        __m128 nLocal21 = sub_00000001414DD6D0((Object_1414DD6D0*)(&nLocal20), (Object_1414DD6D0_1*)(&nLocal19));
        pLocal18->nC0 = nLocal21;
        int nLocal22 = 0;
        for (; nLocal22 < pLocal18->nF6; ++nLocal22)
        {
            __m128 nLocal23 = ((Object_1418B9780_11*)pLocal18)[nLocal22].n00;
            __m128 nLocal24 = sub_00000001414E75F0((Object_1414E75F0*)pArg8, (Object_1414E75F0_1*)(&nLocal23));
            ((Object_1418B9780_11*)pLocal18)[nLocal22].n00 = nLocal24;
        }
    }
    unsigned char nLocal25 = 1;
    sub_00000001418BCFA0((Object_1418BCFA0*)(&tLocal3));
    return *(bool*)&nLocal25;
}
