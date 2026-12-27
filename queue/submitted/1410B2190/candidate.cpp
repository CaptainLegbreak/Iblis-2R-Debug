// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_141123380;
struct Object_141123380_1;
struct Object_141420670_1;
struct UNIT;
struct Object_1410B2190;
struct Object_1410B2190_1;
struct Object_1410B2190;
struct Object_1410B2190_3;
struct Object_1410B2190;
struct Object_1410B2190_5;
struct Object_1410B2190;
struct Object_1410B2190
{
    char _unk0x00[0x4];
    float f04;                          // 0x04
    char _unk0x08[0x4];
};
struct Object_1410B2190_1
{
    void* _unk0x00[2];
};
struct Object_1410B2190_3
{
    void* _unk0x00[2];
};
struct Object_1410B2190_5
{
    void* _unk0x00[2];
};

extern __m128 g_0000000145E037A0;   // 0x0000000145E037A0
extern __m128 g_0000000145E12A70;   // 0x0000000145E12A70
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
float bcGetX(void*);   // 0x00000001406EA8B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014106B7E0(void*, void*, void*);   // 0x000000014106B7E0
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141123380(Object_141123380*, Object_141123380_1*);   // 0x0000000141123380
__m128 sub_0000000141123820(float, void*);   // 0x0000000141123820
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141420420(void*);   // 0x0000000141420420
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000141420670(Object_141420670_1*, void*, void*, unsigned char);   // 0x0000000141420670

extern Object_1410B2190 g_0000000145E038A8;   // 0x0000000145E038A8
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001410B2190
void* sub_00000001410B2190(void* pArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal1)
    {
        void* pLocal2 = sub_0000000141420420(pLocal1);
        Object_1410B2190 tLocal4;
        Object_1410B2190_1 tLocal3;
        tLocal4 = *(Object_1410B2190*)sub_0000000141420670((Object_141420670_1*)(&tLocal3), pLocal2, pLocal1, 0);
        __m128 nLocal5 = g_0000000145E037A0;
        __m128 nLocal6 = sub_0000000141123820(tLocal4.f04, &nLocal5);
        __m128 nLocal7 = g_0000000145E12A70;
        __m128 nLocal8 = nLocal7;
        __m128 nLocal9 = nLocal6;
        __m128 nLocal10 = sub_0000000141123380((Object_141123380*)(&nLocal9), (Object_141123380_1*)(&nLocal8));
        __m128 nLocal11 = nLocal7;
        __m128 nLocal12 = nLocal10;
        __m128 nLocal13 = sub_0000000141123820(bcGetX(&nLocal12) * 4.0f, &nLocal11);
        __m128 nLocal14 = nLocal13;
        Object_1410B2190_3 tLocal15;
        Object_1410B2190 tLocal16;
        tLocal16 = *(Object_1410B2190*)sub_000000014046D230((Object_14046D230_2*)(&tLocal15), &nLocal14);
        Object_1410B2190 tLocal18;
        Object_1410B2190_5 tLocal17;
        tLocal18 = *(Object_1410B2190*)sub_000000014106B7E0(&tLocal17, &tLocal16, (void*)"");
        *(Object_1410B2190*)pArg1 = tLocal18;
        return pArg1;
    }
    *(Object_1410B2190*)pArg1 = g_0000000145E038A8;
    return pArg1;
}
