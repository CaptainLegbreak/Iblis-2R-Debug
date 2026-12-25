// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"


typedef struct Object_1441B9950 Object_1441B9950;
typedef struct sub_00000001441B50D0_Map sub_00000001441B50D0_Map;
typedef struct Object_1441BD8C0 Object_1441BD8C0;
typedef struct Object_1441BD8C0_1 Object_1441BD8C0_1;
typedef struct Object_1441BD8C0_2 Object_1441BD8C0_2;
typedef struct Object_1441BD8C0_3 Object_1441BD8C0_3;
struct Object_1441BD8C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x4];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
    Object_1441BD8C0_2* p18;            // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x8];
    void* p30;                          // 0x30
};
struct Object_1441BD8C0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int a14[1];
};
struct Object_1441BD8C0_2
{
    int n00;                            // 0x00
};
struct Object_1441BD8C0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2B];
    int n34;                            // 0x34
};

int sub_00000001441B50D0(sub_00000001441B50D0_Map*, void*);   // 0x00000001441B50D0
void* sub_00000001441B9950(void*, Object_1441B9950*, int);   // 0x00000001441B9950

// 0x00000001441BD8C0
int sub_00000001441BD8C0(void* pArg1, Object_1441BD8C0_3* pArg2, void* pArg3, void* pArg4, int nArg5, void* pArg6)
{
    Object_1441BD8C0* pLocal1 = (Object_1441BD8C0*)pArg3;
    Object_1441BD8C0_1* pLocal2 = (Object_1441BD8C0_1*)pLocal1->p00;
    int nLocal3 = pLocal2->n08;
    int nLocal4 = pLocal1->p18->n00;
    int nLocal5 = pArg2->n34 >> 1;
    int nLocal6 = pLocal2->n04 < nLocal5 ? pLocal2->n04 : nLocal5;
    int nLocal7 = nLocal6 - pLocal2->n00;
    if (nLocal7 > 0)
    {
        int nLocal8 = nLocal7 / nLocal3;
        int nLocal9 = (nLocal8 + nLocal4 - 1) / nLocal4;
        void* pLocal10 = _alloca((long long)nArg5 << 3);
        int nLocal11 = 0;
        for (; nLocal11 < nArg5; ++nLocal11)
        {
            ((long long*)pLocal10)[nLocal11] = (long long)sub_00000001441B9950(pArg1, (Object_1441B9950*)pArg2, (int)((long long)nLocal9 << 3));
            if (((long long*)pLocal10)[nLocal11] == 0)
            {
                return -139;
            }
        }
        int nLocal12 = 0;
        for (; nLocal12 < pLocal1->n0C; ++nLocal12)
        {
            int nLocal13 = 0;
            int nLocal14 = 0;
            for (; nLocal13 < nLocal8; ++nLocal14)
            {
                if (nLocal12 == 0)
                {
                    nLocal11 = 0;
                    for (; nLocal11 < nArg5; ++nLocal11)
                    {
                        int nLocal15 = sub_00000001441B50D0((sub_00000001441B50D0_Map*)pLocal1->p18, &pArg2->n08);
                        if (nLocal15 == -1)
                        {
                            goto L_41BDC17;
                        }
                        ((long long*)((void*)((long long*)pLocal10)[nLocal11]))[nLocal14] = ((long long*)pLocal1->p30)[nLocal15];
                        if (((long long*)((void*)((long long*)pLocal10)[nLocal11]))[nLocal14] == 0)
                        {
                            goto L_41BDC17;
                        }
                    }
                }
                int nLocal16 = 0;
                for (; nLocal16 < nLocal4 && nLocal13 < nLocal8; ++nLocal16, ++nLocal13)
                {
                    nLocal11 = 0;
                    for (; nLocal11 < nArg5; ++nLocal11)
                    {
                        int nLocal17 = nLocal13 * nLocal3 + pLocal2->n00;
                        if (pLocal2->a14[((int*)((void*)((long long*)((void*)((long long*)pLocal10)[nLocal11]))[nLocal14]))[nLocal16]] & 1 << nLocal12)
                        {
                            void* pLocal18 = (void*)((long long*)((void*)((long long*)pLocal1->p20)[((int*)((void*)((long long*)((void*)((long long*)pLocal10)[nLocal11]))[nLocal14]))[nLocal16]]))[nLocal12];
                            if (pLocal18 && ((int (*)(void*, void*, void*, int))pArg6)(pLocal18, (int*)(void*)((long long*)pArg4)[nLocal11] + nLocal17, &pArg2->n08, nLocal3) == -1)
                            {
                                goto L_41BDC17;
                            }
                        }
                    }
                }
            }
        }
    }
L_41BDC17:;
    return 0;
}
