// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418F6600;
struct Object_1418F6600
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
void sub_00000001418F4270(void*, void*, ...);   // 0x00000001418F4270
extern "C" int fclose(void*);
int sub_0000000143AE7890(void*, void*, void*);   // 0x0000000143AE7890

// 0x00000001418F6600
int sub_00000001418F6600(Object_1418F6600* pArg1)
{
    void* pLocal1;
    sub_0000000143AE7890(&pLocal1, (void*)"hull_input.txt", (void*)"w");
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n08; ++nLocal2)
    {
        __m128 nLocal3 = ((__m128*)pArg1->p00)[nLocal2];
        float fLocal4 = bcGetX(&nLocal3);
        __m128 nLocal5 = ((__m128*)pArg1->p00)[nLocal2];
        float fLocal6 = bcGetY(&nLocal5);
        __m128 nLocal7 = ((__m128*)pArg1->p00)[nLocal2];
        float fLocal8 = bcGetZ(&nLocal7);
        sub_00000001418F4270(pLocal1, (void*)"%#.9g %#.9g %#.9g\n", (double)fLocal4, (double)fLocal6, (double)fLocal8);
    }
    return fclose(pLocal1);
}
