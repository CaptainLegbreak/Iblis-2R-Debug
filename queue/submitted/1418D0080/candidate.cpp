// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"
#include <xmmintrin.h>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1418CE7E0;
struct Object_1418CE860;
struct Object_1418D1440;
struct Object_141953350;
struct Object_1418D0080;
struct Object_1418D0080_1;
struct Object_1418D0080_2;
struct Object_1418D0080_3;
struct Object_1418D0080_3;
struct Object_1418D0080_5;
struct Object_1418D0080_6;
struct Object_1418D0080_3;
struct Object_1418D0080_8;
struct Object_1418D0080_9;
struct Object_1418D0080_3;
struct Object_1418D0080_11;
struct Object_1418D0080_12;
struct Object_1418D0080_3;
struct Object_1418D0080_14;
struct Object_1418D0080_15;
struct Object_1418D0080_16;
struct Object_1418D0080_16;
struct Object_1418D0080
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    unsigned char n0C;                  // 0x0C
};
struct Object_1418D0080_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1418D0080_2
{
    long long _unk0x00[4];
};
struct Object_1418D0080_3
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                            // 0x14
};
struct Object_1418D0080_5
{
    void* p00;                          // 0x00
};
struct Object_1418D0080_6
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1418D0080_8
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1418D0080_9
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
};
struct Object_1418D0080_11
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1418D0080_12
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
};
struct Object_1418D0080_14
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
};
struct Object_1418D0080_15
{
    double f00;                         // 0x00
};
struct Object_1418D0080_16
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};

extern Object_1418D1440 g_000000014ADD8FD0[];   // 0x000000014ADD8FD0
float bcGetY(void*);   // 0x000000014046D1F0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetZ(void*);   // 0x00000001406EA8E0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
float bcGetW(void*);   // 0x0000000141802A90
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001418CE7E0(Object_1418CE7E0*);   // 0x00000001418CE7E0
void sub_00000001418CE860(Object_1418CE860*);   // 0x00000001418CE860
void sub_00000001418D1440(Object_1418CE860*, long long, int);   // 0x00000001418D1440
void sub_0000000141953350(Object_141953350*, void*, ...);   // 0x0000000141953350

// 0x00000001418D0080
void sub_00000001418D0080(Object_1418D0080* pArg1, void* pArg2, Object_1418D0080_15* pArg3, Object_1418D0080_1* pArg4, unsigned char nArg5)
{
    if (nArg5)
    {
        void* pLocal1 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal1, (void*)"%s\"%s\": ", &pArg1->n0C, pArg4->p00);
    }
    if (pArg4->n14 == 1 || pArg4->n14 == 2)
    {
        int nLocal2 = *(int*)((char*)pArg2 + (long long)pArg4->n0C);
        if (!nLocal2)
        {
            void* pLocal3 = pArg1->p00;
            sub_0000000141953350((Object_141953350*)pLocal3, (void*)"null");
            return;
        }
        void* pLocal4 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal4, (void*)"\n%s[\n", &pArg1->n0C);
        sub_00000001418CE860((Object_1418CE860*)pArg1);
        Object_1418D0080_5* pLocal5 = (Object_1418D0080_5*)pArg3;
        Object_1418D0080_6* pLocal6 = (Object_1418D0080_6*)((Object_1418D0080_2*)g_000000014ADD8FD0 + pArg4->n10);
        Object_1418D0080_3 tLocal7;
        tLocal7 = *(Object_1418D0080_3*)pArg4;
        tLocal7.n14 = 0;
        int nLocal8 = 0;
        for (; nLocal8 < nLocal2; ++nLocal8)
        {
            sub_00000001418D0080(pArg1, pArg3, (Object_1418D0080_15*)((char*)pLocal5->p00 + (long long)nLocal8 * (long long)pLocal6->n10), (Object_1418D0080_1*)(&tLocal7), 0);
            if (nLocal8 < nLocal2 - 1)
            {
                void* pLocal9 = pArg1->p00;
                sub_0000000141953350((Object_141953350*)pLocal9, (void*)",\n");
            }
            else
            {
                void* pLocal10 = pArg1->p00;
                sub_0000000141953350((Object_141953350*)pLocal10, (void*)"\n");
            }
        }
        sub_00000001418CE7E0((Object_1418CE7E0*)pArg1);
        void* pLocal11 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal11, (void*)"%s]", &pArg1->n0C);
        return;
    }
    if (pArg4->n14 == 3)
    {
        int nLocal12 = pArg4->n0C;
#line 116 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\common\\reflection.cpp"
        D2_ASSERT_TEXT(nLocal12 > 0, "count > 0");
        void* pLocal13 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal13, (void*)"\n%s[\n", &pArg1->n0C);
        sub_00000001418CE860((Object_1418CE860*)pArg1);
        Object_1418D0080_8* pLocal14 = (Object_1418D0080_8*)((Object_1418D0080_2*)g_000000014ADD8FD0 + pArg4->n10);
        Object_1418D0080_3 tLocal15;
        tLocal15 = *(Object_1418D0080_3*)pArg4;
        tLocal15.n14 = 0;
        int nLocal16 = 0;
        for (; nLocal16 < nLocal12; ++nLocal16)
        {
            sub_00000001418D0080(pArg1, pArg3, (Object_1418D0080_15*)((char*)pArg3 + (long long)nLocal16 * (long long)pLocal14->n10), (Object_1418D0080_1*)(&tLocal15), 0);
            if (nLocal16 < nLocal12 - 1)
            {
                void* pLocal17 = pArg1->p00;
                sub_0000000141953350((Object_141953350*)pLocal17, (void*)",\n");
            }
            else
            {
                void* pLocal18 = pArg1->p00;
                sub_0000000141953350((Object_141953350*)pLocal18, (void*)"\n");
            }
        }
        sub_00000001418CE7E0((Object_1418CE7E0*)pArg1);
        void* pLocal19 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal19, (void*)"%s]", &pArg1->n0C);
        return;
    }
    if (pArg4->n14 == 4)
    {
        Object_1418D0080_9* pLocal20 = (Object_1418D0080_9*)pArg3;
        if (!pLocal20->n0C)
        {
            void* pLocal21 = pArg1->p00;
            sub_0000000141953350((Object_141953350*)pLocal21, (void*)"null");
            return;
        }
        void* pLocal22 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal22, (void*)"\n%s[\n", &pArg1->n0C);
        sub_00000001418CE860((Object_1418CE860*)pArg1);
        Object_1418D0080_11* pLocal23 = (Object_1418D0080_11*)((Object_1418D0080_2*)g_000000014ADD8FD0 + pArg4->n10);
        Object_1418D0080_3 tLocal24;
        tLocal24 = *(Object_1418D0080_3*)pArg4;
        tLocal24.n14 = 0;
        int nLocal25 = pLocal20->n0C;
        int nLocal26 = 0;
        for (; nLocal26 < nLocal25; ++nLocal26)
        {
            sub_00000001418D0080(pArg1, pArg3, (Object_1418D0080_15*)((char*)pLocal20->p00 + (long long)nLocal26 * (long long)pLocal23->n10), (Object_1418D0080_1*)(&tLocal24), 0);
            if (nLocal26 < nLocal25 - 1)
            {
                void* pLocal27 = pArg1->p00;
                sub_0000000141953350((Object_141953350*)pLocal27, (void*)",\n");
            }
            else
            {
                void* pLocal28 = pArg1->p00;
                sub_0000000141953350((Object_141953350*)pLocal28, (void*)"\n");
            }
        }
        sub_00000001418CE7E0((Object_1418CE7E0*)pArg1);
        void* pLocal29 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal29, (void*)"%s]", &pArg1->n0C);
        return;
    }
    if (pArg4->n14 == 5)
    {
        Object_1418D0080_12* pLocal30 = (Object_1418D0080_12*)pArg3;
        void* pLocal31 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal31, (void*)"\n%s{\n", &pArg1->n0C);
        sub_00000001418CE860((Object_1418CE860*)pArg1);
        void* pLocal32 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal32, (void*)"%s\"count\": %d,\n", &pArg1->n0C, pLocal30->n08);
        void* pLocal33 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal33, (void*)"%s\"ceiling\": %d,\n", &pArg1->n0C, pLocal30->n10);
        void* pLocal34 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal34, (void*)"%s\"freeList\": %d,\n", &pArg1->n0C, pLocal30->n14);
        if (pLocal30->n08 > 0)
        {
            void* pLocal35 = pArg1->p00;
            sub_0000000141953350((Object_141953350*)pLocal35, (void*)"%s\"data\":\n%s[\n", &pArg1->n0C, &pArg1->n0C);
            sub_00000001418CE860((Object_1418CE860*)pArg1);
            Object_1418D0080_14* pLocal36 = (Object_1418D0080_14*)((Object_1418D0080_2*)g_000000014ADD8FD0 + pArg4->n10);
            Object_1418D0080_3 tLocal37;
            tLocal37 = *(Object_1418D0080_3*)pArg4;
            tLocal37.n14 = 0;
            int nLocal38 = pLocal30->n0C;
            int nLocal39 = 0;
            for (; nLocal39 < nLocal38; ++nLocal39)
            {
                sub_00000001418D0080(pArg1, pArg3, (Object_1418D0080_15*)((char*)pLocal30->p00 + (long long)nLocal39 * (long long)pLocal36->n10), (Object_1418D0080_1*)(&tLocal37), 0);
                if (nLocal39 < nLocal38 - 1)
                {
                    void* pLocal40 = pArg1->p00;
                    sub_0000000141953350((Object_141953350*)pLocal40, (void*)",\n");
                }
                else
                {
                    void* pLocal41 = pArg1->p00;
                    sub_0000000141953350((Object_141953350*)pLocal41, (void*)"\n");
                }
            }
            sub_00000001418CE7E0((Object_1418CE7E0*)pArg1);
            void* pLocal42 = pArg1->p00;
            sub_0000000141953350((Object_141953350*)pLocal42, (void*)"%s]\n", &pArg1->n0C);
        }
        else
        {
            void* pLocal43 = pArg1->p00;
            sub_0000000141953350((Object_141953350*)pLocal43, (void*)"%s\"data\": null\n", &pArg1->n0C);
        }
        sub_00000001418CE7E0((Object_1418CE7E0*)pArg1);
        void* pLocal44 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal44, (void*)"%s}", &pArg1->n0C);
        return;
    }
    switch (pArg4->n10)
    {
    case 1:
    {
        void* pLocal45 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal45, (void*)"%s", *(unsigned char*)((char*)pArg3 + 0) ? (void*)"true" : (void*)"false");
        return;
    }
    case 2:
    {
        void* pLocal46 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal46, (void*)"%d", (char)(*(unsigned char*)((char*)pArg3 + 0)));
        return;
    }
    case 3:
    {
        void* pLocal47 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal47, (void*)"%d", (short)(*(unsigned short*)((char*)pArg3 + 0)));
        return;
    }
    case 4:
    {
        void* pLocal48 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal48, (void*)"%d", *(int*)((char*)pArg3 + 0));
        return;
    }
    case 5:
    {
        void* pLocal49 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal49, (void*)"%u", *(unsigned char*)((char*)pArg3 + 0));
        return;
    }
    case 6:
    {
        void* pLocal50 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal50, (void*)"%u", *(unsigned short*)((char*)pArg3 + 0));
        return;
    }
    case 7:
    {
        void* pLocal51 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal51, (void*)"%u", *(int*)((char*)pArg3 + 0));
        return;
    }
    case 8:
    {
        void* pLocal52 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal52, (void*)"\"%#llx\"", (void*)(*(long long*)((char*)pArg3 + 0)));
        return;
    }
    case 9:
    {
        void* pLocal53 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal53, (void*)"%.9g", (double)(*(float*)((char*)pArg3 + 0)));
        return;
    }
    case 10:
    {
        __m128 nLocal54 = *(__m128*)&pArg3->f00;
        void* pLocal55 = pArg1->p00;
        __m128 nLocal56 = nLocal54;
        double fLocal57 = (double)bcGetW(&nLocal56);
        __m128 nLocal58 = nLocal54;
        double fLocal59 = (double)bcGetZ(&nLocal58);
        __m128 nLocal60 = nLocal54;
        double fLocal61 = (double)bcGetY(&nLocal60);
        __m128 nLocal62 = nLocal54;
        double fLocal63 = (double)bcGetX(&nLocal62);
        sub_0000000141953350((Object_141953350*)pLocal55, (void*)"\"%.9g %.9g %.9g %.9g\"", fLocal63, fLocal61, fLocal59, fLocal57);
        return;
    }
    case 11:
    {
            Object_1418D0080_16 tLocal64;
        tLocal64 = *(Object_1418D0080_16*)pArg3;
        __m128 nLocal65 = tLocal64.n00;
        __m128 nLocal66 = tLocal64.n10;
        void* pLocal67 = pArg1->p00;
        __m128 nLocal68 = nLocal66;
        double fLocal69 = (double)bcGetZ(&nLocal68);
        __m128 nLocal70 = nLocal66;
        double fLocal71 = (double)bcGetY(&nLocal70);
        __m128 nLocal72 = nLocal66;
        double fLocal73 = (double)bcGetX(&nLocal72);
        __m128 nLocal74 = nLocal65;
        double fLocal75 = (double)bcGetZ(&nLocal74);
        __m128 nLocal76 = nLocal65;
        double fLocal77 = (double)bcGetY(&nLocal76);
        __m128 nLocal78 = nLocal65;
        double fLocal79 = (double)bcGetX(&nLocal78);
        sub_0000000141953350((Object_141953350*)pLocal67, (void*)"\"%.9g %.9g %.9g %.9g %.9g %.9g\"", fLocal79, fLocal77, fLocal75, fLocal73, fLocal71, fLocal69);
        return;
    }
    case 12:
    {
        void* pLocal80 = pArg3;
        void* pLocal81 = pArg1->p00;
        sub_0000000141953350((Object_141953350*)pLocal81, (void*)"\"%s\"", pLocal80);
        return;
    }
    default:
        sub_00000001418D1440((Object_1418CE860*)pArg1, (long long)pArg3, pArg4->n10);
    }
}
