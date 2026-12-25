// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Element_142CA5AF0;
struct Object_14041CF60_1;
struct Object_14041CF60_2;
struct Object_141023EC0;
struct Object_141025160_1;
struct Object_141801700;
struct Object_141801700_1;
struct Object_142C98F40;
struct Object_142CBC580;
struct Object_142CBC580_1;
struct Object_142CE06E0_1;
struct Object_142CB42F0;
struct Object_142CB42F0_1;
struct Object_142CB42F0_2;
struct Object_142CB42F0_3;
struct Object_142CB42F0_4;
struct Object_142CB42F0_5;
struct Object_142CB42F0_6;
struct Object_142CB42F0_7;
struct Object_142CB42F0_8;
struct Object_142CB42F0_9;
struct Object_142CB42F0
{
    Object_142CB42F0_1* p00;            // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142CB42F0_2
{
    long long _unk0x00[117];
};
struct Object_142CB42F0_1
{
    char _unk0x00[0x8E58];
    float f8E58;                        // 0x8E58
    char _unk0x8E5C[0x8C64];
    unsigned char n11AC0;               // 0x11AC0
    char _unk0x11AC1[0x11F];
    Object_142CB42F0_2 a11BE0[15];
    unsigned char n152B8;               // 0x152B8
};
struct Object_142CB42F0_3
{
    void* p00;                          // 0x00
};
struct Object_142CB42F0_4
{
    void* _unk0x00[2];
};
struct Object_142CB42F0_5
{
    void* _unk0x00[2];
};
struct Object_142CB42F0_6
{
    Object_142CB42F0_6() = default; Object_142CB42F0_6(int);
    double f00;                         // 0x00
    double f08;                         // 0x08
};
struct Object_142CB42F0_7
{
    double f00;                         // 0x00
};
struct Object_142CB42F0_8
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    __m128 n20;                         // 0x20
};
struct Object_142CB42F0_9
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};

struct Array_142CA5AF0
{
    Element_142CA5AF0& operator[](unsigned long long);   // 0x0000000142CA5AF0
    void* _unk0x00[1];
};
void* sub_000000014041CF60(Object_14041CF60_1*, Object_14041CF60_2*);   // 0x000000014041CF60
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141023EC0(Object_141023EC0*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
void* sub_0000000141123A90(void*);   // 0x0000000141123A90
void* sub_0000000141801700(Object_141801700*, Object_141801700_1*);   // 0x0000000141801700
void sub_0000000142BE6C30(void*, void*, int, void*);   // 0x0000000142BE6C30
void* sub_0000000142C98F40(Object_142C98F40*);   // 0x0000000142C98F40
void* sub_0000000142CBC580(Object_142CBC580*, Object_142CBC580_1*);   // 0x0000000142CBC580
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142CE06E0(Object_142CE06E0_1*);   // 0x0000000142CE06E0
void* sub_0000000142E76E50(void*);   // 0x0000000142E76E50
void* sub_0000000142E76EA0(void*);   // 0x0000000142E76EA0
void* sub_0000000142E76ED0(void*);   // 0x0000000142E76ED0
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x0000000142CB42F0
void sub_0000000142CB42F0(Object_142CB42F0* pArg1, Object_142CB42F0_9* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p00->a11BE0[pArg1->n08];
    sub_00000001430C1AF0(pLocal1, pArg2, 1);
    void* pLocal2 = &pArg1->p00->n152B8;
    sub_00000001430C1AF0(pLocal2, pArg2, 9);
    Object_142CB42F0_4 tLocal4;
    void* pLocal3 = sub_0000000141023EC0((Object_141023EC0*)pArg3, &tLocal4, ((Object_142CB42F0_3*)sub_0000000142CC6010(&pArg1->p00->n152B8))->p00);
    Object_142CB42F0_5 tLocal5;
    sub_0000000141025160((Object_141025160_1*)pLocal3, &tLocal5);
    void* pLocal6 = &pArg1->p00->n11AC0;
    Object_142CB42F0_6 tLocal7;
    *(void**)&tLocal7.f08 = sub_0000000142E76ED0(&((Array_142CA5AF0*)pLocal6)->operator[](0));
    void* pLocal8 = &pArg1->p00->n11AC0;
    Object_142CB42F0_7 tLocal9;
    *(void**)&tLocal9.f00 = sub_0000000142E76EA0(&((Array_142CA5AF0*)pLocal8)->operator[](0));
    void* pLocal10 = &pArg1->p00->n11AC0;
    void* pLocal11 = sub_0000000142E76E50(&((Array_142CA5AF0*)pLocal10)->operator[](0));
    *(void**)&tLocal7.f00 = sub_0000000141123A90(&pLocal11);
    __m128 nLocal12 = bcVecSet(*(float*)&*(int*)((char*)&tLocal7 + 8), *(float*)&*(int*)((char*)&tLocal7 + 12), *(float*)&*(int*)((char*)&tLocal7 + 8) + *(float*)&*(int*)((char*)&tLocal9 + 0), *(float*)&*(int*)((char*)&tLocal7 + 12) + *(float*)&*(int*)((char*)&tLocal9 + 4));
    __m128 nLocal13 = bcVecSet(0.5f, 0.5f, -0.5f, -0.5f);
    __m128 nLocal14 = nLocal13;
    sub_0000000141801700((Object_141801700*)(&nLocal12), (Object_141801700_1*)(&nLocal14));
    __m128 nLocal15 = bcVecSet(*(float*)&*(int*)((char*)&tLocal7 + 0), *(float*)&*(int*)((char*)&tLocal7 + 4), *(float*)&*(int*)((char*)&tLocal7 + 0), *(float*)&*(int*)((char*)&tLocal7 + 4));
    __m128 nLocal16 = nLocal15;
    sub_0000000142CBC580((Object_142CBC580*)(&nLocal12), (Object_142CBC580_1*)(&nLocal16));
    Object_142CB42F0_8 tLocal17;
    sub_0000000142C98F40((Object_142C98F40*)(&tLocal17));
    void* pLocal18 = sub_000000014041CF60((Object_14041CF60_1*)(&tLocal9), (Object_14041CF60_2*)(&tLocal7));
    tLocal17.p00 = pLocal18;
    tLocal17.p08 = *(void**)&tLocal7.f00;
    void* pLocal19 = sub_0000000142CE06E0((Object_142CE06E0_1*)(&tLocal7));
    tLocal17.p10 = pLocal19;
    tLocal17.n20 = nLocal12;
    tLocal17.f18 = pArg1->p00->f8E58;
    sub_0000000142BE6C30(pArg2->p10, pArg2->p00, 21, &tLocal17);
}
