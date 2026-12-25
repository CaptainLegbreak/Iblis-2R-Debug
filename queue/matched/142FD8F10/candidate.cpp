// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_142CE08E0_1;
struct Object_142FDD8A0;
struct Object_142FDDCC0;
struct Object_142FDDCC0_1;
struct Object_142FD8F10;
struct Object_142FD8F10_1;
struct Object_142FD8F10_2;
struct Object_142FD8F10_1;
struct Object_142FD8F10_4;
struct Object_142FD8F10_5;
struct Object_142FD8F10_1;
struct Object_142FD8F10_1;
struct Object_142FD8F10_1;
struct Object_142FD8F10_9;
struct Object_142FD8F10
{
    __m128 n00;                         // 0x00
};
struct Object_142FD8F10_1
{
    long long _unk0x00[2];
};
struct Object_142FD8F10_2
{
    void* _unk0x00[2];
};
struct Object_142FD8F10_4
{
    char _unk0x00[0x19];
    unsigned char n19;                  // 0x19
    char _unk0x1A[0x16];
    unsigned char n30;                  // 0x30
};
struct Object_142FD8F10_5
{
    void* _unk0x00[2];
};
struct Object_142FD8F10_9
{
    long long _unk0x00[4];
};

extern float g_0000000149A65E98;   // 0x0000000149A65E98
__m128 sub_0000000141123820(float, void*);   // 0x0000000141123820
void* sub_0000000142CE08E0(Object_142CE08E0_1*, void*);   // 0x0000000142CE08E0
bool sub_0000000142FDD5D0(void*, void*, void*);   // 0x0000000142FDD5D0
void* sub_0000000142FDD8A0(Object_142FDD8A0*, void*);   // 0x0000000142FDD8A0
void* sub_0000000142FDDCC0(Object_142FDDCC0*, void*, int, Object_142FD8F10_1);   // 0x0000000142FDDCC0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000142FDDD90(void*);   // 0x0000000142FDDD90
bool sub_0000000143165FC0();   // 0x0000000143165FC0

// 0x0000000142FD8F10
bool sub_0000000142FD8F10(Object_142FD8F10_4* pArg1, void* pArg2, Object_142FD8F10* pArg3)
{
    __m128 nLocal1 = pArg3->n00;
    __m128 nLocal3 = sub_0000000141123820(g_0000000149A65E98, &nLocal1);
    Object_142FD8F10_2 tLocal4;
    Object_142FD8F10_1 tLocal5;
    tLocal5 = *(Object_142FD8F10_1*)sub_0000000142CE08E0((Object_142CE08E0_1*)(&tLocal4), &nLocal3);
    if (!sub_0000000142FDD5D0(pArg1, pArg2, &tLocal5))
    {
        if (!pArg1->n19 && !sub_0000000143165FC0())
        {
            __m128 nLocal6 = pArg3->n00;
            __m128 nLocal8 = sub_0000000141123820(g_0000000149A65E98, &nLocal6);
            Object_142FD8F10_5 tLocal9;
            Object_142FD8F10_1 tLocal10;
            tLocal10 = *(Object_142FD8F10_1*)sub_0000000142CE08E0((Object_142CE08E0_1*)(&tLocal9), &nLocal8);
            Object_142FD8F10_1 tLocal11;
            tLocal11 = tLocal10;
            void* pLocal12 = &pArg1->n30;
            Object_142FD8F10_9 tLocal14;
            sub_0000000142FDD8A0((Object_142FDD8A0*)pLocal12, sub_0000000142FDDCC0((Object_142FDDCC0*)(&tLocal14), pArg2, 4, tLocal11));
            sub_0000000142FDDD90(&tLocal14);
        }
        return false;
    }
    return true;
}
