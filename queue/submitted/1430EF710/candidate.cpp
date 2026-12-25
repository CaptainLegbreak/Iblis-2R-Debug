// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_142EF9930;
struct Object_142EF9930_1;
struct Object_1430F0EF0;
struct Object_1430F0EF0_1;
struct Object_1430F0EF0_9;
struct Object_1430F11A0;
struct Object_1430F11A0_1;
struct Object_1430F11A0_8;
struct Object_1430F25C0;
struct Object_1430F2850;
struct Object_1430EF710;
struct Object_1430EF710_1;
struct Object_1430EF710_2;
struct Object_1430EF710_3;
struct Object_1430EF710_4;
struct Object_1430EF710_5;
struct Object_1430EF710_6;
struct Object_1430EF710
{
    long long _unk0x00[4];
};
struct Object_1430EF710_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_1430EF710_5
{
    long long _unk0x00[117];
};
struct Object_1430EF710_2
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    Object_1430EF710_5 a18[6];
    char _unk0x1608[0x40];
    unsigned char n1648;                // 0x1648
    char _unk0x1649[0x7];
    unsigned char n1650;                // 0x1650
    char _unk0x1651[0x7];
    unsigned char n1658;                // 0x1658
    char _unk0x1659[0x7];
    unsigned char n1660;                // 0x1660
    char _unk0x1661[0x7];
    long long a1668[10];
    void* p16B8;                        // 0x16B8
    void* p16C0;                        // 0x16C0
    char _unk0x16C8[0x8];
    __m128 n16D0;                       // 0x16D0
    char _unk0x16E0[0x10];
    int n16F0;                          // 0x16F0
};
struct Object_1430EF710_3
{
    void* _unk0x00[2];
};
struct Object_1430EF710_4
{
    void* p00;                          // 0x00
};
struct Object_1430EF710_6
{
    void* _unk0x00[2];
};

extern char g_0000000147CC25A8[];   // 0x0000000147CC25A8
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
float bcGetY(void*);   // 0x000000014046D1F0
float bcGetZ(void*);   // 0x00000001406EA8E0
float bcGetW(void*);   // 0x0000000141802A90
void* sub_0000000142B75FF0(void*);   // 0x0000000142B75FF0
void sub_0000000142EF4D80(void*);   // 0x0000000142EF4D80
void sub_0000000142EF4E30(void*, int, char const*);   // 0x0000000142EF4E30
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
float sub_0000000142EF9590(void*, void*, void*, void*, unsigned char);   // 0x0000000142EF9590
void sub_0000000142EF9930(Object_142EF9930_1*, Object_142EF9930*);   // 0x0000000142EF9930
void sub_00000001430F0EF0(Object_1430F0EF0_9*, Object_1430F0EF0*, Object_1430F0EF0_1*, int, void*, void*, void*, void*);   // 0x00000001430F0EF0
void sub_00000001430F11A0(Object_1430F11A0_8*, Object_1430F11A0*, Object_1430F11A0_1*, int, void*, void*, void*, float, unsigned char, void*);   // 0x00000001430F11A0
// iblis: differs the caller passes 1 byte
void* sub_00000001430F25C0(Object_1430F25C0*, float, float, void*);   // 0x00000001430F25C0
float sub_00000001430F2850(Object_1430F2850*, float*);   // 0x00000001430F2850

namespace BloomRenderPass {
// 0x00000001430EF710
void Render_1430EF710(Object_1430EF710_2* pArg1, Object_1430EF710_1* pArg2, Object_1430EF710_4* pArg3)
{
    *(Object_1430EF710*)(&pArg1->n16D0) = *(Object_1430EF710*)(&pArg2->n100);
    Object_1430EF710_3 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000147CC25A8, 1);
    if (pArg1->n16F0 > 0)
    {
        void* pLocal2 = pArg3->p00;
        sub_0000000142EF4E30(pLocal2, -1, "Bloom");
        void* pLocal3 = sub_0000000142EF8B50();
        void* pLocal4 = pArg3->p00;
        sub_0000000142EF9590(pLocal3, pLocal4, (void*)"Bloom", 0, 0);
        unsigned char nLocal5 = pArg1->n16F0 == 1 ? true : false;
        if (nLocal5)
        {
            void* pLocal6 = sub_0000000142B75FF0(&pArg1->n1648);
            void* pLocal7 = (void*)pArg1->a1668[0];
            void* pLocal8 = pArg1->p16B8;
            sub_00000001430F0EF0((Object_1430F0EF0_9*)pArg1, (Object_1430F0EF0*)pArg3, (Object_1430F0EF0_1*)pLocal8, 1, &pArg1->a18[0], pLocal7, pLocal6, (void*)"Bloom Cutoff");
        }
        else
        {
            void* pLocal9 = sub_0000000142B75FF0(&pArg1->n1648);
            void* pLocal10 = (void*)pArg1->a1668[0];
            void* pLocal11 = pArg1->p10;
            void* pLocal12 = pArg1->p16B8;
            sub_00000001430F0EF0((Object_1430F0EF0_9*)pArg1, (Object_1430F0EF0*)pArg3, (Object_1430F0EF0_1*)pLocal12, 0, pLocal11, pLocal10, pLocal9, (void*)"Bloom Cutoff");
            void* pLocal13 = sub_0000000142B75FF0(&pArg1->n1650);
            void* pLocal14 = (void*)pArg1->a1668[1];
            void* pLocal15 = pArg1->p10;
            sub_00000001430F0EF0((Object_1430F0EF0_9*)pArg1, (Object_1430F0EF0*)pArg3, (Object_1430F0EF0_1*)pLocal15, 1, &pArg1->a18[0], pLocal14, pLocal13, (void*)"Bloom Mip0");
        }
        int nLocal16 = 0;
        for (; (unsigned int)nLocal16 < 5; ++nLocal16)
        {
            void* pLocal17 = sub_0000000142B75FF0(&pArg1->n1650);
            void* pLocal18 = (void*)pArg1->a1668[nLocal16 + 2];
            sub_00000001430F0EF0((Object_1430F0EF0_9*)pArg1, (Object_1430F0EF0*)pArg3, (Object_1430F0EF0_1*)(&pArg1->a18[nLocal16]), nLocal16 + 2, &pArg1->a18[nLocal16 + 1], pLocal18, pLocal17, (void*)"Bloom Mip");
        }
        float fLocal19 = 0.0f;
        float fLocal20 = 0.0f;
        __m128 nLocal21 = pArg1->n16D0;
        float fLocal22 = bcGetZ(&nLocal21);
        __m128 nLocal23 = pArg1->n16D0;
        float fLocal24 = bcGetW(&nLocal23);
        Object_1430EF710_6 tLocal25;
        sub_00000001430F25C0((Object_1430F25C0*)(&tLocal25), fLocal22, fLocal24, &fLocal20);
        int nLocal26 = 5;
        for (; nLocal26 > 0; --nLocal26)
        {
            float fLocal27 = sub_00000001430F2850((Object_1430F2850*)(&tLocal25), &fLocal19);
            void* pLocal28 = sub_0000000142B75FF0(&pArg1->n1658);
            void* pLocal29 = (void*)pArg1->a1668[nLocal26 + 2];
            sub_00000001430F11A0((Object_1430F11A0_8*)pArg1, (Object_1430F11A0*)pArg3, (Object_1430F11A0_1*)(&pArg1->a18[nLocal26]), nLocal26, &pArg1->a18[nLocal26 - 1], pLocal29, pLocal28, fLocal27, 0, (void*)"Bloom Apply Mip");
        }
        __m128 nLocal30 = pArg1->n16D0;
        float fLocal31 = bcGetY(&nLocal30);
        float fLocal32 = 6.0f / fLocal20 / 6.0f * fLocal31;
        void* pLocal33 = sub_0000000142B75FF0(&pArg1->n1660);
        void* pLocal34 = (void*)pArg1->a1668[2];
        void* pLocal35 = pArg1->p16C0;
        sub_00000001430F11A0((Object_1430F11A0_8*)pArg1, (Object_1430F11A0*)pArg3, (Object_1430F11A0_1*)(&pArg1->a18[0]), 0, pLocal35, pLocal34, pLocal33, fLocal32, 1, (void*)"Bloom Apply Full");
        void* pLocal36 = sub_0000000142EF8B50();
        void* pLocal37 = pArg3->p00;
        sub_0000000142EF9930((Object_142EF9930_1*)pLocal36, (Object_142EF9930*)pLocal37);
        sub_0000000142EF4D80(pArg3->p00);
    }
    sub_000000014033AAB0(&tLocal1);
}
}
