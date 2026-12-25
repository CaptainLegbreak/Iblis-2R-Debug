// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef int QsortCompare(const void*, const void*);
typedef struct Object_1441B2510 Object_1441B2510;
typedef struct Object_1441BB4E0 Object_1441BB4E0;
typedef struct Object_1441BB4E0_1 Object_1441BB4E0_1;
typedef struct Object_1441BB4E0_2 Object_1441BB4E0_2;
typedef struct Object_1441BB4E0_3 Object_1441BB4E0_3;
typedef struct Object_1441BB4E0_4 Object_1441BB4E0_4;
typedef struct Object_1441BB4E0_5 Object_1441BB4E0_5;
typedef struct Object_1441BB4E0_6 Object_1441BB4E0_6;
struct Object_1441BB4E0
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1441BB4E0_3
{
    long long _unk0x00[4];
};
struct Object_1441BB4E0_1
{
    int n00;                            // 0x00
    int a04[31];
    int a80[16];
    int aC0[16];
    int a100[16];
    Object_1441BB4E0_3 a140[16];
    int n340;                           // 0x340
    int a344[1];
};
struct Object_1441BB4E0_2
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_1441BB4E0_4
{
    int _unk0x00[1];
};
struct Object_1441BB4E0_5
{
    int n00;                            // 0x00
};
struct Object_1441BB4E0_6
{
    int n00;                            // 0x00
};

extern char g_00000001441BB4B0[];   // 0x00000001441BB4B0
void qsort(void*, unsigned long long, unsigned long long, QsortCompare*);
void* sub_00000001441534C0(void*, int, int);   // 0x00000001441534C0
int sub_00000001441B2510(Object_1441B2510*, int);   // 0x00000001441B2510
void sub_00000001441BB3D0(void*, void*);   // 0x00000001441BB3D0

// 0x00000001441BB4E0
void* sub_00000001441BB4E0(void* pArg1, Object_1441BB4E0* pArg2, void* pArg3)
{
    Object_1441BB4E0_2* pLocal2 = (Object_1441BB4E0_2*)pArg2->p20;
    int nLocal3 = 0;
    int nLocal4 = -1;
    Object_1441BB4E0_1* pLocal1 = (Object_1441BB4E0_1*)sub_00000001441534C0(pArg1, 1, 0x460);
    if (pLocal1 == 0)
    {
    }
    else
    {
        pLocal1->n00 = sub_00000001441B2510((Object_1441B2510*)pArg3, 5);
        int nLocal5 = 0;
        for (; nLocal5 < pLocal1->n00; ++nLocal5)
        {
            pLocal1->a04[nLocal5] = sub_00000001441B2510((Object_1441B2510*)pArg3, 4);
            if (pLocal1->a04[nLocal5] < 0)
            {
                goto L_41BB9A5;
            }
            if (nLocal4 < pLocal1->a04[nLocal5])
            {
                nLocal4 = pLocal1->a04[nLocal5];
            }
        }
        nLocal5 = 0;
        int nLocal6;
        for (; nLocal5 < nLocal4 + 1; ++nLocal5)
        {
            pLocal1->a80[nLocal5] = sub_00000001441B2510((Object_1441B2510*)pArg3, 3) + 1;
            pLocal1->aC0[nLocal5] = sub_00000001441B2510((Object_1441B2510*)pArg3, 2);
            if (pLocal1->aC0[nLocal5] < 0)
            {
                goto L_41BB9A5;
            }
            if (pLocal1->aC0[nLocal5])
            {
                pLocal1->a100[nLocal5] = sub_00000001441B2510((Object_1441B2510*)pArg3, 8);
            }
            if (pLocal1->a100[nLocal5] < 0 || pLocal1->a100[nLocal5] >= pLocal2->n18)
            {
                goto L_41BB9A5;
            }
            nLocal6 = 0;
            for (; nLocal6 < 1 << pLocal1->aC0[nLocal5]; ++nLocal6)
            {
                ((int*)(&pLocal1->a140[nLocal5]))[nLocal6] = sub_00000001441B2510((Object_1441B2510*)pArg3, 8) - 1;
                if (((int*)(&pLocal1->a140[nLocal5]))[nLocal6] < -1 || ((int*)(&pLocal1->a140[nLocal5]))[nLocal6] >= pLocal2->n18)
                {
                    goto L_41BB9A5;
                }
            }
        }
        pLocal1->n340 = sub_00000001441B2510((Object_1441B2510*)pArg3, 2) + 1;
        int nLocal7 = sub_00000001441B2510((Object_1441B2510*)pArg3, 4);
        if (nLocal7 < 0)
        {
        }
        else
        {
            nLocal5 = 0;
            nLocal6 = 0;
            for (; nLocal5 < pLocal1->n00; ++nLocal5)
            {
                nLocal3 += pLocal1->a80[pLocal1->a04[nLocal5]];
                for (; nLocal6 < nLocal3; ++nLocal6)
                {
                    int nLocal8 = sub_00000001441B2510((Object_1441B2510*)pArg3, nLocal7);
                    pLocal1->a344[nLocal6 + 2] = nLocal8;
                    int nLocal9 = nLocal8;
                    if (nLocal9 < 0 || nLocal9 >= 1 << nLocal7)
                    {
                        goto L_41BB9A5;
                    }
                }
            }
            pLocal1->a344[0] = 0;
            pLocal1->a344[1] = 1 << nLocal7;
            nLocal5 = 0;
            long long aLocal10[66];
            for (; nLocal5 < nLocal3 + 2; ++nLocal5)
            {
                aLocal10[nLocal5] = (long long)(&pLocal1->a344[nLocal5]);
            }
            qsort(aLocal10, (long long)(nLocal3 + 2), 8, (QsortCompare*)g_00000001441BB4B0);
            nLocal5 = 1;
            for (; nLocal5 < nLocal3 + 2; ++nLocal5)
            {
                if (((Object_1441BB4E0_5*)aLocal10[nLocal5 - 1])->n00 == ((Object_1441BB4E0_6*)aLocal10[nLocal5])->n00)
                {
                    goto L_41BB9A5;
                }
            }
            return pLocal1;
        }
    }
L_41BB9A5:;
    sub_00000001441BB3D0(pArg1, pLocal1);
    return 0;
}
