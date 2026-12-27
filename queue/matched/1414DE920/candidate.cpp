// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1414E4940;
struct Object_1414E4940_5;
struct Object_1414E75F0;
struct Object_1414E75F0_1;
struct Object_1414DE920;
struct Object_1414DE920_1;
struct Object_1414DE920;
struct Object_1414DE920
{
    int _unk0x00[9];
};
struct Object_1414DE920_1
{
    void* _unk0x00[5];
};

__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void sub_00000001410CA410(void*, void*, void*, int);   // 0x00000001410CA410
void* sub_00000001414E4940(void*, Object_1414E4940*, Object_1414E4940_5*, void*);   // 0x00000001414E4940
__m128 sub_00000001414E75F0(Object_1414E75F0*, Object_1414E75F0_1*);   // 0x00000001414E75F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
extern "C" float sinf(float);
extern "C" float cosf(float);

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414DE920
void sub_00000001414DE920(void* pArg1, void* pArg2, float fArg3, void* pArg4)
{
    int nLocal1 = 16;
    float fLocal2 = 0.392699093f;
    float fLocal3 = sinf(fLocal2);
    float fLocal4 = cosf(fLocal2);
    float fLocal5 = 1.0f;
    float fLocal6 = 0.0f;
    __m128 nLocal7 = bcVecSet(fArg3, 0.0f, 0.0f, 0.0f);
    __m128 nLocal8 = nLocal7;
    __m128 nLocal9 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, (Object_1414E75F0_1*)(&nLocal8));
    nLocal7 = nLocal9;
    int nLocal10 = 0;
    for (; nLocal10 <= 16; ++nLocal10)
    {
        float fLocal11 = fLocal4 * fLocal5 - fLocal3 * fLocal6;
        fLocal6 = fLocal3 * fLocal5 + fLocal4 * fLocal6;
        fLocal5 = fLocal11;
        __m128 nLocal12 = bcVecSet(fArg3 * fLocal5, 0.0f, fArg3 * fLocal6, 0.0f);
        __m128 nLocal13 = nLocal12;
        __m128 nLocal14 = sub_00000001414E75F0((Object_1414E75F0*)pArg2, (Object_1414E75F0_1*)(&nLocal13));
        nLocal12 = nLocal14;
        __m128 nLocal15 = nLocal12;
        __m128 nLocal16 = nLocal7;
        Object_1414DE920_1 tLocal17;
        Object_1414DE920 tLocal18;
        tLocal18 = *(Object_1414DE920*)sub_00000001414E4940(&tLocal17, (Object_1414E4940*)(&nLocal16), (Object_1414E4940_5*)(&nLocal15), pArg4);
        void* pLocal19 = sub_0000000142B78350();
        sub_00000001410CA410(pLocal19, g_000000014826EF50, &tLocal18, 0);
        nLocal7 = nLocal12;
    }
}
