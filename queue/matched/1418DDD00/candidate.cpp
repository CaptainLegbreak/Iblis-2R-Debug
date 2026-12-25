// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_141110BB0;
struct Object_141110BB0_1;
struct Object_141110BF0;
struct Object_141110BF0_1;
struct Object_141123440;
struct Object_141123440_1;
struct Object_1418002F0;
struct Object_1418004F0;
struct Object_1418004F0_1;
struct Object_141837540_1;
struct Object_141837540_3;
struct Object_141847F30;
struct Object_1418DDD00;
struct Object_1418DDD00_1;
struct Object_1418DDD00_2;
struct Object_1418DDD00_3;
struct Object_1418DDD00_4;
struct Object_1418DDD00_1;
struct Object_1418DDD00_6;
struct Object_1418DDD00
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    __m128 n10;                         // 0x10
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    __m128 n30;                         // 0x30
    unsigned char n40;                  // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x1F];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
};
struct Object_1418DDD00_1
{
    long long _unk0x00[8];
};
struct Object_1418DDD00_2
{
    void* _unk0x00[8];
};
struct Object_1418DDD00_3
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    char _unk0x30[0x20];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
    float f70;                          // 0x70
    char _unk0x74[0xC];
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    char _unk0xB0[0x50];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x3F];
};
struct Object_1418DDD00_4
{
    void* _unk0x00[8];
};
struct Object_1418DDD00_6
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};

extern __m128 g_0000000145FFCDE0;   // 0x0000000145FFCDE0
__m128 bcDot3(void*, void*);   // 0x00000001406EA7D0
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123440(Object_141123440*, Object_141123440_1*);   // 0x0000000141123440
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
void sub_00000001414C3120(void*);   // 0x00000001414C3120
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
__m128 bcCross(__m128, __m128);   // 0x00000001414DD240
__m128 bcNormalize3(void*);   // 0x00000001414E73F0
void* sub_00000001418002F0(Object_1418002F0*);   // 0x00000001418002F0
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
__m128 bcSplat(Object_1418004F0*, Object_1418004F0_1*);   // 0x00000001418004F0
bool dmGT(void*, void*);   // 0x0000000141804650
bool dmGTZ(void*);   // 0x00000001418046C0
bool dmLE(void*, void*);   // 0x0000000141804DA0
bool dmLT(void*, void*);   // 0x0000000141804E10
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void* sub_0000000141847F30(Object_141847F30*);   // 0x0000000141847F30
bool sub_0000000141883950(void*, void*, void*, void*);   // 0x0000000141883950

// 0x00000001418DDD00
unsigned char sub_00000001418DDD00(Object_1418DDD00_6* pArg1, Object_1418DDD00* pArg2)
{
#line 2108 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(pArg2->n08 == 3, "input->proxyA.m_count == 3");
#line 2109 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\distance.cpp"
    D2_ASSERT_TEXT(pArg2->n28 == 1, "input->proxyB.m_count == 1");
    __m128 nLocal1 = pArg2->n80;
    __m128 nLocal2 = pArg2->n30;
    __m128 nLocal3 = pArg2->n10;
    __m128 nLocal4 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal3), (Object_141110BF0_1*)(&nLocal2));
    __m128 nLocal5 = sub_0000000141123A60(0.0656167939f);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = nLocal4;
    __m128 nLocal8 = sub_0000000141123440((Object_141123440*)(&nLocal7), (Object_141123440_1*)(&nLocal6));
    nLocal4 = nLocal8;
    Object_1418DDD00_2 tLocal9;
    Object_1418DDD00_3 tLocal10;
    *(Object_1418DDD00_1*)(&tLocal10.n100) = *(Object_1418DDD00_1*)sub_0000000141837540((Object_141837540_3*)(&tLocal9), (Object_141837540_1*)(&pArg2->n40));
    Object_1418DDD00_1 tLocal12;
    Object_1418DDD00_4 tLocal11;
    tLocal12 = *(Object_1418DDD00_1*)sub_0000000141837540((Object_141837540_3*)(&tLocal11), (Object_141837540_1*)(&pArg2->n60));
    __m128 nLocal13 = ((__m128*)pArg2->p20)[0];
    __m128 nLocal14 = sub_0000000141123AD0(&tLocal12, &nLocal13);
    __m128 nLocal15 = ((__m128*)pArg2->p00)[0];
    __m128 nLocal16 = sub_0000000141123AD0(&tLocal10.n100, &nLocal15);
    __m128 nLocal17 = nLocal14;
    __m128 nLocal18 = nLocal16;
    __m128 nLocal19 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal18), (Object_141110BB0_1*)(&nLocal17));
    __m128 nLocal20 = ((__m128*)pArg2->p00)[1];
    __m128 nLocal21 = sub_0000000141123AD0(&tLocal10.n100, &nLocal20);
    __m128 nLocal22 = nLocal14;
    __m128 nLocal23 = nLocal21;
    __m128 nLocal24 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal23), (Object_141110BB0_1*)(&nLocal22));
    __m128 nLocal25 = ((__m128*)pArg2->p00)[2];
    __m128 nLocal26 = sub_0000000141123AD0(&tLocal10.n100, &nLocal25);
    __m128 nLocal27 = nLocal14;
    __m128 nLocal28 = nLocal26;
    __m128 nLocal29 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal28), (Object_141110BB0_1*)(&nLocal27));
    __m128 nLocal30 = nLocal19;
    __m128 nLocal31 = nLocal24;
    __m128 nLocal32 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal31), (Object_141110BB0_1*)(&nLocal30));
    __m128 nLocal33 = nLocal19;
    __m128 nLocal34 = nLocal29;
    __m128 nLocal35 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal34), (Object_141110BB0_1*)(&nLocal33));
    __m128 nLocal36 = bcCross(nLocal32, nLocal35);
    __m128 nLocal37 = nLocal36;
    __m128 nLocal38 = bcNormalize3(&nLocal37);
    __m128 nLocal39 = pArg2->n90;
    __m128 nLocal40 = nLocal19;
    __m128 nLocal41 = nLocal38;
    __m128 nLocal42 = bcDot3(&nLocal41, &nLocal40);
    __m128 nLocal43 = g_0000000145FFCDE0;
    __m128 nLocal44 = nLocal1;
    __m128 nLocal45 = nLocal39;
    __m128 nLocal46 = sub_00000001414DCC20(&nLocal45, &nLocal44);
    __m128 nLocal47 = nLocal46;
    __m128 nLocal48 = nLocal38;
    __m128 nLocal49 = bcDot3(&nLocal48, &nLocal47);
    __m128 nLocal50 = nLocal42;
    __m128 nLocal51 = nLocal43;
    __m128 nLocal52 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal51), (Object_141110BB0_1*)(&nLocal50));
    __m128 nLocal53 = nLocal4;
    __m128 nLocal54 = nLocal52;
    if (dmGT(&nLocal54, &nLocal53))
    {
        __m128 nLocal55 = nLocal42;
        __m128 nLocal56 = nLocal49;
        __m128 nLocal57 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal56), (Object_141110BB0_1*)(&nLocal55));
        __m128 nLocal58 = nLocal4;
        __m128 nLocal59 = nLocal57;
        if (dmGT(&nLocal59, &nLocal58))
        {
            return 0;
        }
    }
    __m128 nLocal60 = nLocal4;
    __m128 nLocal61 = sub_00000001418004B0(&nLocal60);
    __m128 nLocal62 = nLocal42;
    __m128 nLocal63 = nLocal43;
    __m128 nLocal64 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal63), (Object_141110BB0_1*)(&nLocal62));
    __m128 nLocal65 = nLocal61;
    __m128 nLocal66 = nLocal64;
    if (dmLT(&nLocal66, &nLocal65))
    {
        __m128 nLocal67 = nLocal4;
        __m128 nLocal68 = sub_00000001418004B0(&nLocal67);
        __m128 nLocal69 = nLocal42;
        __m128 nLocal70 = nLocal49;
        __m128 nLocal71 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal70), (Object_141110BB0_1*)(&nLocal69));
        __m128 nLocal72 = nLocal68;
        __m128 nLocal73 = nLocal71;
        if (dmLT(&nLocal73, &nLocal72))
        {
            return 0;
        }
    }
    __m128 nLocal74 = nLocal1;
    __m128 nLocal75 = nLocal36;
    __m128 nLocal76 = bcDot3(&nLocal75, &nLocal74);
    __m128 nLocal77 = nLocal76;
    __m128 nLocal78 = sub_00000001418004B0(&nLocal77);
    __m128 nLocal79 = nLocal78;
    if (dmGTZ(&nLocal79))
    {
        __m128 nLocal80 = nLocal38;
        __m128 nLocal81 = nLocal4;
        __m128 nLocal82 = sub_00000001414DCC20(&nLocal81, &nLocal80);
        __m128 nLocal83 = nLocal19;
        __m128 nLocal84 = sub_00000001418004B0(&nLocal83);
        __m128 nLocal85 = nLocal82;
        __m128 nLocal86 = nLocal84;
        __m128 nLocal87 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal86), (Object_141110BB0_1*)(&nLocal85));
        __m128 nLocal88 = nLocal87;
        __m128 nLocal89 = nLocal36;
        __m128 nLocal90 = bcDot3(&nLocal89, &nLocal88);
        __m128 nLocal91 = nLocal90;
        __m128 nLocal92 = g_0000000145FFCDE0;
        if (dmLE(&nLocal92, &nLocal91))
        {
            __m128 nLocal93 = nLocal78;
            __m128 nLocal94 = nLocal90;
            if (dmLE(&nLocal94, &nLocal93))
            {
                __m128 nLocal95 = bcCross(nLocal87, nLocal1);
                __m128 nLocal96 = nLocal95;
                __m128 nLocal97 = nLocal35;
                __m128 nLocal98 = bcDot3(&nLocal97, &nLocal96);
                __m128 nLocal99 = nLocal95;
                __m128 nLocal100 = nLocal32;
                __m128 nLocal101 = bcDot3(&nLocal100, &nLocal99);
                __m128 nLocal102 = nLocal101;
                __m128 nLocal103 = sub_00000001418004B0(&nLocal102);
                __m128 nLocal104 = nLocal98;
                __m128 nLocal105 = g_0000000145FFCDE0;
                if (dmLE(&nLocal105, &nLocal104))
                {
                    __m128 nLocal106 = nLocal103;
                    __m128 nLocal107 = g_0000000145FFCDE0;
                    if (dmLE(&nLocal107, &nLocal106))
                    {
                        __m128 nLocal108 = nLocal103;
                        __m128 nLocal109 = nLocal98;
                        __m128 nLocal110 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal109), (Object_141110BF0_1*)(&nLocal108));
                        __m128 nLocal111 = nLocal78;
                        __m128 nLocal112 = nLocal110;
                        if (dmLE(&nLocal112, &nLocal111))
                        {
                            __m128 nLocal113 = nLocal78;
                            __m128 nLocal114 = nLocal90;
                            __m128 nLocal115 = bcSplat((Object_1418004F0*)(&nLocal114), (Object_1418004F0_1*)(&nLocal113));
                            pArg1->n20 = nLocal115;
                            pArg1->n10 = nLocal38;
                            __m128 nLocal116 = nLocal38;
                            __m128 nLocal117 = nLocal4;
                            __m128 nLocal118 = sub_00000001414DCC20(&nLocal117, &nLocal116);
                            __m128 nLocal119 = nLocal1;
                            __m128 nLocal120 = pArg1->n20;
                            __m128 nLocal121 = sub_00000001414DCC20(&nLocal120, &nLocal119);
                            __m128 nLocal122 = nLocal121;
                            __m128 nLocal123 = nLocal14;
                            __m128 nLocal124 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal123), (Object_141110BF0_1*)(&nLocal122));
                            __m128 nLocal125 = nLocal118;
                            __m128 nLocal126 = nLocal124;
                            __m128 nLocal127 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal126), (Object_141110BB0_1*)(&nLocal125));
                            pArg1->n00 = nLocal127;
                            return 1;
                        }
                    }
                }
            }
        }
    }
    sub_0000000141847F30((Object_141847F30*)(&tLocal10.n50));
    tLocal10.n50 = nLocal19;
    tLocal10.n60 = nLocal24;
    __m128 nLocal128 = nLocal4;
    tLocal10.f70 = bcGetX(&nLocal128);
    sub_00000001418002F0((Object_1418002F0*)(&tLocal10.n80));
    tLocal10.n80 = g_0000000145FFCDE0;
    tLocal10.n90 = nLocal1;
    tLocal10.nA0 = nLocal39;
    sub_00000001414C3120(&tLocal10);
    unsigned char nLocal129 = (unsigned char)sub_0000000141883950(&tLocal10.n50, &tLocal10, &tLocal10.n80, (void*)"");
    unsigned char nLocal130 = 0;
    if (nLocal129)
    {
        pArg1->n20 = tLocal10.n20;
        pArg1->n10 = tLocal10.n10;
        __m128 nLocal131 = tLocal10.n10;
        __m128 nLocal132 = nLocal4;
        __m128 nLocal133 = sub_00000001414DCC20(&nLocal132, &nLocal131);
        __m128 nLocal134 = nLocal1;
        __m128 nLocal135 = tLocal10.n20;
        __m128 nLocal136 = sub_00000001414DCC20(&nLocal135, &nLocal134);
        __m128 nLocal137 = nLocal136;
        __m128 nLocal138 = nLocal14;
        __m128 nLocal139 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal138), (Object_141110BF0_1*)(&nLocal137));
        __m128 nLocal140 = nLocal133;
        __m128 nLocal141 = nLocal139;
        __m128 nLocal142 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal141), (Object_141110BB0_1*)(&nLocal140));
        pArg1->n00 = nLocal142;
        tLocal10.nA0 = tLocal10.n20;
        nLocal130 = 1;
    }
    tLocal10.n50 = nLocal24;
    tLocal10.n60 = nLocal29;
    nLocal129 = (unsigned char)sub_0000000141883950(&tLocal10.n50, &tLocal10, &tLocal10.n80, (void*)"");
    if (nLocal129)
    {
        pArg1->n20 = tLocal10.n20;
        pArg1->n10 = tLocal10.n10;
        __m128 nLocal143 = tLocal10.n10;
        __m128 nLocal144 = nLocal4;
        __m128 nLocal145 = sub_00000001414DCC20(&nLocal144, &nLocal143);
        __m128 nLocal146 = nLocal1;
        __m128 nLocal147 = tLocal10.n20;
        __m128 nLocal148 = sub_00000001414DCC20(&nLocal147, &nLocal146);
        __m128 nLocal149 = nLocal148;
        __m128 nLocal150 = nLocal14;
        __m128 nLocal151 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal150), (Object_141110BF0_1*)(&nLocal149));
        __m128 nLocal152 = nLocal145;
        __m128 nLocal153 = nLocal151;
        __m128 nLocal154 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal153), (Object_141110BB0_1*)(&nLocal152));
        pArg1->n00 = nLocal154;
        tLocal10.nA0 = tLocal10.n20;
        nLocal130 = 1;
    }
    tLocal10.n50 = nLocal29;
    tLocal10.n60 = nLocal19;
    nLocal129 = (unsigned char)sub_0000000141883950(&tLocal10.n50, &tLocal10, &tLocal10.n80, (void*)"");
    if (nLocal129)
    {
        pArg1->n20 = tLocal10.n20;
        pArg1->n10 = tLocal10.n10;
        __m128 nLocal155 = tLocal10.n10;
        __m128 nLocal156 = nLocal4;
        __m128 nLocal157 = sub_00000001414DCC20(&nLocal156, &nLocal155);
        __m128 nLocal158 = nLocal1;
        __m128 nLocal159 = tLocal10.n20;
        __m128 nLocal160 = sub_00000001414DCC20(&nLocal159, &nLocal158);
        __m128 nLocal161 = nLocal160;
        __m128 nLocal162 = nLocal14;
        __m128 nLocal163 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal162), (Object_141110BF0_1*)(&nLocal161));
        __m128 nLocal164 = nLocal157;
        __m128 nLocal165 = nLocal163;
        __m128 nLocal166 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal165), (Object_141110BB0_1*)(&nLocal164));
        pArg1->n00 = nLocal166;
        tLocal10.nA0 = tLocal10.n20;
        nLocal130 = 1;
    }
    return (unsigned char)nLocal130;
}
