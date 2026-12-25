// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14046D230_2;
struct Object_141552280;
struct Object_141552280_1;
struct Object_141552280_2;
struct Object_141552280
{
    char _unk0x00[0x80];
    __m128 n80;                         // 0x80
};
struct Object_141552280_1
{
    int _unk0x00[3];
};
struct Object_141552280_2
{
    void* _unk0x00[1];
};

void* sub_000000014046D230(Object_14046D230_2*, void*);   // 0x000000014046D230

// 0x0000000141552280
void* sub_0000000141552280(Object_141552280* pArg1, void* pArg2)
{
    __m128 nLocal1 = pArg1->n80;
    Object_141552280_2 tLocal2;
    *(Object_141552280_1*)pArg2 = *(Object_141552280_1*)sub_000000014046D230((Object_14046D230_2*)(&tLocal2), &nLocal1);
    return pArg2;
}
