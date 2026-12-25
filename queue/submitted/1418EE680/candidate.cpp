// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418EE680;
struct Object_1418EE680_1;
struct Object_1418EE680
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
};
struct Object_1418EE680_1
{
    float f00;                          // 0x00
};

void* sub_0000000140547790(float*, float*);   // 0x0000000140547790
float sub_00000001418372F0(void*, void*);   // 0x00000001418372F0
extern "C" float sqrtf(float);

// 0x00000001418EE680
float sub_00000001418EE680(Object_1418EE680* pArg1)
{
    float fLocal1 = 0.0f;
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n30; ++nLocal2)
    {
        __m128 nLocal3 = ((__m128*)pArg1->p10)[nLocal2];
        __m128 nLocal4 = nLocal3;
        __m128 nLocal5 = nLocal3;
        float fLocal6 = sub_00000001418372F0(&nLocal5, &nLocal4);
        fLocal1 = ((Object_1418EE680_1*)sub_0000000140547790(&fLocal1, &fLocal6))->f00;
    }
    fLocal1 = sqrtf(fLocal1);
    return fLocal1;
}
