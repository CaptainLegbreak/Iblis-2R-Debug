// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1414C3120;
struct Object_1414E6A20;
struct Object_141801700;
struct Object_141801750;
struct Object_141802610;
struct Object_141802610_1;
struct Object_1418026F0;
struct Object_1418026F0_1;
struct Object_1418376D0;
struct Object_1418376D0_1;
struct Object_141887520;
struct Object_141887520_1;
struct Object_141887520_2;
struct Object_1418C8E50;
struct Object_1418C8E50_1;
struct Object_1418C8E50_2;
struct Object_1418C8E50_3;
struct Object_1418C8E50_4;
struct Object_1418C8E50_5;
struct Object_1418C8E50_6;
struct Object_1418C8E50_7;
struct Object_1418C8E50_8;
struct Object_1418C8E50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x6];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_1418C8E50_1
{
    void* p00;                          // 0x00
};
struct Object_1418C8E50_2
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
};
struct Object_1418C8E50_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[3];
    __m128 n40;                         // 0x40
    void* _unk0x50[10];
    unsigned char nA0;                  // 0xA0
    unsigned char _unk0xA1;
    unsigned short _unk0xA2;
    int _unk0xA4;
    void* _unk0xA8[3];
    __m128 nC0;                         // 0xC0
    void* _unk0xD0[4];
    unsigned char nF0;                  // 0xF0
    unsigned char _unk0xF1;
    unsigned short _unk0xF2;
    int _unk0xF4;
    void* _unk0xF8[3];
    __m128 n110;                        // 0x110
    void* _unk0x120[4];
    unsigned char n140;                 // 0x140
    unsigned char _unk0x141;
    unsigned short _unk0x142;
    int _unk0x144;
    void* _unk0x148[3];
    __m128 n160;                        // 0x160
    void* _unk0x170[4];
    unsigned char n190;                 // 0x190
    unsigned char _unk0x191;
    unsigned short _unk0x192;
    int _unk0x194;
    void* _unk0x198[3];
    __m128 n1B0;                        // 0x1B0
    void* _unk0x1C0[4];
};
struct Object_1418C8E50_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
};
struct Object_1418C8E50_5
{
    __m128 n00;                         // 0x00
};
struct Object_1418C8E50_6
{
    long long _unk0x00[16];
};
struct Object_1418C8E50_7
{
    long long _unk0x00[10];
};
struct Object_1418C8E50_8
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    unsigned short n34;                 // 0x34
    unsigned short n36;                 // 0x36
    short n38;                          // 0x38
    char _unk0x3A[0x2];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};

extern __m128 g_0000000145FF95E0;   // 0x0000000145FF95E0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
void* sub_00000001414C3120(Object_1414C3120*);   // 0x00000001414C3120
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
void* sub_00000001414E6A20(Object_1414E6A20*);   // 0x00000001414E6A20
__m128 sub_00000001414E70E0(__m128);   // 0x00000001414E70E0
// iblis: differs a struct is passed by value
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
void* sub_0000000141802610(Object_141802610*, Object_141802610_1*);   // 0x0000000141802610
void* sub_00000001418026F0(Object_1418026F0*, Object_1418026F0_1*);   // 0x00000001418026F0
bool sub_0000000141837280(__m128, __m128);   // 0x0000000141837280
// iblis: differs a struct is passed by value
__m128 sub_0000000141837400(__m128, __m128);   // 0x0000000141837400
// iblis: differs a struct is passed by value
unsigned char sub_00000001418376D0(Object_1418376D0*, Object_1418376D0_1*);   // 0x00000001418376D0
bool sub_0000000141887520(Object_141887520_2*, Object_141887520_1*, Object_141887520*);   // 0x0000000141887520

// 0x00000001418C8E50
bool sub_00000001418C8E50(Object_1418C8E50* pArg1, Object_1418C8E50_8* pArg2, Object_1418C8E50_5* pArg3, Object_1418C8E50_4* pArg4, int nArg5, int nArg6)
{
    if (nArg5 < 0 || pArg1->n00 <= nArg5 || nArg6 < 0 || pArg1->n04 <= nArg6)
    {
        return false;
    }
    Object_1418C8E50_1 tLocal1;
    tLocal1.p00 = (void*)((long long*)pArg1->p18)[pArg1->n04 * nArg5 + nArg6];
    int nLocal2 = *(unsigned char*)((char*)&tLocal1 + 7);
    if (nLocal2 == 4)
    {
        return false;
    }
    int nLocal3 = nArg5 + 1;
    int nLocal4 = nArg6 + 1;
    float fLocal5 = ((Object_1418C8E50_2*)pArg1->p18)[pArg1->n04 * nArg5 + nArg6].f00;
    float fLocal6 = ((Object_1418C8E50_2*)pArg1->p18)[pArg1->n04 * nArg5 + nLocal4].f00;
    float fLocal7 = ((Object_1418C8E50_2*)pArg1->p18)[pArg1->n04 * nLocal3 + nArg6].f00;
    float fLocal8 = ((Object_1418C8E50_2*)pArg1->p18)[pArg1->n04 * nLocal3 + nLocal4].f00;
    float fLocal9 = (float)nArg5 * pArg1->f08;
    float fLocal10 = (float)nArg6 * pArg1->f08;
    float fLocal11 = fLocal9 + pArg1->f08;
    float fLocal12 = fLocal10 + pArg1->f08;
    __m128 nLocal13 = bcVecSet(fLocal9, fLocal10, fLocal5, 0.0f);
    __m128 nLocal14 = bcVecSet(fLocal9, fLocal12, fLocal6, 0.0f);
    __m128 nLocal15 = bcVecSet(fLocal11, fLocal10, fLocal7, 0.0f);
    __m128 nLocal16 = bcVecSet(fLocal11, fLocal12, fLocal8, 0.0f);
    __m128 nLocal17 = sub_0000000141123480(nLocal15, nLocal16);
    __m128 nLocal18 = sub_0000000141123480(nLocal13, nLocal14);
    __m128 nLocal19 = sub_0000000141123480(nLocal18, nLocal17);
    Object_1418C8E50_3 tLocal20;
    tLocal20.n00 = nLocal19;
    __m128 nLocal21 = sub_0000000141123440(nLocal15, nLocal16);
    __m128 nLocal22 = sub_0000000141123440(nLocal13, nLocal14);
    __m128 nLocal23 = sub_0000000141123440(nLocal22, nLocal21);
    tLocal20.n10 = nLocal23;
    sub_0000000141801750((Object_141801750*)(&tLocal20), pArg4->n40);
    sub_0000000141801700((Object_141801700*)(&tLocal20.n10), pArg4->n40);
    if (!sub_00000001418376D0((Object_1418376D0*)(&tLocal20), (Object_1418376D0_1*)(&pArg4->n00)))
    {
        return false;
    }
    __m128 nLocal24;
    sub_00000001418026F0((Object_1418026F0*)(&tLocal20), (Object_1418026F0_1*)(&nLocal24));
    __m128 nLocal25;
    sub_0000000141802610((Object_141802610*)(&tLocal20), (Object_141802610_1*)(&nLocal25));
    __m128 nLocal26 = sub_0000000141110BB0(pArg3->n00, nLocal25);
    __m128 nLocal27 = sub_0000000141837400(nLocal24, pArg4->n30);
    __m128 nLocal28 = bcCross(nLocal26, pArg4->n20);
    __m128 nLocal29 = sub_00000001414E70E0(nLocal28);
    __m128 nLocal30 = sub_0000000141110BB0(nLocal29, nLocal27);
    if (sub_0000000141837280(nLocal30, g_0000000145FF95E0))
    {
        return false;
    }
    unsigned char nLocal31 = 0;
    *(Object_1418C8E50_6*)(&tLocal20.n20) = *(Object_1418C8E50_6*)pArg3;
    int nLocal32 = 0;
    bool nLocal33;
    if (!nLocal2)
    {
        nLocal33 = (nArg5 & 1) == (nArg6 & 1);
    }
    else
    {
        if (nLocal2 == 1)
        {
            nLocal33 = 1;
        }
        else
        {
#line 971 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\height_field.cpp"
            D2_ASSERT_TEXT(nLocal2 == 2, "cellType == dmCellType::e_negativeDiagonal");
            nLocal33 = 0;
        }
    }
    if (nLocal33)
    {
        __m128 aLocal34[9];
        sub_00000001414E6A20((Object_1414E6A20*)aLocal34);
        aLocal34[0] = nLocal13;
        aLocal34[1] = nLocal15;
        aLocal34[2] = nLocal16;
        sub_00000001414C3120((Object_1414C3120*)(&tLocal20.nA0));
        unsigned char nLocal35 = (unsigned char)sub_0000000141887520((Object_141887520_2*)aLocal34, (Object_141887520_1*)(&tLocal20.nA0), (Object_141887520*)(&tLocal20.n20));
        if (nLocal35)
        {
            nLocal31 = 1;
            *(Object_1418C8E50_7*)pArg2 = *(Object_1418C8E50_7*)(&tLocal20.nA0);
            nLocal32 = (pArg1->n04 - 1) * nArg5 + nArg6 << 1;
            tLocal20.n40 = tLocal20.nC0;
        }
        __m128 aLocal36[9];
        sub_00000001414E6A20((Object_1414E6A20*)aLocal36);
        aLocal36[0] = nLocal13;
        aLocal36[1] = nLocal16;
        aLocal36[2] = nLocal14;
        sub_00000001414C3120((Object_1414C3120*)(&tLocal20.nF0));
        unsigned char nLocal37 = (unsigned char)sub_0000000141887520((Object_141887520_2*)aLocal36, (Object_141887520_1*)(&tLocal20.nF0), (Object_141887520*)(&tLocal20.n20));
        if (nLocal37)
        {
            nLocal31 = 1;
            *(Object_1418C8E50_7*)pArg2 = *(Object_1418C8E50_7*)(&tLocal20.nF0);
            nLocal32 = ((pArg1->n04 - 1) * nArg5 + nArg6) * 2 + 1;
            tLocal20.n40 = tLocal20.n110;
        }
    }
    else
    {
        __m128 aLocal38[9];
        sub_00000001414E6A20((Object_1414E6A20*)aLocal38);
        aLocal38[0] = nLocal13;
        aLocal38[1] = nLocal15;
        aLocal38[2] = nLocal14;
        sub_00000001414C3120((Object_1414C3120*)(&tLocal20.n140));
        unsigned char nLocal39 = (unsigned char)sub_0000000141887520((Object_141887520_2*)aLocal38, (Object_141887520_1*)(&tLocal20.n140), (Object_141887520*)(&tLocal20.n20));
        if (nLocal39)
        {
            nLocal31 = 1;
            *(Object_1418C8E50_7*)pArg2 = *(Object_1418C8E50_7*)(&tLocal20.n140);
            nLocal32 = (pArg1->n04 - 1) * nArg5 + nArg6 << 1;
            tLocal20.n40 = tLocal20.n160;
        }
        __m128 aLocal40[9];
        sub_00000001414E6A20((Object_1414E6A20*)aLocal40);
        aLocal40[0] = nLocal15;
        aLocal40[1] = nLocal16;
        aLocal40[2] = nLocal14;
        sub_00000001414C3120((Object_1414C3120*)(&tLocal20.n190));
        unsigned char nLocal41 = (unsigned char)sub_0000000141887520((Object_141887520_2*)aLocal40, (Object_141887520_1*)(&tLocal20.n190), (Object_141887520*)(&tLocal20.n20));
        if (nLocal41)
        {
            nLocal31 = 1;
            *(Object_1418C8E50_7*)pArg2 = *(Object_1418C8E50_7*)(&tLocal20.n190);
            nLocal32 = ((pArg1->n04 - 1) * nArg5 + nArg6) * 2 + 1;
            tLocal20.n40 = tLocal20.n1B0;
        }
    }
    if (nLocal31)
    {
        pArg2->n30 = nLocal32;
        pArg2->n34 = *(unsigned short*)((char*)&tLocal1 + 4);
        if (pArg1->p20)
        {
            pArg2->n36 = ((unsigned short (*)(void*, int, unsigned char))pArg1->p20)(pArg1, nLocal32, *(unsigned char*)((char*)&tLocal1 + 6));
        }
        else
        {
            pArg2->n36 = pArg1->n10;
        }
        pArg2->n38 = -1;
    }
    pArg2->n40 = 1;
    pArg2->n3C = 0;
    return *(bool*)&nLocal31;
}
