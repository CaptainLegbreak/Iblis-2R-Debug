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
struct Object_141802610;
struct Object_141802610_1;
struct Object_1418026F0;
struct Object_1418026F0_1;
struct Object_141832510;
struct Object_1418A70A0;
struct Object_1418A70A0_1;
struct Object_1418A70A0_2;
struct Object_1418A70A0_2;
struct Object_1418A70A0_4;
struct Object_1418A70A0_5;
struct Object_1418A70A0_6;
struct Object_1418A70A0_7;
struct Object_1418A70A0_8;
struct Object_1418A70A0_9;
struct Object_1418A70A0_10;
struct Object_1418A70A0_11;
struct Object_1418A70A0_12;
struct Object_1418A70A0_13;
struct Object_1418A70A0_14;
struct Object_1418A70A0_15;
struct Object_1418A70A0_16;
struct Object_1418A70A0_17;
struct Object_1418A70A0_18;
struct Object_1418A70A0
{
    void* p00;                          // 0x00
    char _unk0x08[0xC];
    int n14;                            // 0x14
};
struct Object_1418A70A0_1
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    char _unk0x30[0x20];
    __m128 n50;                         // 0x50
    __m128 n60;                         // 0x60
};
struct Object_1418A70A0_2
{
    void* _unk0x00[2];
};
struct Object_1418A70A0_4
{
    void* _unk0x00[2];
};
struct Object_1418A70A0_5
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1418A70A0_6
{
    void* _unk0x00[2];
};
struct Object_1418A70A0_7
{
    void* _unk0x00[2];
};
struct Object_1418A70A0_8
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418A70A0_10
{
    __m128 n00;                         // 0x00
    int n10;                            // 0x10
    int n14;                            // 0x14
    char _unk0x18[0x8];
};
struct Object_1418A70A0_9
{
    Object_1418A70A0_10 a00[256];
};
struct Object_1418A70A0_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
};
struct Object_1418A70A0_12
{
    __m128 n00;                         // 0x00
};
struct Object_1418A70A0_13
{
    void* _unk0x00[2];
};
struct Object_1418A70A0_14
{
    void* _unk0x00[2];
};
struct Object_1418A70A0_15
{
    void* _unk0x00[2];
};
struct Object_1418A70A0_16
{
    __m128 n00;                         // 0x00
};
struct Object_1418A70A0_17
{
    void* _unk0x00[2];
};
struct Object_1418A70A0_18
{
    char _unk0x00[0x2C];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Interface_1418A70A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void*, __m128, void*);
    virtual void vf11(__m128, __m128, void*);
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(__m128, void*, void*, ...);
};

void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
__m128 sub_0000000141110BF0(__m128, __m128);   // 0x0000000141110BF0
// iblis: differs a struct is passed by value
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
__m128 sub_00000001414DD6D0(__m128, __m128);   // 0x00000001414DD6D0
// iblis: differs a struct is passed by value
void* sub_0000000141802610(Object_141802610*, Object_141802610_1*);   // 0x0000000141802610
void* sub_00000001418026F0(Object_1418026F0*, Object_1418026F0_1*);   // 0x00000001418026F0
bool sub_0000000141832510(Object_141832510*);   // 0x0000000141832510

// 0x00000001418A70A0
void sub_00000001418A70A0(Object_1418A70A0* pArg1, Object_1418A70A0_1* pArg2, Object_1418A70A0_5* pArg3, unsigned char nArg4)
{
    if (pArg1->n14 == -1)
    {
        return;
    }
    void* pLocal1 = pArg2->p28;
    Object_1418A70A0_2 tLocal2;
    tLocal2 = *(Object_1418A70A0_2*)pArg3;
    Object_1418A70A0_4 tLocal3;
    sub_000000014110A000((Object_14110A000*)(&tLocal3), 0.5f * pArg3->f00, 0.5f * pArg3->f04, 0.5f * pArg3->f08);
    Object_1418A70A0_6 tLocal4;
    sub_000000014110A000((Object_14110A000*)(&tLocal4), 0.25f * pArg3->f00, 0.25f * pArg3->f04, 0.25f * pArg3->f08);
    Object_1418A70A0_7 tLocal5;
    sub_000000014110A000((Object_14110A000*)(&tLocal5), 0.699999988f, 0.699999988f, 0.699999988f);
    Object_1418A70A0_8 tLocal6;
    tLocal6.n10 = pArg2->n60;
    void* pLocal7 = pArg1->p00;
    int nLocal8 = 256;
    Object_1418A70A0_9 tLocal9;
    tLocal9.a00[0].n10 = pArg1->n14;
    void* pLocal10 = &((Object_1418A70A0_11*)pLocal7)[pArg1->n14].n00;
    Object_1418A70A0_13 tLocal11;
    tLocal9.a00[0].n00 = ((Object_1418A70A0_12*)sub_0000000141802610((Object_141802610*)pLocal10, (Object_141802610_1*)(&tLocal11)))->n00;
    tLocal9.a00[0].n14 = 0;
    int nLocal12 = 1;
    __m128 nLocal13 = sub_0000000141123A60(0.032808397f);
    while (nLocal12 > 0)
    {
        --nLocal12;
        int nLocal14 = tLocal9.a00[nLocal12].n10;
        int nLocal15 = tLocal9.a00[nLocal12].n14;
        Object_1418A70A0_18* pLocal16 = (Object_1418A70A0_18*)(&((Object_1418A70A0_11*)pLocal7)[nLocal14].n00);
        void* pLocal17 = pLocal16;
        Object_1418A70A0_14 tLocal18;
        tLocal6.n00 = ((Object_1418A70A0_12*)sub_0000000141802610((Object_141802610*)pLocal17, (Object_141802610_1*)(&tLocal18)))->n00;
        __m128 nLocal19 = pArg2->n50;
        __m128 nLocal20 = sub_00000001414DD6D0(pArg2->n60, tLocal6.n00);
        __m128 nLocal21 = nLocal20;
        __m128 nLocal22 = sub_0000000141110BF0(nLocal21, nLocal19);
        tLocal6.n00 = nLocal22;
        if (nArg4)
        {
            ((Interface_1418A70A0*)pLocal1)->vf11(tLocal9.a00[nLocal12].n00, tLocal6.n00, &tLocal4);
        }
        if (sub_0000000141832510((Object_141832510*)pLocal16))
        {
            void* pLocal23 = pLocal16;
            __m128 nLocal24;
            sub_00000001418026F0((Object_1418026F0*)pLocal23, (Object_1418026F0_1*)(&nLocal24));
            ((Interface_1418A70A0*)pLocal1)->vf10(&tLocal6, nLocal24, &tLocal2);
            if (nLocal15 > 50)
            {
                Object_1418A70A0_15 tLocal25;
                ((Interface_1418A70A0*)pLocal1)->vf16(sub_0000000141110BF0(sub_0000000141110BF0(tLocal6.n00, nLocal24), nLocal13), sub_000000014110A000((Object_14110A000*)(&tLocal25), 1.0f, 0.0f, 0.0f), (void*)"%d", nLocal15);
            }
            else
            {
                ((Interface_1418A70A0*)pLocal1)->vf16(sub_0000000141110BF0(sub_0000000141110BF0(tLocal6.n00, nLocal24), nLocal13), &tLocal5, (void*)"%d", nLocal15);
            }
        }
        else
        {
            if (nLocal12 < 255)
            {
                if (nArg4)
                {
                    void* pLocal27;
                    Object_1418A70A0_17 tLocal26;
                    ((Interface_1418A70A0*)pLocal1)->vf10(&tLocal6, ((Object_1418A70A0_16*)sub_00000001418026F0((Object_1418026F0*)(pLocal27 = pLocal16), (Object_1418026F0_1*)(&tLocal26)))->n00, &tLocal3);
                }
                tLocal9.a00[nLocal12].n10 = pLocal16->n2C;
                tLocal9.a00[nLocal12].n00 = tLocal6.n00;
                tLocal9.a00[nLocal12].n14 = nLocal15 + 1;
                ++nLocal12;
                tLocal9.a00[nLocal12].n10 = pLocal16->n30;
                tLocal9.a00[nLocal12].n00 = tLocal6.n00;
                tLocal9.a00[nLocal12].n14 = nLocal15 + 1;
                ++nLocal12;
            }
            else
            {
#line 1771 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\dynamic_tree.cpp"
                D2_ASSERT_TEXT(false, "false");
            }
        }
    }
}
