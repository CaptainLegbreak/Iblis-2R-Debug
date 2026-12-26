// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14033A3B0;
struct Object_14101D2E0;
struct Object_141023EC0;
struct Object_141024C50;
struct Object_141025160_1;
struct Object_142CC1790;
struct Object_142E81080;
struct Object_142EF6690;
struct Object_142EF6D80_1;
struct Object_142EF9590;
struct Object_142EF9590_1;
struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430BE9D0;
struct Object_143135CB0;
struct Object_143135CB0_1;
struct Object_143132CE0;
struct Object_143132CE0_1;
struct Object_143132CE0_2;
struct Object_143132CE0_3;
struct Object_143132CE0_4;
struct Object_143132CE0_5;
struct Object_143132CE0_6;
struct Object_143132CE0_7;
struct Object_143132CE0_8;
struct Object_143132CE0_9;
struct Object_143132CE0_10;
struct Object_143132CE0_11;
struct Object_143132CE0_12;
struct Object_143132CE0_13;
struct Object_143132CE0_14;
struct Object_143132CE0_15;
struct Object_143132CE0_16;
struct Object_143132CE0_17;
struct Object_143132CE0_18;
struct Object_143132CE0_19;
struct Object_143132CE0_20;
struct Object_143132CE0_21;
struct Object_143132CE0_22;
struct Object_143132CE0_23;
struct Object_143132CE0_24;
struct Object_143132CE0_25;
struct Object_143132CE0_26;
struct Object_143132CE0_27;
struct Object_143132CE0_28;
struct Object_143132CE0_29;
struct Object_143132CE0_30;
struct Object_143132CE0_31;
struct Object_143132CE0_32;
struct Object_143132CE0_33;
struct Object_143132CE0_34;
struct Object_143132CE0_35;
struct Object_143132CE0_36;
struct Object_143132CE0_37;
struct Object_143132CE0_38;
struct Object_143132CE0_39;
struct Object_143132CE0_40;
struct Object_143132CE0_41;
struct Object_143132CE0_42;
struct Object_143132CE0_43;
struct Object_143132CE0_42;
struct Object_143132CE0_45;
struct Object_143132CE0_46;
struct O_tS302
{
    float f00;
    float f04;
    float f08;
    float f0C;
};
struct Object_143132CE0
{
    void* _unk0x00[2];
};
struct Object_143132CE0_35
{
    long long _unk0x00[117];
};
struct Object_143132CE0_41
{
    long long _unk0x00[1];
};
struct Object_143132CE0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x7];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    Object_143132CE0_41 a68[3];
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    long long a90[4];
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    Object_143132CE0_2* pC0;            // 0xC0
    void* pC8;                          // 0xC8
    Object_143132CE0_45* pD0;           // 0xD0
    Object_143132CE0_46* pD8;           // 0xD8
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x3A7];
    unsigned char n488;                 // 0x488
    char _unk0x489[0x3A7];
    Object_143132CE0_3* p830;           // 0x830
    void* p838;                         // 0x838
    char _unk0x840[0x3A0];
    void* pBE0;                         // 0xBE0
    char _unk0xBE8[0x3A0];
    void* pF88;                         // 0xF88
    char _unk0xF90[0x3A0];
    Object_143132CE0_35 a1330[4];
    int n21D0;                          // 0x21D0
    char _unk0x21D4[0x1C];
    __m128 n21F0;                       // 0x21F0
    __m128 n2200;                       // 0x2200
    __m128 n2210;                       // 0x2210
    char _unk0x2220[0x10];
    int n2230;                          // 0x2230
    char _unk0x2234[0xC];
    __m128 n2240;                       // 0x2240
    int n2250;                          // 0x2250
};
struct Object_143132CE0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x1D0];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_143132CE0_3
{
    char _unk0x00[0x1D8];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_143132CE0_4
{
    double f00;                         // 0x00
};
struct Object_143132CE0_5
{
    char _unk0x00[0x120];
    E8 n120;                            // 0x120
};
struct alignas(16) Object_143132CE0_6
{
    Object_143132CE0_6() = default; Object_143132CE0_6(int);
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_143132CE0_7
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_143132CE0_8
{
    long long _unk0x00[62];
};
struct Object_143132CE0_9
{
    void* p00;                          // 0x00
};
struct Object_143132CE0_10
{
    void* _unk0x00[2];
};
struct Object_143132CE0_11
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_143132CE0_12
{
    long long _unk0x00[2];
};
struct Object_143132CE0_13
{
    void* _unk0x00[2];
};
struct Object_143132CE0_14
{
    void* _unk0x00[2];
};
struct Object_143132CE0_15
{
    void* _unk0x00[2];
};
struct Object_143132CE0_16
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_143132CE0_17
{
    void* _unk0x00[2];
};
struct Object_143132CE0_18
{
    void* _unk0x00[2];
};
struct Object_143132CE0_19
{
    void* _unk0x00[2];
};
struct Object_143132CE0_20
{
    void* _unk0x00[2];
};
struct Object_143132CE0_21
{
    void* _unk0x00[2];
};
struct Object_143132CE0_22
{
    void* _unk0x00[2];
};
struct Object_143132CE0_23
{
    void* _unk0x00[2];
};
struct Object_143132CE0_24
{
    void* _unk0x00[2];
};
struct Object_143132CE0_25
{
    long long _unk0x00[62];
};
struct Object_143132CE0_26
{
    void* _unk0x00[2];
};
struct Object_143132CE0_27
{
    void* _unk0x00[2];
};
struct Object_143132CE0_28
{
    void* _unk0x00[2];
};
struct Object_143132CE0_29
{
    void* _unk0x00[2];
};
struct Object_143132CE0_30
{
    void* _unk0x00[2];
};
struct Object_143132CE0_31
{
    void* _unk0x00[2];
};
struct Object_143132CE0_32
{
    void* _unk0x00[2];
};
struct Object_143132CE0_33
{
    void* _unk0x00[2];
};
struct Object_143132CE0_34
{
    void* _unk0x00[2];
};
struct Object_143132CE0_36
{
    long long _unk0x00[62];
};
struct Object_143132CE0_37
{
    void* _unk0x00[2];
};
struct Object_143132CE0_38
{
    void* _unk0x00[2];
};
struct Object_143132CE0_39
{
    void* _unk0x00[2];
};
struct Object_143132CE0_40
{
    void* _unk0x00[2];
};
struct Object_143132CE0_42
{
    int _unk0x00[13];
};
struct Object_143132CE0_43
{
    long long _unk0x00[3];
};
struct Object_143132CE0_45
{
    void* p00;                          // 0x00
};
struct Object_143132CE0_46
{
    void* p00;                          // 0x00
};

extern char g_0000000147E1AEA0[];   // 0x0000000147E1AEA0
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_000000014101D2E0(Object_14101D2E0*);   // 0x000000014101D2E0
void* sub_0000000141023EC0(Object_141023EC0*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141024C50(Object_141024C50*, Object_141024C50*);   // 0x0000000141024C50
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
void* sub_0000000141123A90(void*);   // 0x0000000141123A90
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD690(__m128);   // 0x00000001414DD690
// iblis: differs a struct is passed by value
void* sub_0000000142B75FF0(void*);   // 0x0000000142B75FF0
void* sub_0000000142CC1790(Object_142CC1790*, Object_142CC1790*, Object_143132CE0_12);   // 0x0000000142CC1790
// iblis: differs a struct is passed by value
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142E76E50(void*);   // 0x0000000142E76E50
void* sub_0000000142E76EA0(void*);   // 0x0000000142E76EA0
Object_143132CE0_42 sub_0000000142E76F00(void*);   // 0x0000000142E76F00
// iblis: differs it hands back a struct
void sub_0000000142E773A0(void*, void*, void*, void*);   // 0x0000000142E773A0
void* sub_0000000142E81080(Object_142E81080*, void*, void*);   // 0x0000000142E81080
void* sub_0000000142E81520(void*, void*);   // 0x0000000142E81520
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void sub_0000000142EF4F60(void*, void*, void*, void*);   // 0x0000000142EF4F60
void sub_0000000142EF6690(Object_142EF6690*, int, void*);   // 0x0000000142EF6690
void sub_0000000142EF6D80(Object_142EF6D80_1*, unsigned char);   // 0x0000000142EF6D80
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
unsigned int sub_0000000142EF9590(Object_142EF9590_1*, Object_142EF9590*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void* sub_0000000142F9FE40(void*, void*);   // 0x0000000142F9FE40
void* sub_00000001430BE920(void*, void*);   // 0x00000001430BE920
void* sub_00000001430BE9D0(Object_1430BE9D0*, void*, void*);   // 0x00000001430BE9D0
void* sub_00000001430BEAB0(void*, void*);   // 0x00000001430BEAB0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0
bool sub_00000001430E30D0(void*, void*);   // 0x00000001430E30D0
void sub_0000000143135CB0(Object_143135CB0_1*, Object_143135CB0*);   // 0x0000000143135CB0
void sub_0000000143137070(void*, void*, int, void*);   // 0x0000000143137070

namespace SMAAPass { void Render(Object_143132CE0_1* pArg1, Object_143132CE0_5* pArg2, Object_143132CE0_7* pArg3); }
struct Size_143132CE0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};

// 0x0000000143132CE0
void SMAAPass::Render(Object_143132CE0_1* pArg1, Object_143132CE0_5* pArg2, Object_143132CE0_7* pArg3)
{
    Object_143132CE0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147E1AEA0, 1);
#line 84 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\smaa.cpp"
    D2_ASSERT_TEXT(sub_00000001430E30D0(&pArg1->pC0->n1D8, &pArg1->p830->n1D8), "m_mainColor->m_size == m_target->m_size");
    sub_0000000143135CB0((Object_143135CB0_1*)pArg1, (Object_143135CB0*)pArg2);
    Size_143132CE0 tSize;
    *(void**)&tSize = sub_0000000142E76EA0(pArg1->pB0);
    void* pLocal3 = sub_0000000142E76E50(pArg1->pB8);
    Object_143132CE0_4 tLocal4;
    *(void**)&tLocal4.f00 = sub_0000000141123A90(&pLocal3);
    pArg1->n21F0 = bcVecSet(1.0f / *(float*)&*(int*)((char*)&tLocal4 + 0), 1.0f / *(float*)&*(int*)((char*)&tLocal4 + 4), *(float*)&*(int*)((char*)&tLocal4 + 0), *(float*)&*(int*)((char*)&tLocal4 + 4));
    pArg1->n2240 = bcVecSet(tSize.f00 / *(float*)&*(int*)((char*)&tLocal4 + 0), bcGetX(pArg1->n2240), bcGetY(pArg1->n2240), bcGetZ(pArg1->n2240));
    if (pArg2->n120 <= (E8)3)
    {
        float fLocal10 = 1.0f / bcGetX(pArg1->n2240);
        Object_143132CE0_6 tLocal11;
        tLocal11.f00 = fLocal10;
        tLocal11.f04 = fLocal10;
        tLocal11.f08 = fLocal10;
        tLocal11.f0C = fLocal10;
        pArg1->n2200 = sub_00000001414DCC20(pArg1->n2240, *(__m128*)((char*)&tLocal11 + 0));
    }
    else
    {
        pArg1->n2200 = pArg1->n2240;
    }
    pArg1->n2210 = sub_00000001414DD690(pArg1->n2200);
    pArg1->n2230 = pArg1->n2250;
    void* pTarget = pArg3->p10;
    void* pList = pArg3->p00;
    sub_0000000142EF4E30(pList, -1, "SMAA");
    void* pLocal16 = sub_0000000142EF8B50();
    void* pLocal17 = pArg3->p00;
    sub_0000000142EF9590((Object_142EF9590_1*)pLocal16, (Object_142EF9590*)pLocal17, (void*)"SMAA", 0, 0);
    void* pLocal18 = pArg3->p00;
    sub_0000000142EF4E30(pLocal18, -1, "Edge Detection");
    void* pLocal19 = pArg1->pC0;
    sub_00000001430C1AF0(pLocal19, pArg3, 1);
    void* pLocal20 = &pArg1->nE0;
    sub_00000001430C1AF0(pLocal20, pArg3, 9);
    void* pLocal21 = &pArg1->n488;
    sub_00000001430C1AF0(pLocal21, pArg3, 9);
    Object_143132CE0_8 tLocal22;
    sub_000000014101D2E0((Object_14101D2E0*)(&tLocal22));
    Object_143132CE0_10 tLocal24;
    void* pLocal23 = sub_0000000141023EC0((Object_141023EC0*)(&tLocal22), &tLocal24, ((Object_143132CE0_9*)sub_0000000142CC6010(&pArg1->nE0))->p00);
    O_tS302 tS302;
    tS302.f00 = 0.0f;
    tS302.f04 = 0.0f;
    tS302.f08 = 0.0f;
    tS302.f0C = 0.0f;
    Object_143132CE0_13 tLocal27;
    void* pLocal26 = sub_0000000142CC1790((Object_142CC1790*)pLocal23, (Object_142CC1790*)(&tLocal27), *(Object_143132CE0_12*)(&tS302));
    Object_143132CE0_14 tLocal28;
    sub_0000000141025160((Object_141025160_1*)pLocal26, &tLocal28);
    Object_143132CE0_15 tLocal30;
    void* pLocal29 = sub_0000000141023EC0((Object_141023EC0*)(&tLocal22), &tLocal30, ((Object_143132CE0_9*)sub_0000000142CC6010(&pArg1->n488))->p00);
    Object_143132CE0_16 tLocal31;
    tLocal31.f00 = 0.0f;
    tLocal31.f04 = 0.0f;
    tLocal31.f08 = 0.0f;
    tLocal31.f0C = 0.0f;
    Object_143132CE0_17 tLocal33;
    void* pLocal32 = sub_0000000142CC1790((Object_142CC1790*)pLocal29, (Object_142CC1790*)(&tLocal33), *(Object_143132CE0_12*)(&tLocal31));
    Object_143132CE0_18 tLocal34;
    sub_0000000141025160((Object_141025160_1*)pLocal32, &tLocal34);
    Object_143132CE0_19 tLocal36;
    void* pLocal35 = sub_0000000142E81080((Object_142E81080*)(&tLocal22), &tLocal36, ((Object_143132CE0_9*)sub_0000000142CC6010(pArg1->pC8))->p00);
    Object_143132CE0_20 tLocal38;
    void* pLocal37 = sub_0000000142F9FE40(pLocal35, &tLocal38);
    Object_143132CE0_21 tLocal39;
    sub_0000000142E81520(pLocal37, &tLocal39);
    Object_143132CE0_22 tLocal41;
    void* pLocal40 = sub_00000001430BE9D0((Object_1430BE9D0*)(&tLocal22), &tLocal41, ((Object_143132CE0_9*)sub_0000000142CC6010(pArg1->pC8))->p00);
    Object_143132CE0_23 tLocal43;
    void* pLocal42 = sub_00000001430BE920(pLocal40, &tLocal43);
    Object_143132CE0_24 tLocal44;
    sub_00000001430BEAB0(pLocal42, &tLocal44);
    sub_0000000143137070(pTarget, pArg3->p00, 7, &pArg1->n21F0);
    sub_0000000143137070(pTarget, pArg3->p00, 21, &pArg1->n21F0);
    void* pLocal45 = pArg3->p00;
    sub_0000000142EF6690((Object_142EF6690*)pLocal45, 10, pArg1->p80);
    void* pLocal46 = pArg3->p00;
    sub_0000000142EF6D80((Object_142EF6D80_1*)pLocal46, 8);
    sub_0000000142E773A0(pArg3->p00, &tLocal22, sub_0000000142B75FF0(&pArg1->n58), pArg1->pB0);
    sub_0000000142EF4D80(pArg3->p00);
    void* pLocal50 = pArg3->p00;
    sub_0000000142EF4E30(pLocal50, -1, "Morphological Antialiasing");
    void* pLocal51 = &pArg1->nE0;
    sub_00000001430C1AF0(pLocal51, pArg3, 1);
    void* pLocal52 = &pArg1->n488;
    sub_00000001430C1AF0(pLocal52, pArg3, 1);
    void* pLocal53 = pArg1->pC0;
    sub_00000001430C1AF0(pLocal53, pArg3, 9);
    Object_143132CE0_25 tLocal54;
    sub_000000014101D2E0((Object_14101D2E0*)(&tLocal54));
    Object_143132CE0_26 tLocal56;
    void* pLocal55 = sub_0000000141023EC0((Object_141023EC0*)(&tLocal54), &tLocal56, ((Object_143132CE0_9*)sub_0000000142CC6010(pArg1->pC0))->p00);
    Object_143132CE0_27 tLocal58;
    void* pLocal57 = sub_0000000141024C50((Object_141024C50*)pLocal55, (Object_141024C50*)(&tLocal58));
    Object_143132CE0_28 tLocal59;
    sub_0000000141025160((Object_141025160_1*)pLocal57, &tLocal59);
    Object_143132CE0_29 tLocal61;
    void* pLocal60 = sub_0000000142E81080((Object_142E81080*)(&tLocal54), &tLocal61, ((Object_143132CE0_9*)sub_0000000142CC6010(pArg1->pC8))->p00);
    Object_143132CE0_30 tLocal63;
    void* pLocal62 = sub_0000000142F9FE40(pLocal60, &tLocal63);
    Object_143132CE0_31 tLocal64;
    sub_0000000142E81520(pLocal62, &tLocal64);
    Object_143132CE0_32 tLocal66;
    void* pLocal65 = sub_00000001430BE9D0((Object_1430BE9D0*)(&tLocal54), &tLocal66, ((Object_143132CE0_9*)sub_0000000142CC6010(pArg1->pC8))->p00);
    Object_143132CE0_33 tLocal68;
    void* pLocal67 = sub_00000001430BE920(pLocal65, &tLocal68);
    Object_143132CE0_34 tLocal69;
    sub_00000001430BEAB0(pLocal67, &tLocal69);
    void* pLocal70 = pArg3->p00;
    sub_0000000142EF6690((Object_142EF6690*)pLocal70, 10, pArg1->p88);
    sub_0000000142E773A0(pArg3->p00, &tLocal54, sub_0000000142B75FF0(&pArg1->n60), pArg1->pB0);
    sub_0000000142EF4D80(pArg3->p00);
    if (pArg2->n120 >= (E8)3)
    {
        void* pLocal74 = pArg3->p00;
        sub_0000000142EF4E30(pLocal74, -1, "Resolve");
        void* pLocal75 = pArg1->pC0;
        sub_00000001430C1AF0(pLocal75, pArg3, 1);
        void* pLocal76 = &pArg1->p838;
        sub_00000001430C1AF0(pLocal76, pArg3, 1);
        void* pLocal77 = pArg1->pD8;
        sub_00000001430C1AF0(pLocal77, pArg3, 1);
        void* pLocal78 = pArg1->pD0;
        sub_00000001430C1AF0(pLocal78, pArg3, 1);
        void* pLocal79 = &pArg1->pBE0;
        sub_00000001430C1AF0(pLocal79, pArg3, 1);
        void* pLocal80 = &pArg1->pF88;
        sub_00000001430C1AF0(pLocal80, pArg3, 1);
        void* pLocal81 = pArg1->p830;
        sub_00000001430C1AF0(pLocal81, pArg3, 9);
        void* pLocal82 = &pArg1->a1330[pArg1->n21D0];
        sub_00000001430C1AF0(pLocal82, pArg3, 9);
        Object_143132CE0_36 tLocal83;
        sub_000000014101D2E0((Object_14101D2E0*)(&tLocal83));
        Object_143132CE0_37 tLocal85;
        void* pLocal84 = sub_0000000141023EC0((Object_141023EC0*)(&tLocal83), &tLocal85, ((Object_143132CE0_9*)sub_0000000142CC6010(pArg1->p830))->p00);
        Object_143132CE0_38 tLocal86;
        sub_0000000141025160((Object_141025160_1*)pLocal84, &tLocal86);
        Object_143132CE0_39 tLocal88;
        void* pLocal87 = sub_0000000141023EC0((Object_141023EC0*)(&tLocal83), &tLocal88, ((Object_143132CE0_9*)sub_0000000142CC6010(&pArg1->a1330[pArg1->n21D0]))->p00);
        Object_143132CE0_40 tLocal89;
        sub_0000000141025160((Object_141025160_1*)pLocal87, &tLocal89);
        void* pLocal90 = pArg3->p00;
        sub_0000000142EF6690((Object_142EF6690*)pLocal90, 10, (void*)pArg1->a90[pArg1->n21D0]);
        int nLocal91 = pArg2->n120 == (E8)5 ? 2 : pArg2->n120 == (E8)4;
        void* pLocal92 = pArg2->n120 >= (E8)4 ? pArg1->pB8 : pArg1->pB0;
        sub_0000000142E773A0(pArg3->p00, &tLocal83, sub_0000000142B75FF0(&pArg1->a68[nLocal91]), pLocal92);
        void* pLocal95 = &pArg1->a1330[pArg1->n21D0];
        sub_00000001430C1AF0(pLocal95, pArg3, 1);
        Object_143132CE0_42 tLocal96 = sub_0000000142E76F00(&((Object_143132CE0_43*)pArg1->pB8)[0]);
        void* pLocal97 = pArg1->pC0;
        sub_00000001430C1AF0(pLocal97, pArg3, 12);
        void* pLocal98 = &pArg1->p838;
        sub_00000001430C1AF0(pLocal98, pArg3, 11);
        void* pLocal99 = pArg3->p00;
        sub_0000000142EF4F60(pLocal99, pArg1->pC0->p00, pArg1->p838, &tLocal96);
        void* pLocal100 = pArg1->pD0;
        sub_00000001430C1AF0(pLocal100, pArg3, 12);
        void* pLocal101 = &pArg1->pBE0;
        sub_00000001430C1AF0(pLocal101, pArg3, 11);
        void* pLocal102 = pArg3->p00;
        sub_0000000142EF4F60(pLocal102, pArg1->pD0->p00, pArg1->pBE0, &tLocal96);
        void* pLocal103 = pArg1->pD8;
        sub_00000001430C1AF0(pLocal103, pArg3, 12);
        void* pLocal104 = &pArg1->pF88;
        sub_00000001430C1AF0(pLocal104, pArg3, 11);
        void* pLocal105 = pArg3->p00;
        sub_0000000142EF4F60(pLocal105, pArg1->pD8->p00, pArg1->pF88, &tLocal96);
        sub_0000000142EF4D80(pArg3->p00);
    }
    pArg1->n2250 = (unsigned int)(pArg1->n2250 + 1) % 2;
    pArg1->n21D0 = (unsigned int)(pArg1->n21D0 + 1) % 4;
    void* pLocal106 = sub_0000000142EF8B50();
    void* pLocal107 = pArg3->p00;
    sub_0000000142EF9930((Object_142EF9930_1*)pLocal106, (Object_142EF9930*)pLocal107);
    sub_0000000142EF4D80(pArg3->p00);
    sub_000000014033AAB0(&tLocal1);
}
