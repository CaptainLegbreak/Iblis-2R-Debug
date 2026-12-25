// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include <xmmintrin.h>

struct Object_14187B4D0;
struct Object_14187B4D0_1;
struct Object_14187B4D0_2;
struct Object_14187B4D0_3;
struct Object_14187B4D0
{
    char _unk0x00[0x28];
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
    int n40;                            // 0x40
};
struct Object_14187B4D0_1
{
    long long _unk0x00[4];
};
struct Object_14187B4D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x10];
    unsigned short n1C;                 // 0x1C
};
struct Object_14187B4D0_3
{
    char _unk0x00[0x18];
    unsigned short n18;                 // 0x18
    unsigned short n1A;                 // 0x1A
    unsigned short n1C;                 // 0x1C
};

float bcGetY(void*);   // 0x000000014046D1F0
float bcGetX(void*);   // 0x00000001406EA8B0
float bcGetZ(void*);   // 0x00000001406EA8E0
int fprintf(void*, void*, ...);   // 0x0000000140905B70
void sub_00000001417D4E40(void*, ...);   // 0x00000001417D4E40
extern "C" int fclose(void*);
int sub_0000000143AE7890(void*, void*, void*);   // 0x0000000143AE7890

// 0x000000014187B4D0
void sub_000000014187B4D0(Object_14187B4D0* pArg1, unsigned short nArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000143AE7890(&pLocal1, pArg3, (void*)"w");
    if (!pLocal1)
    {
        sub_00000001417D4E40((void*)"ERROR: dmTreeMesh::WriteToDisk - file %s could not be opened for writing.\n", pArg3);
        return;
    }
    int nLocal2 = 0;
    for (; nLocal2 < pArg1->n3C; ++nLocal2)
    {
        __m128 nLocal3 = ((__m128*)pArg1->p28)[nLocal2];
        __m128 nLocal4 = nLocal3;
        double fLocal5 = (double)bcGetZ(&nLocal4);
        __m128 nLocal6 = nLocal3;
        double fLocal7 = (double)bcGetY(&nLocal6);
        __m128 nLocal8 = nLocal3;
        double fLocal9 = (double)bcGetX(&nLocal8);
        void* pLocal10 = pLocal1;
        fprintf(pLocal10, (void*)"v %g %g %g\n", fLocal9, fLocal7, fLocal5);
    }
    int nLocal11 = 0;
    for (; nLocal11 < pArg1->n40; ++nLocal11)
    {
        Object_14187B4D0_2* pLocal12 = (Object_14187B4D0_2*)((Object_14187B4D0_1*)pArg1->p30 + nLocal11);
        if (!(pLocal12->n1C & nArg2))
        {
            continue;
        }
        int nLocal13 = pLocal12->n00 + 1;
        int nLocal14 = pLocal12->n04 + 1;
        int nLocal15 = pLocal12->n08 + 1;
        fprintf(pLocal1, (void*)"f %d %d %d\n", nLocal13, nLocal14, nLocal15);
    }
    int nLocal16 = 0;
    for (; nLocal16 < pArg1->n40; ++nLocal16)
    {
        Object_14187B4D0_3* pLocal17 = (Object_14187B4D0_3*)((Object_14187B4D0_1*)pArg1->p30 + nLocal16);
        if (!(pLocal17->n1C & nArg2))
        {
            continue;
        }
        unsigned short nLocal18 = pLocal17->n18;
        unsigned short nLocal19 = pLocal17->n1A;
        unsigned short nLocal20 = pLocal17->n1C;
        fprintf(pLocal1, (void*)"m %d %d %d\n", nLocal18, nLocal19, nLocal20);
    }
    fclose(pLocal1);
}
