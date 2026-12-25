// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142A63330;
struct Object_142A63330_1;
struct Object_142A63330_2;
struct Object_142A63330
{
    void* p00;                          // 0x00
};
struct Object_142A63330_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_142A63330_2
{
    __m128 n00;                         // 0x00
};

extern __m128 g_00000001478F1CA0;   // 0x00000001478F1CA0
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
unsigned char sub_000000014052CEF0(void*, void*, float*, int);   // 0x000000014052CEF0
__m128 bcVecSet(float, float, float, float);   // 0x00000001408A7690
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0

// 0x0000000142A63330
bool sub_0000000142A63330(void* pArg1, void* pArg2, Object_142A63330_2* pArg3, int nArg4)
{
    void* pLocal1;
    sub_0000000141037060(pArg1, &pLocal1, pArg2);
    void* pLocal2;
    if (sub_0000000140357020(&pLocal1, ((Object_142A63330*)sub_00000001410371E0(pArg1, &pLocal2))->p00))
    {
        void* pLocal3 = &((Object_142A63330_1*)sub_00000001403574B0(&pLocal1))->n10;
        float fLocal4;
        sub_000000014052CEF0(pLocal3, (void*)"x", &fLocal4, 0);
        float fLocal5;
        sub_000000014052CEF0(pLocal3, (void*)"y", &fLocal5, 0);
        float fLocal6;
        sub_000000014052CEF0(pLocal3, (void*)"z", &fLocal6, 0);
        float fLocal7;
        sub_000000014052CEF0(pLocal3, (void*)"z", &fLocal7, 0);
        __m128 nLocal8 = bcVecSet(fLocal4, fLocal5, fLocal6, fLocal7);
        pArg3->n00 = nLocal8;
        return true;
    }
    if (!nArg4)
    {
        pArg3->n00 = g_00000001478F1CA0;
    }
    return false;
}
