// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"


typedef int QsortCompare(const void*, const void*);
typedef struct Object_1441B3A60 Object_1441B3A60;
typedef struct Object_1441B4090 Object_1441B4090;
typedef struct Object_1441B3310 Object_1441B3310;
typedef struct Object_1441B3310_1 Object_1441B3310_1;
typedef struct Object_1441B3310_2 Object_1441B3310_2;
struct Object_1441B3310
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
};
struct Object_1441B3310_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    int n40;                            // 0x40
    int n44;                            // 0x44
};
struct Object_1441B3310_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};

void* memset(void*, int, unsigned long long);
void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);
void* sub_0000000144153430(void*, int);   // 0x0000000144153430
void* sub_00000001441534C0(void*, int, int);   // 0x00000001441534C0
void sub_0000000144153600(void*, void*);   // 0x0000000144153600
void* sub_00000001441B3A60(void*, Object_1441B3A60*);   // 0x00000001441B3A60
void* sub_00000001441B3B30(void*, Object_1441B4090*, int, int*);   // 0x00000001441B3B30
int sub_00000001441B4050(int);   // 0x00000001441B4050
void* sub_00000001441B41B0(void*, int*, int, int);   // 0x00000001441B41B0
int sub_00000001441B4540(int);   // 0x00000001441B4540
int sub_00000001441B45E0(unsigned int**, unsigned int**);   // 0x00000001441B45E0

// 0x00000001441B3310
int sub_00000001441B3310(void* pArg1, Object_1441B3310_1* pArg2, Object_1441B3310* pArg3)
{
    int nLocal1 = 0;
    memset(pArg2, 0, 72);
    int nLocal2 = 0;
    for (; nLocal2 < pArg3->n04; ++nLocal2)
    {
        if (((int*)pArg3->p08)[nLocal2] > 0)
        {
            ++nLocal1;
        }
    }
    pArg2->n04 = pArg3->n04;
    pArg2->n08 = nLocal1;
    pArg2->n00 = pArg3->n00;
    if (nLocal1 > 0)
    {
        void* pLocal3 = sub_00000001441B41B0(pArg1, (int*)pArg3->p08, pArg3->n04, pArg2->n08);
        void* pLocal4 = _alloca((long long)nLocal1 << 3);
        if (pLocal3 == 0)
        {
            goto L_41B3A22;
        }
        nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            ((int*)pLocal3)[nLocal2] = sub_00000001441B4540(((int*)pLocal3)[nLocal2]);
            ((long long*)pLocal4)[nLocal2] = (long long)((int*)pLocal3 + nLocal2);
        }
        qsort(pLocal4, (long long)nLocal1, 8, (QsortCompare*)sub_00000001441B45E0);
        void* pLocal5 = _alloca((long long)nLocal1 << 2);
        pArg2->p20 = sub_0000000144153430(pArg1, (int)((long long)nLocal1 << 2));
        if (pArg2->p20 == 0)
        {
            goto L_41B3A22;
        }
        nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            int nLocal6 = (int)(((long long*)pLocal4)[nLocal2] - (long long)pLocal3 >> 2);
            ((int*)pLocal5)[nLocal6] = nLocal2;
        }
        nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            ((int*)pArg2->p20)[((int*)pLocal5)[nLocal2]] = ((int*)pLocal3)[nLocal2];
        }
        sub_0000000144153600(pArg1, pLocal3);
        pArg2->p18 = sub_00000001441B3B30(pArg1, (Object_1441B4090*)pArg3, nLocal1, (int*)pLocal5);
        pArg2->p28 = sub_0000000144153430(pArg1, (int)((long long)nLocal1 << 2));
        if (pArg2->p28 == 0)
        {
            goto L_41B3A22;
        }
        nLocal1 = 0;
        nLocal2 = 0;
        for (; nLocal2 < pArg3->n04; ++nLocal2)
        {
            if (((int*)pArg3->p08)[nLocal2] > 0)
            {
                ((int*)pArg2->p28)[((int*)pLocal5)[nLocal1]] = nLocal2;
                ++nLocal1;
            }
        }
        pArg2->p30 = sub_0000000144153430(pArg1, nLocal1);
        if (pArg2->p30 == 0)
        {
            goto L_41B3A22;
        }
        nLocal1 = 0;
        nLocal2 = 0;
        for (; nLocal2 < pArg3->n04; ++nLocal2)
        {
            if (((int*)pArg3->p08)[nLocal2] > 0)
            {
                ((unsigned char*)pArg2->p30)[((int*)pLocal5)[nLocal1]] = ((Object_1441B3310_2*)pArg3->p08)[nLocal2].n00;
                ++nLocal1;
            }
        }
        pArg2->n40 = sub_00000001441B4050(pArg2->n08) - 4;
        if (pArg2->n40 < 5)
        {
            pArg2->n40 = 5;
        }
        if (pArg2->n40 > 8)
        {
            pArg2->n40 = 8;
        }
        int nLocal7 = 1 << pArg2->n40;
        pArg2->p38 = sub_00000001441534C0(pArg1, nLocal7, 4);
        if (pArg2->p38 == 0)
        {
            goto L_41B3A22;
        }
        pArg2->n44 = 0;
        nLocal2 = 0;
        for (; nLocal2 < nLocal1; ++nLocal2)
        {
            if (pArg2->n44 < (char)((unsigned char*)pArg2->p30)[nLocal2])
            {
                pArg2->n44 = (char)((unsigned char*)pArg2->p30)[nLocal2];
            }
            if ((char)((unsigned char*)pArg2->p30)[nLocal2] <= pArg2->n40)
            {
                int nLocal8 = sub_00000001441B4540(((int*)pArg2->p20)[nLocal2]);
                int nLocal9 = 0;
                for (; nLocal9 < 1 << pArg2->n40 - (char)((unsigned char*)pArg2->p30)[nLocal2]; ++nLocal9)
                {
                    ((int*)pArg2->p38)[(unsigned int)(nLocal8 | nLocal9 << ((char*)pArg2->p30)[nLocal2])] = nLocal2 + 1;
                }
            }
        }
        int nLocal10 = -2 << 31 - pArg2->n40;
        unsigned int nLocal11 = 0;
        int nLocal12 = 0;
        nLocal2 = 0;
        for (; nLocal2 < nLocal7; ++nLocal2)
        {
            unsigned int nLocal13 = nLocal2 << 32 - pArg2->n40;
            if (((int*)pArg2->p38)[(unsigned int)sub_00000001441B4540(nLocal13)] == 0)
            {
                while ((int)(nLocal11 + 1) < nLocal1 && (unsigned int)((int*)pArg2->p20)[(int)(nLocal11 + 1)] <= nLocal13)
                {
                    ++nLocal11;
                }
                while (nLocal12 < nLocal1 && nLocal13 >= (unsigned int)(((int*)pArg2->p20)[nLocal12] & nLocal10))
                {
                    ++nLocal12;
                }
                unsigned int nLocal14 = nLocal11;
                unsigned int nLocal15 = nLocal1 - nLocal12;
                if (nLocal14 > 0x7FFF)
                {
                    nLocal14 = 0x7FFF;
                }
                if (nLocal15 > 0x7FFF)
                {
                    nLocal15 = 0x7FFF;
                }
                int nLocal16 = nLocal14 << 15 | 0x80000000 | nLocal15;
                ((int*)pArg2->p38)[(unsigned int)sub_00000001441B4540(nLocal13)] = nLocal16;
            }
        }
    }
    return 0;
L_41B3A22:;
    sub_00000001441B3A60(pArg1, (Object_1441B3A60*)pArg2);
    return -1;
}
