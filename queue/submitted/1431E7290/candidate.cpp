// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_1431E7290;
struct Object_1431E7290_1;
struct Object_1431E7290;
struct Object_1431E7290_3;
struct Object_1431E7290;
struct Object_1431E7290_5;
struct Object_1431E7290
{
    long long _unk0x00[6];
};
struct Object_1431E7290_1
{
    void* _unk0x00[6];
};
struct Object_1431E7290_3
{
    void* _unk0x00[6];
};
struct Object_1431E7290_5
{
    char _unk0x00[0x10];
    __m128 n10;                         // 0x10
};

void* sub_0000000141803410(void*, void*, void*);   // 0x0000000141803410
// iblis: differs the types here are placeholders, and the code is the same
__m128 bcNormalize4(void*);   // 0x00000001418037B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001431E7AA0(void*, void*);   // 0x00000001431E7AA0
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001431E7290
void sub_00000001431E7290(void* pArg1, void* pArg2, Object_1431E7290_5* pArg3)
{
    Object_1431E7290_1 tLocal1;
    Object_1431E7290 tLocal2;
    tLocal2 = *(Object_1431E7290*)sub_00000001431E7AA0(&tLocal1, pArg1);
    Object_1431E7290 tLocal4;
    Object_1431E7290_3 tLocal3;
    tLocal4 = *(Object_1431E7290*)sub_0000000141803410(&tLocal3, &tLocal2, pArg2);
    *(Object_1431E7290*)pArg3 = tLocal4;
    __m128 nLocal5 = pArg3->n10;
    __m128 nLocal6 = bcNormalize4(&nLocal5);
}
