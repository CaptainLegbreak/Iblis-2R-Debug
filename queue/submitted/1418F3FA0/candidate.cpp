// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14188BE20;
struct Object_1418F3FA0;
struct Object_1418F3FA0_1;
struct Object_1418F3FA0_2;
struct Object_1418F3FA0;
struct Object_1418F3FA0
{
    long long _unk0x00[8];
};
struct Object_1418F3FA0_1
{
    void* _unk0x00[8];
};
struct Object_1418F3FA0_2
{
    __m128 n00;                         // 0x00
};

void* sub_000000014188BE20(void*, Object_14188BE20*, __m128, float);   // 0x000000014188BE20
// iblis: differs a struct is passed by value

// 0x00000001418F3FA0
void* sub_00000001418F3FA0(void* pArg1, void* pArg2, Object_1418F3FA0_2* pArg3, float fArg4)
{
    Object_1418F3FA0_1 tLocal1;
    Object_1418F3FA0 tLocal2;
    tLocal2 = *(Object_1418F3FA0*)sub_000000014188BE20(&tLocal1, (Object_14188BE20*)pArg2, pArg3->n00, -fArg4);
    *(Object_1418F3FA0*)pArg1 = tLocal2;
    return pArg1;
}
