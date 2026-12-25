// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_142D59FA0;
struct Object_142D59FA0_1;
struct Object_142D59FA0_2;
struct Object_142D59FA0_3;
struct Object_142D59FA0_4;
struct Object_142D59FA0_5;
struct Object_142D59FA0_6;
struct Object_142D59FA0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* _unk0x18[1];
};
struct Object_142D59FA0_1
{
    void* p00;                          // 0x00
};
struct Object_142D59FA0_2
{
    void* p00;                          // 0x00
};
struct Object_142D59FA0_3
{
    __m128 n00;                         // 0x00
};
struct Object_142D59FA0_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142D59FA0_5
{
    int n00;                            // 0x00
};
struct Object_142D59FA0_6
{
    int n00;                            // 0x00
};

float sub_00000001404200A0(float);   // 0x00000001404200A0
void* bcMax(void*, void*);   // 0x00000001404AA3B0
void* sub_0000000140618580(void*, void*);   // 0x0000000140618580
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 sub_0000000141123820(float, void*);   // 0x0000000141123820
__m128 sub_00000001418F54A0(void*);   // 0x00000001418F54A0
void* sub_0000000142D70790(void*);   // 0x0000000142D70790

// 0x0000000142D59FA0
void sub_0000000142D59FA0(void* pArg1, Object_142D59FA0_4* pArg2, Object_142D59FA0_1* pArg3, Object_142D59FA0_2* pArg4)
{
    Object_142D59FA0 tLocal1;
    tLocal1.n08 = 0;
    tLocal1.n0C = 0;
    pArg3->p00 = (void*)(*(long long*)((char*)&tLocal1 + 8));
    tLocal1.n10 = 17;
    tLocal1.n14 = 17;
    pArg4->p00 = (void*)(*(long long*)((char*)&tLocal1 + 16));
    __m128 nLocal2 = ((Object_142D59FA0_3*)sub_0000000142D70790(pArg1))->n00;
    __m128 nLocal3 = sub_0000000141123820(0.5f, &nLocal2);
    __m128 nLocal4 = nLocal3;
    __m128 nLocal5 = sub_00000001418F54A0(&nLocal4);
    __m128 nLocal6 = nLocal5;
    float fLocal7 = bcGetX(&nLocal6);
    int nLocal8 = (int)sub_00000001404200A0(fLocal7 / 10.0f);
    int nLocal9 = pArg2->n04 - nLocal8;
    *(int*)((char*)pArg3 + 4) = ((Object_142D59FA0_5*)bcMax((char*)pArg3 + 4, &nLocal9))->n00;
    int nLocal10 = pArg2->n04 + nLocal8;
    *(int*)((char*)pArg4 + 4) = ((Object_142D59FA0_6*)sub_0000000140618580((char*)pArg4 + 4, &nLocal10))->n00;
    tLocal1.n00 = pArg2->n00 - nLocal8;
    *(int*)((char*)pArg3 + 0) = ((Object_142D59FA0_5*)bcMax(&pArg3->p00, &tLocal1))->n00;
    tLocal1.n04 = pArg2->n00 + nLocal8;
    *(int*)((char*)pArg4 + 0) = ((Object_142D59FA0_6*)sub_0000000140618580(&pArg4->p00, &tLocal1.n04))->n00;
}
