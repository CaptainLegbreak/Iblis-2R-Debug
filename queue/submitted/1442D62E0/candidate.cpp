// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1442D62E0;
struct Object_1442D62E0_1;
struct Object_1442D62E0_2;
struct Object_1442D62E0_3;
struct Object_1442D62E0_4;
struct Object_1442D62E0_5;
struct Object_1442D62E0_6;
struct Object_1442D62E0_7;
struct Object_1442D62E0_8;
struct Object_1442D62E0_1
{
    long long _unk0x00[11];
};
struct Object_1442D62E0
{
    char _unk0x00[0x748];
    Object_1442D62E0_1 a748[1];
};
struct Object_1442D62E0_2
{
    void* p00;                          // 0x00
};
struct Object_1442D62E0_3
{
    char _unk0x00[0x48];
    Object_1442D62E0_2* p48;            // 0x48
    char _unk0x50[0x4];
    int n54;                            // 0x54
};
struct Object_1442D62E0_4
{
    char _unk0x00[0xE80];
    int nE80;                           // 0xE80
    char _unk0xE84[0x24];
    void* pEA8;                         // 0xEA8
    char _unk0xEB0[0xD4];
    int nF84;                           // 0xF84
    int nF88;                           // 0xF88
    int nF8C;                           // 0xF8C
    int nF90;                           // 0xF90
};
struct Object_1442D62E0_6
{
    void* p00;                          // 0x00
    char _unk0x08[0x30];
};
struct Object_1442D62E0_7
{
    int n00;                            // 0x00
    char _unk0x04[0x8C];
};
struct Object_1442D62E0_5
{
    char _unk0x00[0x1AF30];
    Object_1442D62E0_7 a1AF30[4];
    char _unk0x1B170[0x4];
    int n1B174;                         // 0x1B174
    char _unk0x1B178[0x1C8];
    int n1B340;                         // 0x1B340
    char _unk0x1B344[0x89FC];
    Object_1442D62E0_6 a23D40[1];
};
struct Object_1442D62E0_8
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void sub_00000001442D2ED0(int*, int*, int);   // 0x00000001442D2ED0

// 0x00000001442D62E0
void sub_00000001442D62E0(Object_1442D62E0_5* pArg1, Object_1442D62E0_4* pArg2, Object_1442D62E0* pArg3, int nArg4, void* pArg5)
{
    int aLocal1[8];
    __stosb((unsigned char*)aLocal1, 0, 32);
    Object_1442D62E0_3* pLocal2 = (Object_1442D62E0_3*)(&pArg3->a748[0]);
    void* pLocal3 = pLocal2->p48->p00;
    if (!pArg2->nF8C && !pArg2->nF84)
    {
        aLocal1[2] = 0x7FFFFFFF;
        aLocal1[1] = 0x7FFFFFFF;
        aLocal1[0] = 0x7FFFFFFF;
    }
    else
    {
        if (!pArg2->nF8C)
        {
            aLocal1[2] = 0x7FFFFFFF;
            aLocal1[0] = 0x7FFFFFFF;
            aLocal1[1] = ((int (*)(void*, int, void*, int))pArg1->a23D40[4].p00)(pLocal3, pLocal2->n54, (char*)pArg2->pEA8 - 16, pArg2->nE80);
        }
        else
        {
            if (!pArg2->nF84)
            {
                aLocal1[2] = 0x7FFFFFFF;
                aLocal1[1] = 0x7FFFFFFF;
                aLocal1[0] = ((int (*)(void*, int, void*, int))pArg1->a23D40[4].p00)(pLocal3, pLocal2->n54, (char*)pArg2->pEA8 - (long long)(pArg2->nE80 * 16), pArg2->nE80);
            }
            else
            {
                aLocal1[0] = ((int (*)(void*, int, void*, int))pArg1->a23D40[4].p00)(pLocal3, pLocal2->n54, (char*)pArg2->pEA8 - (long long)(pArg2->nE80 * 16), pArg2->nE80);
                aLocal1[1] = ((int (*)(void*, int, void*, int))pArg1->a23D40[4].p00)(pLocal3, pLocal2->n54, (char*)pArg2->pEA8 - 16, pArg2->nE80);
                aLocal1[2] = ((int (*)(void*, int, void*, int))pArg1->a23D40[4].p00)(pLocal3, pLocal2->n54, (char*)((char*)pArg2->pEA8 - (long long)(pArg2->nE80 * 16)) - 16, pArg2->nE80);
            }
        }
    }
    if (pArg1->n1B340)
    {
        Object_1442D62E0_8* pLocal4 = (Object_1442D62E0_8*)(*(long long*)((char*)pArg1 + (long long)pArg1->n1B174 * 144 + 110424) + (long long)nArg4);
        int nLocal5 = pArg1->a1AF30[pArg1->n1B174].n00;
        if (!pArg2->nF8C)
        {
            aLocal1[4] = 0x7FFFFFFF;
        }
        if (!pArg2->nF84)
        {
            aLocal1[5] = 0x7FFFFFFF;
        }
        if (!pArg2->nF88)
        {
            aLocal1[6] = 0x7FFFFFFF;
        }
        if (!pArg2->nF90)
        {
            aLocal1[7] = 0x7FFFFFFF;
        }
        if (aLocal1[4] != 0x7FFFFFFF)
        {
            aLocal1[4] = ((int (*)(void*, int, void*, int))pArg1->a23D40[4].p00)(pLocal3, pLocal2->n54, (char*)pLocal4 - (long long)(nLocal5 * 16), nLocal5);
        }
        if (aLocal1[5] != 0x7FFFFFFF)
        {
            aLocal1[5] = ((int (*)(void*, int, void*, int))pArg1->a23D40[4].p00)(pLocal3, pLocal2->n54, (char*)pLocal4 - 16, nLocal5);
        }
        aLocal1[3] = ((int (*)(void*, int, void*, int))pArg1->a23D40[4].p00)(pLocal3, pLocal2->n54, pLocal4, nLocal5);
        if (aLocal1[6] != 0x7FFFFFFF)
        {
            aLocal1[6] = ((int (*)(void*, int, void*, int))pArg1->a23D40[4].p00)(pLocal3, pLocal2->n54, &pLocal4->n10, nLocal5);
        }
        if (aLocal1[7] != 0x7FFFFFFF)
        {
            aLocal1[7] = ((int (*)(void*, int, void*, int))pArg1->a23D40[4].p00)(pLocal3, pLocal2->n54, &((char*)pLocal4)[nLocal5 * 16], nLocal5);
        }
    }
    if (pArg1->n1B340)
    {
        sub_00000001442D2ED0((int*)aLocal1, (int*)pArg5, 8);
        return;
    }
    sub_00000001442D2ED0((int*)aLocal1, (int*)pArg5, 3);
}
