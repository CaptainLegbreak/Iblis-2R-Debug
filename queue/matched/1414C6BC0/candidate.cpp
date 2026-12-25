// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_1403D4670;
struct Object_140680A10;
struct Object_1414C6BC0;
struct Object_1414C6BC0_1;
struct Object_1414C6BC0_2;
struct Object_1414C6BC0_3;
struct Object_1414C6BC0_4;
struct Object_1414C6BC0_5;
struct Object_1414C6BC0_5;
struct Object_1414C6BC0_5;
struct Object_1414C6BC0_5;
struct Object_1414C6BC0
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
};
struct Object_1414C6BC0_1
{
    void* _unk0x00[2];
};
struct Object_1414C6BC0_2
{
    void* _unk0x00[2];
};
struct Object_1414C6BC0_3
{
    void* p00;                          // 0x00
};
struct Object_1414C6BC0_4
{
    Object_1414C6BC0_3* p00;            // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_1414C6BC0_5
{
    Object_1414C6BC0_5() = default; Object_1414C6BC0_5(int);
    int _unk0x00, _unk0x04, _unk0x08;
};

struct SharedRef_141066C60
{
    ~SharedRef_141066C60();   // 0x0000000141066C60
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern char g_0000000149A095F0[];   // 0x0000000149A095F0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014106B440(void*);   // 0x000000014106B440
void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_000000014107AE10(void*);   // 0x000000014107AE10
void* sub_00000001413ADA80(void*, void*);   // 0x00000001413ADA80
void* sub_00000001413ED410(void*, void*);   // 0x00000001413ED410
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_00000001414A0900(void*, void*, int, void*);   // 0x00000001414A0900
void sub_00000001414A0FA0(void*, void*, void*, void*);   // 0x00000001414A0FA0
bool sub_00000001414B81C0(void*, int);   // 0x00000001414B81C0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
void sub_0000000142996790(float, float);   // 0x0000000142996790
void sub_00000001429974F0(void*);   // 0x00000001429974F0
void sub_00000001429975D0();   // 0x00000001429975D0

// 0x00000001414C6BC0
void sub_00000001414C6BC0(Object_1414C6BC0_4* pArg1, Object_1414C6BC0* pArg2)
{
    void* pLocal1 = &pArg2->n10;
    Object_1414C6BC0_1 tLocal2;
    sub_00000001413ED410(pLocal1, &tLocal2);
    if (sub_000000014067AF70(&tLocal2))
    {
        sub_00000001429974F0(&tLocal2);
        int nLocal3 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal2));
        void* pLocal4 = sub_000000014067B010(&tLocal2);
        Object_1414C6BC0_2 tLocal5;
        sub_000000014294E2D0((void*)"%s(%d)", sub_000000014106F540(sub_000000014106B440(sub_00000001413ADA80(pLocal4, &tLocal5))), nLocal3);
        ((SharedRef_141066C60*)(&tLocal5))->SharedRef_141066C60::~SharedRef_141066C60();
        void* pLocal6 = pArg1->p00->p00;
        if (!sub_00000001414B81C0(pLocal6, nLocal3))
        {
            sub_0000000142996790(0.0f, -1.0f);
            void* pLocal7;
            if (sub_000000014294EC40((void*)"Make Dynamic", sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f)))
            {
                void* pLocal8 = pArg1->p08;
                Object_1414C6BC0_5 tLocal9;
                tLocal9 = *(Object_1414C6BC0_5*)pArg1->p10;
                Object_1414C6BC0_5 tLocal10;
                tLocal10 = tLocal9;
                void* pLocal11 = sub_000000014107AE10(&tLocal2);
                Object_1414C6BC0_5 tLocal12;
                tLocal12 = tLocal10;
                sub_00000001414A0900(pLocal8, pLocal11, nLocal3, &tLocal12);
            }
        }
        sub_0000000142996790(0.0f, -1.0f);
        void* pLocal13;
        if (sub_000000014294EC40((void*)"Apply Impulse", sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f)))
        {
            void* pLocal14 = sub_000000014149D1E0();
            __m128 nLocal15 = sub_000000014046D2F0(g_0000000149A095F0);
            __m128 nLocal16 = sub_000000014046D2F0(pArg1->p10);
            __m128 nLocal17 = nLocal16;
            void* pLocal18 = sub_00000001406806C0(sub_000000014067B010(&tLocal2));
            __m128 nLocal19 = nLocal15;
            __m128 nLocal20 = nLocal17;
            sub_00000001414A0FA0(pLocal14, pLocal18, &nLocal20, &nLocal19);
        }
        sub_00000001429975D0();
    }
    ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
}
