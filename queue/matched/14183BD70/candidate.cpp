// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Arg_1418D6FA0;
struct Object_1414E75F0;
struct Object_1418016B0;
struct Object_1418253B0;
struct Object_141837620;
struct Object_141837620_1;
struct Object_1418376D0;
struct Object_1418376D0_1;
struct Object_141837780;
struct Object_141837780_2;
struct Object_141847F30;
struct Object_141848820;
struct Object_14184BD40;
struct Object_1418636C0;
struct Object_141882340;
struct Object_1418D6FA0;
struct Object_1418D7060;
struct Object_1418D7890;
struct Object_1418D7890_1;
struct Object_1418DB810_15;
struct Object_1418DB810_2;
struct Object_1418EB7B0;
struct Object_1418EEB30;
struct Object_1418EEB30_1;
struct Object_1418EEB30_2;
struct Object_14183BD70;
struct Object_14183BD70_1;
struct Object_14183BD70_2;
struct Object_14183BD70_3;
struct Object_14183BD70_4;
struct Object_14183BD70_5;
struct Object_14183BD70_6;
struct Object_14183BD70_7;
struct Object_14183BD70_8;
struct Object_14183BD70_9;
struct Object_14183BD70_10;
struct Object_14183BD70_11;
struct Object_14183BD70_12;
struct Object_14183BD70_13;
struct Object_14183BD70_14;
struct Object_14183BD70
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    char n20;                           // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x10];
    int n38;                            // 0x38
    char _unk0x3C[0x20];
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    char _unk0x64[0x34];
    char n98;                           // 0x98
};
struct Object_14183BD70_1
{
    char _unk0x00[0x5F8];
    unsigned char n5F8;                 // 0x5F8
    char _unk0x5F9[0x47];
    unsigned char n640;                 // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                 // 0x670
};
struct Object_14183BD70_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x127];
    float f168;                         // 0x168
    char _unk0x16C[0x40];
    char n1AC;                          // 0x1AC
};
struct Object_14183BD70_3
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    int n48;                            // 0x48
    int n4C;                            // 0x4C
};
struct Object_14183BD70_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    float f40;                          // 0x40
    char _unk0x44[0xC];
    __m128 n50;                         // 0x50
    float f60;                          // 0x60
    char _unk0x64[0xC];
    __m128 n70;                         // 0x70
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    char _unk0xA0[0x10];
    __m128 nB0;                         // 0xB0
    char _unk0xC0[0x10];
    __m128 nD0;                         // 0xD0
    __m128 nE0;                         // 0xE0
    char _unk0xF0[0x10];
    __m128 n100;                        // 0x100
    __m128 n110;                        // 0x110
    char _unk0x120[0x10];
    unsigned char n130;                 // 0x130
    char _unk0x131[0x1F];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x1F];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x1F];
    unsigned char n190;                 // 0x190
    char _unk0x191[0x1F];
    unsigned char n1B0;                 // 0x1B0
    char _unk0x1B1[0xB];
    unsigned char n1BC;                 // 0x1BC
    char _unk0x1BD[0x3];
    unsigned char n1C0;                 // 0x1C0
    char _unk0x1C1[0x1F];
    unsigned char n1E0;                 // 0x1E0
    char _unk0x1E1[0x1F];
    unsigned char n200;                 // 0x200
    char _unk0x201[0x1F];
    unsigned char n220;                 // 0x220
    char _unk0x221[0x1F];
    unsigned char n240;                 // 0x240
    char _unk0x241[0xB];
    unsigned char n24C;                 // 0x24C
    char _unk0x24D[0x3];
    __m128 n250;                        // 0x250
    char _unk0x260[0x30];
    __m128 n290;                        // 0x290
    char _unk0x2A0[0x10];
    __m128 n2B0;                        // 0x2B0
    char _unk0x2C0[0x30];
    __m128 n2F0;                        // 0x2F0
    char _unk0x300[0x10];
};
struct Object_14183BD70_5
{
    long long _unk0x00[4];
};
struct Object_14183BD70_6
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_14183BD70_7
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_14183BD70_8
{
    void* _unk0x00[2];
};
struct Object_14183BD70_9
{
    __m128 n00;                         // 0x00
};
struct Object_14183BD70_10
{
    void* _unk0x00[2];
};
struct Object_14183BD70_11
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};
struct Object_14183BD70_12
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    float f20;                          // 0x20
};
struct Object_14183BD70_13
{
    void* _unk0x00[2];
};
struct Object_14183BD70_14
{
    __m128 n00;                         // 0x00
    float f10;                          // 0x10
};

struct Object_141824F90
{
    void* sub_0000000141824F90(int);   // 0x0000000141824F90
    void* _unk0x00[1];
};
struct Object_141825010
{
    void* sub_0000000141825010(int);   // 0x0000000141825010
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF0D30;   // 0x0000000145FF0D30
extern __m128 g_0000000145FF0D40;   // 0x0000000145FF0D40
extern __m128 g_0000000145FF1C40;   // 0x0000000145FF1C40
extern __m128 g_0000000145FF1C60;   // 0x0000000145FF1C60
// iblis: differs here it is one vector
extern __m128 g_0000000145FF1C70;   // 0x0000000145FF1C70
__m128 bcDot3(__m128, __m128);   // 0x00000001406EA7D0
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123480(__m128, __m128);   // 0x0000000141123480
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001413D5490(__m128);   // 0x00000001413D5490
// iblis: differs a struct is passed by value
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E70E0(__m128);   // 0x00000001414E70E0
// iblis: differs a struct is passed by value
bool bcIsZeroSafe3(__m128);   // 0x00000001414E7350
// iblis: differs a struct is passed by value
__m128 bcNormalize3(__m128);   // 0x00000001414E73F0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
__m128 sub_00000001418004B0(__m128);   // 0x00000001418004B0
// iblis: differs a struct is passed by value
__m128 bcSplat(__m128, __m128);   // 0x00000001418004F0
// iblis: differs a struct is passed by value
void* sub_00000001418016B0(Object_1418016B0*, __m128);   // 0x00000001418016B0
// iblis: differs a struct is passed by value
bool dmGE(__m128, __m128);   // 0x0000000141804570
// iblis: differs a struct is passed by value
bool dmGT(__m128, __m128);   // 0x0000000141804650
// iblis: differs a struct is passed by value
bool dmLE(__m128, __m128);   // 0x0000000141804DA0
// iblis: differs a struct is passed by value
bool dmLT(__m128, __m128);   // 0x0000000141804E10
// iblis: differs a struct is passed by value
__m128 sub_0000000141805E40(__m128, __m128);   // 0x0000000141805E40
// iblis: differs a struct is passed by value
void* sub_0000000141825340(void*, int);   // 0x0000000141825340
void* sub_00000001418253B0(Object_1418253B0*, int);   // 0x00000001418253B0
__m128 sub_0000000141837620(Object_141837620*, Object_141837620_1*);   // 0x0000000141837620
unsigned char sub_00000001418376D0(Object_1418376D0*, Object_1418376D0_1*);   // 0x00000001418376D0
void* sub_0000000141837780(Object_141837780*, Object_141837780_2*, __m128);   // 0x0000000141837780
// iblis: differs a struct is passed by value
void sub_0000000141847EB0(void*);   // 0x0000000141847EB0
void* sub_0000000141847F30(Object_141847F30*);   // 0x0000000141847F30
void* sub_0000000141847F90(void*);   // 0x0000000141847F90
void* sub_0000000141848820(Object_141848820*);   // 0x0000000141848820
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
float sub_000000014184C4B0(void*);   // 0x000000014184C4B0
float sub_000000014184C6B0(__m128);   // 0x000000014184C6B0
// iblis: differs a struct is passed by value
void sub_00000001418636C0(Object_1418636C0*, void*, __m128, __m128, unsigned char);   // 0x00000001418636C0
// iblis: differs a struct is passed by value
float sub_0000000141882340(Object_141882340*);   // 0x0000000141882340
void sub_00000001418D6FA0(Object_1418D6FA0*, Arg_1418D6FA0*);   // 0x00000001418D6FA0
void sub_00000001418D7060(Object_1418D7060*, void*);   // 0x00000001418D7060
__m128 sub_00000001418D7890(void*, void*, Object_1418D7890*, Object_1418D7890_1*);   // 0x00000001418D7890
void sub_00000001418DB810(Object_1418DB810_15*, Object_1418DB810_2*);   // 0x00000001418DB810
float sub_00000001418EB7B0(Object_1418EB7B0*);   // 0x00000001418EB7B0
void* sub_00000001418EEB30(Object_1418EEB30*, Object_1418EEB30_2*, Object_1418EEB30_1*);   // 0x00000001418EEB30
extern "C" float sinf(float);

extern Object_14183BD70_5 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014183BD70
float sub_000000014183BD70(Object_14183BD70* pArg1, Object_14183BD70_1* pArg2, Object_14183BD70_3* pArg3)
{
    if (pArg1->n20 == 4 || pArg1->n20 == 3)
    {
        return 0.0f;
    }
    if (pArg1->n98 != 1 || pArg1->f5C == 0.0f)
    {
        return 0.0f;
    }
    void* pLocal1 = &pArg2->n5F8;
    Object_14183BD70_2* pLocal2 = (Object_14183BD70_2*)((Object_141824F90*)pLocal1)->sub_0000000141824F90(pArg1->n38);
    if (pLocal2->n1AC)
    {
        return 0.0f;
    }
    __m128 nLocal3 = sub_0000000141123A60(pArg3->f34 + pArg3->f38);
    __m128 nLocal4 = sub_0000000141110BB0(pArg3->n10, nLocal3);
    Object_14183BD70_4 tLocal5;
    tLocal5.n70 = nLocal4;
    __m128 nLocal6 = sub_0000000141110BF0(pArg3->n10, nLocal3);
    tLocal5.n80 = nLocal6;
    if (!sub_00000001418376D0((Object_1418376D0*)(&pArg1->n00), (Object_1418376D0_1*)(&tLocal5.n70)))
    {
        return 0.0f;
    }
    *(Object_14183BD70_5*)(&tLocal5.n10) = *(Object_14183BD70_5*)(&pLocal2->n10);
    __m128 nLocal7 = pArg3->n10;
    __m128 nLocal8 = g_0000000145FF0D40;
    __m128 nLocal9 = g_0000000145FF0D30;
    if (pArg3->n48 == 1)
    {
        nLocal8 = pArg3->n00;
        switch (pArg1->n20)
        {
        case 0:
        default:
        {
            void* pLocal10 = &pArg2->n640;
            Object_14183BD70_6* pLocal11 = (Object_14183BD70_6*)sub_00000001418253B0((Object_1418253B0*)pLocal10, pArg1->n24);
            __m128 nLocal12 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5.n10), pLocal11->n00);
            __m128 nLocal13 = sub_0000000141123A60(pLocal11->f10);
            if (!bcIsZeroSafe3(nLocal13))
            {
                nLocal7 = nLocal12;
            }
            else
            {
                __m128 nLocal14 = sub_0000000141110BB0(pArg3->n10, nLocal12);
                __m128 nLocal15 = bcDot3(nLocal14, nLocal14);
                __m128 nLocal16 = sub_00000001414DCC20(nLocal13, nLocal13);
                if (dmGT(nLocal15, nLocal16))
                {
                    __m128 nLocal17 = sub_0000000141805E40(nLocal14, nLocal15);
                    __m128 nLocal18 = sub_00000001414DCC20(nLocal13, nLocal17);
                    __m128 nLocal19 = sub_0000000141110BF0(nLocal12, nLocal18);
                    nLocal7 = nLocal19;
                }
            }
            break;
        }
        case 1:
        {
            void* pLocal20 = &pArg2->n658;
            Object_14183BD70_7* pLocal21 = (Object_14183BD70_7*)((Object_141825010*)pLocal20)->sub_0000000141825010(pArg1->n24);
            sub_0000000141847F30((Object_141847F30*)(&tLocal5.nD0));
            __m128 nLocal22 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5.n10), pLocal21->n00);
            tLocal5.nD0 = nLocal22;
            __m128 nLocal23 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5.n10), pLocal21->n10);
            tLocal5.nE0 = nLocal23;
            sub_0000000141848820((Object_141848820*)(&tLocal5.n90));
            tLocal5.n90 = pArg3->n10;
                __m128 nLocal25;
                Object_14183BD70_8 tLocal26;
            __m128 nLocal24 = sub_00000001418D7890(&nLocal25, &tLocal26, (Object_1418D7890*)(&tLocal5.nD0), (Object_1418D7890_1*)(&tLocal5.n90));
            if (false)
            {
                sub_0000000141847EB0(&nLocal24);
            }
            __m128 nLocal27 = sub_0000000141123A60(pLocal21->f20);
            if (!bcIsZeroSafe3(nLocal27))
            {
                nLocal7 = nLocal25;
            }
            else
            {
                __m128 nLocal28 = sub_0000000141110BB0(pArg3->n10, nLocal25);
                __m128 nLocal29 = bcDot3(nLocal28, nLocal28);
                __m128 nLocal30 = sub_00000001414DCC20(nLocal27, nLocal27);
                if (dmGT(nLocal29, nLocal30))
                {
                    __m128 nLocal31 = sub_0000000141805E40(nLocal28, nLocal29);
                    __m128 nLocal32 = sub_00000001414DCC20(nLocal27, nLocal31);
                    __m128 nLocal33 = sub_0000000141110BF0(nLocal25, nLocal32);
                    nLocal7 = nLocal33;
                }
            }
            break;
        }
        case 2:
        {
            void* pLocal34 = &pArg2->n670;
            void* pLocal35 = sub_0000000141825340(pLocal34, pArg1->n24);
            sub_0000000141848820((Object_141848820*)(&tLocal5.n30));
            tLocal5.n30 = pArg3->n10;
            tLocal5.f40 = 0.0f;
            sub_0000000141847F90(&tLocal5.n130);
            sub_000000014184BD40((Object_14184BD40*)(&tLocal5.n1B0));
            tLocal5.n1BC = 0;
            sub_00000001418D7060((Object_1418D7060*)(&tLocal5.n130), pLocal35);
            sub_00000001418D6FA0((Object_1418D6FA0*)(&tLocal5.n150), (Arg_1418D6FA0*)(&tLocal5.n30));
            *(Object_14183BD70_5*)(&tLocal5.n170) = *(Object_14183BD70_5*)(&tLocal5.n10);
            *(Object_14183BD70_5*)(&tLocal5.n190) = g_000000014826EEC0;
            sub_00000001418DB810((Object_1418DB810_15*)(&tLocal5.n250), (Object_1418DB810_2*)(&tLocal5.n130));
            if (dmGT(tLocal5.n290, g_0000000145FF1C60))
            {
                nLocal7 = tLocal5.n250;
            }
        }
        }
        Object_14183BD70_10 tLocal36;
        nLocal9 = ((Object_14183BD70_9*)sub_0000000141837780((Object_141837780*)pArg3, (Object_141837780_2*)(&tLocal36), nLocal7))->n00;
    }
    else
    {
        if (pArg3->n48 == 2)
        {
            switch (pArg1->n20)
            {
            case 0:
            default:
            {
                void* pLocal37 = &pArg2->n640;
                Object_14183BD70_11* pLocal38 = (Object_14183BD70_11*)sub_00000001418253B0((Object_1418253B0*)pLocal37, pArg1->n24);
                __m128 nLocal39 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5.n10), pLocal38->n00);
                __m128 nLocal40 = sub_0000000141110BB0(pArg3->n10, nLocal39);
                if (bcIsZeroSafe3(nLocal40))
                {
                    __m128 nLocal41 = bcNormalize3(nLocal40);
                    __m128 nLocal42 = sub_00000001418004B0(nLocal41);
                    nLocal8 = nLocal42;
                    __m128 nLocal43 = sub_0000000141123A60(pLocal38->f10);
                    __m128 nLocal44 = bcDot3(nLocal40, nLocal40);
                    __m128 nLocal45 = sub_00000001414DCC20(nLocal43, nLocal43);
                    if (dmGT(nLocal44, nLocal45))
                    {
                        __m128 nLocal46 = sub_00000001414DCC20(nLocal43, nLocal41);
                        __m128 nLocal47 = sub_0000000141110BF0(nLocal39, nLocal46);
                        nLocal7 = nLocal47;
                    }
                }
                break;
            }
            case 1:
            {
                void* pLocal48 = &pArg2->n658;
                Object_14183BD70_12* pLocal49 = (Object_14183BD70_12*)((Object_141825010*)pLocal48)->sub_0000000141825010(pArg1->n24);
                sub_0000000141847F30((Object_141847F30*)(&tLocal5.n100));
                __m128 nLocal50 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5.n10), pLocal49->n00);
                tLocal5.n100 = nLocal50;
                __m128 nLocal51 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5.n10), pLocal49->n10);
                tLocal5.n110 = nLocal51;
                sub_0000000141848820((Object_141848820*)(&tLocal5.nB0));
                tLocal5.nB0 = pArg3->n10;
                    Object_14183BD70_13 tLocal54;
                    __m128 nLocal53;
                __m128 nLocal52 = sub_00000001418D7890(&nLocal53, &tLocal54, (Object_1418D7890*)(&tLocal5.n100), (Object_1418D7890_1*)(&tLocal5.nB0));
                if (false)
                {
                    sub_0000000141847EB0(&nLocal52);
                }
                __m128 nLocal55 = sub_0000000141110BB0(pArg3->n10, nLocal53);
                if (bcIsZeroSafe3(nLocal55))
                {
                    __m128 nLocal56 = bcNormalize3(nLocal55);
                    __m128 nLocal57 = sub_00000001418004B0(nLocal56);
                    nLocal8 = nLocal57;
                    __m128 nLocal58 = sub_0000000141123A60(pLocal49->f20);
                    __m128 nLocal59 = bcDot3(nLocal55, nLocal55);
                    __m128 nLocal60 = sub_00000001414DCC20(nLocal58, nLocal58);
                    if (dmGT(nLocal59, nLocal60))
                    {
                        __m128 nLocal61 = sub_00000001414DCC20(nLocal58, nLocal56);
                        __m128 nLocal62 = sub_0000000141110BF0(nLocal53, nLocal61);
                        nLocal7 = nLocal62;
                    }
                }
                break;
            }
            case 2:
            {
                void* pLocal63 = &pArg2->n670;
                void* pLocal64 = sub_0000000141825340(pLocal63, pArg1->n24);
                sub_0000000141848820((Object_141848820*)(&tLocal5.n50));
                tLocal5.n50 = pArg3->n10;
                tLocal5.f60 = 0.0f;
                sub_0000000141847F90(&tLocal5.n1C0);
                sub_000000014184BD40((Object_14184BD40*)(&tLocal5.n240));
                tLocal5.n24C = 0;
                sub_00000001418D7060((Object_1418D7060*)(&tLocal5.n1C0), pLocal64);
                sub_00000001418D6FA0((Object_1418D6FA0*)(&tLocal5.n1E0), (Arg_1418D6FA0*)(&tLocal5.n50));
                *(Object_14183BD70_5*)(&tLocal5.n200) = *(Object_14183BD70_5*)(&tLocal5.n10);
                *(Object_14183BD70_5*)(&tLocal5.n220) = g_000000014826EEC0;
                sub_00000001418DB810((Object_1418DB810_15*)(&tLocal5.n2B0), (Object_1418DB810_2*)(&tLocal5.n1C0));
                if (dmGT(tLocal5.n2F0, g_0000000145FF1C60))
                {
                    nLocal7 = tLocal5.n2B0;
                    __m128 nLocal65 = sub_0000000141110BB0(nLocal7, pArg3->n10);
                    __m128 nLocal66 = bcNormalize3(nLocal65);
                    nLocal8 = nLocal66;
                    break;
                }
                __m128 nLocal67 = pArg3->n10;
                __m128 nLocal68 = sub_0000000141837620((Object_141837620*)(&tLocal5.n10), (Object_141837620_1*)(&nLocal67));
                __m128 nLocal69 = nLocal68;
                    __m128 nLocal70;
                sub_00000001418EEB30((Object_1418EEB30*)pLocal64, (Object_1418EEB30_2*)(&nLocal70), (Object_1418EEB30_1*)(&nLocal69));
                __m128 nLocal71 = sub_00000001414DD6D0(tLocal5.n20, nLocal70);
                __m128 nLocal72 = sub_00000001418004B0(nLocal71);
                nLocal8 = nLocal72;
            }
            }
            nLocal9 = ((Object_14183BD70_9*)sub_0000000141837780((Object_141837780*)pArg3, (Object_141837780_2*)(&tLocal5), nLocal7))->n00;
        }
        else
        {
#line 1179 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
            D2_ASSERT_TEXT(pArg3->n48 == 3, "explosion.m_type == dm_coneExplosion");
            switch (pArg1->n20)
            {
            case 0:
            {
                void* pLocal73 = &pArg2->n640;
                Object_14183BD70_14* pLocal74 = (Object_14183BD70_14*)sub_00000001418253B0((Object_1418253B0*)pLocal73, pArg1->n24);
                __m128 nLocal75 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal5.n10), pLocal74->n00);
                __m128 nLocal76 = pArg3->n10;
                __m128 nLocal77 = sub_0000000141123A60(pArg3->f34);
                __m128 nLocal78 = sub_0000000141110BB0(nLocal75, nLocal76);
                if (bcIsZeroSafe3(nLocal78))
                {
                    __m128 nLocal79 = bcNormalize3(nLocal78);
                    nLocal8 = nLocal79;
                }
                __m128 nLocal80 = sub_00000001413D5490(nLocal78);
                __m128 nLocal81 = sub_0000000141123A60(pLocal74->f10);
                if (dmLT(nLocal80, nLocal81))
                {
                    nLocal7 = nLocal76;
                    nLocal9 = g_0000000145FF0D30;
                }
                else
                {
                    __m128 nLocal82 = pArg3->n00;
                    __m128 nLocal83 = bcDot3(nLocal78, nLocal82);
                    __m128 nLocal84 = sub_00000001414DCC20(nLocal83, nLocal82);
                    __m128 nLocal85 = sub_0000000141110BB0(nLocal78, nLocal84);
                    __m128 nLocal86 = sub_00000001413D5490(nLocal83);
                    __m128 nLocal87 = sub_00000001413D5490(nLocal85);
                    __m128 nLocal88 = sub_0000000141123A60(sinf(0.5f * pArg3->f44));
                    __m128 nLocal89 = sub_00000001414DCC20(nLocal86, nLocal88);
                    __m128 nLocal90 = sub_0000000141110BB0(nLocal89, nLocal87);
                    if (dmGE(nLocal90, nLocal81))
                    {
                        sub_00000001418016B0((Object_1418016B0*)(&nLocal9), g_0000000145FF0D30);
                    }
                    else
                    {
                        __m128 nLocal91 = sub_00000001418004B0(nLocal81);
                        __m128 nLocal92 = sub_0000000141110BB0(nLocal89, nLocal87);
                        if (dmLE(nLocal92, nLocal91))
                        {
                            return 0.0f;
                        }
                        else
                        {
                            __m128 nLocal93 = sub_00000001414DCC20(g_0000000145FF1C40, nLocal81);
                            __m128 nLocal94 = sub_0000000141110BF0(nLocal89, nLocal81);
                            __m128 nLocal95 = sub_0000000141110BB0(nLocal94, nLocal87);
                            __m128 nLocal96 = bcSplat(nLocal95, nLocal93);
                            sub_00000001418016B0((Object_1418016B0*)(&nLocal9), nLocal96);
                        }
                    }
                    __m128 nLocal97 = sub_0000000141110BB0(nLocal77, nLocal80);
                    if (dmGE(nLocal97, nLocal81))
                    {
                        sub_00000001418016B0((Object_1418016B0*)(&nLocal9), g_0000000145FF0D30);
                    }
                    else
                    {
                        __m128 nLocal98 = sub_00000001418004B0(nLocal81);
                        __m128 nLocal99 = sub_0000000141110BB0(nLocal77, nLocal80);
                        if (dmLE(nLocal99, nLocal98))
                        {
                            return 0.0f;
                        }
                        else
                        {
                            __m128 nLocal100 = sub_00000001414DCC20(g_0000000145FF1C40, nLocal81);
                            __m128 nLocal101 = sub_0000000141110BF0(nLocal77, nLocal81);
                            __m128 nLocal102 = sub_0000000141110BB0(nLocal101, nLocal80);
                            __m128 nLocal103 = bcSplat(nLocal102, nLocal100);
                            sub_00000001418016B0((Object_1418016B0*)(&nLocal9), nLocal103);
                        }
                    }
                    __m128 nLocal104 = sub_00000001414DCC20(nLocal81, nLocal8);
                    __m128 nLocal105 = sub_0000000141110BB0(nLocal75, nLocal104);
                    nLocal7 = nLocal105;
                }
                break;
            }
            default:
                return 0.0f;
            }
        }
    }
    __m128 nLocal106 = nLocal9;
    __m128 nLocal107 = sub_0000000141123A60(pArg1->f5C);
    __m128 nLocal108 = nLocal107;
    __m128 nLocal109 = sub_00000001414DCC20(nLocal108, nLocal106);
    __m128 nLocal110 = sub_0000000141123A60(pArg1->f60 * pArg3->f3C);
    __m128 nLocal111 = sub_0000000141123A60(pArg3->f30);
    __m128 nLocal112 = pArg3->n20;
    __m128 nLocal113 = sub_00000001414E70E0(nLocal111);
    __m128 nLocal114 = sub_00000001414DCC20(nLocal110, nLocal113);
    __m128 nLocal115 = nLocal114;
    __m128 nLocal116 = sub_00000001414DCC20(nLocal115, nLocal112);
    __m128 nLocal117 = sub_00000001414DCC20(nLocal111, nLocal8);
    __m128 nLocal118 = sub_0000000141110BF0(nLocal117, nLocal116);
    __m128 nLocal119 = sub_00000001414DCC20(nLocal109, nLocal118);
    if (pArg3->n4C == 1)
    {
        float fLocal120 = 0.0f;
        switch (pArg1->n20)
        {
        case 0:
        default:
        {
            void* pLocal121 = &pArg2->n640;
            void* pLocal122 = sub_00000001418253B0((Object_1418253B0*)pLocal121, pArg1->n24);
            fLocal120 = sub_0000000141882340((Object_141882340*)pLocal122);
            break;
        }
        case 1:
        {
            void* pLocal123 = &pArg2->n658;
            void* pLocal124 = ((Object_141825010*)pLocal123)->sub_0000000141825010(pArg1->n24);
            fLocal120 = sub_000000014184C4B0(pLocal124);
            break;
        }
        case 2:
        {
            void* pLocal125 = &pArg2->n670;
            void* pLocal126 = sub_0000000141825340(pLocal125, pArg1->n24);
            fLocal120 = sub_00000001418EB7B0((Object_1418EB7B0*)pLocal126);
        }
        }
#line 1291 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\fixture.cpp"
        D2_ASSERT_TEXT(fLocal120 > 0.0f, "shapeRadius > 0.0f");
        __m128 nLocal127 = sub_0000000141123A60(fLocal120);
        __m128 nLocal128 = sub_0000000141123480(nLocal127, nLocal3);
        __m128 nLocal129 = sub_00000001414DCC20(g_0000000145FF1C70, nLocal128);
        __m128 nLocal130 = sub_00000001414DCC20(nLocal129, nLocal128);
        sub_00000001418016B0((Object_1418016B0*)(&nLocal119), nLocal130);
    }
    float fLocal131 = pLocal2->f168 * sub_000000014184C6B0(nLocal119);
    if (fLocal131 > 0.164041996f)
    {
        __m128 nLocal132 = g_0000000145FF0D30;
        __m128 nLocal133 = g_0000000145FF0D30;
        __m128 nLocal134 = sub_0000000141123A60(pArg3->f40);
        __m128 nLocal135 = nLocal134;
        __m128 nLocal136 = sub_0000000141110BB0(nLocal135, nLocal133);
        __m128 nLocal137 = sub_00000001414DCC20(nLocal9, nLocal136);
        __m128 nLocal138 = nLocal137;
        __m128 nLocal139 = sub_0000000141110BF0(nLocal138, nLocal132);
        sub_00000001418016B0((Object_1418016B0*)(&pLocal2->n30), nLocal139);
        sub_00000001418016B0((Object_1418016B0*)(&pLocal2->n40), nLocal139);
        sub_00000001418636C0((Object_1418636C0*)pLocal2, pArg2, nLocal119, nLocal7, 1);
        return fLocal131;
    }
    return 0.0f;
}
