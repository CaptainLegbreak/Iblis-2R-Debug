#include "D2Assert.h"
#include "intrin.h"
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


enum class E8 : unsigned char {};
struct D3D12_RENDER_PASS_BEGINNING_ACCESS;
struct Object_14336B130_1;
struct Object_14336B130_2;
struct Object_14336BAC0_1;
struct Object_14336BAC0_2;
struct Object_14336C450_1;
struct Object_14336C450_2;
struct Object_143388B10;
struct Object_143388B10_1;
struct Object_143388B10_2;
struct Object_143388B10_3;
struct Object_143388B10_4;
struct Object_143388B10_5;
struct Object_143388B10_6;
struct Object_143388B10_7;
struct Object_143388B10_8;
struct Object_143388B10_9;
struct Object_143388B10_10;
struct Object_143388B10_11;
struct Object_143388B10_12;
struct Object_143388B10_13;
struct Object_143388B10_14;
struct Object_143388B10_15;
struct Object_143388B10_16;
struct Object_143388B10_17;
struct Object_143388B10_18;
struct Object_143388B10_19;
struct Object_143388B10_20;
struct Object_143388B10_21;
struct Object_143388B10_22;
struct Object_143388B10_23;
struct Object_143388B10_24;
struct Object_143388B10_25;
struct Object_143388B10_26;
struct Object_143388B10_27;
struct Object_143388B10_28;
struct Object_143388B10_29;
struct Object_143388B10_30;
struct Object_143388B10_7
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
};
struct Object_143388B10
{
    char _unk0x00[0x28];
    Object_143388B10_2* p28;                // 0x28
    Object_143388B10_26* p30;               // 0x30
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    void* p58;                              // 0x58
    char _unk0x60[0x8];
    void* p68;                              // 0x68
    char _unk0x70[0x10];
    void* p80;                              // 0x80
    char _unk0x88[0x160];
    unsigned int n1E8;                      // 0x1E8
    char _unk0x1EC[0x4];
    Object_143388B10_7 a1F0[8];
    void* p370;                             // 0x370
    char _unk0x378[0x38];
    unsigned char n3B0;                     // 0x3B0
    unsigned char n3B1;                     // 0x3B1
    unsigned char n3B2;                     // 0x3B2
};
struct Object_143388B10_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};
struct Object_143388B10_2
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    char _unk0x28[0x268];
    unsigned int n290;                      // 0x290
};
struct Object_143388B10_3
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
};
struct Object_143388B10_4
{
    char n00;                               // 0x00
    char n01;                               // 0x01
};
struct Object_143388B10_5
{
    long long _unk0x00[6];
};
struct Object_143388B10_6
{
    long long _unk0x00[6];
};
struct Object_143388B10_8
{
    long long _unk0x00[8];
};
struct Object_143388B10_9
{
    char _unk0x00[0x11];
    E8 n11;                                 // 0x11
};
struct Object_143388B10_10
{
    char _unk0x00[0x11];
    E8 n11;                                 // 0x11
    char _unk0x12[0x17];
    E8 n29;                                 // 0x29
};
struct Object_143388B10_11
{
};
struct Object_143388B10_12
{
};
struct Object_143388B10_13
{
    long long _unk0x00[11];
};
struct Object_143388B10_14
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};
struct Object_143388B10_15
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
};
struct Object_143388B10_16
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143388B10_17
{
    long long _unk0x00[1];
};
struct Object_143388B10_18
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
};
struct Object_143388B10_19
{
    unsigned long long n00;                 // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
};
struct Object_143388B10_20
{
    char _unk0x00[0x10];
    unsigned long long n10;                 // 0x10
};
struct Object_143388B10_21
{
    long long _unk0x00[8];
};
struct Object_143388B10_22
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    E8 n10;                                 // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
};
struct Object_143388B10_23
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    char _unk0x28[0xC];
    int n34;                                // 0x34
};
struct Object_143388B10_24
{
    void* _unk0x00[2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    unsigned char n18;                      // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
    int n28;                                // 0x28
    int n2C;                                // 0x2C
};
struct Object_143388B10_25
{
    char _unk0x00[0x178];
    void* p178;                             // 0x178
    void* p180;                             // 0x180
};
struct Object_143388B10_26
{
    Object_143388B10_25* p00;               // 0x00
};
struct Object_143388B10_27
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    E8 n10;                                 // 0x10
    char _unk0x11[0xF];
    float f20;                              // 0x20
    char _unk0x24[0x4];
    E8 n28;                                 // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
};
struct Object_143388B10_28
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    char _unk0x28[0xC];
    int n34;                                // 0x34
};
struct Object_143388B10_29
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_143388B10_30
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Interface_143388B10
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
struct Interface_143388B10_1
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
struct Interface_143388B10_2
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

void sub_0000000143365CF0(void*, void*);   // 0x0000000143365CF0
void sub_000000014336B130(void*, D3D12_RENDER_PASS_BEGINNING_ACCESS*, Object_14336B130_2**, Object_14336B130_1*);   // 0x000000014336B130
void sub_000000014336B570(void*, void*, void*, void*);   // 0x000000014336B570
void sub_000000014336BAC0(void*, D3D12_RENDER_PASS_BEGINNING_ACCESS*, Object_14336BAC0_2**, Object_14336BAC0_1*);   // 0x000000014336BAC0
void sub_000000014336BF00(void*, void*, void*, void*);   // 0x000000014336BF00
void sub_000000014336C450(void*, D3D12_RENDER_PASS_BEGINNING_ACCESS*, Object_14336C450_2**, Object_14336C450_1*);   // 0x000000014336C450
void sub_000000014336C890(void*, void*, void*, void*);   // 0x000000014336C890
int sub_0000000143376600(void*);   // 0x0000000143376600
void sub_0000000143386770(void*, int);   // 0x0000000143386770
void sub_000000014339A0A0(void*);   // 0x000000014339A0A0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001433B33D0(void*);   // 0x00000001433B33D0

// 0x0000000143388B10
void sub_0000000143388B10(Object_143388B10* pArg1, Object_143388B10_1* pArg2)
{
    if (!sub_00000001433B33D0(&pArg1->n38))
    {
        sub_000000014339A0A0(pArg1);
    }
    if (pArg2->p20)
    {
#line 5732 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(pArg1->p68, "m_d3dCmdList1");
#line 5733 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(pArg1->p28->n290 >> 21 & 1, "m_device->m_caps.programmableSamplePositions");
        unsigned int nLocal1 = 1 << pArg2->n18;
        unsigned short aLocal2[16];
#line 5738 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx12\\dx12_backend.cpp"
        D2_ASSERT_TEXT(nLocal1 <= (unsigned int)sub_0000000143376600(aLocal2), "samplesPerPixel <= bcCountOf(d3dPositions)");
        unsigned int nLocal3 = 0;
        for (; nLocal3 < nLocal1; ++nLocal3)
        {
            Object_143388B10_4* pLocal4 = (Object_143388B10_4*)((short*)pArg2->p20 + nLocal3);
            Object_143388B10_3 tLocal5;
            tLocal5.n00 = (unsigned char)(pLocal4->n00 - 8);
            tLocal5.n01 = (unsigned char)(pLocal4->n01 - 8);
            aLocal2[nLocal3] = *(unsigned short*)((char*)&tLocal5 + 0);
        }
        ((Interface_143388B10*)pArg1->p68)->vf63(nLocal1, 1, aLocal2);
        pArg1->n3B2 = 1;
    }
    else
    {
        if (pArg1->n3B2)
        {
            ((Interface_143388B10*)pArg1->p68)->vf63(0, 0, 0);
            pArg1->n3B2 = 0;
        }
    }
    pArg1->n1E8 = pArg2->n00;
    pArg1->n3B0 = 0;
    unsigned int nLocal6 = 0;
    for (; nLocal6 < pArg1->n1E8; ++nLocal6)
    {
        *(Object_143388B10_5*)(&pArg1->a1F0[nLocal6]) = *(Object_143388B10_5*)((Object_143388B10_6*)pArg2->p08 + nLocal6);
    }
    if (pArg2->p10)
    {
        *(Object_143388B10_8*)(&pArg1->p370) = *(Object_143388B10_8*)pArg2->p10;
        pArg1->n3B0 = 1;
    }
    pArg1->n3B1 = pArg1->p80 != 0 ? 1 : 0;
    pArg1->n3B1 &= pArg1->p28->n24 >= 1;
    unsigned int nLocal7 = 0;
    for (; nLocal7 < pArg1->n1E8; ++nLocal7)
    {
        Object_143388B10_9* pLocal8 = (Object_143388B10_9*)(&pArg1->a1F0[nLocal7]);
        pArg1->n3B1 &= pLocal8->n11 != (E8)2 && pLocal8->n11 != (E8)3;
    }
    if (pArg1->n3B0)
    {
        Object_143388B10_10* pLocal9 = (Object_143388B10_10*)(&pArg1->p370);
        pArg1->n3B1 &= pLocal9->n11 != (E8)2 && pLocal9->n11 != (E8)3;
        pArg1->n3B1 &= pLocal9->n29 != (E8)2 && pLocal9->n29 != (E8)3;
    }
    if (pArg1->n3B1)
    {
        Object_143388B10_11 tLocal37 = {};
        Object_143388B10_12 tLocal38 = {};
        unsigned int nLocal10 = 0;
        Object_143388B10_13 aLocal13[8];
        unsigned char nLocal15;
        unsigned char nLocal16;
        for (; nLocal10 < pArg1->n1E8; ++nLocal10)
        {
            Object_143388B10_14* pLocal11 = (Object_143388B10_14*)(&pArg1->a1F0[nLocal10]);
            Object_143388B10_15* pLocal12 = (Object_143388B10_15*)(&aLocal13[nLocal10]);
            Object_143388B10_16* pLocal14 = (Object_143388B10_16*)pLocal11->p00;
            *(Object_143388B10_17*)&pLocal12->p00 = *(Object_143388B10_17*)&pLocal14->p10;
            sub_000000014336B130(&nLocal15, (D3D12_RENDER_PASS_BEGINNING_ACCESS*)(&pLocal12->n08), (Object_14336B130_2**)pLocal11, (Object_14336B130_1*)(&pLocal11->n10));
            sub_000000014336B570(&nLocal16, &pLocal12->n20, pLocal11, &pLocal11->n10);
        }
        Object_143388B10_19 tLocal19;
        if (pArg1->n3B0)
        {
            Object_143388B10_18* pLocal17 = (Object_143388B10_18*)(&pArg1->p370);
            Object_143388B10_20* pLocal18 = (Object_143388B10_20*)pLocal17->p00;
            tLocal19.n00 = pLocal18->n10;
            sub_000000014336C450(&nLocal15, (D3D12_RENDER_PASS_BEGINNING_ACCESS*)(&tLocal19.n08), (Object_14336C450_2**)pLocal17, (Object_14336C450_1*)(&pLocal17->n10));
            sub_000000014336C890(&nLocal16, &tLocal19.n38, pLocal17, &pLocal17->n10);
            sub_000000014336BAC0(&nLocal15, (D3D12_RENDER_PASS_BEGINNING_ACCESS*)(&tLocal19.n20), (Object_14336BAC0_2**)pLocal17, (Object_14336BAC0_1*)(&pLocal17->n28));
            Object_143388B10_21 tLocal20;
            sub_000000014336BF00(&nLocal16, &tLocal20, pLocal17, &pLocal17->n28);
        }
        int xTmp48 = 1;
        ((Interface_143388B10_1*)pArg1->p80)->vf68(pArg1->n1E8, aLocal13, pArg1->n3B0 ? &tLocal19 : 0, xTmp48);
    }
    else
    {
        void* pLocal21 = 0;
        unsigned int nLocal22 = 0;
        long long aLocal25[8];
        Object_143388B10_24 tLocal26;
        for (; nLocal22 < pArg1->n1E8; ++nLocal22)
        {
            Object_143388B10_22* pLocal23 = (Object_143388B10_22*)(&pArg1->a1F0[nLocal22]);
            Object_143388B10_23* pLocal24 = (Object_143388B10_23*)pLocal23->p00;
            *(Object_143388B10_17*)&aLocal25[nLocal22] = *(Object_143388B10_17*)&pLocal24->p10;
            if (pLocal24->p20)
            {
                if (pLocal23->n10 == E8())
                {
                    __stosb((unsigned char*)(&tLocal26), 0, 24);
                    tLocal26.n10 = pLocal24->n34;
                    tLocal26.n14 = 1;
                    ((Interface_143388B10_2*)pArg1->p30)->vf51(pLocal24->p20, &tLocal26);
                }
                else
                {
                    if (pLocal23->n10 == (E8)2)
                    {
                        void* pLocal27 = pLocal24->p10;
                        ((void (*)(void*, void*, void*, int, void*))pArg1->p30->p00->p180)(&pArg1->p30->p00, pLocal27, &pLocal23->n20, 0, 0);
                    }
                }
            }
        }
        if (pArg1->n3B0)
        {
            Object_143388B10_27* pLocal28 = (Object_143388B10_27*)(&pArg1->p370);
            Object_143388B10_28* pLocal29 = (Object_143388B10_28*)pLocal28->p00;
            pLocal21 = &pLocal29->p10;
            if (pLocal28->n10 == E8() && pLocal28->n28 == E8())
            {
                __stosb((unsigned char*)(&tLocal26.n18), 0, 24);
                tLocal26.n28 = pLocal29->n34;
                tLocal26.n2C = 1;
                ((Interface_143388B10_2*)pArg1->p30)->vf51(pLocal29->p20, &tLocal26.n18);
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
                ((void (*)(void*, void*, int, float, unsigned char, int, void*))pArg1->p30->p00->p178)(&pArg1->p30->p00, pLocal33, nLocal30, fLocal31, nLocal32, 0, 0);
            }
        }
        ((Interface_143388B10_2*)pArg1->p30)->vf46(pArg2->n00, aLocal25, 0, pLocal21);
    }
    unsigned int nLocal34 = 0;
    for (; nLocal34 < pArg1->n1E8; ++nLocal34)
    {
        Object_143388B10_29* pLocal35 = (Object_143388B10_29*)pArg1->a1F0[nLocal34].p00;
        sub_0000000143365CF0(pArg1->p58, pLocal35->p38);
    }
    if (pArg1->n3B0)
    {
        Object_143388B10_30* pLocal36 = (Object_143388B10_30*)pArg1->p370;
        sub_0000000143365CF0(pArg1->p58, pLocal36->p38);
    }
}
