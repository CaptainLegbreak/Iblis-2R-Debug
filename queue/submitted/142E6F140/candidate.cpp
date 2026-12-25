// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_140534880_2;
struct Object_140534DF0;
struct Object_14379B630_2;
struct Object_142E6F140;
struct Object_142E6F140_1;
struct Object_142E6F140_2;
struct Object_142E6F140;
struct Object_142E6F140_4;
struct Object_142E6F140;
struct Object_142E6F140_6;
struct Object_142E6F140_7;
struct Object_142E6F140_6;
struct Object_142E6F140_9;
struct Object_142E6F140_6;
struct Object_142E6F140
{
    int _unk0x00[3];
};
struct Object_142E6F140_1
{
    void* _unk0x00[2];
};
struct Object_142E6F140_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
    char _unk0x51[0xBF];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x1B];
    unsigned char n12C;                 // 0x12C
    char _unk0x12D[0x44];
    unsigned char n171;                 // 0x171
};
struct Object_142E6F140_4
{
    void* _unk0x00[2];
};
struct Object_142E6F140_6
{
    long long _unk0x00[8];
};
struct Object_142E6F140_7
{
    void* _unk0x00[8];
};
struct Object_142E6F140_9
{
    void* _unk0x00[8];
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
void* sub_0000000140534DF0(Object_140534880_2*, Object_140534DF0*, Object_140534880_2*);   // 0x0000000140534DF0
void* bcMtx44_RH_View(void*, void*, void*, void*);   // 0x000000014379A730
void* bcInverse44(Object_14379B630_2*, void*);   // 0x000000014379B630

// 0x0000000142E6F140
void sub_0000000142E6F140(Object_142E6F140_2* pArg1)
{
    Object_142E6F140_1 tLocal1;
    Object_142E6F140 tLocal2;
    tLocal2 = *(Object_142E6F140*)sub_0000000140534DF0((Object_140534880_2*)(&tLocal1), (Object_140534DF0*)(&pArg1->n12C), (Object_140534880_2*)"");
    Object_142E6F140 tLocal4;
    Object_142E6F140_4 tLocal3;
    tLocal4 = *(Object_142E6F140*)sub_0000000140534DF0((Object_140534880_2*)(&tLocal3), (Object_140534DF0*)(&pArg1->n12C), (Object_140534880_2*)"");
    __m128 nLocal5 = sub_000000014046D2F0(&tLocal4);
    __m128 nLocal6 = sub_000000014046D2F0(&tLocal2);
    __m128 nLocal7 = sub_000000014046D2F0(&pArg1->n110);
    __m128 nLocal8 = nLocal5;
    __m128 nLocal9 = nLocal6;
    __m128 nLocal10 = nLocal7;
    Object_142E6F140_6 tLocal12;
    Object_142E6F140_7 tLocal11;
    tLocal12 = *(Object_142E6F140_6*)bcMtx44_RH_View(&tLocal11, &nLocal10, &nLocal9, &nLocal8);
    *(Object_142E6F140_6*)(&pArg1->n10) = tLocal12;
    Object_142E6F140_9 tLocal13;
    Object_142E6F140_6 tLocal14;
    tLocal14 = *(Object_142E6F140_6*)bcInverse44((Object_14379B630_2*)(&tLocal13), &pArg1->n10);
    *(Object_142E6F140_6*)(&pArg1->n50) = tLocal14;
    pArg1->n171 = 0;
}
