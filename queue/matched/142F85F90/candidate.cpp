// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <xmmintrin.h>

struct Object_142E88100;
struct Object_142F85F90;
struct Object_142F85F90_1;
struct Object_142F85F90_2;
struct Object_142F85F90_3;
struct Object_142F85F90_4;
struct Object_142F85F90
{
    char _unk0x00[0xC8];
    int nC8;                            // 0xC8
    char _unk0xCC[0x4];
    unsigned char nD0;                  // 0xD0
    char _unk0xD1[0x47];
    unsigned char n118;                 // 0x118
};
struct Object_142F85F90_1
{
    Object_142F85F90* p00;              // 0x00
    Object_142F85F90_3* p08;            // 0x08
    void* p10;                          // 0x10
    Object_142F85F90_4* p18;            // 0x18
    void* p20;                          // 0x20
};
struct Object_142F85F90_2
{
    char _unk0x00[0x40];
    __m128 n40;                         // 0x40
    __m128 n50;                         // 0x50
};
struct Object_142F85F90_3
{
    void* p00;                          // 0x00
};
struct Object_142F85F90_4
{
    void* p00;                          // 0x00
};

int sub_0000000142CAAB00(int);   // 0x0000000142CAAB00
int sub_0000000142CAAB20(int, int);   // 0x0000000142CAAB20
void sub_0000000142E750A0(void*, void*, void*, int, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E750A0
int sub_0000000142E88100(Object_142E88100*);   // 0x0000000142E88100
bool sub_0000000142FF17C0(void*, void*, void*);   // 0x0000000142FF17C0

// 0x0000000142F85F90
void sub_0000000142F85F90(Object_142F85F90_1* pArg1, int nArg2, void* pArg3, void* pArg4, Object_142F85F90_2* pArg5)
{
    if (sub_0000000142CAAB00(sub_0000000142CAAB20(sub_0000000142E88100((Object_142E88100*)pArg4), pArg1->p00->nC8)))
    {
        void* pLocal1 = &pArg1->p00->nD0;
        __m128 nLocal2 = pArg5->n50;
        __m128 nLocal3 = pArg5->n40;
        if (sub_0000000142FF17C0(pLocal1, &nLocal3, &nLocal2))
        {
            sub_0000000142E750A0(pArg1->p08->p00, pArg1->p10, pArg1->p18->p00, nArg2, pArg3, pArg4, 0, &pArg1->p00->nD0, pArg1->p20, &pArg1->p00->n118, 1);
        }
    }
}
