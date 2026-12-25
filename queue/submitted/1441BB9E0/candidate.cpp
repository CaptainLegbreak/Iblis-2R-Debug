// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef int QsortCompare(const void*, const void*);
typedef struct Object_1441BB9E0 Object_1441BB9E0;
typedef struct Object_1441BB9E0_1 Object_1441BB9E0_1;
typedef struct Object_1441BB9E0_2 Object_1441BB9E0_2;
struct Object_1441BB9E0
{
    char _unk0x00[0x104];
    int a104[65];
    int a208[63];
    int a304[63];
    int n400;                           // 0x400
    int n404;                           // 0x404
    int n408;                           // 0x408
    char _unk0x40C[0x4];
    void* p410;                         // 0x410
};
struct Object_1441BB9E0_1
{
    int n00;                            // 0x00
    int a04[31];
    int a80[176];
    int n340;                           // 0x340
    int a344[1];
};
struct Object_1441BB9E0_2
{
    int _unk0x00[1];
};

extern char g_00000001441BB4B0[];   // 0x00000001441BB4B0
void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);
void* sub_00000001441534C0(void*, int, int);   // 0x00000001441534C0

// 0x00000001441BB9E0
void* sub_00000001441BB9E0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1441BB9E0_1* pLocal2 = (Object_1441BB9E0_1*)pArg3;
    Object_1441BB9E0* pLocal1 = (Object_1441BB9E0*)sub_00000001441534C0(pArg1, 1, 0x428);
    int nLocal3 = 0;
    if (pLocal1 == 0)
    {
        return 0;
    }
    pLocal1->p410 = pLocal2;
    pLocal1->n404 = pLocal2->a344[1];
    int nLocal4 = 0;
    for (; nLocal4 < pLocal2->n00; ++nLocal4)
    {
        nLocal3 += pLocal2->a80[pLocal2->a04[nLocal4]];
    }
    nLocal3 += 2;
    pLocal1->n400 = nLocal3;
    nLocal4 = 0;
    long long aLocal5[66];
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        aLocal5[nLocal4] = (long long)(&pLocal2->a344[nLocal4]);
    }
    qsort(aLocal5, (long long)nLocal3, 8, (QsortCompare*)g_00000001441BB4B0);
    nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        ((int*)pLocal1)[nLocal4] = (int)(aLocal5[nLocal4] - (long long)pLocal2->a344 >> 2);
    }
    nLocal4 = 0;
    for (; nLocal4 < nLocal3; ++nLocal4)
    {
        pLocal1->a104[((int*)pLocal1)[nLocal4]] = nLocal4;
    }
    switch (pLocal2->n340)
    {
    case 1:
        pLocal1->n408 = 256;
        break;
    case 2:
        pLocal1->n408 = 128;
        break;
    case 3:
        pLocal1->n408 = 86;
        break;
    case 4:
        pLocal1->n408 = 64;
    }
    nLocal4 = 0;
    for (; nLocal4 < nLocal3 - 2; ++nLocal4)
    {
        int nLocal6 = 0;
        int nLocal7 = 1;
        int nLocal8 = 0;
        int nLocal9 = pLocal1->n404;
        int nLocal10 = pLocal2->a344[nLocal4 + 2];
        int nLocal11 = 0;
        for (; nLocal11 < nLocal4 + 2; ++nLocal11)
        {
            int nLocal12 = pLocal2->a344[nLocal11];
            if (nLocal12 > nLocal8 && nLocal12 < nLocal10)
            {
                nLocal6 = nLocal11;
                nLocal8 = nLocal12;
            }
            if (nLocal12 < nLocal9 && nLocal12 > nLocal10)
            {
                nLocal7 = nLocal11;
                nLocal9 = nLocal12;
            }
        }
        pLocal1->a304[nLocal4] = nLocal6;
        pLocal1->a208[nLocal4] = nLocal7;
    }
    return pLocal1;
}
