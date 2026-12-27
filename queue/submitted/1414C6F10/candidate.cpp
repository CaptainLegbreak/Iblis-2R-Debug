// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct D2Record141374A40Strc;
struct Object_1414C6F10;
struct Object_1414C6F10_1;
struct Object_1414C6F10_2;
struct Object_1414C6F10_3;
struct Object_1414C6F10_4;
struct Object_1414C6F10_5;
struct Object_1414C6F10_6;
struct Object_1414C6F10_7;
struct Object_1414C6F10_8;
struct Object_1414C6F10_9;
struct Object_1414C6F10_8;
struct Object_1414C6F10
{
    unsigned char n00;                  // 0x00
};
struct Object_1414C6F10_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1414C6F10_2
{
    Object_1414C6F10_1* p00;            // 0x00
    Object_1414C6F10_3* p08;            // 0x08
};
struct Object_1414C6F10_3
{
    float f00;                          // 0x00
};
struct Object_1414C6F10_4
{
    __m128 n00;                         // 0x00
};
struct Object_1414C6F10_5
{
    void* _unk0x00[2];
};
struct Object_1414C6F10_6
{
    __m128 n00;                         // 0x00
};
struct Object_1414C6F10_7
{
    void* _unk0x00[2];
};
struct Object_1414C6F10_8
{
    long long _unk0x00[8];
};
struct Object_1414C6F10_9
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145F47430;   // 0x0000000145F47430
void** sub_00000001406E8540(D2Record141374A40Strc*);   // 0x00000001406E8540
void sub_000000014106FA40(void*, void*);   // 0x000000014106FA40
// iblis: differs the types here are placeholders, and the code is the same
__m128 sub_0000000141123AD0(void*, void*);   // 0x0000000141123AD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001413D5780(void*, void*, void*);   // 0x00000001413D5780
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001414DABD0(void**);   // 0x00000001414DABD0
void* sub_00000001414DADB0(void*, void*);   // 0x00000001414DADB0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001414DAE20(void*, void*);   // 0x00000001414DAE20
void sub_00000001414DB120(void*, void*, void*);   // 0x00000001414DB120
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001414DB1E0(void*, void*, void*, float);   // 0x00000001414DB1E0
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcQuatA_FromMtx(void*);   // 0x0000000143799A90
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001414C6F10
void sub_00000001414C6F10(Object_1414C6F10_2* pArg1, Object_1414C6F10* pArg2, void* pArg3)
{
    if (!sub_00000001414DABD0((void**)(&pArg2->n00)))
    {
        __m128 nLocal1 = g_0000000145F47430;
        void* pLocal2 = sub_00000001406E8540((D2Record141374A40Strc*)pArg3);
        __m128 nLocal3 = nLocal1;
        __m128 nLocal4 = sub_0000000141123AD0(pLocal2, &nLocal3);
        if (pArg1->p00->n00)
        {
            void* pLocal5 = pArg2;
            float fLocal6 = pArg1->p08->f00;
            __m128 nLocal7 = bcQuatA_FromMtx(sub_00000001406E8540((D2Record141374A40Strc*)pArg3));
            __m128 nLocal8 = nLocal7;
            __m128 nLocal9 = nLocal8;
            __m128 nLocal10 = nLocal4;
            sub_00000001414DB1E0(pLocal5, &nLocal10, &nLocal9, fLocal6);
        }
        else
        {
            void* pLocal11 = pArg2;
            __m128 nLocal12 = bcQuatA_FromMtx(sub_00000001406E8540((D2Record141374A40Strc*)pArg3));
            __m128 nLocal13 = nLocal12;
            __m128 nLocal14 = nLocal4;
            sub_00000001414DB120(pLocal11, &nLocal14, &nLocal13);
        }
        return;
    }
    void* pLocal15 = pArg2;
    Object_1414C6F10_5 tLocal17;
    __m128 nLocal16 = ((Object_1414C6F10_4*)sub_00000001414DAE20(pLocal15, &tLocal17))->n00;
    void* pLocal18 = pArg2;
    Object_1414C6F10_7 tLocal20;
    __m128 nLocal19 = ((Object_1414C6F10_6*)sub_00000001414DADB0(pLocal18, &tLocal20))->n00;
    __m128 nLocal21 = nLocal16;
    __m128 nLocal22 = nLocal19;
    Object_1414C6F10_9 tLocal23;
    Object_1414C6F10_8 tLocal24;
    tLocal24 = *(Object_1414C6F10_8*)sub_00000001413D5780(&tLocal23, &nLocal22, &nLocal21);
    sub_000000014106FA40(pArg3, &tLocal24);
}
