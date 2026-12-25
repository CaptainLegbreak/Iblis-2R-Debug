// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_141801700;
struct Object_141801700_1;
struct Object_141801750;
struct Object_141801750_1;
struct Object_1418770E0;
struct Object_1418770E0_1;
struct Object_14194EFF0;
struct Object_14194EFF0_12;
struct Object_141952090_1;
struct Object_141952340;
struct Object_141952440;
struct Object_141952810;
struct Object_141952AB0;
struct Object_141952B50;
struct Object_141952B50_1;
struct Object_141952F90;
struct Object_14194E820;
struct Object_14194E820_1;
struct Object_14194E820_2;
struct Object_14194E820_3;
struct Object_14194E820_4;
struct Object_14194E820_5;
struct Object_14194E820_6;
struct Object_14194E820_7;
struct Object_14194E820_8;
struct Object_14194E820_9;
struct Object_14194E820_10;
struct Object_14194E820_11;
struct Object_14194E820
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};
struct Object_14194E820_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0xF];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    int n3C;                            // 0x3C
};
struct Object_14194E820_2
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
};
struct Object_14194E820_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0xC];
    int n1C;                            // 0x1C
    char _unk0x20[0x8];
    float f28;                          // 0x28
};
struct Object_14194E820_4
{
    char _unk0x00[0x34];
    float f34;                          // 0x34
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    char _unk0x44[0x1C];
};
struct Object_14194E820_5
{
    int _unk0x00[5];
};
struct Object_14194E820_6
{
    int n00;                            // 0x00
};
struct Object_14194E820_7
{
    void* _unk0x00[5];
};
struct Object_14194E820_8
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_14194E820_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    char _unk0x10[0x4];
    int n14;                            // 0x14
    int n18;                            // 0x18
};
struct Object_14194E820_10
{
    long long _unk0x00[384];
};
struct Object_14194E820_11
{
    long long _unk0x00[630];
};

struct Object_141952550
{
    int sub_0000000141952550(int);   // 0x0000000141952550
    void* _unk0x00[1];
};
struct Object_141953030
{
    void sub_0000000141953030(int, int);   // 0x0000000141953030
    void* _unk0x00[1];
};
extern __m128 g_00000001460032F0;   // 0x00000001460032F0
extern __m128 g_0000000146003680;   // 0x0000000146003680
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
__m128 sub_0000000141123A60(float);   // 0x0000000141123A60
void* sub_00000001417D4D50(int, int, void*, int, void*);   // 0x00000001417D4D50
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
__m128 sub_00000001418004B0(void*);   // 0x00000001418004B0
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void* sub_0000000141801750(Object_141801750*, Object_141801750_1*);   // 0x0000000141801750
__m128 sub_00000001418061D0(void*, void*);   // 0x00000001418061D0
void sub_00000001418770E0(Object_1418770E0_1*, Object_1418770E0*);   // 0x00000001418770E0
int sub_000000014194EFF0(Object_14194EFF0*, void*, int, void*, Object_14194EFF0_12*);   // 0x000000014194EFF0
void sub_000000014194FF60(void*, void*, int);   // 0x000000014194FF60
void sub_0000000141951450(void*);   // 0x0000000141951450
void sub_0000000141951540(void*);   // 0x0000000141951540
void* sub_0000000141951EE0(int, int);   // 0x0000000141951EE0
void* sub_0000000141952090(Object_141952090_1*, void*);   // 0x0000000141952090
void* sub_0000000141952340(Object_141952340*, void*);   // 0x0000000141952340
void* sub_0000000141952440(Object_141952440*, int);   // 0x0000000141952440
void* sub_0000000141952530(void*);   // 0x0000000141952530
void* sub_00000001419525F0(void*);   // 0x00000001419525F0
void sub_0000000141952610(void*, int);   // 0x0000000141952610
void sub_0000000141952810(Object_141952810*);   // 0x0000000141952810
int sub_0000000141952AB0(Object_141952AB0*, void*);   // 0x0000000141952AB0
bool sub_0000000141952B50(Object_141952B50*, void*, Object_141952B50_1*);   // 0x0000000141952B50
void sub_0000000141952F90(Object_141952F90*, int);   // 0x0000000141952F90
extern "C" void* memset(void*, int, unsigned long long);

// 0x000000014194E820
bool sub_000000014194E820(Object_14194E820_1* pArg1, Object_14194E820_3* pArg2, Object_14194E820* pArg3)
{
    int nLocal1 = pArg3->n10;
    if (nLocal1 > 0x4000000)
    {
        sub_00000001417D4E40((void*)"dmMeshBuilder: too many triangles %d", nLocal1);
        nLocal1 = 0x4000000;
    }
    memset(pArg2, 0, 48);
    void* pLocal2 = &pArg1->n20;
    sub_0000000141952F90((Object_141952F90*)pLocal2, nLocal1);
    Object_14194E820_2 tLocal3;
    tLocal3.n00 = g_0000000146003680;
    __m128 nLocal4 = g_0000000146003680;
    __m128 nLocal5 = sub_00000001418004B0(&nLocal4);
    tLocal3.n10 = nLocal5;
    pArg2->f28 = 0.0f;
    int nLocal6 = 0;
    int nLocal7 = 0;
    for (; nLocal7 < nLocal1; ++nLocal7)
    {
        Object_14194E820_4 tLocal9;
        unsigned char nLocal8 = (unsigned char)sub_0000000141952B50((Object_141952B50*)(&tLocal9), pArg3->p00, (Object_141952B50_1*)((Object_14194E820_5*)pArg3->p08 + nLocal7));
        if (nLocal8)
        {
            void* pLocal10 = &pArg1->n20;
            sub_0000000141952AB0((Object_141952AB0*)pLocal10, &tLocal9);
            sub_00000001418770E0((Object_1418770E0_1*)(&tLocal3), (Object_1418770E0*)(&tLocal9));
            int nLocal11 = tLocal9.n38 + 1;
            nLocal6 = ((Object_14194E820_6*)sub_00000001404AA3B0(&nLocal6, &nLocal11))->n00;
            int nLocal12 = tLocal9.n3C + 1;
            nLocal6 = ((Object_14194E820_6*)sub_00000001404AA3B0(&nLocal6, &nLocal12))->n00;
            int nLocal13 = tLocal9.n40 + 1;
            nLocal6 = ((Object_14194E820_6*)sub_00000001404AA3B0(&nLocal6, &nLocal13))->n00;
            pArg2->f28 += tLocal9.f34;
        }
    }
    if (!(int)(long long)sub_0000000141952530(&pArg1->n20))
    {
        sub_0000000141952810((Object_141952810*)pArg2);
        if (nLocal1 > 0)
        {
            return false;
        }
        return true;
    }
    Object_14194E820_7 tLocal14;
    sub_0000000141951450(&tLocal14);
    int nLocal15 = (int)(long long)sub_0000000141952530(&pArg1->n20);
    sub_0000000141952610(&tLocal14, nLocal15 * 3);
    int nLocal16 = 0;
    for (; nLocal16 < nLocal15; ++nLocal16)
    {
        void* pLocal17 = &pArg1->n20;
        Object_14194E820_8* pLocal18 = (Object_14194E820_8*)sub_0000000141952440((Object_141952440*)pLocal17, nLocal16);
        void* pLocal19 = &pLocal18->n38;
        int nLocal20 = 0;
        for (; nLocal20 < 3; ++nLocal20)
        {
            int nLocal21 = ((int*)pLocal19)[nLocal20];
            int nLocal22 = ((int*)pLocal19)[(nLocal20 + 1) % 3];
            void* pLocal23 = sub_0000000141951EE0(nLocal22, nLocal21);
            Object_14194E820_9* pLocal24 = (Object_14194E820_9*)sub_0000000141952340((Object_141952340*)(&tLocal14), pLocal23);
            if (pLocal24)
            {
                if (pLocal24->n18 == -1)
                {
                    pLocal24->n18 = nLocal16;
                    void* pLocal25 = &pArg1->n20;
                    void* pLocal26 = sub_0000000141952440((Object_141952440*)pLocal25, pLocal24->n14);
                    void* pLocal27 = pLocal18;
                    int nLocal28 = ((Object_141952550*)pLocal27)->sub_0000000141952550(nLocal21);
                    int nLocal29 = ((Object_141952550*)pLocal26)->sub_0000000141952550(nLocal22);
                    ((Object_141953030*)pLocal26)->sub_0000000141953030(nLocal22, nLocal28);
                    ((Object_141953030*)pLocal27)->sub_0000000141953030(nLocal21, nLocal29);
                }
            }
            else
            {
                void* pLocal30 = sub_0000000141951EE0(nLocal21, nLocal22);
                pLocal24 = (Object_14194E820_9*)sub_0000000141952340((Object_141952340*)(&tLocal14), pLocal30);
                if (!pLocal24)
                {
                    pLocal24 = (Object_14194E820_9*)sub_0000000141952090((Object_141952090_1*)(&tLocal14), pLocal30);
                    pLocal24->p08 = pLocal30;
                    pLocal24->n00 = nLocal21;
                    pLocal24->n04 = nLocal22;
                    pLocal24->n14 = nLocal16;
                    pLocal24->n18 = -1;
                }
            }
        }
    }
    __m128 nLocal31 = sub_0000000141123A60(0.164041981f);
    __m128 nLocal32 = nLocal31;
    sub_0000000141801750((Object_141801750*)(&tLocal3), (Object_141801750_1*)(&nLocal32));
    __m128 nLocal33 = nLocal31;
    sub_0000000141801700((Object_141801700*)(&tLocal3.n10), (Object_141801700_1*)(&nLocal33));
    pArg2->n1C = nLocal6;
    pArg2->p08 = sub_00000001417D4D50((int)((long long)nLocal6 * 16), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp", 343, (void*)"dmMeshBuilder::Build");
    memset(pArg2->p08, 0, (long long)nLocal6 * 16);
    int nLocal34 = 0;
    for (; nLocal34 < nLocal6; ++nLocal34)
    {
        __m128 nLocal35 = g_00000001460032F0;
        __m128 nLocal36 = *((__m128*)pArg3->p00 + nLocal34);
        __m128 nLocal37 = sub_00000001418061D0(&nLocal36, &nLocal35);
        *((__m128*)pArg2->p08 + nLocal34) = nLocal37;
    }
    pArg1->n38 = 0;
    pArg1->n3C = (int)(long long)sub_0000000141952530(&pArg1->n20) * 2 - 1;
    pArg1->p30 = sub_00000001417D4D50((int)((long long)pArg1->n3C * 80), 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\Domino\\9e4db11\\source\\collision\\mesh_builder.cpp", 356, (void*)"dmMeshBuilder::Build");
    int nLocal38 = (int)(long long)sub_0000000141952530(&pArg1->n20);
    void* pLocal39 = sub_00000001419525F0(&pArg1->n20);
    Object_14194E820_11 tLocal42;
    Object_14194E820_10 tLocal41;
    int nLocal40 = sub_000000014194EFF0((Object_14194EFF0*)pArg1, pLocal39, nLocal38, &tLocal41, (Object_14194EFF0_12*)(&tLocal42));
    sub_000000014194FF60(pArg1, pArg2, nLocal40);
    unsigned char nLocal43 = 1;
    sub_0000000141951540(&tLocal14);
    return *(bool*)&nLocal43;
}
