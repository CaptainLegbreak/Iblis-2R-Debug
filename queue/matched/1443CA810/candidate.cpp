// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1443CA810 Object_1443CA810;
typedef struct Object_1443CA810_1 Object_1443CA810_1;
struct Object_1443CA810_1
{
    char _unk0x00[3];
};
struct Object_1443CA810
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x9];
    unsigned char n0B;                  // 0x0B
    unsigned char a0C[10];
    Object_1443CA810_1 a16[2];
    unsigned char n1C;                  // 0x1C
    char _unk0x1D[0x2];
    unsigned char n1F;                  // 0x1F
    unsigned char n20;                  // 0x20
};

extern char g_0000000148A302B4[];   // 0x0000000148A302B4
int sub_00000001443C9590(void*, int);   // 0x00000001443C9590
int sub_00000001443C96C0(void*, void*, void*);   // 0x00000001443C96C0

// 0x00000001443CA810
int sub_00000001443CA810(void* pArg1, Object_1443CA810* pArg2, int nArg3)
{
    int nLocal2 = sub_00000001443C9590(pArg1, pArg2->n00);
    int nLocal3 = sub_00000001443C96C0(pArg1, (void*)"", &pArg2->n01);
    int nLocal4 = nLocal3 == 0;
    int nLocal5;
    int nLocal1;
    if (nLocal4)
    {
        nLocal5 = sub_00000001443C96C0(pArg1, g_0000000148A302B4, &pArg2->n0B);
        nLocal1 = 0;
    }
    else
    {
        int nLocal6 = nLocal3;
        nLocal5 = 0;
        int nLocal7 = 0;
        for (; nLocal7 < nLocal6; ++nLocal7)
        {
            nLocal5 |= sub_00000001443C9590(pArg1, pArg2->a0C[nLocal7]) << nLocal7;
        }
        nLocal1 = 2 << nLocal3 + 2;
    }
    int nLocal8 = sub_00000001443C96C0(pArg1, (void*)"", nLocal4 ? (void*)(&pArg2->a16[nLocal5]) : (void*)(&pArg2->n1C));
    int nLocal9 = nArg3 ? sub_00000001443C9590(pArg1, nLocal4 ? pArg2->n1F : pArg2->n20) : 1;
    nLocal1 = nLocal1 + (nLocal5 << 3 | nLocal8 << 1 | nLocal9) + 1;
    return nLocal2 ? -nLocal1 : nLocal1;
}
