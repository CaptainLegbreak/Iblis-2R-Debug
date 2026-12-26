// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431E1530;
struct Object_1431E1530_1;
struct Object_1431E1530_2;
struct Object_1431E17C0;
struct Object_1431E17C0_1;
struct Object_1431E17C0_2;
struct Object_1431E1B20;
struct Object_1431E1B20_1;
struct Object_1431E1B20_2;
struct Object_1431E1B20_3;
struct Object_1431E1B20
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                  // 0x20
};
struct Object_1431E1B20_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
};
struct Object_1431E1B20_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
};
struct Object_1431E1B20_3
{
    long long _unk0x00[6];
};

__m128 sub_00000001431E1530(Object_1431E1530_1*, Object_1431E1530_2*, Object_1431E1530*, float, float, float);   // 0x00000001431E1530
__m128 sub_00000001431E17C0(Object_1431E17C0_1*, Object_1431E17C0_2*, Object_1431E17C0*, float, float, float);   // 0x00000001431E17C0
__m128 sub_00000001431E7C90(void*);   // 0x00000001431E7C90
void sub_00000001431E7D50(__m128, float*);   // 0x00000001431E7D50
// iblis: differs a struct is passed by value
__m128 sub_00000001431E7E10(void*);   // 0x00000001431E7E10
void sub_00000001431E7E90(__m128, float*);   // 0x00000001431E7E90
// iblis: differs a struct is passed by value
extern "C" void* memcpy(void*, const void*, unsigned long long);
void sub_00000001441F1130(void*, void*, float, void*);   // 0x00000001441F1130

// 0x00000001431E1B20
void* sub_00000001431E1B20(Object_1431E1B20_2* pArg1, Object_1431E1B20_1* pArg2, Object_1431E1B20* pArg3, float fArg4, float fArg5, float fArg6)
{
    __m128 nLocal1 = sub_00000001431E7C90(&pArg3->n04);
    __m128 nLocal2 = sub_00000001431E7C90(&pArg2->n04);
    __m128 nLocal3 = sub_00000001431E7C90(&pArg1->n04);
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = nLocal3;
    __m128 nLocal7 = sub_00000001431E1530((Object_1431E1530_1*)(&nLocal6), (Object_1431E1530_2*)(&nLocal5), (Object_1431E1530*)(&nLocal4), fArg4, fArg5, fArg6);
    sub_00000001431E7D50(nLocal7, (float*)(&pArg3->n04));
    __m128 nLocal8 = sub_00000001431E7E10(&pArg3->n10);
    __m128 nLocal9 = sub_00000001431E7E10(&pArg2->n10);
    __m128 nLocal10 = sub_00000001431E7E10(&pArg1->n10);
    __m128 nLocal11 = nLocal8;
    __m128 nLocal12 = nLocal9;
    __m128 nLocal13 = nLocal10;
    __m128 nLocal14 = sub_00000001431E17C0((Object_1431E17C0_1*)(&nLocal13), (Object_1431E17C0_2*)(&nLocal12), (Object_1431E17C0*)(&nLocal11), fArg4, fArg5, fArg6);
    sub_00000001431E7E90(nLocal14, (float*)(&pArg3->n10));
    if (fArg5 != 0.0f)
    {
        struct { void* p00; void* p08; void* p10; void* p18; Object_1431E1B20_3 t20; } tLocal15;
        sub_00000001441F1130(&tLocal15, pArg1, fArg4 / fArg5, pArg3);
        return memcpy(&pArg3->n20, &tLocal15.t20, 36);
    }
}
