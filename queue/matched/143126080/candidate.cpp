// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_143126080;
struct Object_143126080_1;
struct Object_143126080_2;
struct Object_143126080_3;
struct Object_143126080
{
    char _unk0x00[0x5A0];
    int n5A0;                           // 0x5A0
};
struct Object_143126080_1
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    float f1C;                          // 0x1C
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    float f2C;                          // 0x2C
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
    float f3C;                          // 0x3C
    float f40;                          // 0x40
    float f44;                          // 0x44
    float f48;                          // 0x48
    float f4C;                          // 0x4C
    float f50;                          // 0x50
    float f54;                          // 0x54
    float f58;                          // 0x58
    float f5C;                          // 0x5C
    float f60;                          // 0x60
    float f64;                          // 0x64
    float f68;                          // 0x68
    float f6C;                          // 0x6C
};
struct Object_143126080_2
{
    long long _unk0x00[8];
};
struct Object_143126080_3
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};


struct Slot_143126080_tLocal1 { __m128 a[(sizeof(Object_143126080_1)+0)/sizeof(__m128)]; };
// 0x0000000143126080
void sub_0000000143126080(Object_143126080* pArg1)
{
    pArg1->n5A0 = 0;
    Slot_143126080_tLocal1 tLocal1;
    (*(Object_143126080_1*)&tLocal1).n00 = 0;
    for (; (*(Object_143126080_1*)&tLocal1).n00 < 15; ++(*(Object_143126080_1*)&tLocal1).n00)
    {
        (*(Object_143126080_1*)&tLocal1).f30 = 1.0f;
        (*(Object_143126080_1*)&tLocal1).f34 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f38 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f3C = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f40 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f44 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f48 = 1.0f;
        (*(Object_143126080_1*)&tLocal1).f4C = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f50 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f54 = 1.0f;
        (*(Object_143126080_1*)&tLocal1).f58 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f5C = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f60 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f64 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f68 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f6C = 1.0f;
        *(Object_143126080_2*)((Object_143126080_3*)pArg1 + (*(Object_143126080_1*)&tLocal1).n00) = *(Object_143126080_2*)(&(*(Object_143126080_1*)&tLocal1).f30);
        (*(Object_143126080_1*)&tLocal1).f10 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f14 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f18 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f1C = 0.0f;
        ((Object_143126080_3*)pArg1)[(*(Object_143126080_1*)&tLocal1).n00].n40 = *(__m128*)((char*)(Object_143126080_1*)&tLocal1 + 16);
        (*(Object_143126080_1*)&tLocal1).f20 = 100.0f;
        (*(Object_143126080_1*)&tLocal1).f24 = 100.0f;
        (*(Object_143126080_1*)&tLocal1).f28 = 0.0f;
        (*(Object_143126080_1*)&tLocal1).f2C = 0.0f;
        ((Object_143126080_3*)pArg1)[(*(Object_143126080_1*)&tLocal1).n00].n50 = *(__m128*)((char*)(Object_143126080_1*)&tLocal1 + 32);
    }
}
