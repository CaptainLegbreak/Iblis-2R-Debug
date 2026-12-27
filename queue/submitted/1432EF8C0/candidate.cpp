// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include "malloc.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

enum class E8 : unsigned char {};
struct Object_14101D360;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_1432F6BD0;
struct Object_1432F6C30;
struct Object_143323350;
struct Object_1432EF8C0;
struct Object_1432EF8C0_1;
struct Object_1432EF8C0_2;
struct Object_1432EF8C0_3;
struct Object_1432EF8C0_4;
struct Object_1432EF8C0_5;
struct Object_1432EF8C0_6;
struct Object_1432EF8C0_7;
struct Object_1432EF8C0_8;
struct Object_1432EF8C0_9;
struct Object_1432EF8C0_10;
struct Object_1432EF8C0_11;
struct Object_1432EF8C0_12;
struct Object_1432EF8C0_13;
struct Object_1432EF8C0_14;
struct Object_1432EF8C0_15;
struct Object_1432EF8C0_16;
struct Object_1432EF8C0_17;
struct Object_1432EF8C0_18;
struct Object_1432EF8C0_19;
struct Object_1432EF8C0_20;
struct Object_1432EF8C0_21;
struct Object_1432EF8C0_22;
struct Object_1432EF8C0_23;
struct Object_1432EF8C0_24;
struct Object_1432EF8C0_25;
struct Object_1432EF8C0_26;
struct Object_1432EF8C0_27;
struct Object_1432EF8C0_28;
struct Object_1432EF8C0_29;
struct Object_1432EF8C0_30;
struct Object_1432EF8C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x40];
    void* p58;                          // 0x58
};
struct Object_1432EF8C0_1
{
    void* _unk0x00[3];
};
struct Object_1432EF8C0_2
{
    void* _unk0x00[2];
};
struct Object_1432EF8C0_20
{
    char _unk0x00[8];
};
struct Object_1432EF8C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    Object_1432EF8C0_20 a0A[8];
    char _unk0x4A[0x2];
    unsigned char n4C;                  // 0x4C
    unsigned char n4D;                  // 0x4D
    unsigned char n4E;                  // 0x4E
    char _unk0x4F[0x1];
    int n50;                            // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    unsigned char n5C;                  // 0x5C
    char _unk0x5D[0x3];
    unsigned char n60;                  // 0x60
    unsigned char n61;                  // 0x61
    unsigned char n62;                  // 0x62
    unsigned char n63;                  // 0x63
    unsigned char n64;                  // 0x64
    unsigned char n65;                  // 0x65
    unsigned char n66;                  // 0x66
    unsigned char n67;                  // 0x67
    unsigned char n68;                  // 0x68
    unsigned char n69;                  // 0x69
    unsigned char n6A;                  // 0x6A
    unsigned char n6B;                  // 0x6B
    unsigned char n6C;                  // 0x6C
    unsigned char n6D;                  // 0x6D
    unsigned char n6E;                  // 0x6E
    char _unk0x6F[0x11];
    void* p80;                          // 0x80
    Object_1432EF8C0_25* p88;           // 0x88
    Object_1432EF8C0_26* p90;           // 0x90
    Object_1432EF8C0_28* p98;           // 0x98
    Object_1432EF8C0_27* pA0;           // 0xA0
    Object_1432EF8C0_29* pA8;           // 0xA8
    unsigned int nB0;                   // 0xB0
    char _unk0xB4[0x4];
    void* pB8;                          // 0xB8
    E8 nC0;                             // 0xC0
    char _unk0xC1[0x3];
    int nC4;                            // 0xC4
    unsigned int nC8;                   // 0xC8
    char _unk0xCC[0x4];
    void* pD0;                          // 0xD0
    int nD8;                            // 0xD8
    char _unk0xDC[0x4];
    void* pE0;                          // 0xE0
    int nE8;                            // 0xE8
};
struct Object_1432EF8C0_4
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_1432EF8C0_5
{
    char _unk0x00[0x4];
    E8 n04;                             // 0x04
    char _unk0x05[0x3];
    unsigned int n08;                   // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1432EF8C0_6
{
    long long _unk0x00[4];
};
struct Object_1432EF8C0_8
{
    long long _unk0x00[4];
};
struct Object_1432EF8C0_7
{
    Object_1432EF8C0_8 a00[32];
};
struct Object_1432EF8C0_9
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_1432EF8C0_10
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned int n10;                   // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
};
struct Object_1432EF8C0_11
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
};
struct Object_1432EF8C0_12
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    void* p50;                          // 0x50
    void* p58;                          // 0x58
    int n60;                            // 0x60
    char _unk0x64[0x4];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    void* p98;                          // 0x98
    void* pA0;                          // 0xA0
    void* pA8;                          // 0xA8
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    unsigned char nC0;                  // 0xC0
};
struct Object_1432EF8C0_13
{
    void* p00;                          // 0x00
};
struct Object_1432EF8C0_14
{
    long long _unk0x00[3];
};
struct Object_1432EF8C0_15
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
};
struct Object_1432EF8C0_16
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
};
struct Object_1432EF8C0_17
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    int n10;                            // 0x10
    unsigned char n14;                  // 0x14
    unsigned char n15;                  // 0x15
    unsigned char n16;                  // 0x16
};
struct Object_1432EF8C0_18
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    unsigned int n38;                   // 0x38
};
struct Object_1432EF8C0_21
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
};
struct Object_1432EF8C0_19
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    Object_1432EF8C0_21 a08[8];
    char _unk0x108[0x8];
};
struct Object_1432EF8C0_22
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
    unsigned char n07;                  // 0x07
};
struct Object_1432EF8C0_23
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x8];
};
struct Object_1432EF8C0_24
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    char _unk0x12[0x2];
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_1432EF8C0_25
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1432EF8C0_26
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1432EF8C0_27
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1432EF8C0_28
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1432EF8C0_29
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1432EF8C0_30
{
    void* p00;                          // 0x00
};
struct Interface_1432EF8C0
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
    virtual int vf11(void*, int, void*, void*, void*);
    virtual void vf12();
    virtual void vf13();
    virtual int vf14(void*, unsigned long long, void*, int, void*, int, int, void*, void*);
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual int vf20(void*, void*);
    virtual int vf21(void*, void*);
    virtual int vf22(void*, void*);
};
struct Interface_1432EF8C0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

extern char g_00000001481A09E8[];   // 0x00000001481A09E8
extern char g_00000001481A0A08[];   // 0x00000001481A0A08
extern char g_00000001481A0A20[];   // 0x00000001481A0A20
extern char g_00000001481A0A68[];   // 0x00000001481A0A68
extern char g_00000001481A0A78[];   // 0x00000001481A0A78
extern char g_00000001481A0A90[];   // 0x00000001481A0A90
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_00000001432F6BD0(Object_1432F6BD0*, void*, int);   // 0x00000001432F6BD0
void sub_00000001432F6C30(void*, Object_1432F6C30*, void*);   // 0x00000001432F6C30
void* sub_00000001432FA760(void*);   // 0x00000001432FA760
void* sub_00000001432FA7A0(void*);   // 0x00000001432FA7A0
void* sub_00000001432FA7E0(void*);   // 0x00000001432FA7E0
void* sub_00000001432FA820(void*);   // 0x00000001432FA820
void* sub_00000001432FA860(void*);   // 0x00000001432FA860
void* sub_00000001432FA8A0(void*);   // 0x00000001432FA8A0
void* sub_00000001432FA8E0(void*);   // 0x00000001432FA8E0
void* sub_00000001432FA920(void*);   // 0x00000001432FA920
void* sub_00000001432FA960(void*);   // 0x00000001432FA960
void* sub_00000001432FA9A0(void*);   // 0x00000001432FA9A0
void* sub_0000000143303500(void*);   // 0x0000000143303500
void sub_000000014331B820(void*, void*);   // 0x000000014331B820
void* sub_000000014331DE30(void*, void*, void*);   // 0x000000014331DE30
void sub_0000000143322690(void*);   // 0x0000000143322690
void* sub_0000000143323350(Object_143323350*, void**);   // 0x0000000143323350
void sub_000000014332D120(void*);   // 0x000000014332D120

extern int g_00000001481A0340[];   // 0x00000001481A0340

// 0x00000001432EF8C0
void* sub_00000001432EF8C0_Create(Object_1432EF8C0* pArg1, void* pArg2, Object_1432EF8C0_3* pArg3, Object_1432EF8C0_30* pArg4)
{
    Object_1432EF8C0_12* pLocal1 = (Object_1432EF8C0_12*)sub_0000000143303500(pArg1->p10);
    Object_1432EF8C0_1 tLocal2;
    Object_1432EF8C0_2 tLocal3;
    sub_000000014331B820(&tLocal2, sub_000000014331DE30(&tLocal3, pArg1, &pLocal1));
    int nLocal13;
    if (pArg3->nB0)
    {
        unsigned int nLocal4 = 0;
        unsigned int nLocal5 = 0;
        Object_1432EF8C0_7 tLocal11;
        for (; nLocal5 < pArg3->nB0; ++nLocal5)
        {
            Object_1432EF8C0_4* pLocal6 = (Object_1432EF8C0_4*)((long long*)pArg3->pB8)[nLocal5];
            Object_1432EF8C0_5* pLocal7 = (Object_1432EF8C0_5*)pLocal6->p10;
            unsigned int nLocal8 = 0;
            for (; nLocal8 < pLocal7->n08; ++nLocal8)
            {
                Object_1432EF8C0_9* pLocal9 = (Object_1432EF8C0_9*)((Object_1432EF8C0_6*)pLocal7->p10 + nLocal8);
                Object_1432EF8C0_10* pLocal10 = (Object_1432EF8C0_10*)(&tLocal11.a00[nLocal4]);
                ++nLocal4;
                if (pLocal9->p10)
                {
                    pLocal10->p00 = pLocal9->p10;
                    pLocal10->n08 = pLocal9->n18;
                }
                else
                {
                    pLocal10->p00 = (void*)"Attr";
                    pLocal10->n08 = pLocal9->n00;
                }
                pLocal10->n0C = g_00000001481A0340[(unsigned int)pLocal9->n04];
                pLocal10->n10 = nLocal5;
                pLocal10->n14 = pLocal9->n08;
                if (pLocal7->n04 == E8())
                {
                    pLocal10->n18 = 0;
                    pLocal10->n1C = 0;
                }
                else
                {
                    pLocal10->n18 = 1;
                    pLocal10->n1C = 1;
                }
            }
        }
        Object_1432EF8C0_11* pLocal12 = (Object_1432EF8C0_11*)pArg3->p88;
        nLocal13 = ((Interface_1432EF8C0*)pArg1->p58)->vf11(&tLocal11, nLocal4, pLocal12->p30, (void*)(unsigned long long)pLocal12->n38, &pLocal1->p10);
        if (nLocal13 < 0)
        {
            void* pLocal14;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderPipeline", ((Object_1432EF8C0_13*)sub_00000001432F6BD0((Object_1432F6BD0*)pArg1, &pLocal14, nLocal13))->p00, (void*)"CreateInputLayout Failed");
            sub_0000000143322690(&tLocal2);
            return pArg2;
        }
        sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal1->p10, pArg3->p80);
    }
    pLocal1->p18 = sub_00000001432FA7A0(sub_00000001432FA760(pArg3->p88));
    pLocal1->p20 = sub_00000001432FA820(sub_00000001432FA7E0(pArg3->p90));
    pLocal1->p28 = sub_00000001432FA8A0(sub_00000001432FA860(pArg3->p98));
    pLocal1->p30 = sub_00000001432FA920(sub_00000001432FA8E0(pArg3->pA0));
    pLocal1->p38 = sub_00000001432FA9A0(sub_00000001432FA960(pArg3->pA8));
    if (pArg3->nC8 > 0)
    {
        if (pLocal1->p38)
        {
            ((Interface_1432EF8C0_1*)pLocal1->p38)->vf2();
            pLocal1->p38 = 0;
        }
        Object_1432EF8C0_18* pLocal15 = (Object_1432EF8C0_18*)pArg3->pA8;
        void* pLocal16 = _alloca((unsigned long long)pArg3->nC8 * 24);
        unsigned int nLocal17 = 0;
        for (; nLocal17 < pArg3->nC8; ++nLocal17)
        {
            Object_1432EF8C0_17* pLocal18 = (Object_1432EF8C0_17*)((Object_1432EF8C0_14*)pArg3->pD0 + nLocal17);
            Object_1432EF8C0_16* pLocal19 = (Object_1432EF8C0_16*)(&((Object_1432EF8C0_15*)pLocal16)[nLocal17].n00);
            pLocal19->n00 = pLocal18->n00;
            pLocal19->p08 = pLocal18->p08;
            pLocal19->n10 = pLocal18->n10;
            pLocal19->n14 = pLocal18->n14;
            pLocal19->n15 = pLocal18->n15;
            pLocal19->n16 = pLocal18->n16;
        }
        nLocal13 = ((Interface_1432EF8C0*)pArg1->p58)->vf14(pLocal15->p30, (unsigned long long)pLocal15->n38, pLocal16, pArg3->nC8, pArg3->pE0, pArg3->nD8, pArg3->nE8, 0, &pLocal1->p38);
        if (nLocal13 < 0)
        {
            void* pLocal20;
            LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderPipeline", ((Object_1432EF8C0_13*)sub_00000001432F6BD0((Object_1432F6BD0*)pArg1, &pLocal20, nLocal13))->p00, (void*)"CreateGeometryShaderWithStreamOutput Failed");
            sub_0000000143322690(&tLocal2);
            return pArg2;
        }
    }
    Object_1432EF8C0_19 tLocal21;
    tLocal21.n00 = pArg3->n08;
    tLocal21.n04 = pArg3->n09;
    unsigned int nLocal22 = 0;
    for (; nLocal22 < 8; ++nLocal22)
    {
        Object_1432EF8C0_22* pLocal23 = (Object_1432EF8C0_22*)(&pArg3->a0A[nLocal22]);
        tLocal21.a08[nLocal22].n00 = pLocal23->n00;
        tLocal21.a08[nLocal22].n04 = ((int*)g_00000001481A0A20)[(unsigned int)pLocal23->n01];
        tLocal21.a08[nLocal22].n08 = ((int*)g_00000001481A0A20)[(unsigned int)pLocal23->n02];
        tLocal21.a08[nLocal22].n0C = ((int*)g_00000001481A0A08)[(unsigned int)pLocal23->n03];
        tLocal21.a08[nLocal22].n10 = ((int*)g_00000001481A0A20)[(unsigned int)pLocal23->n04];
        tLocal21.a08[nLocal22].n14 = ((int*)g_00000001481A0A20)[(unsigned int)pLocal23->n05];
        tLocal21.a08[nLocal22].n18 = ((int*)g_00000001481A0A08)[(unsigned int)pLocal23->n06];
        tLocal21.a08[nLocal22].n1C = pLocal23->n07;
    }
    nLocal13 = ((Interface_1432EF8C0*)pArg1->p58)->vf20(&tLocal21, &pLocal1->p50);
    if (nLocal13 < 0)
    {
        void* pLocal24;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderPipeline", ((Object_1432EF8C0_13*)sub_00000001432F6BD0((Object_1432F6BD0*)pArg1, &pLocal24, nLocal13))->p00, (void*)"CreateBlendState Failed");
        sub_0000000143322690(&tLocal2);
        return pArg2;
    }
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal1->p50, pArg3->p80);
    Object_1432EF8C0_23 tLocal25;
    tLocal25.n00 = pArg3->n4C ? 2 : 3;
    tLocal25.n04 = ((int*)g_00000001481A0A68)[(unsigned int)pArg3->n4D];
    tLocal25.n08 = pArg3->n4E;
    tLocal25.n0C = pArg3->n50;
    tLocal25.f10 = pArg3->f58;
    tLocal25.f14 = pArg3->f54;
    tLocal25.n18 = !pArg3->n5C;
    tLocal25.n1C = 1;
    tLocal25.n20 = 0;
    tLocal25.n24 = 0;
    nLocal13 = ((Interface_1432EF8C0*)pArg1->p58)->vf22(&tLocal25, &pLocal1->p58);
    if (nLocal13 < 0)
    {
        void* pLocal26;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderPipeline", ((Object_1432EF8C0_13*)sub_00000001432F6BD0((Object_1432F6BD0*)pArg1, &pLocal26, nLocal13))->p00, (void*)"CreateRasterizerState Failed");
        sub_0000000143322690(&tLocal2);
        return pArg2;
    }
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal1->p58, pArg3->p80);
    Object_1432EF8C0_24 tLocal27 = {};
    tLocal27.n00 = pArg3->n60;
    tLocal27.n04 = pArg3->n61 != 0;
    tLocal27.n08 = ((int*)g_00000001481A09E8)[(unsigned int)pArg3->n62];
    tLocal27.n0C = pArg3->n64;
    tLocal27.n10 = pArg3->n65;
    tLocal27.n11 = pArg3->n66;
    tLocal27.n14 = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n68];
    tLocal27.n18 = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n69];
    tLocal27.n1C = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n6A];
    tLocal27.n20 = ((int*)g_00000001481A09E8)[(unsigned int)pArg3->n67];
    tLocal27.n24 = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n6C];
    tLocal27.n28 = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n6D];
    tLocal27.n2C = ((int*)g_00000001481A0A90)[(unsigned int)pArg3->n6E];
    tLocal27.n30 = ((int*)g_00000001481A09E8)[(unsigned int)pArg3->n6B];
    pLocal1->n48 = pArg3->n63;
    nLocal13 = ((Interface_1432EF8C0*)pArg1->p58)->vf21(&tLocal27, &pLocal1->p40);
    if (nLocal13 < 0)
    {
        void* pLocal28;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)pArg2, 2, (void*)"pm_dx11::Device::CreateRenderPipeline", ((Object_1432EF8C0_13*)sub_00000001432F6BD0((Object_1432F6BD0*)pArg1, &pLocal28, nLocal13))->p00, (void*)"CreateDepthStencilState Failed");
        sub_0000000143322690(&tLocal2);
        return pArg2;
    }
    sub_00000001432F6C30(pArg1, (Object_1432F6C30*)pLocal1->p40, pArg3->p80);
    if (pArg3->nC0 == (E8)5)
    {
#line 1350 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT(pArg3->p98, "desc.domainShader");
#line 1351 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT(pArg3->pA0, "desc.hullShader");
        pLocal1->n60 = pArg3->nC4 + 32;
    }
    else
    {
#line 1356 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT(!pArg3->p98, "!desc.domainShader");
#line 1357 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\prism\\2afda49\\runtime\\src\\api\\dx11\\dx11_backend.cpp"
        D2_ASSERT_TEXT(!pArg3->pA0, "!desc.hullShader");
        pLocal1->n60 = ((int*)g_00000001481A0A78)[(unsigned int)(int)pArg3->nC0];
    }
    if (pArg3->p88)
    {
        pLocal1->p68 = pArg3->p88->p20;
        pLocal1->p70 = pArg3->p88->p28;
    }
    if (pArg3->p90)
    {
        pLocal1->p80 = pArg3->p90->p18;
        pLocal1->p78 = pArg3->p90->p20;
        pLocal1->p88 = pArg3->p90->p28;
    }
    if (pArg3->pA0)
    {
        pLocal1->p90 = pArg3->pA0->p20;
        pLocal1->p98 = pArg3->pA0->p28;
    }
    if (pArg3->p98)
    {
        pLocal1->pA0 = pArg3->p98->p20;
        pLocal1->pA8 = pArg3->p98->p28;
    }
    if (pArg3->pA8)
    {
        pLocal1->pB0 = pArg3->pA8->p20;
        pLocal1->pB8 = pArg3->pA8->p28;
    }
    sub_0000000143323350((Object_143323350*)(&pLocal1->nC0), &pArg3->p80);
    pArg4->p00 = pLocal1;
    sub_000000014332D120(&tLocal2);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    sub_0000000143322690(&tLocal2);
    return pArg2;
}
