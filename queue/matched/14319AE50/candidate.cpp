// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_140534880;
struct Object_140534880_1;
struct Object_140534880_2;
struct Object_1406EA920;
struct Object_14143FC70;
struct Object_14143FC70_2;
struct Object_14319AE50;
struct Object_14319AE50_1;
struct Object_14319AE50;
struct Object_14319AE50_3;
struct Object_14319AE50_4;
struct Object_14319AE50;
struct Object_14319AE50_6;
struct Object_14319AE50;
struct Object_14319AE50_8;
struct Object_14319AE50;
struct Object_14319AE50;
struct Object_14319AE50_11;
struct Object_14319AE50;
struct Object_14319AE50_13;
struct Object_14319AE50;
struct Object_14319AE50_15;
struct Entry32_16_16
{
    __m128 n00;
    __m128 n10;
};
struct Object_14319AE50
{
    int _unk0x00[3];
};
struct Object_14319AE50_1
{
    void* _unk0x00[2];
};
struct Object_14319AE50_3
{
    void* _unk0x00[2];
};
struct Object_14319AE50_4
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
};
struct Object_14319AE50_6
{
    void* _unk0x00[2];
};
struct Object_14319AE50_8
{
    void* _unk0x00[2];
};
struct Object_14319AE50_11
{
    void* _unk0x00[2];
};
struct Object_14319AE50_13
{
    void* _unk0x00[2];
};
struct Object_14319AE50_15
{
    long long _unk0x00[8];
};

extern __m128 g_0000000147FC61E0;   // 0x0000000147FC61E0
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140534880(Object_140534880*, Object_140534880_1*, Object_140534880_2*);   // 0x0000000140534880
float sub_00000001406EA920(Object_1406EA920*);   // 0x00000001406EA920
void* sub_000000014143FC70(Object_14143FC70*, Object_14143FC70_2*);   // 0x000000014143FC70
void* sub_00000001431A3190(void*, void*);   // 0x00000001431A3190

extern Object_14319AE50 g_0000000147FC59F8;   // 0x0000000147FC59F8

// 0x000000014319AE50
void* sub_000000014319AE50(void* pArg1, void* pArg2, void* pArg3)
{
    Object_14319AE50 tLocal2;
    Object_14319AE50_1 tLocal1;
    tLocal2 = *(Object_14319AE50*)sub_000000014143FC70((Object_14143FC70*)(&tLocal1), (Object_14143FC70_2*)pArg3);
    Object_14319AE50_3 tLocal3;
    Object_14319AE50_4 tLocal4;
    *(Object_14319AE50*)(&tLocal4) = *(Object_14319AE50*)sub_00000001431A3190(&tLocal3, &tLocal2);
    tLocal4.f10 = tLocal4.f00;
    tLocal4.f14 = 0.0f;
    tLocal4.f18 = tLocal4.f08;
    void* pLocal6;
    if (1e-05 > (double)sub_00000001406EA920((Object_1406EA920*)(&tLocal4.f10)))
    {
        Object_14319AE50 tLocal5;
        tLocal5 = g_0000000147FC59F8;
        pLocal6 = &tLocal5;
    }
    else
    {
        Object_14319AE50 tLocal8;
        Object_14319AE50_6 tLocal7;
        tLocal8 = *(Object_14319AE50*)sub_0000000140534880((Object_140534880*)(&tLocal7), (Object_140534880_1*)(&tLocal4), (Object_140534880_2*)(&tLocal4.f10));
        Object_14319AE50 tLocal10;
        Object_14319AE50_8 tLocal9;
        tLocal10 = *(Object_14319AE50*)sub_000000014143FC70((Object_14143FC70*)(&tLocal9), (Object_14143FC70_2*)(&tLocal8));
        pLocal6 = &tLocal10;
    }
    void* pLocal11 = pLocal6;
    Object_14319AE50 tLocal12;
    tLocal12 = *(Object_14319AE50*)pLocal11;
    Object_14319AE50_11 tLocal13;
    Object_14319AE50 tLocal14;
    tLocal14 = *(Object_14319AE50*)sub_0000000140534880((Object_140534880*)(&tLocal13), (Object_140534880_1*)(&tLocal12), (Object_140534880_2*)(&tLocal4));
    Object_14319AE50_13 tLocal15;
    Object_14319AE50 tLocal16;
    tLocal16 = *(Object_14319AE50*)sub_000000014143FC70((Object_14143FC70*)(&tLocal15), (Object_14143FC70_2*)(&tLocal14));
    Entry32_16_16 aLocal17[] = 
    {
        {sub_000000014046D2F0(&tLocal12), sub_000000014046D2F0(&tLocal4)},
        {sub_000000014046D2F0(&tLocal16), g_0000000147FC61E0}
    };
    *(Object_14319AE50_15*)pArg2 = *(Object_14319AE50_15*)aLocal17;
    return pArg2;
}
