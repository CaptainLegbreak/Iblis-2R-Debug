// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include "intrin.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

bool sub_0000000140CB94C0(D2AssertSite*, const char*, ...);   // 0x0000000140CB94C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_0000000140CB94C0(&site, message); }() && (__debugbreak(), 0))))

struct D2AssertSite;
struct Object_1406EA920;
struct Object_142DA0690;
struct Object_142E1FAA0_1;
struct Object_142FDAFC0;
struct Object_142FDB150_1;
struct Object_142FDB1A0;
struct Object_142FDB1A0_1;
struct Object_142FDB1A0_2;
struct Object_142FDB1A0_3;
struct Object_142FDD100;
struct Object_142FDEBF0;
struct Object_142FDF3E0;
struct Object_142FDF560;
struct Object_142FE0B20;
struct Vector3_14046D2F0;
struct Object_142FD7FE0;
struct Object_142FD7FE0_1;
struct Object_142FD7FE0_2;
struct Object_142FD7FE0_2;
struct Object_142FD7FE0_4;
struct Object_142FD7FE0_5;
struct Object_142FD7FE0_6;
struct Object_142FD7FE0_7;
struct Object_142FD7FE0_7;
struct Object_142FD7FE0_9;
struct Object_142FD7FE0_10;
struct Object_142FD7FE0_11;
struct Object_142FD7FE0_12;
struct Object_142FD7FE0_13;
struct Object_142FD7FE0_14;
struct Object_142FD7FE0_15;
struct Object_142FD7FE0_16;
struct Object_142FD7FE0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
    unsigned char n1A;                  // 0x1A
    char _unk0x1B[0x1];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x3];
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x3F];
    unsigned char n88;                  // 0x88
    char _unk0x89[0x3F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0xB];
    unsigned char nD4;                  // 0xD4
};
struct Object_142FD7FE0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142FD7FE0_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0xF];
};
struct Object_142FD7FE0_4
{
    __m128 n00;                         // 0x00
};
struct Object_142FD7FE0_5
{
    void* _unk0x00[2];
};
struct Object_142FD7FE0_6
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_142FD7FE0_7
{
    int _unk0x00[3];
};
struct Object_142FD7FE0_9
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x47];
    float f58;                          // 0x58
    char _unk0x5C[0x4];
};
struct Object_142FD7FE0_10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x20];
};
struct Object_142FD7FE0_11
{
    char _unk0x00[0xD0];
    float fD0;                          // 0xD0
    char _unk0xD4[0x1C];
    void* pF0;                          // 0xF0
};
struct Object_142FD7FE0_12
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    char _unk0x30[0x8];
    void* p38;                          // 0x38
};
struct Object_142FD7FE0_13
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_142FD7FE0_14
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_142FD7FE0_15
{
    void* _unk0x00[2];
};
struct Object_142FD7FE0_16
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern float g_0000000149A77F44;   // 0x0000000149A77F44
extern char g_0000000149D2C4A0[];   // 0x0000000149D2C4A0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
Object_142FD7FE0_7 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const*);   // 0x000000014046D2F0
float sub_00000001406EA920(Object_1406EA920*);   // 0x00000001406EA920
void* sub_00000001412A8020(void*, void*, void*);   // 0x00000001412A8020
void sub_00000001412C57E0(void*);   // 0x00000001412C57E0
void* sub_0000000141384770(void*);   // 0x0000000141384770
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000141559B10(void*);   // 0x0000000141559B10
bool sub_0000000141AD1F20(void*, void*);   // 0x0000000141AD1F20
void sub_0000000141AD2600(void*, unsigned char);   // 0x0000000141AD2600
void sub_0000000141AD2830(void*, unsigned char);   // 0x0000000141AD2830
bool sub_0000000141AD3920(void*);   // 0x0000000141AD3920
void sub_0000000141AD45D0(void*, int);   // 0x0000000141AD45D0
void sub_0000000141AF2860(void*);   // 0x0000000141AF2860
void sub_0000000141AF2C30(void*);   // 0x0000000141AF2C30
void sub_0000000141AF5ED0(void*);   // 0x0000000141AF5ED0
bool sub_0000000141AF7910(void*, void*);   // 0x0000000141AF7910
void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90
void* sub_0000000141B05F70(void*, void*);   // 0x0000000141B05F70
int sub_0000000141B10220(void*);   // 0x0000000141B10220
void* sub_0000000141CB47F0(void*);   // 0x0000000141CB47F0
void sub_0000000141CE8FB0(void*);   // 0x0000000141CE8FB0
void sub_0000000142DA0690(Object_142DA0690*, int, void*);   // 0x0000000142DA0690
void* sub_0000000142E1FAA0(void*, Object_142E1FAA0_1*);   // 0x0000000142E1FAA0
void* sub_0000000142E6A5B0(void*);   // 0x0000000142E6A5B0
void sub_0000000142FDAFC0(Object_142FDAFC0*, void*);   // 0x0000000142FDAFC0
void sub_0000000142FDB150(Object_142FDB150_1*);   // 0x0000000142FDB150
void* sub_0000000142FDB1A0(void*, Object_142FDB1A0_3*, Object_142FDB1A0_2*, Object_142FDB1A0*, Object_142FDB1A0_1*, float);   // 0x0000000142FDB1A0
void sub_0000000142FDC390(void*, void*);   // 0x0000000142FDC390
void* sub_0000000142FDC430(void*, void*, void*);   // 0x0000000142FDC430
bool sub_0000000142FDD100(Object_142FDD100*, void*, void*);   // 0x0000000142FDD100
bool sub_0000000142FDD1B0(void*, void*, void*);   // 0x0000000142FDD1B0
bool sub_0000000142FDD260(void*, void*, void*);   // 0x0000000142FDD260
bool sub_0000000142FDD310(void*, void*, void*);   // 0x0000000142FDD310
bool sub_0000000142FDD3C0(void*, void*, void*);   // 0x0000000142FDD3C0
bool sub_0000000142FDD470(void*, void*, void*);   // 0x0000000142FDD470
bool sub_0000000142FDD520(void*, void*, void*);   // 0x0000000142FDD520
bool sub_0000000142FDD5D0(void*, void*, void*);   // 0x0000000142FDD5D0
bool sub_0000000142FDD680(void*, void*, void*);   // 0x0000000142FDD680
void sub_0000000142FDDDC0(void*, void*);   // 0x0000000142FDDDC0
void* sub_0000000142FDDE00(void*, void*);   // 0x0000000142FDDE00
void sub_0000000142FDDF30(void*, void*);   // 0x0000000142FDDF30
Object_142FD7FE0_2 sub_0000000142FDE400(void*);   // 0x0000000142FDE400
// iblis: differs it hands back a struct
void sub_0000000142FDEB40(void*, void*, void*);   // 0x0000000142FDEB40
void sub_0000000142FDEBF0(Object_142FDEBF0*, void*);   // 0x0000000142FDEBF0
void* sub_0000000142FDEC10(void*, void*);   // 0x0000000142FDEC10
void* sub_0000000142FDF3C0(void*);   // 0x0000000142FDF3C0
void* sub_0000000142FDF3E0(Object_142FDF3E0**);   // 0x0000000142FDF3E0
void sub_0000000142FDF400(void*);   // 0x0000000142FDF400
void* sub_0000000142FDF490(void*);   // 0x0000000142FDF490
void sub_0000000142FDF560(Object_142FDF560*);   // 0x0000000142FDF560
void* sub_0000000142FDF6A0(void*);   // 0x0000000142FDF6A0
void* sub_0000000142FE0B20(Object_142FE0B20*, void*, void*);   // 0x0000000142FE0B20

// 0x0000000142FD7FE0
void sub_0000000142FD7FE0(Object_142FD7FE0* pArg1, Object_142FD7FE0_6* pArg2, float fArg3)
{
    if (pArg1->n18)
    {
        pArg1->n18 = 0;
        void* pLocal1 = sub_0000000142E6A5B0(&((Object_142FD7FE0_1*)sub_00000001413AF190())->n08);
        void* pLocal2 = sub_0000000141384770(&pArg1->n08);
        void* pLocal3;
        sub_0000000142FDDDC0(&pArg1->n10, sub_0000000142FE0B20((Object_142FE0B20*)pLocal2, &pLocal3, pLocal1));
        sub_0000000141AF5ED0(&pLocal3);
        if (sub_0000000141CB47F0(&pArg1->n10))
        {
            void* pLocal4 = sub_0000000141AFAC90(&pArg1->n10);
            sub_0000000142FDEBF0((Object_142FDEBF0*)pLocal4, pArg1);
        }
    }
    if (!sub_0000000141CB47F0(&pArg1->n10))
    {
        return;
    }
    sub_0000000142FDB150((Object_142FDB150_1*)pArg1);
    char aLocal5[64];
    *(Object_142FD7FE0_2*)(&pArg1->n88) = *(Object_142FD7FE0_2*)sub_0000000142E1FAA0(aLocal5, (Object_142E1FAA0_1*)pArg2);
    Object_142FD7FE0_9 tLocal13;
    if (!pArg1->n1A)
    {
        Object_142FD7FE0_2 tLocal6 = sub_0000000142FDE400(&pArg1->n48);
        __m128 nLocal7 = sub_000000014046D2F0((Vector3_14046D2F0 const*)sub_0000000141559B10(&pArg1->nC8));
        Object_142FD7FE0_5 tLocal9;
        __m128 nLocal8 = ((Object_142FD7FE0_4*)sub_0000000142FDB1A0(pArg1, (Object_142FDB1A0_3*)(&tLocal9), (Object_142FDB1A0_2*)(&nLocal7), (Object_142FDB1A0*)(&tLocal6.n30), (Object_142FDB1A0_1*)(&pArg2->n30), fArg3))->n00;
        Object_142FD7FE0_7 tLocal10 = sub_000000014046D230(&nLocal8);
        float fLocal11 = sub_00000001406EA920((Object_1406EA920*)(&tLocal10));
        if (fLocal11 > g_0000000149A77F44)
        {
            void* pLocal12 = sub_0000000141AFAC90(&pArg1->n10);
            sub_0000000141AD2830(pLocal12, 1);
        }
        *(Object_142FD7FE0_7*)(&pArg1->nD4) = *(Object_142FD7FE0_7*)sub_0000000142FDEC10(&tLocal13, &tLocal10);
    }
    else
    {
        sub_0000000142FDB150((Object_142FDB150_1*)pArg1);
    }
    if (!pArg1->n19)
    {
        pArg1->n19 = 1;
        sub_0000000142FDB150((Object_142FDB150_1*)pArg1);
        Object_142FD7FE0_10 tLocal14;
        sub_0000000141AF2C30(&tLocal14);
        tLocal14.p00 = &pArg1->n88;
        tLocal14.p08 = &pArg1->n48;
        tLocal14.p10 = &pArg1->nD4;
        tLocal14.p18 = &pArg1->nC8;
        sub_0000000141AF2860(&tLocal13.n10);
        *(Object_142FD7FE0_2*)(&tLocal13.n10) = *(Object_142FD7FE0_2*)(&tLocal14);
        tLocal13.f58 = ((Object_142FD7FE0_11*)sub_0000000141384770(&pArg1->n08))->fD0;
        *(Object_142FD7FE0_7*)(&pArg1->nC8) = *(Object_142FD7FE0_7*)g_0000000149D2C4A0;
        *(Object_142FD7FE0_7*)(&pArg1->nD4) = *(Object_142FD7FE0_7*)g_0000000149D2C4A0;
        void* pLocal15 = sub_0000000141AFAC90(&pArg1->n10);
        if (sub_0000000141AD1F20(pLocal15, &tLocal13.n10) && sub_0000000141AD3920(sub_0000000141AFAC90(&pArg1->n10)))
        {
            void* pLocal16 = sub_0000000141AFAC90(&pArg1->n10);
            unsigned char nLocal17 = pArg1->n1C;
            sub_0000000141AD2600(pLocal16, nLocal17);
            if (pArg1->p20)
            {
                void* pLocal18 = sub_00000001413AF190();
                void* pLocal19 = pArg1->p20;
                void* pLocal20 = sub_0000000141AFAC90(&pArg1->n10);
                int nLocal22;
                int nLocal21 = sub_0000000141B10220(sub_0000000141B05F70(pLocal20, &nLocal22));
                sub_0000000142DA0690((Object_142DA0690*)pLocal18, nLocal21, pLocal19);
            }
            Object_142FD7FE0_12* pLocal23 = (Object_142FD7FE0_12*)((Object_142FD7FE0_11*)sub_0000000141384770(&pArg1->n08))->pF0;
            if (pLocal23)
            {
                pLocal23->p20 = &pArg1->n88;
                pLocal23->p28 = &pArg1->n48;
                pLocal23->p38 = &pArg1->nD4;
                void* pLocal24;
                sub_0000000142FDC390(&pLocal24, pLocal23);
                void* pLocal25;
                unsigned char nLocal26;
                sub_00000001412A8020(&pLocal25, (void*)"MeshSampler", Allocator_143E5C680(&nLocal26));
                sub_0000000142FDEB40(pArg1, &pLocal25, &pLocal24);
                sub_00000001412C57E0(&pLocal25);
                sub_0000000141CE8FB0(&pLocal24);
            }
            if (sub_0000000142FDF6A0(&pArg1->n30) > (void*)0)
            {
                void* pLocal27 = &pArg1->n30;
                Object_142FD7FE0_13* pLocal28 = (Object_142FD7FE0_13*)sub_0000000142FDF3C0(pLocal27);
                void* pLocal29 = sub_0000000142FDF490(pLocal27);
                for (; pLocal28 != pLocal29; pLocal28 = (Object_142FD7FE0_13*)(&pLocal28->n20))
                {
                    Object_142FD7FE0_14* pLocal30 = (Object_142FD7FE0_14*)pLocal28;
                    switch (pLocal30->n08)
                    {
                    case 0:
                    {
                            unsigned char nLocal32;
                        void* pLocal31 = Allocator_143E5C680(&nLocal32);
                        void* pLocal33 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal30->n00));
                            void* pLocal34;
                        sub_00000001412A8020(&pLocal34, pLocal33, pLocal31);
                        sub_0000000142FDD680(pArg1, &pLocal34, &pLocal30->n0C);
                        sub_00000001412C57E0(&pLocal34);
                        break;
                    }
                    case 1:
                    {
                            unsigned char nLocal36;
                        void* pLocal35 = Allocator_143E5C680(&nLocal36);
                        void* pLocal37 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal30->n00));
                            void* pLocal38;
                        sub_00000001412A8020(&pLocal38, pLocal37, pLocal35);
                        sub_0000000142FDD1B0(pArg1, &pLocal38, &pLocal30->n0C);
                        sub_00000001412C57E0(&pLocal38);
                        break;
                    }
                    case 2:
                    {
                            unsigned char nLocal40;
                        void* pLocal39 = Allocator_143E5C680(&nLocal40);
                        void* pLocal41 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal30->n00));
                            void* pLocal42;
                        sub_00000001412A8020(&pLocal42, pLocal41, pLocal39);
                        sub_0000000142FDD310(pArg1, &pLocal42, &pLocal30->n0C);
                        sub_00000001412C57E0(&pLocal42);
                        break;
                    }
                    case 3:
                    {
                            unsigned char nLocal44;
                        void* pLocal43 = Allocator_143E5C680(&nLocal44);
                        void* pLocal45 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal30->n00));
                            void* pLocal46;
                        sub_00000001412A8020(&pLocal46, pLocal45, pLocal43);
                        sub_0000000142FDD470(pArg1, &pLocal46, &pLocal30->n0C);
                        sub_00000001412C57E0(&pLocal46);
                        break;
                    }
                    case 4:
                    {
                            unsigned char nLocal48;
                        void* pLocal47 = Allocator_143E5C680(&nLocal48);
                        void* pLocal49 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal30->n00));
                            void* pLocal50;
                        sub_00000001412A8020(&pLocal50, pLocal49, pLocal47);
                        sub_0000000142FDD5D0(pArg1, &pLocal50, &pLocal30->n0C);
                        sub_00000001412C57E0(&pLocal50);
                        break;
                    }
                    case 5:
                    {
                            unsigned char nLocal52;
                        void* pLocal51 = Allocator_143E5C680(&nLocal52);
                        void* pLocal53 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal30->n00));
                            void* pLocal54;
                        sub_00000001412A8020(&pLocal54, pLocal53, pLocal51);
                        sub_0000000142FDD260(pArg1, &pLocal54, &pLocal30->n0C);
                        sub_00000001412C57E0(&pLocal54);
                        break;
                    }
                    case 6:
                    {
                            unsigned char nLocal56;
                        void* pLocal55 = Allocator_143E5C680(&nLocal56);
                        void* pLocal57 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal30->n00));
                            void* pLocal58;
                        sub_00000001412A8020(&pLocal58, pLocal57, pLocal55);
                        sub_0000000142FDD100((Object_142FDD100*)pArg1, &pLocal58, &pLocal30->n0C);
                        sub_00000001412C57E0(&pLocal58);
                        break;
                    }
                    case 7:
                    {
                            unsigned char nLocal60;
                        void* pLocal59 = Allocator_143E5C680(&nLocal60);
                        void* pLocal61 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal30->n00));
                            void* pLocal62;
                        sub_00000001412A8020(&pLocal62, pLocal61, pLocal59);
                        sub_0000000142FDD3C0(pArg1, &pLocal62, &pLocal30->n0C);
                        sub_00000001412C57E0(&pLocal62);
                        break;
                    }
                    case 8:
                    {
                            unsigned char nLocal64;
                        void* pLocal63 = Allocator_143E5C680(&nLocal64);
                        void* pLocal65 = sub_0000000142FDF3E0((Object_142FDF3E0**)(&pLocal30->n00));
                            void* pLocal66;
                        sub_00000001412A8020(&pLocal66, pLocal65, pLocal63);
                        sub_0000000142FDD520(pArg1, &pLocal66, &pLocal30->n0C);
                        sub_00000001412C57E0(&pLocal66);
                        break;
                    }
                    default:
#line 301 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_instance.cpp"
                        D2_ASSERT_TEXT_MESSAGE(false, "false", "Unexpected data type in attribute variant.");
                    }
                }
                sub_0000000142FDF400(&pArg1->n30);
                sub_0000000142FDF560((Object_142FDF560*)(&pArg1->n30));
            }
            Object_142FD7FE0_15 tLocal68;
            void* pLocal67 = sub_0000000142FDC430(&tLocal68, pArg1, (void*)sub_0000000142FDAFC0);
            sub_0000000142FDDF30(&((Object_142FD7FE0_16*)sub_0000000141AFAC90(&pArg1->n10))->n10, pLocal67);
        }
        else
        {
            sub_0000000142FDDE00(&pArg1->n10, 0);
        }
    }
    void* pLocal69 = &pArg1->n10;
    if (sub_0000000141AF7910(pLocal69, 0))
    {
        void* pLocal70 = sub_0000000141AFAC90(&pArg1->n10);
        sub_0000000141AD45D0(pLocal70, 14);
    }
}
