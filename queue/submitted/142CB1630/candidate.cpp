// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Element_142CA5AF0;
struct Object_141023EC0;
struct Object_141025160_1;
struct Object_142C98F40;
struct Object_142CE06E0_1;
struct Object_142EF6D80_1;
struct Object_142CB1630;
struct Object_142CB1630_1;
struct Object_142CB1630_2;
struct Object_142CB1630_3;
struct Object_142CB1630_4;
struct Object_142CB1630_5;
struct Object_142CB1630_6;
struct Object_142CB1630_7;
struct Object_142CB1630_8;
struct Object_142CB1630
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_142CB1630_1
{
    Object_142CB1630_2* p00;            // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142CB1630_3
{
    long long _unk0x00[117];
};
struct Object_142CB1630_2
{
    char _unk0x00[0x8E58];
    float f8E58;                        // 0x8E58
    char _unk0x8E5C[0x8C64];
    unsigned char n11AC0;               // 0x11AC0
    char _unk0x11AC1[0x11F];
    Object_142CB1630_3 a11BE0[15];
    unsigned char n152B8;               // 0x152B8
};
struct Object_142CB1630_4
{
    void* p00;                          // 0x00
};
struct Object_142CB1630_5
{
    void* _unk0x00[2];
};
struct Object_142CB1630_6
{
    void* _unk0x00[2];
};
struct Object_142CB1630_7
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_142CB1630_8
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    __m128 n20;                         // 0x20
};

struct Array_142CA5AF0
{
    Element_142CA5AF0& operator[](unsigned long long);   // 0x0000000142CA5AF0
    void* _unk0x00[1];
};
extern void* g_000000014797B360;   // 0x000000014797B360
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141023EC0(Object_141023EC0*, void*, void*);   // 0x0000000141023EC0
void* sub_0000000141025160(Object_141025160_1*, void*);   // 0x0000000141025160
void* sub_0000000141123A90(void*);   // 0x0000000141123A90
void sub_0000000142BE6C30(void*, void*, int, void*);   // 0x0000000142BE6C30
void* sub_0000000142C98F40(Object_142C98F40*);   // 0x0000000142C98F40
void* sub_0000000142CC6010(void*);   // 0x0000000142CC6010
void* sub_0000000142CE06E0(Object_142CE06E0_1*);   // 0x0000000142CE06E0
void* sub_0000000142E76E50(void*);   // 0x0000000142E76E50
void sub_0000000142EF6D80(Object_142EF6D80_1*, unsigned char);   // 0x0000000142EF6D80
void sub_00000001430C1AF0(void*, void*, unsigned char);   // 0x00000001430C1AF0

// 0x0000000142CB1630
void sub_0000000142CB1630(Object_142CB1630_1* pArg1, Object_142CB1630_7* pArg2, void* pArg3)
{
    Object_142CB1630 tLocal1;
    tLocal1.p08 = &pArg1->p00->a11BE0[pArg1->n08];
    sub_00000001430C1AF0(tLocal1.p08, pArg2, 1);
    void* pLocal2 = &pArg1->p00->n152B8;
    sub_00000001430C1AF0(pLocal2, pArg2, 9);
    Object_142CB1630_5 tLocal4;
    void* pLocal3 = sub_0000000141023EC0((Object_141023EC0*)pArg3, &tLocal4, ((Object_142CB1630_4*)sub_0000000142CC6010(&pArg1->p00->n152B8))->p00);
    Object_142CB1630_6 tLocal5;
    sub_0000000141025160((Object_141025160_1*)pLocal3, &tLocal5);
    void* pLocal6 = pArg2->p00;
    sub_0000000142EF6D80((Object_142EF6D80_1*)pLocal6, 0);
    void* pLocal7 = &pArg1->p00->n11AC0;
    void* pLocal8 = sub_0000000142E76E50(&((Array_142CA5AF0*)pLocal7)->operator[](0));
    tLocal1.p00 = sub_0000000141123A90(&pLocal8);
    Object_142CB1630_8 tLocal9;
    sub_0000000142C98F40((Object_142C98F40*)(&tLocal9));
    tLocal9.p00 = g_000000014797B360;
    tLocal9.p08 = tLocal1.p00;
    void* pLocal10 = sub_0000000142CE06E0((Object_142CE06E0_1*)(&tLocal1));
    tLocal9.p10 = pLocal10;
    __m128 nLocal11 = bcVecSet(0.0f, 0.0f, 1.0f, 1.0f);
    tLocal9.n20 = nLocal11;
    tLocal9.f18 = pArg1->p00->f8E58;
    sub_0000000142BE6C30(pArg2->p10, pArg2->p00, 21, &tLocal9);
}
