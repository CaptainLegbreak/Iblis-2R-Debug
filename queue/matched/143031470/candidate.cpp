// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_143031470;
struct Object_143031470_1;
struct Object_143031470_2;
struct Object_143031470_3;
struct Object_143031470;
struct Object_143031470_5;
struct Object_143031470;
struct Object_143031470_7;
struct Object_143031470;
struct Object_143031470
{
    long long _unk0x00[8];
};
struct Object_143031470_1
{
    void* _unk0x00[8];
};
struct Object_143031470_2
{
    char _unk0x00[0x1D8];
    int n1D8;                           // 0x1D8
    int n1DC;                           // 0x1DC
};
struct Object_143031470_3
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
    char _unk0x81[0x147];
    Object_143031470_2* p1C8;           // 0x1C8
};
struct Object_143031470_5
{
    void* _unk0x00[8];
};
struct Object_143031470_7
{
    void* _unk0x00[8];
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141027E40(void*, void*, void*);   // 0x0000000141027E40
void* bcMtx44_RH_View(void*, void*, void*, void*);   // 0x000000014379A730
void* bcMtx44_RH_Ortho(void*, float, float, float, float, float, float);   // 0x000000014379AC10

// 0x0000000143031470
void sub_0000000143031470(Object_143031470_3* pArg1)
{
    Object_143031470_1 tLocal1;
    Object_143031470 tLocal2;
    tLocal2 = *(Object_143031470*)bcMtx44_RH_Ortho(&tLocal1, 0.0f, (float)pArg1->p1C8->n1D8, 0.0f, (float)pArg1->p1C8->n1DC, 0.100000001f, 10000.0f);
    __m128 nLocal3 = sub_000000014046D2F0((void*)"");
    __m128 nLocal4 = sub_000000014046D2F0((void*)"");
    __m128 nLocal5 = bcVecSet((float)pArg1->p1C8->n1D8 / 2.0f, (float)pArg1->p1C8->n1DC / 2.0f, 0.0f, 0.0f);
    __m128 nLocal6 = nLocal3;
    __m128 nLocal7 = nLocal4;
    __m128 nLocal8 = nLocal5;
    Object_143031470_5 tLocal9;
    Object_143031470 tLocal10;
    tLocal10 = *(Object_143031470*)bcMtx44_RH_View(&tLocal9, &nLocal8, &nLocal7, &nLocal6);
    Object_143031470 tLocal12;
    Object_143031470_7 tLocal11;
    tLocal12 = *(Object_143031470*)sub_0000000141027E40(&tLocal11, &tLocal2, &tLocal10);
    *(Object_143031470*)(&pArg1->n80) = tLocal12;
}
