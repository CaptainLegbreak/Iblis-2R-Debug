// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_14110A000;
struct Object_1414E75F0;
struct Object_141802610;
struct Object_141802610_1;
struct Object_1418026F0;
struct Object_1418026F0_1;
struct Object_141803630;
struct Object_141803630_1;
struct Object_14180CA10_1;
struct Object_14180CA10_2;
struct Object_141824070;
struct Object_141824A90;
struct Object_141830470;
struct Object_141830470_1;
struct Object_141834610;
struct Object_141834680;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_141896210;
struct Object_141896210_2;
struct Object_1418B0130_4;
struct bcMtx44;
struct Object_14180A990;
struct Object_14180A990_1;
struct Object_14180A990_2;
struct Object_14180A990_3;
struct Object_14180A990_4;
struct Object_14180A990_5;
struct Object_14180A990_6;
struct Object_14180A990_7;
struct Object_14180A990_8;
struct Object_14180A990_9;
struct Object_14180A990_10;
struct Object_14180A990_11;
struct Object_14180A990_12;
struct Object_14180A990_13;
struct Object_14180A990_14;
struct Object_14180A990_15;
struct Object_14180A990_16;
struct Object_14180A990_17;
struct Object_14180A990_18;
struct Object_14180A990_19;
struct Object_14180A990_20;
struct Object_14180A990_21;
struct Object_14180A990_22;
struct Object_14180A990_23;
struct Object_14180A990_24;
struct Object_14180A990_25;
struct Object_14180A990_26;
struct Object_14180A990_27;
struct Object_14180A990_28;
struct Object_14180A990_29;
struct Object_14180A990_30;
struct Object_14180A990_31;
struct Object_14180A990_32;
struct Object_14180A990_33;
struct Object_14180A990_34;
struct Object_14180A990_35;
struct Object_14180A990_36;
struct Object_14180A990_37;
struct Object_14180A990_38;
struct Object_14180A990
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x7];
    void* p28;                              // 0x28
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
    unsigned char n35;                      // 0x35
    unsigned char n36;                      // 0x36
    unsigned char n37;                      // 0x37
    unsigned char n38;                      // 0x38
    unsigned char n39;                      // 0x39
    unsigned char n3A;                      // 0x3A
    unsigned char n3B;                      // 0x3B
    unsigned char n3C;                      // 0x3C
    unsigned char n3D;                      // 0x3D
    unsigned char n3E;                      // 0x3E
    unsigned char n3F;                      // 0x3F
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2];
    unsigned char n43;                      // 0x43
    float f44;                              // 0x44
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    unsigned char n50;                      // 0x50
};
struct Object_14180A990_1
{
    long long _unk0x00[4];
};
struct Object_14180A990_2
{
    __m128 n00;                             // 0x00
    __m128 n10;                             // 0x10
    __m128 n20;                             // 0x20
    char _unk0x30[0x10];
    __m128 n40;                             // 0x40
    char _unk0x50[0x10];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x1F];
    __m128 n80;                             // 0x80
    __m128 n90;                             // 0x90
    __m128 nA0;                             // 0xA0
    char _unk0xB0[0x10];
};
struct Object_14180A990_3
{
    __m128 n00;                             // 0x00
};
struct Object_14180A990_4
{
    void* _unk0x00[2];
};
struct Object_14180A990_5
{
    void* _unk0x00[2];
};
struct Object_14180A990_6
{
    char _unk0x00[0x501];
    unsigned char n501;                     // 0x501
    char _unk0x502[0x1E];
    unsigned char n520;                     // 0x520
    char _unk0x521[0xD7];
    unsigned char n5F8;                     // 0x5F8
    char _unk0x5F9[0x17];
    unsigned char n610;                     // 0x610
    char _unk0x611[0x17];
    unsigned char n628;                     // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                     // 0x6B8
    char _unk0x6B9[0x2F];
    unsigned char n6E8;                     // 0x6E8
    char _unk0x6E9[0x17];
    unsigned char n700;                     // 0x700
};
struct Object_14180A990_8
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_14180A990_7
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
    Object_14180A990_8 aB0[1];
};
struct Object_14180A990_9
{
    char _unk0x00[0x19B];
    unsigned char n19B;                     // 0x19B
};
struct Object_14180A990_10
{
    void* _unk0x00[2];
};
struct Object_14180A990_11
{
    void* _unk0x00[2];
};
struct Object_14180A990_12
{
    void* _unk0x00[2];
};
struct Object_14180A990_13
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F];
    __m128 n50;                             // 0x50
    char _unk0x60[0x104];
    float f164;                             // 0x164
    char _unk0x168[0x33];
    unsigned char n19B;                     // 0x19B
    unsigned char n19C;                     // 0x19C
    char _unk0x19D[0xF];
    char n1AC;                              // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                     // 0x1AE
    unsigned char n1AF;                     // 0x1AF
    char _unk0x1B0[0x4];
    unsigned char n1B4;                     // 0x1B4
};
struct Object_14180A990_14
{
    void* _unk0x00[2];
};
struct Object_14180A990_15
{
    long long _unk0x00[2];
};
struct Object_14180A990_16
{
    long long _unk0x00[34];
};
struct Object_14180A990_17
{
    void* p00;                              // 0x00
};
struct Object_14180A990_18
{
    void* _unk0x00[2];
};
struct Object_14180A990_19
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x5C];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x2];
    unsigned char n9B;                      // 0x9B
};
struct Object_14180A990_20
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    __m128 n30;                             // 0x30
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x14A];
    unsigned char n19B;                     // 0x19B
    char _unk0x19C[0x10];
    unsigned char n1AC;                     // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                     // 0x1AE
};
struct Object_14180A990_21
{
    void* _unk0x00[2];
};
struct Object_14180A990_22
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x5C];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x2];
    unsigned char n9B;                      // 0x9B
};
struct Object_14180A990_23
{
    __m128 n00;                             // 0x00
    __m128 n10;                             // 0x10
    char _unk0x20[0x10];
    short n30;                              // 0x30
};
struct Object_14180A990_24
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    __m128 n30;                             // 0x30
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x14A];
    unsigned char n19B;                     // 0x19B
    char _unk0x19C[0x10];
    unsigned char n1AC;                     // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                     // 0x1AE
};
struct Object_14180A990_25
{
    int n00;                                // 0x00
    char _unk0x04[0x4C];
    __m128 n50;                             // 0x50
    __m128 n60;                             // 0x60
    char _unk0x70[0x40];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xB7];
    float f168;                             // 0x168
    char _unk0x16C[0x2F];
    unsigned char n19B;                     // 0x19B
    char _unk0x19C[0x10];
    char n1AC;                              // 0x1AC
    char _unk0x1AD[0x1];
    unsigned char n1AE;                     // 0x1AE
    unsigned char n1AF;                     // 0x1AF
};
struct Object_14180A990_26
{
    long long _unk0x00[8];
};
struct Object_14180A990_27
{
    void* _unk0x00[2];
};
struct Object_14180A990_28
{
    void* _unk0x00[2];
};
struct Object_14180A990_29
{
    void* _unk0x00[2];
};
struct Object_14180A990_30
{
    void* _unk0x00[2];
};
struct Object_14180A990_32
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
};
struct Object_14180A990_31
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
    Object_14180A990_32 a14[3];
    char _unk0x38[0x4];
    int n3C;                                // 0x3C
    char _unk0x40[0x10];
    unsigned char n50;                      // 0x50
};
struct Object_14180A990_33
{
    char _unk0x00[0x20];
    char n20;                               // 0x20
    char _unk0x21[0x17];
    int n38;                                // 0x38
    char _unk0x3C[0x5C];
    unsigned char n98;                      // 0x98
};
struct Object_14180A990_34
{
    char _unk0x00[0x19B];
    unsigned char n19B;                     // 0x19B
};
struct Object_14180A990_35
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x5C];
    unsigned char n98;                      // 0x98
};
struct Object_14180A990_36
{
    char _unk0x00[0x19B];
    unsigned char n19B;                     // 0x19B
};
struct Object_14180A990_37
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    int n30;                                // 0x30
};
struct Object_14180A990_38
{
    void* _unk0x00[2];
};
struct Interface_14180A990
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, __m128, float, void*);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, __m128, void*);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(__m128, void*, void*, ...);
    virtual void vf17();
    virtual void vf18(void*, __m128);
    virtual void vf19(void*, void*, void*);
};

struct Object_1418251E0
{
    void* sub_00000001418251E0(int);        // 0x00000001418251E0
    void* _unk0x00[1];
};
struct Object_141824F90
{
    void* sub_0000000141824F90(int);        // 0x0000000141824F90
    void* _unk0x00[1];
};
struct Object_1418236E0
{
    Object_1418236E0();                     // 0x00000001418236E0
    void* _unk0x00[1];
};
struct Class_141830470
{
    Object_14180A990_1 sub_0000000141830470(Object_141830470_1*); // 0x0000000141830470
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
extern __m128 g_0000000145FEE170;   // 0x0000000145FEE170
extern __m128 g_0000000145FEE690;   // 0x0000000145FEE690
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123440(__m128, __m128);   // 0x0000000141123440
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DCC20(__m128, __m128);   // 0x00000001414DCC20
// iblis: differs a struct is passed by value
__m128 sub_00000001414DD330(__m128, __m128);   // 0x00000001414DD330
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7560(__m128);   // 0x00000001414E7560
// iblis: differs a struct is passed by value
__m128 sub_00000001414E7590(__m128);   // 0x00000001414E7590
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75C0(__m128);   // 0x00000001414E75C0
// iblis: differs a struct is passed by value
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
void* bcColor4(void*, float, float, float, float);   // 0x0000000141800270
void* sub_0000000141802610(Object_141802610*, Object_141802610_1*);   // 0x0000000141802610
void* sub_00000001418026F0(Object_1418026F0*, Object_1418026F0_1*);   // 0x00000001418026F0
Object_14180A990_1 sub_0000000141803630(Object_141803630*, Object_141803630_1*);   // 0x0000000141803630
// iblis: differs it hands back a struct
void sub_000000014180CA10(Object_14180CA10_2*, void*, void*, Object_14180CA10_1*);   // 0x000000014180CA10
void sub_0000000141814F40(void*, void*, void*, void*, void*);   // 0x0000000141814F40
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141824070(Object_141824070*);   // 0x0000000141824070
void sub_0000000141824A90(Object_141824A90*);   // 0x0000000141824A90
void* sub_0000000141824E90(void*, int);   // 0x0000000141824E90
void* sub_000000014182F610(void*, int);   // 0x000000014182F610
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
void* sub_000000014182F800(void*, int);   // 0x000000014182F800
void* sub_000000014182F870(void*, int);   // 0x000000014182F870
int sub_000000014182FBA0(void*);   // 0x000000014182FBA0
int sub_000000014182FBC0(void*);   // 0x000000014182FBC0
int sub_000000014182FC00(void*);   // 0x000000014182FC00
int sub_000000014182FCE0(void*);   // 0x000000014182FCE0
void sub_0000000141834610(Object_141834610*, float, float, float);   // 0x0000000141834610
void sub_0000000141834680(Object_141834680*, float, float, float, float);   // 0x0000000141834680
__m128 sub_00000001418371E0(__m128);   // 0x00000001418371E0
// iblis: differs a struct is passed by value
float sub_00000001418372F0(__m128, __m128);   // 0x00000001418372F0
// iblis: differs a struct is passed by value
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
void sub_000000014188C6E0(void*, void*, void*);   // 0x000000014188C6E0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000141896210(Object_141896210*, Object_141896210_2*, void*);   // 0x0000000141896210
void sub_00000001418B0130(Object_1418B0130_4*, void*);   // 0x00000001418B0130
__m128 bcQuatA_FromMtx(bcMtx44*);   // 0x0000000143799A90

extern Object_14180A990_1 g_000000014826EEC0;   // 0x000000014826EEC0
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014180A990
void sub_000000014180A990(Object_14180A990_6* pArg1, Object_14180A990* pArg2)
{
    if (!pArg2->p28)
    {
        return;
    }
#line 2458 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT(pArg2->n48 >= 0 && pArg2->n48 <= 255, "0 <= input->m_debugBin && input->m_debugBin <= 0xFF");
    unsigned char nLocal1 = *(unsigned char*)((char*)pArg2 + 72);
    int nLocal2 = 0;
    Object_14180A990_2 tLocal3;
    if (pArg2->n34)
    {
        *(Object_14180A990_1*)(&tLocal3.nA0) = g_000000014826EEC0;
        void* pLocal4 = pArg2;
        Object_14180A990_4 tLocal5;
        tLocal3.nA0 = ((Object_14180A990_3*)sub_0000000141802610((Object_141802610*)pLocal4, (Object_141802610_1*)(&tLocal5)))->n00;
        void* pLocal6 = pArg2;
        __m128 nLocal7;
        sub_00000001418026F0((Object_1418026F0*)pLocal6, (Object_1418026F0_1*)(&nLocal7));
        Object_14180A990_5 tLocal8;
        bcColor4(&tLocal8, 0.400000006f, 0.400000006f, 0.800000012f, 0.5f);
        ((Interface_14180A990*)pArg2->p28)->vf10(&tLocal3.nA0, nLocal7, &tLocal8);
        ++nLocal2;
        if (nLocal2 > pArg2->n30)
        {
            return;
        }
    }
    if (pArg2->n3C)
    {
        int nLocal9 = 0;
        for (; nLocal9 < sub_000000014182FC00(&pArg1->n700); ++nLocal9)
        {
            void* pLocal10 = &pArg1->n700;
            if (((Object_14180A990_7*)((Object_1418251E0*)pLocal10)->sub_00000001418251E0(nLocal9))->nAC != nLocal9)
            {
                continue;
            }
            if (nLocal1)
            {
                void* pLocal11 = &pArg1->n700;
                int nLocal12 = ((Object_14180A990_7*)((Object_1418251E0*)pLocal11)->sub_00000001418251E0(nLocal9))->aB0[0].n00;
                void* pLocal13 = &pArg1->n700;
                int nLocal14 = ((Object_14180A990_7*)((Object_1418251E0*)pLocal13)->sub_00000001418251E0(nLocal9))->aB0[1].n00;
                void* pLocal15 = &pArg1->n5F8;
                unsigned char nLocal16 = ((Object_14180A990_9*)((Object_141824F90*)pLocal15)->sub_0000000141824F90(nLocal12))->n19B;
                void* pLocal17 = &pArg1->n5F8;
                unsigned char nLocal18 = ((Object_14180A990_9*)((Object_141824F90*)pLocal17)->sub_0000000141824F90(nLocal14))->n19B;
                if (nLocal16 != nLocal1 || nLocal18 != nLocal1)
                {
                    continue;
                }
            }
            void* pLocal19 = &pArg1->n700;
            void* pLocal20 = ((Object_1418251E0*)pLocal19)->sub_00000001418251E0(nLocal9);
            sub_0000000141896210((Object_141896210*)pLocal20, (Object_141896210_2*)pArg1, pArg2);
            ++nLocal2;
            if (nLocal2 > pArg2->n30)
            {
                return;
            }
        }
    }
    void* pLocal21 = &pArg2->n50;
    if (pArg2->n3F || pArg2->n36)
    {
        Object_14180A990_10 tLocal22;
        sub_000000014110A000((Object_14110A000*)(&tLocal22), 0.699999988f, 0.699999988f, 0.699999988f);
        Object_14180A990_11 tLocal23;
        sub_000000014110A000((Object_14110A000*)(&tLocal23), 0.899999976f, 0.600000024f, 0.600000024f);
        Object_14180A990_12 tLocal24;
        sub_000000014110A000((Object_14110A000*)(&tLocal24), 0.699999988f, 0.699999988f, 0.899999976f);
        int nLocal25 = sub_000000014182FBA0(&pArg1->n5F8);
        int nLocal26 = 0;
        for (; nLocal26 < nLocal25; ++nLocal26)
        {
            void* pLocal27 = &pArg1->n5F8;
            Object_14180A990_13* pLocal28 = (Object_14180A990_13*)sub_000000014182F610(pLocal27, nLocal26);
            if (pLocal28->n00 != nLocal26)
            {
                continue;
            }
            if (nLocal1 && pLocal28->n19B != nLocal1)
            {
                continue;
            }
            if (pLocal28->n1AC == 2)
            {
                continue;
            }
            if (!pLocal28->n1AF)
            {
                continue;
            }
            unsigned char nLocal29 = pLocal28->n1AE;
            unsigned char nLocal30 = pLocal28->n1B4;
            if (!nLocal29 && !pArg2->n38)
            {
                continue;
            }
            if (nLocal29 == 1 && !pArg2->n37)
            {
                continue;
            }
            Object_14180A990_14 tLocal31;
            sub_0000000141824070((Object_141824070*)(&tLocal31));
            if (nLocal30)
            {
                *(Object_14180A990_15*)(&tLocal31) = *(Object_14180A990_15*)(&tLocal24);
            }
            else
            {
                if (nLocal29)
                {
                    *(Object_14180A990_15*)(&tLocal31) = *(Object_14180A990_15*)(&tLocal23);
                }
                else
                {
                    *(Object_14180A990_15*)(&tLocal31) = *(Object_14180A990_15*)(&tLocal22);
                }
            }
            *(Object_14180A990_1*)(&tLocal3.n40) = *(Object_14180A990_1*)(&pLocal28->n10);
            tLocal3.n40 = pLocal28->n50;
            *(Object_14180A990_1*)(&tLocal3.n40) = sub_0000000141803630((Object_141803630*)pLocal21, (Object_141803630_1*)(&tLocal3.n40));
            ((Interface_14180A990*)pArg2->p28)->vf18(&tLocal3.n40, sub_0000000141123A60(0.5f));
            if (pArg2->n3F)
            {
                ((Interface_14180A990*)pArg2->p28)->vf16(sub_0000000141110BF0(tLocal3.n40, sub_0000000141123A60(0.0500000007f)), &tLocal31, (void*)"%.2f", (double)(pArg2->f44 * pLocal28->f164));
            }
            if (pArg2->n36)
            {
                ((Interface_14180A990*)pArg2->p28)->vf16(sub_0000000141110BF0(tLocal3.n40, sub_0000000141123A60(0.0500000007f)), &tLocal31, (void*)"%s", &pLocal28->n19C);
            }
            ++nLocal2;
            if (nLocal2 > pArg2->n30)
            {
                return;
            }
        }
    }
    float fLocal32 = 620001.25f;
    if (pArg2->n35)
    {
        Object_14180A990_16 tLocal33;
        ((Object_1418236E0*)(&tLocal33))->Object_1418236E0::Object_1418236E0();
        sub_000000014180CA10((Object_14180CA10_2*)pArg1, &tLocal33, &pArg2->n00, (Object_14180CA10_1*)(&pArg2->n20));
        int nLocal34 = sub_000000014182FCE0(&tLocal33);
        int nLocal35 = 0;
        for (; nLocal35 < nLocal34; ++nLocal35)
        {
            void* pLocal36 = &pArg1->n628;
            Object_14180A990_19* pLocal37 = (Object_14180A990_19*)sub_000000014182F700(pLocal36, *(int*)((char*)sub_0000000141824E90(&tLocal33, nLocal35) + 0));
            Object_14180A990_18 tLocal38;
            sub_000000014110A000((Object_14110A000*)(&tLocal38), 1.0f, 1.0f, 1.0f);
            char nLocal39 = (char)pLocal37->n98;
            if (nLocal39 == 2)
            {
                continue;
            }
            else
            {
                if (nLocal39 == 1)
                {
                    void* pLocal40 = &pArg1->n5F8;
                    Object_14180A990_20* pLocal41 = (Object_14180A990_20*)sub_000000014182F610(pLocal40, pLocal37->n38);
                    if (nLocal1 && pLocal41->n19B != nLocal1)
                    {
                        continue;
                    }
                    unsigned char nLocal42 = pLocal41->n1AE;
                    if (!nLocal42 && !pArg2->n38)
                    {
                        continue;
                    }
                    if (nLocal42 == 1 && !pArg2->n37)
                    {
                        continue;
                    }
                    char nLocal43 = (char)pLocal41->n1AC;
                    if (!nLocal43 && pArg2->n39)
                    {
                        continue;
                    }
                    if (nLocal43 == 1 && pArg2->n3A)
                    {
                        continue;
                    }
                    if (nLocal43 == 2 && pArg2->n3B)
                    {
                        continue;
                    }
                    if (nLocal43 == 2)
                    {
                        sub_0000000141834610((Object_141834610*)(&tLocal38), 0.600000024f, 0.899999976f, 0.600000024f);
                    }
                    else
                    {
                        if (nLocal43 == 1)
                        {
                            sub_0000000141834610((Object_141834610*)(&tLocal38), 0.600000024f, 0.600000024f, 0.899999976f);
                        }
                        else
                        {
                            if (!nLocal42)
                            {
                                sub_0000000141834610((Object_141834610*)(&tLocal38), 0.699999988f, 0.699999988f, 0.699999988f);
                            }
                            else
                            {
                                __m128 nLocal44 = pLocal41->n30;
                                if (sub_00000001418372F0(nLocal44, nLocal44) > fLocal32)
                                {
                                    sub_0000000141834610((Object_141834610*)(&tLocal38), 0.600000024f, 0.899999976f, 0.899999976f);
                                }
                                else
                                {
                                    sub_0000000141834610((Object_141834610*)(&tLocal38), 0.800000012f, 0.5f, 0.5f);
                                }
                            }
                        }
                    }
                    if (pArg1->n501)
                    {
                        void* pLocal45 = &pLocal41->n50;
                        __m128 nLocal46 = g_0000000145FEE170;
                        *(Object_14180A990_1*)(&tLocal3.n60) = ((Class_141830470*)pLocal45)->sub_0000000141830470((Object_141830470_1*)(&nLocal46));
                    }
                    else
                    {
                        *(Object_14180A990_1*)(&tLocal3.n60) = *(Object_14180A990_1*)(&pLocal41->n10);
                    }
                }
            }
            *(Object_14180A990_1*)(&tLocal3.n60) = sub_0000000141803630((Object_141803630*)pLocal21, (Object_141803630_1*)(&tLocal3.n60));
            if (pLocal37->n9B)
            {
                ((Interface_14180A990*)pArg2->p28)->vf19(((Object_14180A990_17*)sub_0000000141824E90(&tLocal33, nLocal35))->p00, &tLocal3.n60, &tLocal38);
            }
            else
            {
                sub_0000000141814F40(pArg1, pArg2, pLocal37, &tLocal3.n60, &tLocal38);
            }
            ++nLocal2;
            if (nLocal2 > pArg2->n30)
            {
                sub_0000000141824A90((Object_141824A90*)(&tLocal33));
                return;
            }
        }
        int nLocal47 = 0;
        for (; nLocal47 < nLocal34; ++nLocal47)
        {
            void* pLocal48 = &pArg1->n628;
            Object_14180A990_22* pLocal49 = (Object_14180A990_22*)sub_000000014182F700(pLocal48, *(int*)((char*)sub_0000000141824E90(&tLocal33, nLocal47) + 0));
            Object_14180A990_21 tLocal50;
            sub_000000014110A000((Object_14110A000*)(&tLocal50), 1.0f, 1.0f, 1.0f);
            char nLocal51 = (char)pLocal49->n98;
            if (nLocal51 == 2)
            {
                void* pLocal52 = &pArg1->n610;
                Object_14180A990_23* pLocal53 = (Object_14180A990_23*)sub_000000014182F870(pLocal52, pLocal49->n38);
                tLocal3.n10 = pLocal53->n00;
                tLocal3.n00 = pLocal53->n10;
                if (!pLocal53->n30)
                {
                    sub_0000000141834680((Object_141834680*)(&tLocal50), 0.899999976f, 0.899999976f, 0.400000006f, 0.600000024f);
                }
                else
                {
                    sub_0000000141834680((Object_141834680*)(&tLocal50), 0.899999976f, 0.400000006f, 0.899999976f, 0.600000024f);
                }
            }
            else
            {
                if (nLocal51 == 1)
                {
                    void* pLocal54 = &pArg1->n5F8;
                    Object_14180A990_24* pLocal55 = (Object_14180A990_24*)sub_000000014182F610(pLocal54, pLocal49->n38);
                    if (nLocal1 && pLocal55->n19B != nLocal1)
                    {
                        continue;
                    }
                    unsigned char nLocal56 = pLocal55->n1AE;
                    if (!nLocal56 && !pArg2->n38)
                    {
                        continue;
                    }
                    if (nLocal56 == 1 && !pArg2->n37)
                    {
                        continue;
                    }
                    char nLocal57 = (char)pLocal55->n1AC;
                    if (!nLocal57 && !pArg2->n39)
                    {
                        continue;
                    }
                    if (nLocal57 == 1 && !pArg2->n3A)
                    {
                        continue;
                    }
                    if (nLocal57 == 2 && !pArg2->n3B)
                    {
                        continue;
                    }
                    if (nLocal57 == 2)
                    {
                        sub_0000000141834680((Object_141834680*)(&tLocal50), 0.600000024f, 0.899999976f, 0.600000024f, 0.5f);
                    }
                    else
                    {
                        if (nLocal57 == 1)
                        {
                            sub_0000000141834680((Object_141834680*)(&tLocal50), 0.600000024f, 0.600000024f, 0.899999976f, 0.5f);
                        }
                        else
                        {
                            if (!nLocal56)
                            {
                                sub_0000000141834680((Object_141834680*)(&tLocal50), 0.699999988f, 0.699999988f, 0.699999988f, 0.5f);
                            }
                            else
                            {
                                __m128 nLocal58 = pLocal55->n30;
                                if (sub_00000001418372F0(nLocal58, nLocal58) > 10000.0f)
                                {
                                    sub_0000000141834680((Object_141834680*)(&tLocal50), 0.600000024f, 0.899999976f, 0.899999976f, 0.5f);
                                }
                                else
                                {
                                    sub_0000000141834680((Object_141834680*)(&tLocal50), 0.899999976f, 0.600000024f, 0.600000024f, 0.5f);
                                }
                            }
                        }
                    }
                    if (pArg1->n501)
                    {
                        void* pLocal59 = &pLocal55->n50;
                        __m128 nLocal60 = g_0000000145FEE170;
                        *(Object_14180A990_1*)(&tLocal3) = ((Class_141830470*)pLocal59)->sub_0000000141830470((Object_141830470_1*)(&nLocal60));
                    }
                    else
                    {
                        *(Object_14180A990_1*)(&tLocal3) = *(Object_14180A990_1*)(&pLocal55->n10);
                    }
                }
            }
            *(Object_14180A990_1*)(&tLocal3) = sub_0000000141803630((Object_141803630*)pLocal21, (Object_141803630_1*)(&tLocal3));
            if (pLocal49->n9B)
            {
                ((Interface_14180A990*)pArg2->p28)->vf19(((Object_14180A990_17*)sub_0000000141824E90(&tLocal33, nLocal47))->p00, &tLocal3, &tLocal50);
            }
            else
            {
                sub_0000000141814F40(pArg1, pArg2, pLocal49, &tLocal3, &tLocal50);
            }
            ++nLocal2;
            if (nLocal2 > pArg2->n30)
            {
                sub_0000000141824A90((Object_141824A90*)(&tLocal33));
                return;
            }
        }
        sub_0000000141824A90((Object_141824A90*)(&tLocal33));
    }
    if (pArg2->n40)
    {
        int nLocal61 = sub_000000014182FBA0(&pArg1->n5F8);
        int nLocal62 = 0;
        for (; nLocal62 < nLocal61; ++nLocal62)
        {
            void* pLocal63 = &pArg1->n5F8;
            Object_14180A990_25* pLocal64 = (Object_14180A990_25*)sub_000000014182F610(pLocal63, nLocal62);
            if (pLocal64->n00 != nLocal62)
            {
                continue;
            }
            if (nLocal1 && pLocal64->n19B != nLocal1)
            {
                continue;
            }
            if (pLocal64->n1AC)
            {
                continue;
            }
            if (!pLocal64->n1AF)
            {
                continue;
            }
            unsigned char nLocal65 = pLocal64->n1AE;
            if (!nLocal65 && !pArg2->n38)
            {
                continue;
            }
            if (nLocal65 == 1 && !pArg2->n37)
            {
                continue;
            }
            __m128 nLocal66;
            Object_14180A990_26 tLocal67;
            sub_000000014188C6E0(&nLocal66, &tLocal67, &pLocal64->nB0);
            __m128 nLocal68 = sub_00000001414E75C0(nLocal66);
            __m128 nLocal69 = sub_00000001414E7590(nLocal66);
            __m128 nLocal70 = sub_00000001414E7560(nLocal66);
            __m128 nLocal71 = sub_0000000141110BF0(nLocal70, nLocal69);
            __m128 nLocal72 = sub_0000000141110BF0(nLocal71, nLocal68);
            __m128 nLocal73 = sub_0000000141123A60(5.0f * pLocal64->f168);
            __m128 nLocal74 = nLocal66;
            __m128 nLocal75 = sub_00000001414DCC20(g_0000000145FEE690, nLocal72);
            __m128 nLocal76 = nLocal75;
            __m128 nLocal77 = sub_0000000141110BB0(nLocal76, nLocal74);
            __m128 nLocal78 = sub_00000001414DCC20(nLocal77, nLocal73);
            __m128 nLocal79 = sub_0000000141123440(g_0000000145FEE170, nLocal78);
            __m128 nLocal80 = sub_00000001418371E0(nLocal79);
            tLocal3.n80 = pLocal64->n50;
            __m128 nLocal81 = bcQuatA_FromMtx((bcMtx44*)(&tLocal67));
            __m128 nLocal82 = sub_00000001414DD330(pLocal64->n60, nLocal81);
            tLocal3.n90 = nLocal82;
            *(Object_14180A990_1*)(&tLocal3.n80) = sub_0000000141803630((Object_141803630*)pLocal21, (Object_141803630_1*)(&tLocal3.n80));
            Object_14180A990_27 tLocal83;
            ((Interface_14180A990*)pArg2->p28)->vf5(&tLocal3.n80, nLocal80, 1.0f, bcColor4(&tLocal83, 0.0f, 1.0f, 0.0f, 0.5f));
            ++nLocal2;
            if (nLocal2 > pArg2->n30)
            {
                return;
            }
        }
    }
    if (pArg2->n3E) {}
    if (pArg2->n3D)
    {
        void* pLocal84 = &pArg1->n520;
        sub_00000001418B0130((Object_1418B0130_4*)pLocal84, pArg2);
    }
    if (pArg2->n43)
    {
        int nLocal85 = sub_000000014182FBC0(&pArg1->n6B8);
        Object_14180A990_28 tLocal86;
        sub_000000014110A000((Object_14110A000*)(&tLocal86), 0.300000012f, 0.699999988f, 0.800000012f);
        Object_14180A990_29 tLocal87;
        sub_000000014110A000((Object_14110A000*)(&tLocal87), 0.5f, 0.800000012f, 0.600000024f);
        Object_14180A990_30 tLocal88;
        sub_000000014110A000((Object_14110A000*)(&tLocal88), 0.899999976f, 0.100000001f, 0.100000001f);
        __m128 nLocal89 = sub_0000000141123A60(0.032808397f);
        int nLocal90 = 0;
        for (; nLocal90 < nLocal85; ++nLocal90)
        {
            void* pLocal91 = &pArg1->n6B8;
            Object_14180A990_31* pLocal92 = (Object_14180A990_31*)sub_000000014182F690(pLocal91, nLocal90);
            if (pLocal92->n0C != nLocal90 || pLocal92->n50 != 1)
            {
                continue;
            }
            void* pLocal93 = &pArg1->n628;
            Object_14180A990_33* pLocal94 = (Object_14180A990_33*)sub_000000014182F700(pLocal93, pLocal92->a14[0].n00);
#line 2960 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
            D2_ASSERT_TEXT((pLocal94->n20 == 3 || pLocal94->n20 == 4), "fixtureA->m_type == dm_treeMeshFixture || fixtureA->m_type == dm_heightFieldFixture");
            if (nLocal1)
            {
                char nLocal95 = (char)pLocal94->n98;
                if (nLocal95 == 1)
                {
                    void* pLocal96 = &pArg1->n5F8;
                    Object_14180A990_34* pLocal97 = (Object_14180A990_34*)sub_000000014182F610(pLocal96, pLocal94->n38);
                    if (pLocal97->n19B != nLocal1)
                    {
                        continue;
                    }
                }
                void* pLocal98 = &pArg1->n628;
                Object_14180A990_35* pLocal99 = (Object_14180A990_35*)sub_000000014182F700(pLocal98, pLocal92->a14[1].n00);
                char nLocal100 = (char)pLocal99->n98;
                if (nLocal100 == 1)
                {
                    void* pLocal101 = &pArg1->n5F8;
                    Object_14180A990_36* pLocal102 = (Object_14180A990_36*)sub_000000014182F610(pLocal101, pLocal99->n38);
                    if (pLocal102->n19B != nLocal1)
                    {
                        continue;
                    }
                }
            }
            sub_00000001418390A0((Object_1418390A0*)pLocal94, &tLocal3.n20, (Object_1418390A0_1*)pArg1);
            void* pLocal103 = &pArg1->n6E8;
            Object_14180A990_37* pLocal104 = (Object_14180A990_37*)sub_000000014182F800(pLocal103, pLocal92->n3C);
            int nLocal105 = pLocal104->n30;
            void* pLocal106 = &pLocal104->n10;
            __m128 nLocal107;
            sub_00000001418026F0((Object_1418026F0*)pLocal106, (Object_1418026F0_1*)(&nLocal107));
            void* pLocal108 = &pLocal104->n10;
            Object_14180A990_38 tLocal110;
            __m128 nLocal109 = sub_00000001414E75F0((Object_1414E75F0*)(&tLocal3.n20), ((Object_14180A990_3*)sub_0000000141802610((Object_141802610*)pLocal108, (Object_141802610_1*)(&tLocal110)))->n00);
            tLocal3.n20 = nLocal109;
            *(Object_14180A990_1*)(&tLocal3.n20) = sub_0000000141803630((Object_141803630*)pLocal21, (Object_141803630_1*)(&tLocal3.n20));
            ((Interface_14180A990*)pArg2->p28)->vf10(&tLocal3.n20, nLocal107, &tLocal86);
            if (nLocal105 > 16)
            {
                ((Interface_14180A990*)pArg2->p28)->vf16(sub_0000000141110BF0(sub_0000000141110BF0(tLocal3.n20, nLocal107), nLocal89), &tLocal88, (void*)"%d", nLocal105);
            }
            else
            {
                ((Interface_14180A990*)pArg2->p28)->vf16(sub_0000000141110BF0(sub_0000000141110BF0(tLocal3.n20, nLocal107), nLocal89), &tLocal87, (void*)"%d", nLocal105);
            }
        }
    }
}
