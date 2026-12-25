// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_1406EA990;
struct Object_1406D0EF0;
struct Object_1406D0EF0_1;
struct Object_1406D0EF0_2;
struct Object_1406D0EF0_3;
struct Object_1406D0EF0_4;
struct Object_1406D0EF0_5;
struct Object_1406D0EF0_6;
struct Object_1406D0EF0_7;
struct Object_1406D0EF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    int n10;                            // 0x10
};
struct Object_1406D0EF0_1
{
    char _unk0x00[0x30];
    __m128 n30;                         // 0x30
};
struct Object_1406D0EF0_2
{
    void* p00;                          // 0x00
    Object_1406D0EF0_3* p08;            // 0x08
    Object_1406D0EF0_5* p10;            // 0x10
    void* p18;                          // 0x18
    Object_1406D0EF0_6* p20;            // 0x20
    Object_1406D0EF0_7* p28;            // 0x28
};
struct Object_1406D0EF0_3
{
    float f00;                          // 0x00
};
#pragma pack(push, 1)
struct Object_1406D0EF0_4
{
    char _unk0x00[0xC7];
    int nC7;                            // 0xC7
};
#pragma pack(pop)
struct Object_1406D0EF0_5
{
    int n00;                            // 0x00
};
struct Object_1406D0EF0_6
{
    float f00;                          // 0x00
};
struct Object_1406D0EF0_7
{
    int n00;                            // 0x00
};

void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
bool sub_000000014042A200(void*);   // 0x000000014042A200
bool sub_0000000140608580(void*, void*);   // 0x0000000140608580
void sub_00000001406DB5D0(void*, void*);   // 0x00000001406DB5D0
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
float bcGetX(void*);   // 0x00000001406EA8B0
__m128 bcLenSquared3(Object_1406EA990*);   // 0x00000001406EA990
__m128 sub_00000001406EA9F0(void*, void*);   // 0x00000001406EA9F0

// 0x00000001406D0EF0
void sub_00000001406D0EF0(Object_1406D0EF0_2* pArg1, int nArg2, void* pArg3, Object_1406D0EF0* pArg4)
{
    if (sub_0000000140608580(&pArg4->n00, 0))
    {
        return;
    }
    __m128 nLocal1 = ((Object_1406D0EF0_1*)sub_00000001406E8540((D2Record141374A40Strc*)pArg3))->n30;
    __m128 nLocal2 = ((Object_1406D0EF0_1*)sub_00000001406E8540((D2Record141374A40Strc*)pArg1->p00))->n30;
    __m128 nLocal3 = nLocal1;
    __m128 nLocal4 = nLocal2;
    __m128 nLocal5 = sub_00000001406EA9F0(&nLocal4, &nLocal3);
    __m128 nLocal6 = nLocal5;
    __m128 nLocal7 = bcLenSquared3((Object_1406EA990*)(&nLocal6));
    __m128 nLocal8 = nLocal7;
    float fLocal9 = bcGetX(&nLocal8);
    if (fLocal9 > pArg1->p08->f00)
    {
        return;
    }
    Object_1406D0EF0_4* pLocal10 = (Object_1406D0EF0_4*)sub_0000000140421DC0(pArg4->n10, 0, 1);
    if (pLocal10->nC7 != pArg1->p10->n00)
    {
        return;
    }
    if (sub_000000014042A200(pArg1->p18) || fLocal9 > pArg1->p20->f00)
    {
        pArg1->p20->f00 = fLocal9;
        pArg1->p28->n00 = pArg4->n10;
    }
    void* pLocal11 = pArg1->p18;
    int nLocal12 = pArg4->n10;
    sub_00000001406DB5D0(pLocal11, &nLocal12);
}
