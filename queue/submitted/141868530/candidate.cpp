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
struct Object_1418002F0;
struct Object_141801700;
struct Object_141801750;
struct Object_141802610;
struct Object_141802610_1;
struct Object_1418026F0;
struct Object_1418026F0_1;
struct Object_141806670;
struct Object_1418376D0;
struct Object_1418376D0_1;
struct Object_141838150;
struct Object_141838150_1;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_141840370;
struct Object_141840370_1;
struct Object_14188D540;
struct Object_14188D540_4;
struct Object_14188D540_5;
struct Object_14188D540_6;
struct Object_141868530;
struct Object_141868530_1;
struct Object_141868530_2;
struct Object_141868530_3;
struct Object_141868530_4;
struct Object_141868530_5;
struct Object_141868530_6;
struct Object_141868530_7;
struct Object_141868530
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
    char _unk0x34[0xC];
    __m128 n40;                         // 0x40
    float f50;                          // 0x50
    float f54;                          // 0x54
    unsigned short n58;                 // 0x58
    char _unk0x5A[0x6];
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    unsigned char n70;                  // 0x70
};
struct Object_141868530_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int _unk0x3C;
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    unsigned short n70;                 // 0x70
    unsigned char n72;                  // 0x72
    unsigned char _unk0x73;
    int _unk0x74;
    void* _unk0x78[1];
    unsigned char n80;                  // 0x80
    unsigned char _unk0x81;
    unsigned short _unk0x82;
    int _unk0x84;
    void* _unk0x88[1];
    unsigned char n90;                  // 0x90
    unsigned char _unk0x91;
    unsigned short _unk0x92;
    int _unk0x94;
    void* _unk0x98[1];
    __m128 nA0;                         // 0xA0
    __m128 nB0;                         // 0xB0
    unsigned char nC0;                  // 0xC0
    unsigned char _unk0xC1;
    unsigned short _unk0xC2;
    int _unk0xC4;
    void* _unk0xC8[3];
    __m128 nE0;                         // 0xE0
    int _unk0xF0;
    unsigned short nF4;                 // 0xF4
    unsigned short nF6;                 // 0xF6
    unsigned short nF8;                 // 0xF8
    unsigned short _unk0xFA;
    int _unk0xFC;
    void* _unk0x100[2];
};
struct Object_141868530_2
{
    char _unk0x00[0x158];
    int n158;                           // 0x158
};
struct Object_141868530_3
{
    char _unk0x00[0x504];
    unsigned short n504;                // 0x504
    char _unk0x506[0x122];
    unsigned char n628;                 // 0x628
};
struct Object_141868530_4
{
    char _unk0x00[0x20];
    char n20;                           // 0x20
    char _unk0x21[0x1B];
    int n3C;                            // 0x3C
    char _unk0x40[0x40];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x7];
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    unsigned short n90;                 // 0x90
    unsigned short n92;                 // 0x92
    unsigned short n94;                 // 0x94
    unsigned short n96;                 // 0x96
};
struct Object_141868530_5
{
    long long _unk0x00[4];
};
struct Object_141868530_6
{
    long long _unk0x00[4];
};
struct Object_141868530_7
{
    Object_141868530_7() = default; Object_141868530_7(int);
    int n00;                            // 0x00
    int _unk0x04;
    int n08;                            // 0x08
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};

extern __m128 g_0000000145FF4710;   // 0x0000000145FF4710
extern __m128 g_0000000145FF48F0;   // 0x0000000145FF48F0
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_00000001414C3120(Object_1414C3120*);   // 0x00000001414C3120
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 sub_00000001414E70E0(__m128);   // 0x00000001414E70E0
// iblis: differs a struct is passed by value
void* sub_00000001418002F0(Object_1418002F0*);   // 0x00000001418002F0
void* sub_0000000141801700(Object_141801700*, __m128);   // 0x0000000141801700
// iblis: differs a struct is passed by value
void* sub_0000000141801750(Object_141801750*, __m128);   // 0x0000000141801750
// iblis: differs a struct is passed by value
void* sub_0000000141802610(Object_141802610*, Object_141802610_1*);   // 0x0000000141802610
void* sub_00000001418026F0(Object_1418026F0*, Object_1418026F0_1*);   // 0x00000001418026F0
bool sub_0000000141806670(Object_141806670*);   // 0x0000000141806670
bool sub_0000000141837280(__m128, __m128);   // 0x0000000141837280
// iblis: differs a struct is passed by value
__m128 sub_0000000141837400(__m128, __m128);   // 0x0000000141837400
// iblis: differs a struct is passed by value
unsigned char sub_00000001418376D0(Object_1418376D0*, Object_1418376D0_1*);   // 0x00000001418376D0
bool sub_0000000141838150(Object_141838150*, Object_141838150_1*);   // 0x0000000141838150
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
bool sub_0000000141840370(Object_141840370*, Object_141840370_1*, void*, void*, void*);   // 0x0000000141840370
// iblis: differs the result is used here
void* sub_0000000141848950(void*, int);   // 0x0000000141848950
void* sub_000000014188D540(Object_14188D540*, Object_14188D540_6*, Object_14188D540_4*, Object_14188D540_5*);   // 0x000000014188D540

// 0x0000000141868530
void sub_0000000141868530(Object_141868530_2* pArg1, Object_141868530_3* pArg2, void* pArg3, Object_141868530* pArg4)
{
#line 1627 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
    D2_ASSERT_TEXT(sub_0000000141806670((Object_141806670*)pArg4), "input->IsValid()");
    __m128 nLocal1 = pArg4->n00;
    __m128 nLocal2 = pArg4->n10;
    __m128 nLocal3 = sub_0000000141123A60(pArg4->f50);
    Object_141868530_1 tLocal4;
    sub_00000001418002F0((Object_1418002F0*)(&tLocal4));
    tLocal4.n00 = nLocal1;
    tLocal4.n10 = nLocal2;
    tLocal4.n50 = nLocal3;
    tLocal4.p30 = pArg4->p28;
    tLocal4.n38 = pArg4->n30;
    tLocal4.n40 = pArg4->n40;
    __m128 nLocal5 = sub_0000000141123A60(pArg4->f20);
    tLocal4.n20 = nLocal5;
    __m128 nLocal6 = sub_0000000141123A60(pArg4->f54);
    tLocal4.n60 = nLocal6;
    tLocal4.n72 = pArg4->n70;
    tLocal4.n70 = pArg4->n58;
    __m128 nLocal7;
    sub_000000014188D540((Object_14188D540*)(&tLocal4), (Object_14188D540_6*)(&nLocal7), (Object_14188D540_4*)(&nLocal1), (Object_14188D540_5*)(&nLocal2));
    __m128 nLocal8 = sub_0000000141110BB0(nLocal2, nLocal1);
    __m128 nLocal9 = g_0000000145FF48F0;
    __m128 nLocal10 = sub_00000001414E70E0(nLocal8);
    __m128 nLocal11 = nLocal10;
    __m128 nLocal12 = sub_0000000141110BF0(nLocal11, nLocal9);
    __m128 nLocal13 = sub_00000001414DCC20(tLocal4.n20, nLocal8);
    __m128 nLocal14 = sub_0000000141110BF0(nLocal1, nLocal13);
    __m128 nLocal15 = sub_0000000141123480(nLocal1, nLocal14);
    tLocal4.nA0 = nLocal15;
    __m128 nLocal16 = sub_0000000141123440(nLocal1, nLocal14);
    tLocal4.nB0 = nLocal16;
    int nLocal17 = pArg1->n158;
    while (nLocal17 != -1)
    {
        void* pLocal18 = &pArg2->n628;
        Object_141868530_4* pLocal19 = (Object_141868530_4*)sub_0000000141848950(pLocal18, nLocal17);
        if (!sub_0000000141838150((Object_141838150*)(&pArg4->n58), (Object_141838150_1*)(&pLocal19->n80)))
        {
            nLocal17 = pLocal19->n3C;
            continue;
        }
        *(Object_141868530_5*)(&tLocal4.n80) = *(Object_141868530_5*)pLocal19;
        sub_0000000141801750((Object_141801750*)(&tLocal4.n80), nLocal7);
        sub_0000000141801700((Object_141801700*)(&tLocal4.n90), nLocal7);
        if (!sub_00000001418376D0((Object_1418376D0*)(&tLocal4.n80), (Object_1418376D0_1*)(&tLocal4.nA0)))
        {
            nLocal17 = pLocal19->n3C;
            continue;
        }
        __m128 nLocal20;
        sub_0000000141802610((Object_141802610*)(&tLocal4.n80), (Object_141802610_1*)(&nLocal20));
        __m128 nLocal21;
        sub_00000001418026F0((Object_1418026F0*)(&tLocal4.n80), (Object_1418026F0_1*)(&nLocal21));
        __m128 nLocal22 = sub_0000000141110BB0(nLocal1, nLocal20);
        __m128 nLocal23 = sub_0000000141837400(nLocal21, nLocal12);
        __m128 nLocal24 = bcCross(nLocal22, nLocal8);
        __m128 nLocal25 = sub_00000001414E70E0(nLocal24);
        __m128 nLocal26 = sub_0000000141110BB0(nLocal25, nLocal23);
        if (sub_0000000141837280(nLocal26, g_0000000145FF4710))
        {
            nLocal17 = pLocal19->n3C;
            continue;
        }
        sub_00000001414C3120((Object_1414C3120*)(&tLocal4.nC0));
        Object_141868530_6 tLocal27;
        sub_00000001418390A0((Object_1418390A0*)pLocal19, &tLocal27, (Object_1418390A0_1*)pArg2);
        unsigned char nLocal28 = (unsigned char)sub_0000000141840370((Object_141840370*)pLocal19, (Object_141840370_1*)pArg2, &tLocal27, &tLocal4.nC0, &tLocal4);
        if (nLocal28)
        {
            Object_141868530_7 tLocal29;
            tLocal29.n0E = pArg2->n504;
            tLocal29.n08 = pLocal19->n88;
            tLocal29.n0C = pLocal19->n90;
            if (pLocal19->n20 != 3 && pLocal19->n20 != 4)
            {
                tLocal4.nF4 = pLocal19->n92;
                tLocal4.nF6 = pLocal19->n94;
            }
            tLocal4.nF8 = pLocal19->n96;
            tLocal29.n00 = ((int (*)(void*, void*, void*))pArg3)(&tLocal4.nC0, (void*)(*(long long*)((char*)&tLocal29 + 8)), pArg4->p60);
            switch (tLocal29.n00)
            {
            case 1:
                return;
            case 2:
            {
                tLocal4.n20 = tLocal4.nE0;
                __m128 nLocal30 = sub_00000001414DCC20(tLocal4.n20, nLocal8);
                __m128 nLocal31 = sub_0000000141110BF0(nLocal1, nLocal30);
                nLocal14 = nLocal31;
                __m128 nLocal32 = sub_0000000141123480(nLocal1, nLocal14);
                tLocal4.nA0 = nLocal32;
                __m128 nLocal33 = sub_0000000141123440(nLocal1, nLocal14);
                tLocal4.nB0 = nLocal33;
                break;
                break;
            }
            case 0:
#line 1731 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\body.cpp"
                D2_ASSERT_TEXT(false, "false");
            }
        }
        nLocal17 = pLocal19->n3C;
    }
}
