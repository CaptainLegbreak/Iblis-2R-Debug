// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>
#include "Fog/NarrowCast.h"

struct Object_14033A3B0;
struct Object_1419755C0;
struct Object_142D2E3C0;
struct Object_142D45F70;
struct Object_142F66A60;
struct Object_14402E330;
struct Object_14402E330_1;
struct Object_142D0CD80;
struct Object_142D0CD80_1;
struct Object_142D0CD80_2;
struct Object_142D0CD80_3;
struct Object_142D0CD80_4;
struct Object_142D0CD80_5;
struct Object_142D0CD80_6;
struct Object_142D0CD80_7;
struct Object_142D0CD80_8;
struct Object_142D0CD80_9;
struct Object_142D0CD80_10;
struct Object_142D0CD80_11;
struct Object_142D0CD80_12;
struct Object_142D0CD80_13;
struct Object_142D0CD80_14;
struct Object_142D0CD80_15;
struct Object_142D0CD80_16;
struct Object_142D0CD80_17;
struct Object_142D0CD80_18;
struct Object_142D0CD80_19;
struct Object_142D0CD80_20;
struct Object_142D0CD80_21;
struct Object_142D0CD80_22;
struct Object_142D0CD80_23;
struct Object_142D0CD80_24;
struct Object_142D0CD80_25;
struct Object_142D0CD80_26;
struct Object_142D0CD80_27;
struct Object_142D0CD80_28;
struct Object_142D0CD80_29;
struct Object_142D0CD80_29;
struct Object_142D0CD80_31;
struct Object_142D0CD80_32;
struct Object_142D0CD80
{
    void* _unk0x00[2];
};
struct Object_142D0CD80_1
{
    long long _unk0x00[28];
};
struct Object_142D0CD80_2
{
    char _unk0x00[0x740];
    unsigned char n740;                 // 0x740
};
struct Object_142D0CD80_3
{
    char _unk0x00[0x1928];
    unsigned char n1928;                // 0x1928
};
struct Object_142D0CD80_4
{
    char _unk0x00[0x460];
    unsigned char n460;                 // 0x460
};
struct Object_142D0CD80_5
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_142D0CD80_6
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0CD80_7
{
    void* p00;                          // 0x00
};
struct Object_142D0CD80_8
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0CD80_9
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0CD80_10
{
    void* p00;                          // 0x00
};
struct Object_142D0CD80_11
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xEF];
};
struct Object_142D0CD80_12
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
};
struct Object_142D0CD80_14
{
    long long _unk0x00[6];
};
struct Object_142D0CD80_13
{
    char _unk0x00[0xA0];
    Object_142D0CD80_14 aA0[1];
};
#pragma pack(push, 1)
struct Object_142D0CD80_15
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x42F];
    void* p430;                         // 0x430
    float f438;                         // 0x438
    char _unk0x43C[0x1C];
    float f458;                         // 0x458
    char _unk0x45C[0x4];
    unsigned char n460;                 // 0x460
    char _unk0x461[0x13F7];
    float f1858;                        // 0x1858
    float f185C;                        // 0x185C
    float f1860;                        // 0x1860
    float f1864;                        // 0x1864
    void* p1868;                        // 0x1868
    float f1870;                        // 0x1870
    float f1874;                        // 0x1874
    float f1878;                        // 0x1878
    void* p187C;                        // 0x187C
    float f1884;                        // 0x1884
    void* p1888;                        // 0x1888
    float f1890;                        // 0x1890
    float f1894;                        // 0x1894
    float f1898;                        // 0x1898
    float f189C;                        // 0x189C
    float f18A0;                        // 0x18A0
    float f18A4;                        // 0x18A4
    float f18A8;                        // 0x18A8
    float f18AC;                        // 0x18AC
    float f18B0;                        // 0x18B0
    void* p18B4;                        // 0x18B4
    float f18BC;                        // 0x18BC
    float f18C0;                        // 0x18C0
    float f18C4;                        // 0x18C4
    float f18C8;                        // 0x18C8
    float f18CC;                        // 0x18CC
    float f18D0;                        // 0x18D0
    float f18D4;                        // 0x18D4
    float f18D8;                        // 0x18D8
    float f18DC;                        // 0x18DC
    float f18E0;                        // 0x18E0
    float f18E4;                        // 0x18E4
    float f18E8;                        // 0x18E8
    float f18EC;                        // 0x18EC
    float f18F0;                        // 0x18F0
    float f18F4;                        // 0x18F4
    float f18F8;                        // 0x18F8
    float f18FC;                        // 0x18FC
    void* p1900;                        // 0x1900
    float f1908;                        // 0x1908
    float f190C;                        // 0x190C
    void* p1910;                        // 0x1910
    float f1918;                        // 0x1918
    float f191C;                        // 0x191C
};
#pragma pack(pop)
struct Object_142D0CD80_16
{
    __m128 n00;                         // 0x00
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    __m128 n20;                         // 0x20
    __m128 n30;                         // 0x30
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
    void* p60;                          // 0x60
    float f68;                          // 0x68
    float f6C;                          // 0x6C
    void* p70;                          // 0x70
    float f78;                          // 0x78
    float f7C;                          // 0x7C
    __m128 n80;                         // 0x80
    __m128 n90;                         // 0x90
    __m128 nA0;                         // 0xA0
    void* pB0;                          // 0xB0
    void* pB8;                          // 0xB8
    float fC0;                          // 0xC0
    float fC4;                          // 0xC4
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
    void* pD0;                          // 0xD0
    float fD8;                          // 0xD8
    float fDC;                          // 0xDC
    void* pE0;                          // 0xE0
    float fE8;                          // 0xE8
};
struct Object_142D0CD80_17
{
    long long _unk0x00[1];
};
struct Object_142D0CD80_18
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142D0CD80_19
{
    void* _unk0x00[4];
};
struct Object_142D0CD80_20
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_142D0CD80_21
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0CD80_22
{
    void* _unk0x00[4];
};
struct Object_142D0CD80_23
{
    int n00;                            // 0x00
};
struct Object_142D0CD80_24
{
    unsigned char n00;                  // 0x00
};
struct Object_142D0CD80_25
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB7];
    float fB8;                          // 0xB8
    float fBC;                          // 0xBC
    float fC0;                          // 0xC0
    float fC4;                          // 0xC4
    float fC8;                          // 0xC8
    float fCC;                          // 0xCC
};
struct Object_142D0CD80_26
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
};
struct Object_142D0CD80_27
{
    unsigned int n00;                   // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    void* p20;                          // 0x20
};
struct Object_142D0CD80_28
{
    void* p00;                          // 0x00
};
struct Object_142D0CD80_29
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_142D0CD80_31
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_142D0CD80_32
{
    float f00;                          // 0x00
};

extern char g_00000001479C97D8[];   // 0x00000001479C97D8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
int sub_00000001403D26B0(void*);   // 0x00000001403D26B0
int sub_00000001403EBB60(void*);   // 0x00000001403EBB60
void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
void* sub_0000000140586440(void*, void*);   // 0x0000000140586440
float bcGetX(__m128);   // 0x00000001406EA8B0
// iblis: differs a struct is passed by value
float bcGetZ(__m128);   // 0x00000001406EA8E0
// iblis: differs a struct is passed by value
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141039D00(void*);   // 0x0000000141039D00
void* sub_000000014103A610(void*);   // 0x000000014103A610
__m128 sub_0000000141110BB0(__m128, __m128);   // 0x0000000141110BB0
// iblis: differs a struct is passed by value
void* sub_0000000141974FF0();   // 0x0000000141974FF0
unsigned char sub_00000001419755C0(Object_1419755C0*, int, unsigned char, int);   // 0x00000001419755C0
void sub_0000000142D0CCE0(void*);   // 0x0000000142D0CCE0
bool sub_0000000142D16BE0(void*, void*);   // 0x0000000142D16BE0
float sub_0000000142D1D520(void*, void*, float, unsigned char);   // 0x0000000142D1D520
bool sub_0000000142D1D730(void*, void*, unsigned char);   // 0x0000000142D1D730
void* sub_0000000142D1E1B0(void*, void*);   // 0x0000000142D1E1B0
void* sub_0000000142D2E3C0(Object_142D2E3C0*, void*, void*);   // 0x0000000142D2E3C0
void* sub_0000000142D2EC90(void*, void*, void*);   // 0x0000000142D2EC90
void sub_0000000142D32C00(void*, void*, void*, void*, unsigned char);   // 0x0000000142D32C00
void sub_0000000142D363F0(void*);   // 0x0000000142D363F0
void sub_0000000142D37600(void*);   // 0x0000000142D37600
void sub_0000000142D3A480(void*);   // 0x0000000142D3A480
void sub_0000000142D3A690(void*);   // 0x0000000142D3A690
void* sub_0000000142D3C250(void*, void*);   // 0x0000000142D3C250
void* sub_0000000142D3C330(void*, void*);   // 0x0000000142D3C330
void* sub_0000000142D45AB0(void*, void*);   // 0x0000000142D45AB0
void* sub_0000000142D45BD0(void*);   // 0x0000000142D45BD0
void* sub_0000000142D45BF0(void*);   // 0x0000000142D45BF0
void* sub_0000000142D45C40(void*);   // 0x0000000142D45C40
void* sub_0000000142D45F70(Object_142D45F70*, void**);   // 0x0000000142D45F70
void* sub_0000000142D46540(void*);   // 0x0000000142D46540
void* sub_0000000142D46570(void*);   // 0x0000000142D46570
void* sub_0000000142D47130(void***, void**, void*);   // 0x0000000142D47130
void* sub_0000000142D4A2E0(void*);   // 0x0000000142D4A2E0
void* sub_0000000142D4A300(void*);   // 0x0000000142D4A300
void* sub_0000000142D4A320(void*);   // 0x0000000142D4A320
void* sub_0000000142F66A60(Object_142F66A60*);   // 0x0000000142F66A60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memset(void*, int, unsigned long long);
void* sub_000000014402E330(Object_14402E330*, Object_14402E330_1*);   // 0x000000014402E330

// 0x0000000142D0CD80
unsigned char InitializeGrassAndClutterConstants(Object_142D0CD80_2* pArg1, void* pArg2, Object_142D0CD80_13* pArg3, void* pArg4)
{
    Object_142D0CD80 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001479C97D8, 1);
    Object_142D0CD80_1 tLocal2;
    sub_0000000142D363F0(&tLocal2);
    void* pLocal3 = &pArg1->n740;
    Object_142D0CD80_3* pLocal4 = (Object_142D0CD80_3*)sub_0000000142D45BF0(pLocal3);
    void* pLocal5 = sub_0000000142D46570(pLocal3);
    for (; pLocal4 != pLocal5; pLocal4 = (Object_142D0CD80_3*)(&pLocal4->n1928))
    {
        Object_142D0CD80_4* pLocal6 = (Object_142D0CD80_4*)pLocal4;
        void* pLocal7 = &pLocal6->n460;
        Object_142D0CD80_5* pLocal8 = (Object_142D0CD80_5*)sub_0000000142D45BD0(pLocal7);
        void* pLocal9 = sub_0000000142D46540(pLocal7);
        for (; pLocal8 != pLocal9; pLocal8 = (Object_142D0CD80_5*)(&pLocal8->nD0))
        {
            Object_142D0CD80_6* pLocal10 = (Object_142D0CD80_6*)pLocal8;
            void* pLocal11 = sub_000000014103A610(&tLocal2);
            void* pLocal12 = sub_0000000141039D00(&tLocal2);
            Object_142D0CD80_7* pLocal13 = (Object_142D0CD80_7*)sub_0000000142D2EC90(pLocal12, pLocal11, &pLocal10->n00);
            if (pLocal13 == sub_000000014103A610(&tLocal2) || sub_0000000142D16BE0(pLocal13->p00, &pLocal10->n00))
            {
                if (sub_0000000142D4A2E0(&tLocal2) == sub_0000000142D45C40(&tLocal2))
                {
                    LogWrite("Biome", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 496, "Exceeded the maximum number of unique clutter types in a biome. The maximum is %d.", sub_0000000142D45C40(&tLocal2));
                    break;
                }
                void* pLocal14 = c_str(&pLocal10->n00);
                sub_0000000142D47130((void***)(&tLocal2), (void**)pLocal13, &pLocal14);
            }
        }
    }
    sub_0000000142D0CCE0(pArg4);
    while (true)
    {
        Object_142D0CD80_8 tLocal16 = {};
        unsigned char nLocal15 = tLocal16.n00;
        unsigned char nLocal17 = nLocal15;
        void* pLocal18 = sub_000000014103A610(&tLocal2);
        void* pLocal19 = sub_0000000141039D00(&tLocal2);
        unsigned char nLocal20 = (unsigned char)sub_0000000142D1D730(pLocal19, pLocal18, nLocal17);
        if (!nLocal20)
        {
            void* pLocal21 = sub_0000000141974FF0();
            sub_00000001419755C0((Object_1419755C0*)pLocal21, 0, 255, 1);
        }
        else
        {
            break;
        }
    }
    Object_142D0CD80_9 tLocal23 = {};
    unsigned char nLocal22 = tLocal23.n00;
    unsigned char nLocal24 = nLocal22;
    unsigned char nLocal25 = nLocal24;
    void* pLocal27;
    void* pLocal26 = ((Object_142D0CD80_10*)sub_0000000142D1E1B0(&pLocal27, pArg4))->p00;
    void* pLocal28 = pLocal26;
    void* pLocal29 = pLocal28;
    void* pLocal30 = sub_000000014103A610(&tLocal2);
    void* pLocal31 = sub_0000000141039D00(&tLocal2);
    void* pLocal32;
    sub_0000000142D32C00(&pLocal32, pLocal31, pLocal30, pLocal29, nLocal25);
    memset(pArg2, 0, 0x960);
    memset(pArg3, 0, 0x2DA0);
    int nLocal33 = 0;
    for (; nLocal33 < sub_0000000140382210((unsigned long long)(sub_0000000142D4A320(&pArg1->n740))); ++nLocal33)
    {
        void* pLocal34 = &pArg1->n740;
        Object_142D0CD80_15* pLocal35 = (Object_142D0CD80_15*)sub_0000000142D3C330(pLocal34, (void*)(long long)nLocal33);
        Object_142D0CD80_16* pLocal36 = (Object_142D0CD80_16*)(&((Object_142D0CD80_11*)pArg2)[nLocal33].n00);
        Object_142D0CD80_23* pLocal37 = (Object_142D0CD80_23*)(&((Object_142D0CD80_12*)pArg3)[nLocal33].n00);
        void* pLocal38 = &pArg3->aA0[(unsigned int)(nLocal33 * 24)];
        __m128 nLocal39 = bcVecSet(pLocal35->f1858, pLocal35->f185C, pLocal35->f1860, pLocal35->f1864);
        pLocal36->n00 = nLocal39;
        *(Object_142D0CD80_17*)&pLocal36->p10 = *(Object_142D0CD80_17*)&pLocal35->p1868;
        *(Object_142D0CD80_17*)&pLocal36->p18 = *(Object_142D0CD80_17*)&pLocal35->p187C;
        __m128 nLocal40 = bcVecSet(0.0f, pLocal35->f1870, pLocal35->f1874, pLocal35->f1878);
        pLocal36->n20 = nLocal40;
        pLocal36->fC0 = pLocal35->f1884;
        *(Object_142D0CD80_17*)&pLocal36->pB0 = *(Object_142D0CD80_17*)&pLocal35->p1888;
        __m128 nLocal41 = bcVecSet(pLocal35->f1890, pLocal35->f1894, pLocal35->f1898, 0.0f);
        pLocal36->n30 = nLocal41;
        __m128 nLocal42 = bcVecSet(pLocal35->f189C, pLocal35->f18A0, pLocal35->f18A4, 0.0f);
        pLocal36->n40 = nLocal42;
        __m128 nLocal43 = bcVecSet(0.0f, pLocal35->f18A8, pLocal35->f18AC, pLocal35->f18B0);
        pLocal36->n50 = nLocal43;
        *(Object_142D0CD80_17*)&pLocal36->p60 = *(Object_142D0CD80_17*)&pLocal35->p18B4;
        __m128 nLocal44 = bcVecSet(pLocal35->f18BC, pLocal35->f18C0, pLocal35->f18C4, pLocal35->f18C8);
        pLocal36->n80 = nLocal44;
        Object_142D0CD80_18 tLocal45;
        tLocal45.f00 = pLocal35->f18CC;
        tLocal45.f04 = pLocal35->f18D0;
        pLocal36->p70 = (void*)(*(long long*)((char*)&tLocal45 + 0));
        __m128 nLocal46 = bcVecSet(0.0f, pLocal35->f18D4, pLocal35->f18D8, pLocal35->f18DC);
        pLocal36->n90 = nLocal46;
        pLocal36->fC4 = pLocal35->f18E0;
        pLocal36->fC8 = pLocal35->f18E4;
        pLocal36->f7C = pLocal35->f18E8;
        __m128 nLocal47 = bcVecSet(0.0f, pLocal35->f18EC, pLocal35->f18F0, pLocal35->f18F4);
        pLocal36->nA0 = nLocal47;
        pLocal36->fCC = pLocal35->f18F8;
        pLocal36->f78 = pLocal35->f18FC;
        *(Object_142D0CD80_17*)&pLocal36->pB8 = *(Object_142D0CD80_17*)&pLocal35->p1900;
        pLocal36->f6C = pLocal35->f1908;
        pLocal36->f68 = pLocal35->f190C;
        *(Object_142D0CD80_17*)&pLocal36->pD0 = *(Object_142D0CD80_17*)&pLocal35->p1910;
        pLocal36->fD8 = pLocal35->f1918;
        pLocal36->fDC = pLocal35->f191C;
        *(Object_142D0CD80_17*)&pLocal36->pE0 = *(Object_142D0CD80_17*)&pLocal35->p430;
        pLocal36->fE8 = pLocal35->f438;
        Object_142D0CD80_19 tLocal48;
        sub_0000000142D37600(&tLocal48);
        void* pLocal49 = &pLocal35->n460;
        Object_142D0CD80_20* pLocal50 = (Object_142D0CD80_20*)sub_0000000142D45BD0(pLocal49);
        void* pLocal51 = sub_0000000142D46540(pLocal49);
        for (; pLocal50 != pLocal51; pLocal50 = (Object_142D0CD80_20*)(&pLocal50->nD0))
        {
            Object_142D0CD80_21* pLocal52 = (Object_142D0CD80_21*)pLocal50;
            void* pLocal53 = c_str(&pLocal52->n00);
            if (!sub_0000000142D45F70((Object_142D45F70*)(&tLocal48), &pLocal53))
            {
                void* pLocal54 = c_str(&pLocal52->n00);
                Object_142D0CD80_22 tLocal55;
                sub_0000000142D2E3C0((Object_142D2E3C0*)(&tLocal48), &tLocal55, &pLocal54);
            }
            else
            {
                void* pLocal56 = c_str(&pLocal35->n00);
                void* pLocal57 = c_str(&pLocal52->n00);
                LogWrite("Biome", 3, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\biome.cpp", 616, "Clutter %s appears multiple times in layer %s. One will be chosen at random.", pLocal57, pLocal56);
            }
        }
        sub_0000000142D3A690(&tLocal48);
        pLocal37->n00 = sub_00000001403D26B0(sub_0000000142D4A300(&pLocal35->n460));
        Object_142D0CD80_24 tLocal59 = {};
        unsigned char nLocal58 = tLocal59.n00;
        unsigned char nLocal60 = nLocal58;
        void* pLocal61 = sub_0000000142D46540(&pLocal35->n460);
        void* pLocal62 = sub_0000000142D45BD0(&pLocal35->n460);
        float fLocal63 = sub_0000000142D1D520(pLocal62, pLocal61, 0.0f, nLocal60);
        if (fLocal63 > 0.0f)
        {
            float fLocal64 = 1.0f;
            if (fLocal63 > pLocal35->f458)
            {
                fLocal64 = pLocal35->f458 / fLocal63;
            }
            float fLocal65 = 0.0f;
            int nLocal66 = 0;
            for (; nLocal66 < sub_0000000140382210((unsigned long long)(sub_0000000142D4A300(&pLocal35->n460))); ++nLocal66)
            {
                void* pLocal67 = &pLocal35->n460;
                Object_142D0CD80_25* pLocal68 = (Object_142D0CD80_25*)sub_0000000142D3C250(pLocal67, (void*)(long long)nLocal66);
                void* pLocal69 = sub_000000014103A610(&tLocal2);
                void* pLocal70 = sub_0000000141039D00(&tLocal2);
                void* pLocal71 = sub_0000000142D2EC90(pLocal70, pLocal69, &pLocal68->n00);
                void* pLocal72 = sub_0000000141039D00(&tLocal2);
                unsigned int nLocal73 = sub_00000001403EBB60(sub_0000000140586440(pLocal72, pLocal71));
                Object_142D0CD80_27* pLocal74 = (Object_142D0CD80_27*)(&((Object_142D0CD80_26*)pLocal38)[nLocal66].n00);
                pLocal74->n00 = nLocal73;
                pLocal74->f1C = pLocal68->fCC * 0.0174532924f;
                pLocal74->f0C = pLocal68->fBC;
                pLocal74->f10 = pLocal68->fC0;
                pLocal74->f14 = pLocal68->fC4;
                pLocal74->f18 = pLocal68->fC8;
                pLocal74->f04 = fLocal65;
                pLocal74->f08 = pLocal74->f04 + pLocal68->fB8 * fLocal64;
                fLocal65 = pLocal74->f08;
                void* pLocal75 = ((Object_142D0CD80_28*)sub_0000000142D45AB0(pArg4, (void*)(unsigned long long)nLocal73))->p00;
                Object_142D0CD80_29 tLocal76;
                tLocal76 = *(Object_142D0CD80_29*)sub_0000000142F66A60((Object_142F66A60*)pLocal75);
                __m128 nLocal77;
                sub_000000014402E330((Object_14402E330*)(&tLocal76), (Object_14402E330_1*)(&nLocal77));
                __m128 nLocal78 = sub_0000000141110BB0(tLocal76.n10, nLocal77);
                float fLocal79 = bcGetX(nLocal78);
                __m128 nLocal80 = sub_0000000141110BB0(nLocal77, tLocal76.n00);
                float fLocal81 = bcGetX(nLocal80);
                Object_142D0CD80_31 tLocal82;
                tLocal82.f00 = 2.0f * ((Object_142D0CD80_32*)sub_0000000140547790(&fLocal81, &fLocal79))->f00;
                __m128 nLocal83 = sub_0000000141110BB0(tLocal76.n10, nLocal77);
                float fLocal84 = bcGetZ(nLocal83);
                __m128 nLocal85 = sub_0000000141110BB0(nLocal77, tLocal76.n00);
                float fLocal86 = bcGetZ(nLocal85);
                tLocal82.f04 = 2.0f * ((Object_142D0CD80_32*)sub_0000000140547790(&fLocal86, &fLocal84))->f00;
                pLocal74->p20 = (void*)(*(long long*)((char*)&tLocal82 + 0));
            }
        }
    }
    unsigned char nLocal87 = 1;
    sub_0000000142D3A480(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal87;
}
