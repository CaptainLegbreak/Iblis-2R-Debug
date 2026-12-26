// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_140469620_1;
struct Object_140469620_3;
struct Object_140469620_4;
struct Object_140469620_5;
struct Object_14046CD30;
struct Object_14046CED0_1;
struct Object_14149FC30;
struct Object_1414A1450;
struct Object_1414A1450_1;
struct Vector3_14046D2F0;
struct Object_1404687D0;
struct Object_1404687D0_1;
struct Object_1404687D0_2;
struct Object_1404687D0_3;
struct Object_1404687D0_3;
struct Cell_1404687D0
{
    int nX;                             // 0x00
    int nZ;                             // 0x04
};
struct Object_1404687D0
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    __m128 n20;                         // 0x20
    void* p30;                          // 0x30
};
struct Object_1404687D0_1
{
    __m128 n00;                         // 0x00
    __m128 n10;                         // 0x10
    char _unk0x20[0x38];
    long long n58;                       // 0x58
    char _unk0x60[0x20];
};
struct Object_1404687D0_2
{
    void* p00;                          // 0x00
};
struct Object_1404687D0_3
{
    float f00;                          // 0x00
    char _unk0x04[0x4];
    float f08;                          // 0x08
};

extern __m128 g_0000000145BEFC80;   // 0x0000000145BEFC80
void sub_0000000140469620(int, int, Object_140469620_1*, Object_140469620_3*, Object_140469620_4*, Object_140469620_5*);   // 0x0000000140469620
void* sub_000000014046CD30(Object_14046CD30*);   // 0x000000014046CD30
Object_1404687D0_3 sub_000000014046CED0(Object_14046CED0_1*, float);   // 0x000000014046CED0
// iblis: differs it hands back a struct
__m128 sub_000000014046D1B0(__m128, __m128);   // 0x000000014046D1B0
// iblis: differs a struct is passed by value
float bcGetY(__m128);   // 0x000000014046D1F0
// iblis: differs a struct is passed by value
Object_1404687D0_3 sub_000000014046D230(void*);   // 0x000000014046D230
// iblis: differs it hands back a struct
__m128 sub_000000014046D2F0(Vector3_14046D2F0 const*);   // 0x000000014046D2F0
__m128 sub_0000000141420710(__m128, float);   // 0x0000000141420710
// iblis: differs a struct is passed by value
void* sub_000000014149D1E0();   // 0x000000014149D1E0
bool sub_000000014149FC30(Object_14149FC30*, void*, void*, unsigned char);   // 0x000000014149FC30
void* sub_00000001414A1450(Object_1414A1450*, Object_1414A1450_1*, int);   // 0x00000001414A1450

// 0x00000001404687D0
float sub_00000001404687D0(void* pArg1)
{
    __m128 nLocal2 = sub_000000014046D2F0((Vector3_14046D2F0 const*)pArg1);
    Object_1404687D0 tLocal8 = {};
    Object_1404687D0_1 tLocal3;
    sub_000000014046CD30((Object_14046CD30*)(&tLocal3));
    tLocal3.n00 = nLocal2;
    __m128 nLocal4 = sub_000000014046D1B0(nLocal2, g_0000000145BEFC80);
    tLocal3.n10 = nLocal4;
    void* pLocal5 = sub_000000014149D1E0();
    void* pLocal6;
    tLocal3.n58 = (long long)((Object_1404687D0_2*)sub_00000001414A1450((Object_1414A1450*)pLocal5, (Object_1414A1450_1*)(&pLocal6), 4))->p00;
    void* pLocal7 = sub_000000014149D1E0();
    if (sub_000000014149FC30((Object_14149FC30*)pLocal7, &tLocal8, &tLocal3, 0))
    {
        nLocal2 = tLocal8.n00;
    }
    float fLocal9 = -bcGetY(nLocal2);
    __m128 nLocal10 = sub_0000000141420710(nLocal2, fLocal9);
    __m128 nLocal11 = nLocal10;
    Object_1404687D0_3 tLocal12 = sub_000000014046CED0((Object_14046CED0_1*)&(const Object_1404687D0_3&)sub_000000014046D230(&nLocal11), 4.0f);
    Cell_1404687D0 tCell;
    tCell.nX = (int)tLocal12.f00;
    tCell.nZ = (int)tLocal12.f08;
    unsigned char nLocal17;
    unsigned char nLocal15;
    unsigned char nLocal18;
    unsigned char nLocal16;
    sub_0000000140469620(tCell.nX, tCell.nZ, (Object_140469620_1*)(&nLocal15), (Object_140469620_3*)(&nLocal16), (Object_140469620_4*)(&nLocal17), (Object_140469620_5*)(&nLocal18));
    float fLocal1 = (float)nLocal15 / 255.0f;
    return fLocal1;
}
