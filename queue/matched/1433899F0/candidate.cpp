#include "D2Assert.h"
#include "intrin.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


enum class E8 : unsigned char {};
struct Object_14336AF10;
struct Object_14336AF10_1;
struct Object_14336AF10_2;
struct Object_1433899F0;
struct Object_1433899F0_1;
struct Object_1433899F0_2;
struct Object_1433899F0_3;
struct Object_1433899F0_4;
struct Object_1433899F0_5;
struct Object_1433899F0_6;
struct Object_1433899F0_7;
struct Object_1433899F0_8;
struct Object_1433899F0_9;
struct Object_1433899F0_10;
struct Object_1433899F0_11;
struct Object_1433899F0_12;
struct Object_1433899F0_13;
struct Object_1433899F0_14;
struct Object_1433899F0_15;
struct Object_1433899F0_16;
struct Object_1433899F0_17;
struct Object_1433899F0_18;
struct Object_1433899F0_19;
struct Object_1433899F0_20;
struct Object_1433899F0_21;
struct Object_1433899F0_22;
struct Object_1433899F0_23;
struct Object_1433899F0_24;
struct Object_1433899F0_25;
struct Object_1433899F0_26;
struct Object_1433899F0_27;
struct Object_1433899F0_28;
struct Object_1433899F0_29;
struct Object_1433899F0_30;
struct Object_1433899F0_7
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
};
struct Object_1433899F0
{
    char _unk0x00[0x8];
    Object_1433899F0_2* p08;            // 0x08
    Object_1433899F0_26* p10;           // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x1F];
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    void* p48;                          // 0x48
    char _unk0x50[0x10];
    void* p60;                          // 0x60
    char _unk0x68[0x140];
    unsigned int n1A8;                  // 0x1A8
    char _unk0x1AC[0x4];
    Object_1433899F0_7 a1B0[8];
    void* p330;                         // 0x330
    char _unk0x338[0x38];
    unsigned char n370;                 // 0x370
    unsigned char n371;                 // 0x371
    unsigned char n372;                 // 0x372
};
struct Object_1433899F0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x7];
    void* p20;                          // 0x20
};
struct Object_1433899F0_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    char _unk0x28[0x268];
    unsigned int n290;                  // 0x290
};
struct Object_1433899F0_3
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
struct Object_1433899F0_4
{
    char n00;                           // 0x00
    char n01;                           // 0x01
};
struct Object_1433899F0_5
{
    long long _unk0x00[6];
};
struct Object_1433899F0_6
{
    long long _unk0x00[6];
};
struct Object_1433899F0_8
{
    long long _unk0x00[8];
};
struct Object_1433899F0_9
{
    char _unk0x00[0x11];
    E8 n11;                             // 0x11
};
struct Object_1433899F0_10
{
    char _unk0x00[0x11];
    E8 n11;                             // 0x11
    char _unk0x12[0x17];
    E8 n29;                             // 0x29
};
struct Object_1433899F0_11
{
};
struct Object_1433899F0_12
{
};
struct Object_1433899F0_13
{
    long long _unk0x00[11];
};
struct Object_1433899F0_14
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};
struct Object_1433899F0_15
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
};
struct Object_1433899F0_16
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1433899F0_17
{
    long long _unk0x00[1];
};
struct Object_1433899F0_18
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
};
struct Object_1433899F0_19
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x37];
};
struct Object_1433899F0_20
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1433899F0_21
{
    long long _unk0x00[8];
};
struct Object_1433899F0_22
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    E8 n10;                             // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_1433899F0_23
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char _unk0x28[0xC];
    int n34;                            // 0x34
};
struct Object_1433899F0_24
{
    void* _unk0x00[2];
    int n10;                            // 0x10
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};
struct Object_1433899F0_25
{
    char _unk0x00[0x178];
    void* p178;                         // 0x178
    void* p180;                         // 0x180
};
struct Object_1433899F0_26
{
    Object_1433899F0_25* p00;           // 0x00
};
struct Object_1433899F0_27
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    E8 n10;                             // 0x10
    char _unk0x11[0xF];
    float f20;                          // 0x20
    char _unk0x24[0x4];
    E8 n28;                             // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                  // 0x38
};
struct Object_1433899F0_28
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    void* p20;                          // 0x20
    char _unk0x28[0xC];
    int n34;                            // 0x34
};
struct Object_1433899F0_29
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_1433899F0_30
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Interface_1433899F0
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63(int, int, void*);
};
struct Interface_1433899F0_1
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68(int, void*, void*, int);
};
struct Interface_1433899F0_2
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46(int, void*, int, void*);
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(void*, void*);
};

bool sub_0000000143365E10(void*, void*);   // 0x0000000143365E10
void sub_000000014336AF10(void*, Object_14336AF10*, Object_14336AF10_2**, Object_14336AF10_1*);   // 0x000000014336AF10
void sub_000000014336B460(void*, void*, void*, void*);   // 0x000000014336B460
void sub_000000014336B8A0(void*, void*, void*, void*);   // 0x000000014336B8A0
void sub_000000014336BDF0(void*, void*, void*, void*);   // 0x000000014336BDF0
void sub_000000014336C230(void*, void*, void*, void*);   // 0x000000014336C230
void sub_000000014336C780(void*, void*, void*, void*);   // 0x000000014336C780
int sub_0000000143376600(void*);   // 0x0000000143376600
void sub_0000000143386770(void*, int);   // 0x0000000143386770
void sub_000000014339AC70(void*);   // 0x000000014339AC70
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x00000001433899F0
bool sub_00000001433899F0(Object_1433899F0* pArg1, Object_1433899F0_1* pArg2)
{
    if (!sub_00000001433B33D0(&pArg1->n18))
    {
        sub_000000014339AC70((char*)pArg1 - 32);
    }
    if (pArg2->p20)
    {
#line 5732 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(pArg1->p48, "m_d3dCmdList1");
#line 5733 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(pArg1->p08->n290 >> 21 & 1, "m_device->m_caps.programmableSamplePositions");
        unsigned int nLocal1 = 1 << pArg2->n18;
        unsigned short aLocal2[16];
#line 5738 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(nLocal1 <= (unsigned int)sub_0000000143376600(aLocal2), "samplesPerPixel <= bcCountOf(d3dPositions)");
        unsigned int nLocal3 = 0;
        for (; nLocal3 < nLocal1; ++nLocal3)
        {
            Object_1433899F0_4* pLocal4 = (Object_1433899F0_4*)((short*)pArg2->p20 + nLocal3);
            Object_1433899F0_3 tLocal5;
            tLocal5.n00 = (unsigned char)(pLocal4->n00 - 8);
            tLocal5.n01 = (unsigned char)(pLocal4->n01 - 8);
            aLocal2[nLocal3] = *(unsigned short*)((char*)&tLocal5 + 0);
        }
        ((Interface_1433899F0*)pArg1->p48)->vf63(nLocal1, 1, aLocal2);
        pArg1->n372 = 1;
    }
    else
    {
        if (pArg1->n372)
        {
            ((Interface_1433899F0*)pArg1->p48)->vf63(0, 0, 0);
            pArg1->n372 = 0;
        }
    }
    pArg1->n1A8 = pArg2->n00;
    pArg1->n370 = 0;
    unsigned int nLocal6 = 0;
    for (; nLocal6 < pArg1->n1A8; ++nLocal6)
    {
        *(Object_1433899F0_5*)(&pArg1->a1B0[nLocal6]) = *(Object_1433899F0_5*)((Object_1433899F0_6*)pArg2->p08 + nLocal6);
    }
    if (pArg2->p10)
    {
        *(Object_1433899F0_8*)(&pArg1->p330) = *(Object_1433899F0_8*)pArg2->p10;
        pArg1->n370 = 1;
    }
    pArg1->n371 = pArg1->p60 != 0 ? 1 : 0;
    pArg1->n371 &= pArg1->p08->n24 >= 1;
    unsigned int nLocal7 = 0;
    for (; nLocal7 < pArg1->n1A8; ++nLocal7)
    {
        Object_1433899F0_9* pLocal8 = (Object_1433899F0_9*)(&pArg1->a1B0[nLocal7]);
        pArg1->n371 &= pLocal8->n11 != (E8)2 && pLocal8->n11 != (E8)3;
    }
    if (pArg1->n370)
    {
        Object_1433899F0_10* pLocal9 = (Object_1433899F0_10*)(&pArg1->p330);
        pArg1->n371 &= pLocal9->n11 != (E8)2 && pLocal9->n11 != (E8)3;
        pArg1->n371 &= pLocal9->n29 != (E8)2 && pLocal9->n29 != (E8)3;
    }
    if (pArg1->n371)
    {
        Object_1433899F0_11 tLocal37 = {};
        Object_1433899F0_12 tLocal38 = {};
        unsigned int nLocal10 = 0;
        Object_1433899F0_13 aLocal13[8];
        unsigned char nLocal15;
        unsigned char nLocal16;
        for (; nLocal10 < pArg1->n1A8; ++nLocal10)
        {
            Object_1433899F0_14* pLocal11 = (Object_1433899F0_14*)(&pArg1->a1B0[nLocal10]);
            Object_1433899F0_15* pLocal12 = (Object_1433899F0_15*)(&aLocal13[nLocal10]);
            Object_1433899F0_16* pLocal14 = (Object_1433899F0_16*)pLocal11->p00;
            *(Object_1433899F0_17*)&pLocal12->p00 = *(Object_1433899F0_17*)&pLocal14->p10;
            sub_000000014336B460(&nLocal15, &pLocal12->n08, pLocal11, &pLocal11->n10);
            sub_000000014336AF10(&nLocal16, (Object_14336AF10*)(&pLocal12->n20), (Object_14336AF10_2**)pLocal11, (Object_14336AF10_1*)(&pLocal11->n10));
        }
        Object_1433899F0_19 tLocal19;
        if (pArg1->n370)
        {
            Object_1433899F0_18* pLocal17 = (Object_1433899F0_18*)(&pArg1->p330);
            Object_1433899F0_20* pLocal18 = (Object_1433899F0_20*)pLocal17->p00;
            tLocal19.p00 = pLocal18->p10;
            sub_000000014336C780(&nLocal15, &tLocal19.n08, pLocal17, &pLocal17->n10);
            sub_000000014336C230(&nLocal16, &tLocal19.n38, pLocal17, &pLocal17->n10);
            sub_000000014336BDF0(&nLocal15, &tLocal19.n20, pLocal17, &pLocal17->n28);
            Object_1433899F0_21 tLocal20;
            sub_000000014336B8A0(&nLocal16, &tLocal20, pLocal17, &pLocal17->n28);
        }
        int xTmp42 = 1;
        ((Interface_1433899F0_1*)pArg1->p60)->vf68(pArg1->n1A8, aLocal13, pArg1->n370 ? &tLocal19 : 0, xTmp42);
    }
    else
    {
        void* pLocal21 = 0;
        unsigned int nLocal22 = 0;
        long long aLocal25[8];
        Object_1433899F0_24 tLocal26;
        for (; nLocal22 < pArg1->n1A8; ++nLocal22)
        {
            Object_1433899F0_22* pLocal23 = (Object_1433899F0_22*)(&pArg1->a1B0[nLocal22]);
            Object_1433899F0_23* pLocal24 = (Object_1433899F0_23*)pLocal23->p00;
            *(Object_1433899F0_17*)&aLocal25[nLocal22] = *(Object_1433899F0_17*)&pLocal24->p10;
            if (pLocal24->p20)
            {
                if (pLocal23->n10 == E8())
                {
                    __stosb((unsigned char*)(&tLocal26), 0, 24);
                    tLocal26.n10 = pLocal24->n34;
                    tLocal26.n14 = 1;
                    ((Interface_1433899F0_2*)pArg1->p10)->vf51(pLocal24->p20, &tLocal26);
                }
                else
                {
                    if (pLocal23->n10 == (E8)2)
                    {
                        void* pLocal27 = pLocal24->p10;
                        ((void (*)(void*, void*, void*, int, void*))pArg1->p10->p00->p180)(&pArg1->p10->p00, pLocal27, &pLocal23->n20, 0, 0);
                    }
                }
            }
        }
        if (pArg1->n370)
        {
            Object_1433899F0_27* pLocal28 = (Object_1433899F0_27*)(&pArg1->p330);
            Object_1433899F0_28* pLocal29 = (Object_1433899F0_28*)pLocal28->p00;
            pLocal21 = &pLocal29->p10;
            if (pLocal28->n10 == E8() && pLocal28->n28 == E8())
            {
                __stosb((unsigned char*)(&tLocal26.n18), 0, 24);
                tLocal26.n28 = pLocal29->n34;
                tLocal26.n2C = 1;
                ((Interface_1433899F0_2*)pArg1->p10)->vf51(pLocal29->p20, &tLocal26.n18);
            }
            int nLocal30 = 0;
            if (pLocal28->n10 == (E8)2)
            {
                sub_0000000143386770(&nLocal30, 1);
            }
            if (pLocal28->n28 == (E8)2)
            {
                sub_0000000143386770(&nLocal30, 2);
            }
            if (nLocal30)
            {
                float fLocal31 = pLocal28->f20;
                unsigned char nLocal32 = pLocal28->n38;
                void* pLocal33 = pLocal29->p10;
                ((void (*)(void*, void*, int, float, unsigned char, int, void*))pArg1->p10->p00->p178)(&pArg1->p10->p00, pLocal33, nLocal30, fLocal31, nLocal32, 0, 0);
            }
        }
        ((Interface_1433899F0_2*)pArg1->p10)->vf46(pArg2->n00, aLocal25, 0, pLocal21);
    }
    unsigned int nLocal34 = 0;
    for (; nLocal34 < pArg1->n1A8; ++nLocal34)
    {
        Object_1433899F0_29* pLocal35 = (Object_1433899F0_29*)pArg1->a1B0[nLocal34].p00;
        sub_0000000143365E10(pArg1->p38, pLocal35->p38);
    }
    if (pArg1->n370)
    {
        Object_1433899F0_30* pLocal36 = (Object_1433899F0_30*)pArg1->p330;
        return sub_0000000143365E10(pArg1->p38, pLocal36->p38);
    }
}
