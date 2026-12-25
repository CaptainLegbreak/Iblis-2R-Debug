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
struct Object_141123480;
struct Object_141123480_1;
struct Object_1414E7260;
struct Object_1418110A0;
struct Object_1418230A0;
struct Object_1418250F0;
struct Object_141836EC0_1;
struct Object_141837540_1;
struct Object_141837540_3;
struct Object_1418390A0;
struct Object_1418390A0_1;
struct Object_1418600F0;
struct Object_1418611E0;
struct Object_1418616A0;
struct Object_141877A20;
struct Object_14188B2F0;
struct Object_1418A2D90;
struct Object_1418A2D90_1;
struct Object_1418A2D90_2;
struct Object_1418BE340;
struct Object_1418BE340_1;
struct Object_1418BE340_5;
struct Object_1418BE840;
struct Object_1418BE840_1;
struct Object_1418BE840_2;
struct Object_1418BE840_3;
struct Object_1418BE840_4;
struct Object_1418BE840_5;
struct Object_1418BE840_4;
struct Object_1418BE840_7;
struct Object_1418BE840_8;
struct Object_1418BE840_9;
struct Object_1418BE840_10;
struct Object_1418BE840_11;
struct Object_1418BE840_12;
struct Object_1418BE840_13;
struct Object_1418BE840_14;
struct Object_1418BE840_15;
struct Object_1418BE840_16;
struct Object_1418BE840
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_1418BE840_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x4];
    int n24;                            // 0x24
    char _unk0x28[0x8];
    short n30;                          // 0x30
};
struct Object_1418BE840_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    unsigned char n20;                  // 0x20
    char _unk0x21[0x1F];
    unsigned char n40;                  // 0x40
    char _unk0x41[0x2F];
    __m128 n70;                         // 0x70
    unsigned char n80;                  // 0x80
    char _unk0x81[0x3F];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x1F];
    __m128 nE0;                         // 0xE0
    char _unk0xF0[0x10];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x1F];
    __m128 n120;                        // 0x120
    char _unk0x130[0x10];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x8F];
};
struct Object_1418BE840_3
{
    __m128 n00;                         // 0x00
};
struct Object_1418BE840_4
{
    long long _unk0x00[8];
};
struct Object_1418BE840_5
{
    void* _unk0x00[8];
};
struct Object_1418BE840_7
{
    char _unk0x00[0x520];
    unsigned char n520;                 // 0x520
    char _unk0x521[0xEF];
    unsigned char n610;                 // 0x610
    char _unk0x611[0x17];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x8F];
    unsigned char n6B8;                 // 0x6B8
};
struct Object_1418BE840_8
{
    char _unk0x00[0x3C];
    int n3C;                            // 0x3C
};
struct Object_1418BE840_9
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x58];
    int n8C;                            // 0x8C
    char _unk0x90[0xA];
    unsigned char n9A;                  // 0x9A
};
struct Object_1418BE840_11
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
};
struct Object_1418BE840_10
{
    char _unk0x00[0x14];
    Object_1418BE840_11 a14[1];
};
struct Object_1418BE840_12
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_1418BE840_13
{
    char _unk0x00[0x38];
    int n38;                            // 0x38
    char _unk0x3C[0x50];
    int n8C;                            // 0x8C
    char _unk0x90[0x8];
    char n98;                           // 0x98
};
struct Object_1418BE840_14
{
    char _unk0x00[0x30];
    short n30;                          // 0x30
};
struct Object_1418BE840_15
{
    int n00;                            // 0x00
};
struct Object_1418BE840_16
{
    __m128 n00;                         // 0x00
};

struct Object_14185FEE0
{
    Object_14185FEE0();   // 0x000000014185FEE0
    void* _unk0x00[1];
};
struct Object_1418601A0
{
    void* sub_00000001418601A0(int);   // 0x00000001418601A0
    void* _unk0x00[1];
};
extern __m128 g_0000000145FF9050;   // 0x0000000145FF9050
__m128 sub_0000000141110BB0(Object_141110BB0*, Object_141110BB0_1*);   // 0x0000000141110BB0
__m128 sub_0000000141110BF0(Object_141110BF0*, Object_141110BF0_1*);   // 0x0000000141110BF0
__m128 sub_0000000141123480(Object_141123480*, Object_141123480_1*);   // 0x0000000141123480
__m128 sub_00000001414DCC20(void*, void*);   // 0x00000001414DCC20
bool bcIsFinite3(Object_1414E7260*);   // 0x00000001414E7260
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void sub_00000001418110A0(Object_1418110A0*, int);   // 0x00000001418110A0
void sub_00000001418230A0(Object_1418230A0*, void*);   // 0x00000001418230A0
void* sub_00000001418250F0(Object_1418250F0*, int);   // 0x00000001418250F0
void* sub_000000014182F690(void*, int);   // 0x000000014182F690
void* sub_000000014182F870(void*, int);   // 0x000000014182F870
bool sub_0000000141836EC0(Object_141836EC0_1*, int, int);   // 0x0000000141836EC0
void* sub_0000000141837540(Object_141837540_3*, Object_141837540_1*);   // 0x0000000141837540
void* sub_00000001418390A0(Object_1418390A0*, void*, Object_1418390A0_1*);   // 0x00000001418390A0
void sub_000000014183A210(void*, void*, void*, void*);   // 0x000000014183A210
void sub_00000001418600F0(Object_1418600F0*);   // 0x00000001418600F0
int sub_00000001418611E0(Object_1418611E0*);   // 0x00000001418611E0
void sub_00000001418616A0(Object_1418616A0*, int*);   // 0x00000001418616A0
unsigned char sub_0000000141877A20(Object_141877A20*, void*);   // 0x0000000141877A20
void* sub_000000014188B2F0(Object_14188B2F0*);   // 0x000000014188B2F0
bool sub_00000001418A2D90(Object_1418A2D90*, void*, Object_1418A2D90_1*, void*, void*, Object_1418A2D90_2*);   // 0x00000001418A2D90
void sub_00000001418BE340(Object_1418BE340_1*, Object_1418BE340_5*, Object_1418BE340*);   // 0x00000001418BE340

// 0x00000001418BE840
void* sub_00000001418BE840(Object_1418BE840_1* pArg1, Object_1418BE840_16* pArg2, Object_1418BE840_7* pArg3, Object_1418BE840_3* pArg4)
{
    Object_1418BE840 tLocal1;
    tLocal1.n10 = pArg1->n00;
    tLocal1.n00 = pArg1->n10;
    Object_1418BE840_2 tLocal2;
    tLocal2.n10 = pArg1->n00;
    tLocal2.n00 = pArg4->n00;
    Object_1418BE840_4 tLocal4;
    Object_1418BE840_5 tLocal3;
    tLocal4 = *(Object_1418BE840_4*)sub_0000000141837540((Object_141837540_3*)(&tLocal3), (Object_141837540_1*)(&tLocal1));
    *(Object_1418BE840_4*)(&tLocal2.n80) = tLocal4;
    *(Object_1418BE840_4*)(&tLocal2.n40) = *(Object_1418BE840_4*)(&tLocal2.n80);
    tLocal2.n70 = pArg4->n00;
    int nLocal5 = pArg1->n24;
    void* pLocal6;
    for (; nLocal5 != -1; pLocal6 = &pArg3->n628, nLocal5 = ((Object_1418BE840_8*)sub_00000001418250F0((Object_1418250F0*)pLocal6, nLocal5))->n3C)
    {
        void* pLocal7 = &pArg3->n628;
        void* pLocal8 = sub_00000001418250F0((Object_1418250F0*)pLocal7, nLocal5);
        sub_000000014183A210(pLocal8, pArg3, &tLocal2.n80, &tLocal2.n40);
        void* pLocal9 = &pArg3->n628;
        void* pLocal10 = sub_00000001418250F0((Object_1418250F0*)pLocal9, nLocal5);
        sub_0000000141877A20((Object_141877A20*)pLocal10, &pArg3->n520);
    }
    void* pLocal11 = &pArg3->n520;
    sub_00000001418230A0((Object_1418230A0*)pLocal11, pArg3);
    __m128 nLocal12 = g_0000000145FF9050;
    __m128 nLocal13 = tLocal1.n00;
    __m128 nLocal14 = tLocal2.n00;
    __m128 nLocal15 = sub_0000000141110BB0((Object_141110BB0*)(&nLocal14), (Object_141110BB0_1*)(&nLocal13));
    ((Object_14185FEE0*)(&tLocal2.n140))->Object_14185FEE0::Object_14185FEE0();
    int nLocal16 = pArg1->n24;
    void* pLocal17;
    for (; nLocal16 != -1; pLocal17 = &pArg3->n628, nLocal16 = ((Object_1418BE840_8*)sub_00000001418250F0((Object_1418250F0*)pLocal17, nLocal16))->n3C)
    {
        void* pLocal18 = &pArg3->n628;
        Object_1418BE840_9* pLocal19 = (Object_1418BE840_9*)sub_00000001418250F0((Object_1418250F0*)pLocal18, nLocal16);
        int nLocal20 = pLocal19->n8C;
        int nLocal21 = pLocal19->n30;
        while (nLocal21 != -1)
        {
            int nLocal22 = nLocal21 >> 1;
            int nLocal23 = nLocal21 & 1;
            int nLocal24 = 1 - nLocal23;
            void* pLocal25 = &pArg3->n6B8;
            Object_1418BE840_10* pLocal26 = (Object_1418BE840_10*)sub_000000014182F690(pLocal25, nLocal22);
            Object_1418BE840_12* pLocal27 = (Object_1418BE840_12*)(&pLocal26->a14[nLocal23]);
#line 261 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
            D2_ASSERT_TEXT(nLocal16 == pLocal27->n00, "i == edgeA->m_fixtureIndex");
            int nLocal28 = pLocal26->a14[nLocal24].n00;
            void* pLocal29 = &pArg3->n628;
            Object_1418BE840_13* pLocal30 = (Object_1418BE840_13*)sub_00000001418250F0((Object_1418250F0*)pLocal29, nLocal28);
            int nLocal31 = pLocal30->n8C;
            void* pLocal32 = &pArg3->n520;
            unsigned char nLocal33 = (unsigned char)sub_0000000141836EC0((Object_141836EC0_1*)pLocal32, nLocal20, nLocal31);
            if (!nLocal33)
            {
                sub_00000001418616A0((Object_1418616A0*)(&tLocal2.n140), &nLocal22);
                nLocal21 = pLocal27->n08;
                continue;
            }
            if (!pLocal19->n9A)
            {
                nLocal21 = pLocal27->n08;
                continue;
            }
            if (pArg1->n30 != -1 && pLocal30->n98 == 2)
            {
                void* pLocal34 = &pArg3->n610;
                Object_1418BE840_14* pLocal35 = (Object_1418BE840_14*)sub_000000014182F870(pLocal34, pLocal30->n38);
                if (pArg1->n30 == pLocal35->n30)
                {
                    nLocal21 = pLocal27->n08;
                    continue;
                }
            }
            sub_00000001418390A0((Object_1418390A0*)pLocal30, &tLocal2.n20, (Object_1418390A0_1*)pArg3);
            void* pLocal36 = &tLocal2.n20;
            if (!nLocal23)
            {
                sub_000000014188B2F0((Object_14188B2F0*)(&tLocal2.nC0));
                __m128 nLocal37 = nLocal15;
                __m128 nLocal38 = sub_00000001418004B0(&nLocal37);
                __m128 nLocal39 = nLocal38;
                unsigned char nLocal40 = (unsigned char)sub_00000001418A2D90((Object_1418A2D90*)pLocal26, &tLocal2.nC0, (Object_1418A2D90_1*)pArg3, &tLocal1, pLocal36, (Object_1418A2D90_2*)(&nLocal39));
                if (nLocal40)
                {
                    __m128 nLocal41 = tLocal2.nE0;
                    __m128 nLocal42 = nLocal12;
                    __m128 nLocal43 = sub_0000000141123480((Object_141123480*)(&nLocal42), (Object_141123480_1*)(&nLocal41));
                    nLocal12 = nLocal43;
                }
            }
            else
            {
                sub_000000014188B2F0((Object_14188B2F0*)(&tLocal2.n100));
                __m128 nLocal44 = nLocal15;
                unsigned char nLocal45 = (unsigned char)sub_00000001418A2D90((Object_1418A2D90*)pLocal26, &tLocal2.n100, (Object_1418A2D90_1*)pArg3, pLocal36, &tLocal1, (Object_1418A2D90_2*)(&nLocal44));
                if (nLocal45)
                {
                    __m128 nLocal46 = tLocal2.n120;
                    __m128 nLocal47 = nLocal12;
                    __m128 nLocal48 = sub_0000000141123480((Object_141123480*)(&nLocal47), (Object_141123480_1*)(&nLocal46));
                    nLocal12 = nLocal48;
                }
            }
            nLocal21 = pLocal27->n08;
        }
    }
    int nLocal49 = 0;
    for (; nLocal49 < sub_00000001418611E0((Object_1418611E0*)(&tLocal2.n140)); ++nLocal49)
    {
        sub_00000001418110A0((Object_1418110A0*)pArg3, ((Object_1418BE840_15*)((Object_1418601A0*)(&tLocal2.n140))->sub_00000001418601A0(nLocal49))->n00);
    }
    __m128 nLocal50 = nLocal15;
    __m128 nLocal51 = nLocal12;
    __m128 nLocal52 = sub_00000001414DCC20(&nLocal51, &nLocal50);
    __m128 nLocal53 = nLocal52;
    __m128 nLocal54 = tLocal1.n00;
    __m128 nLocal55 = sub_0000000141110BF0((Object_141110BF0*)(&nLocal54), (Object_141110BF0_1*)(&nLocal53));
    tLocal2.n00 = nLocal55;
    __m128 nLocal56 = tLocal2.n00;
    if (!bcIsFinite3((Object_1414E7260*)(&nLocal56)))
    {
#line 333 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\dynamics\\phantom.cpp"
        D2_ASSERT_TEXT(false, "false");
        pArg2->n00 = pArg1->n10;
        sub_00000001418600F0((Object_1418600F0*)(&tLocal2.n140));
        return pArg2;
    }
    sub_00000001418BE340((Object_1418BE340_1*)pArg1, (Object_1418BE340_5*)pArg3, (Object_1418BE340*)(&tLocal2));
    pArg2->n00 = tLocal2.n00;
    sub_00000001418600F0((Object_1418600F0*)(&tLocal2.n140));
    return pArg2;
}
