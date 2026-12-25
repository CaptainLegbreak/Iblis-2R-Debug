// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_141545E00;
struct Object_141545E00_1;
struct Object_141545E00_2;
struct Object_141545E00
{
    char _unk0x00[0xB0];
    __m128 nB0;                         // 0xB0
};
struct Object_141545E00_1
{
    int _unk0x00[3];
};
struct Object_141545E00_2
{
    void* _unk0x00[1];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230

// 0x0000000141545E00
void* sub_0000000141545E00(Object_141545E00* pArg1, void* pArg2)
{
    __m128 nLocal1 = pArg1->nB0;
    Object_141545E00_2 tLocal2;
    *(Object_141545E00_1*)pArg2 = *(Object_141545E00_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2), &nLocal1);
    return pArg2;
}
