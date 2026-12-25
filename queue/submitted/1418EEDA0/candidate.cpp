// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_1418EEDA0;
struct Object_1418EEDA0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x18];
    int n30;                            // 0x30
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
void sub_00000001418F4270(void*, void*, ...);   // 0x00000001418F4270
extern "C" int fclose(void*);
int sub_0000000143AE7890(void*, void*, void*);   // 0x0000000143AE7890

// 0x00000001418EEDA0
void sub_00000001418EEDA0(Object_1418EEDA0* pArg1)
{
    void* pLocal1;
    sub_0000000143AE7890(&pLocal1, (void*)"DominoPolytope.dmp", (void*)"a");
    if (!pLocal1)
    {
        return;
    }
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n30; ++nLocal2)
    {
        __m128 nLocal3 = ((__m128*)pArg1->p10)[nLocal2];
        __m128 nLocal4 = nLocal3;
        double fLocal5 = (double)bcGetZ(&nLocal4);
        __m128 nLocal6 = nLocal3;
        double fLocal7 = (double)bcGetY(&nLocal6);
        __m128 nLocal8 = nLocal3;
        double fLocal9 = (double)bcGetX(&nLocal8);
        void* pLocal10 = pLocal1;
        sub_00000001418F4270(pLocal10, (void*)"m_vertices[%d].Set(%#.9gf, %#.9gf, %#.9gf);\n", nLocal2, fLocal9, fLocal7, fLocal5);
    }
    sub_00000001418F4270(pLocal1, (void*)"\n");
    fclose(pLocal1);
}
