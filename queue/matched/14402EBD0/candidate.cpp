// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_14402EBD0;
struct Object_14402EBD0_1;
struct Object_14402EBD0_2;
struct Object_14402EBD0_3;
struct Object_14402EBD0_4;
struct Object_14402EBD0_5;
struct Object_14402EBD0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
};
struct Object_14402EBD0_1
{
    int _unk0x00[3];
};
struct Object_14402EBD0_2
{
    void* _unk0x00[2];
};
struct Object_14402EBD0_3
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    char _unk0x0C[0x4];
    float f10;                          // 0x10
    float f14;                          // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    float f20;                          // 0x20
    float f24;                          // 0x24
    float f28;                          // 0x28
    char _unk0x2C[0x4];
    float f30;                          // 0x30
    float f34;                          // 0x34
    float f38;                          // 0x38
};
struct Object_14402EBD0_4
{
    void* _unk0x00[2];
};
struct Object_14402EBD0_5
{
    void* _unk0x00[2];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230
float sub_0000000142D6F430(float, float);   // 0x0000000142D6F430
float sub_0000000142FA0750(float);   // 0x0000000142FA0750
extern "C" float sqrtf(float);

// 0x000000014402EBD0
void* sub_000000014402EBD0(void* pArg1, Object_14402EBD0* pArg2)
{
    __m128 nLocal1 = pArg2->n00;
    Object_14402EBD0_3 tLocal3;
    Object_14402EBD0_2 tLocal2;
    *(Object_14402EBD0_1*)(&tLocal3.f20) = *(Object_14402EBD0_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2), &nLocal1);
    __m128 nLocal4 = pArg2->n10;
    Object_14402EBD0_4 tLocal5;
    *(Object_14402EBD0_1*)(&tLocal3.f10) = *(Object_14402EBD0_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal5), &nLocal4);
    __m128 nLocal6 = pArg2->n20;
    Object_14402EBD0_5 tLocal7;
    *(Object_14402EBD0_1*)(&tLocal3) = *(Object_14402EBD0_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal7), &nLocal6);
    float fLocal8 = 0.5f * sqrtf(1.0f + tLocal3.f20 + tLocal3.f14 + tLocal3.f08) * (-1.0f);
    float fLocal9 = 1.0f / (4.0f * fLocal8) * (tLocal3.f04 - tLocal3.f18) * (-1.0f);
    float fLocal10 = 1.0f / (4.0f * fLocal8) * (tLocal3.f28 - tLocal3.f00) * (-1.0f);
    float fLocal11 = 1.0f / (4.0f * fLocal8) * (tLocal3.f10 - tLocal3.f24) * (-1.0f);
    tLocal3.f30 = sub_0000000142D6F430(2.0f * (fLocal8 * fLocal9 + fLocal10 * fLocal11), 1.0f - 2.0f * (fLocal9 * fLocal9 + fLocal10 * fLocal10));
    tLocal3.f34 = sub_0000000142FA0750(2.0f * (fLocal8 * fLocal10 - fLocal11 * fLocal9));
    tLocal3.f38 = sub_0000000142D6F430(2.0f * (fLocal8 * fLocal11 + fLocal9 * fLocal10), 1.0f - 2.0f * (fLocal10 * fLocal10 + fLocal11 * fLocal11));
    *(Object_14402EBD0_1*)pArg1 = *(Object_14402EBD0_1*)(&tLocal3.f30);
    return pArg1;
}
