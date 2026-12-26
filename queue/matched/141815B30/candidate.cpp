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
struct Object_1414E6A20;
struct Object_1414E75F0;
struct Object_141824A10;
struct Object_14182FCA0;
struct Object_141836FA0;
struct Object_141878670;
struct Object_141878670_3;
struct Object_14188FA20;
struct Object_14188FA20_3;
struct Object_1418C4AE0;
struct Object_1418C4AE0_4;
struct Object_1418C6530;
struct Object_1418C6530_1;
struct Object_141815B30;
struct Object_141815B30_1;
struct Object_141815B30_1;
struct Object_141815B30_3;
struct Object_141815B30_4;
struct Object_141815B30_1;
struct Object_141815B30_6;
struct Object_141815B30_7;
struct Object_141815B30_8;
struct Object_141815B30_9;
struct Object_141815B30_10;
struct Object_141815B30_11;
struct Object_141815B30_12;
struct Object_141815B30_13;
struct Object_141815B30_14;
struct Object_141815B30_15;
struct Object_141815B30_16;
struct Object_141815B30_17;
struct Object_141815B30_18;
struct Object_141815B30
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x60];
    int n88;                            // 0x88
    char _unk0x8C[0x4];
    unsigned short n90;                 // 0x90
};
struct Object_141815B30_1
{
    long long _unk0x00[4];
};
struct Object_141815B30_3
{
    void* _unk0x00[4];
};
struct Object_141815B30_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1F];
    unsigned short n20;                 // 0x20
    char _unk0x22[0x6];
    void* p28;                          // 0x28
};
struct Object_141815B30_6
{
    long long _unk0x00[66];
};
struct Object_141815B30_7
{
    char _unk0x00[0x490];
    void* p490;                         // 0x490
    int n498;                           // 0x498
    char _unk0x49C[0x4];
    void* p4A0;                         // 0x4A0
    int n4A8;                           // 0x4A8
    char _unk0x4AC[0x4];
    void* p4B0;                         // 0x4B0
    int n4B8;                           // 0x4B8
    char _unk0x4BC[0x4];
    void* p4C0;                         // 0x4C0
    int n4C8;                           // 0x4C8
    char _unk0x4CC[0x38];
    unsigned short n504;                // 0x504
    char _unk0x506[0x182];
    unsigned char n688;                 // 0x688
    char _unk0x689[0x17];
    unsigned char n6A0;                 // 0x6A0
};
struct Object_141815B30_8
{
    void* _unk0x00[2];
};
struct Object_141815B30_9
{
    void* _unk0x00[2];
};
struct Object_141815B30_10
{
    int n00;                            // 0x00
};
struct Object_141815B30_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_141815B30_12
{
    long long _unk0x00[2];
};
struct Object_141815B30_13
{
    int n00;                            // 0x00
};
struct Object_141815B30_14
{
    __m128 a00[6];
    int a60[3];
    int a6C[3];
    unsigned char a78[8];
    unsigned short n80;                 // 0x80
    unsigned short n82;                 // 0x82
    char _unk0x84[0xC];
};
struct Object_141815B30_15
{
    long long _unk0x00[2];
};
struct Object_141815B30_16
{
    long long _unk0x00[2];
};
struct Object_141815B30_17
{
    long long _unk0x00[2];
};
struct Object_141815B30_18
{
    int n00;                            // 0x00
    unsigned short n04;                 // 0x04
    unsigned short n06;                 // 0x06
};
struct Interface_141815B30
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
    virtual void vf12(void*, void*, int);
    virtual void vf13(void*, void*, void*, void*, int, void*);
};

struct Object_141823640
{
    Object_141823640();   // 0x0000000141823640
    void* _unk0x00[1];
};
struct Object_141824D10
{
    void* sub_0000000141824D10(int);   // 0x0000000141824D10
    void* _unk0x00[1];
};
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_000000014110A000(Object_14110A000*, float, float, float);   // 0x000000014110A000
void* sub_00000001414E6A20(Object_1414E6A20*);   // 0x00000001414E6A20
__m128 sub_00000001414E75F0(Object_1414E75F0*, __m128);   // 0x00000001414E75F0
// iblis: differs a struct is passed by value
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void FreeMemory_140727C50(void*);   // 0x00000001417D4DE0
void sub_0000000141824A10(Object_141824A10*);   // 0x0000000141824A10
void* sub_0000000141825170(void*, int);   // 0x0000000141825170
void* sub_0000000141825420(void*, int);   // 0x0000000141825420
int sub_000000014182FCA0(Object_14182FCA0*);   // 0x000000014182FCA0
Object_141815B30_1 sub_0000000141836FA0(Object_141836FA0*);   // 0x0000000141836FA0
// iblis: differs it hands back a struct
void sub_0000000141878670(Object_141878670*, Object_141878670_3*, int);   // 0x0000000141878670
void sub_00000001418790B0(void*, void*, void*, unsigned short);   // 0x00000001418790B0
void* sub_000000014188FA20(void*, Object_14188FA20*, Object_14188FA20_3*);   // 0x000000014188FA20
void sub_00000001418C4AE0(Object_1418C4AE0*, Object_1418C4AE0_4*, int);   // 0x00000001418C4AE0
void sub_00000001418C6530(Object_1418C6530_1*, void*, Object_1418C6530*, unsigned short);   // 0x00000001418C6530

// 0x0000000141815B30
void sub_0000000141815B30(Object_141815B30_7* pArg1, Object_141815B30_4* pArg2, Object_141815B30* pArg3, void* pArg4, void* pArg5)
{
    char nLocal1 = (char)pArg3->n20;
#line 2306 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp"
    D2_ASSERT_TEXT((nLocal1 == 3 || nLocal1 == 4), "type == dm_treeMeshFixture || type == dm_heightFieldFixture");
    Object_141815B30_1 tLocal2;
    tLocal2 = sub_0000000141836FA0((Object_141836FA0*)pArg4);
    Object_141815B30_1 tLocal4;
    Object_141815B30_3 tLocal3;
    tLocal4 = *(Object_141815B30_1*)sub_000000014188FA20(&tLocal3, (Object_14188FA20*)(&tLocal2), (Object_14188FA20_3*)(&pArg2->n00));
    Object_141815B30_6 tLocal5;
    ((Object_141823640*)(&tLocal5))->Object_141823640::Object_141823640();
    int nLocal6 = pArg3->n24;
    if (nLocal1 == 3)
    {
        void* pLocal7 = &pArg1->n688;
        void* pLocal8 = sub_0000000141825420(pLocal7, nLocal6);
        alignas(2) unsigned short nLocal9 = pArg2->n20;
        sub_00000001418790B0(pLocal8, &tLocal5, &tLocal4, nLocal9);
    }
    else
    {
        void* pLocal10 = &pArg1->n6A0;
        void* pLocal11 = sub_0000000141825170(pLocal10, nLocal6);
        alignas(2) unsigned short nLocal12 = pArg2->n20;
        sub_00000001418C6530((Object_1418C6530_1*)pLocal11, &tLocal5, (Object_1418C6530*)(&tLocal4), nLocal12);
    }
    int nLocal13 = sub_000000014182FCA0((Object_14182FCA0*)(&tLocal5));
    if (!nLocal13)
    {
        sub_0000000141824A10((Object_141824A10*)(&tLocal5));
        return;
    }
    Object_141815B30_8 tLocal14;
    sub_000000014110A000((Object_14110A000*)(&tLocal14), 0.800000012f, 0.800000012f, 0.800000012f);
    Object_141815B30_9 tLocal15;
    sub_000000014110A000((Object_14110A000*)(&tLocal15), 0.800000012f, 0.200000003f, 0.200000003f);
    if (pArg1->n498 < nLocal13 * 9)
    {
        FreeMemory_140727C50(pArg1->p490);
        int nLocal16 = nLocal13 * 9;
        int nLocal17 = nLocal16 + nLocal16 / 2;
        int nLocal18 = 16;
        pArg1->n498 = ((Object_141815B30_10*)sub_00000001404AA3B0(&nLocal18, &nLocal17))->n00;
        pArg1->p490 = sub_00000001417D4D50((int)((long long)pArg1->n498 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp", 0x927, (void*)"dmWorld::DrawMeshShape");
    }
    if (pArg1->n4A8 < nLocal13 << 2)
    {
        FreeMemory_140727C50(pArg1->p4A0);
        int nLocal19 = nLocal13 << 2;
        int nLocal20 = nLocal19 + nLocal19 / 2;
        int nLocal21 = 16;
        pArg1->n4A8 = ((Object_141815B30_10*)sub_00000001404AA3B0(&nLocal21, &nLocal20))->n00;
        pArg1->p4A0 = sub_00000001417D4D50((int)((long long)pArg1->n4A8 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp", 0x930, (void*)"dmWorld::DrawMeshShape");
    }
    if (pArg1->n4B8 < nLocal13)
    {
        FreeMemory_140727C50(pArg1->p4B0);
        int nLocal22 = nLocal13;
        int nLocal23 = nLocal22 + nLocal22 / 2;
        int nLocal24 = 16;
        pArg1->n4B8 = ((Object_141815B30_10*)sub_00000001404AA3B0(&nLocal24, &nLocal23))->n00;
        pArg1->p4B0 = sub_00000001417D4D50((int)((long long)pArg1->n4B8 << 1), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp", 0x939, (void*)"dmWorld::DrawMeshShape");
    }
    if (pArg1->n4C8 < nLocal13)
    {
        FreeMemory_140727C50(pArg1->p4C0);
        int nLocal25 = nLocal13;
        int nLocal26 = nLocal25 + nLocal25 / 2;
        int nLocal27 = 16;
        pArg1->n4C8 = ((Object_141815B30_10*)sub_00000001404AA3B0(&nLocal27, &nLocal26))->n00;
        pArg1->p4C0 = sub_00000001417D4D50((int)((long long)pArg1->n4C8 << 1), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\world.cpp", 0x942, (void*)"dmWorld::DrawMeshShape");
    }
    void* pLocal28 = pArg1->p490;
    void* pLocal29 = pLocal28;
    void* pLocal30 = &((Object_141815B30_11*)pLocal28)[nLocal13 * 3].n00;
    void* pLocal31 = pArg1->p4A0;
    void* pLocal32 = (Object_141815B30_12*)pArg1->p4A0 + nLocal13;
    void* pLocal33 = pArg1->p4B0;
    void* pLocal34 = pArg1->p4C0;
    int nLocal35 = 0;
    int nLocal36 = 0;
    for (; nLocal36 < nLocal13; ++nLocal36)
    {
        int nLocal37 = ((Object_141815B30_13*)((Object_141824D10*)(&tLocal5))->sub_0000000141824D10(nLocal36))->n00;
        Object_141815B30_14 tLocal38;
        sub_00000001414E6A20((Object_1414E6A20*)(&tLocal38));
        if (nLocal1 == 3)
        {
            void* pLocal39 = &pArg1->n688;
            void* pLocal40 = sub_0000000141825420(pLocal39, nLocal6);
            sub_0000000141878670((Object_141878670*)pLocal40, (Object_141878670_3*)(&tLocal38), nLocal37);
        }
        else
        {
            void* pLocal41 = &pArg1->n6A0;
            void* pLocal42 = sub_0000000141825170(pLocal41, nLocal6);
            sub_00000001418C4AE0((Object_1418C4AE0*)pLocal42, (Object_1418C4AE0_4*)(&tLocal38), nLocal37);
        }
        __m128 nLocal43 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, tLocal38.a00[0]);
        __m128 nLocal44 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, tLocal38.a00[1]);
        __m128 nLocal45 = sub_00000001414E75F0((Object_1414E75F0*)pArg4, tLocal38.a00[2]);
        int nLocal46 = nLocal36 * 3;
        ((__m128*)pLocal29)[nLocal46 + 0] = nLocal43;
        ((__m128*)pLocal29)[nLocal46 + 1] = nLocal44;
        ((__m128*)pLocal29)[nLocal46 + 2] = nLocal45;
        *(Object_141815B30_15*)((Object_141815B30_16*)pLocal31 + nLocal36) = *(Object_141815B30_15*)pArg5;
        ((unsigned short*)pLocal33)[nLocal36] = tLocal38.n80;
        ((unsigned short*)pLocal34)[nLocal36] = tLocal38.n82;
        int nLocal47 = 0;
        for (; nLocal47 < 3; ++nLocal47)
        {
            int nLocal48 = (nLocal47 + 2) % 3;
            if (tLocal38.a78[nLocal47] == 1 && tLocal38.a6C[nLocal47] > tLocal38.a60[nLocal48])
            {
                continue;
            }
            int nLocal49 = nLocal46 + nLocal47;
            int nLocal50 = nLocal46 + (nLocal47 + 1) % 3;
            int nLocal51 = nLocal35 << 1;
            ((__m128*)pLocal30)[nLocal51 + 0] = ((__m128*)pLocal29)[nLocal49];
            ((__m128*)pLocal30)[nLocal51 + 1] = ((__m128*)pLocal29)[nLocal50];
            if (!tLocal38.a78[nLocal47])
            {
                *(Object_141815B30_15*)((Object_141815B30_17*)pLocal32 + nLocal35) = *(Object_141815B30_15*)(&tLocal15);
            }
            else
            {
                *(Object_141815B30_15*)((Object_141815B30_17*)pLocal32 + nLocal35) = *(Object_141815B30_15*)(&tLocal14);
            }
            ++nLocal35;
        }
    }
    Object_141815B30_18 tLocal52;
    tLocal52.n00 = pArg3->n88;
    tLocal52.n04 = pArg3->n90;
    tLocal52.n06 = pArg1->n504;
    ((Interface_141815B30*)pArg2->p28)->vf13(pLocal29, pLocal31, pLocal33, pLocal34, nLocal13, (void*)(*(long long*)((char*)&tLocal52 + 0)));
    ((Interface_141815B30*)pArg2->p28)->vf12(pLocal30, pLocal32, nLocal35);
    sub_0000000141824A10((Object_141824A10*)(&tLocal5));
}
