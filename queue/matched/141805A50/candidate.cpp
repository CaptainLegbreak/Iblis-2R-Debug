// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_141805A50;
struct Object_141805A50_1;
struct Object_141805A50_2;
struct Object_141805A50_1;
struct Object_141805A50
{
    __m128 n00;                         // 0x00
};
struct Object_141805A50_1
{
    long long _unk0x00[8];
};
struct Object_141805A50_2
{
    void* _unk0x00[8];
};

extern __m128 g_0000000145FEB050;   // 0x0000000145FEB050
void* sub_0000000141805550(void*, void*, void*);   // 0x0000000141805550

// 0x0000000141805A50
void* sub_0000000141805A50(void* pArg1, Object_141805A50* pArg2)
{
    __m128 nLocal1 = g_0000000145FEB050;
    __m128 nLocal2 = pArg2->n00;
    Object_141805A50_1 tLocal4;
    Object_141805A50_2 tLocal3;
    tLocal4 = *(Object_141805A50_1*)sub_0000000141805550(&tLocal3, &nLocal2, &nLocal1);
    *(Object_141805A50_1*)pArg1 = tLocal4;
    return pArg1;
}
