// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "intrin.h"
#include <xmmintrin.h>

struct Object_14379A210;
struct Object_14379A210_1;
struct Object_14379A210;
struct Object_14379A210
{
    long long _unk0x00[8];
};
struct Object_14379A210_1
{
    void* _unk0x00[8];
};

__m128 sub_000000014046D2F0(void*);   // 0x000000014046D2F0
// iblis: differs the types here are placeholders, and the code is the same
void* bcMtx44_LH_View(void*, void*, void*, void*);   // 0x000000014379A310
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014379A210
void* sub_000000014379A210(void* pArg1, void* pos, void* forward, void* up)
{
    __m128 nLocal1 = sub_000000014046D2F0(up);
    __m128 nLocal2 = sub_000000014046D2F0(forward);
    __m128 nLocal3 = sub_000000014046D2F0(pos);
    __m128 nLocal4 = nLocal1;
    __m128 nLocal5 = nLocal2;
    __m128 nLocal6 = nLocal3;
    Object_14379A210 tLocal8;
    Object_14379A210_1 tLocal7;
    tLocal8 = *(Object_14379A210*)bcMtx44_LH_View(&tLocal7, &nLocal6, &nLocal5, &nLocal4);
    *(Object_14379A210*)pArg1 = tLocal8;
    return pArg1;
}
