// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1441B2510 Object_1441B2510;
typedef struct Object_1441B3240 Object_1441B3240;
typedef struct Object_1441B4090 Object_1441B4090;
typedef struct Object_1441B4B50 Object_1441B4B50;
struct Object_1441B4B50
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    char _unk0x24[0x4];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};

void* memset(void*, int, unsigned long long);
void* sub_0000000144153430(void*, int);   // 0x0000000144153430
int sub_00000001441B2510(Object_1441B2510*, int);   // 0x00000001441B2510
void* sub_00000001441B3240(void*, Object_1441B3240*);   // 0x00000001441B3240
int sub_00000001441B4050(int);   // 0x00000001441B4050
int sub_00000001441B4090(Object_1441B4090*);   // 0x00000001441B4090

// 0x00000001441B4B50
int sub_00000001441B4B50(void* pArg1, void* pArg2, Object_1441B4B50* pArg3)
{
    int nLocal1 = -1;
    memset(pArg3, 0, 56);
    pArg3->n30 = 1;
    if (sub_00000001441B2510((Object_1441B2510*)pArg2, 24) != 0x564342)
    {
    }
    else
    {
        pArg3->n00 = sub_00000001441B2510((Object_1441B2510*)pArg2, 16);
        pArg3->n04 = sub_00000001441B2510((Object_1441B2510*)pArg2, 24);
        if (pArg3->n04 == -1)
        {
        }
        else
        {
            if (sub_00000001441B4050(pArg3->n00) + sub_00000001441B4050(pArg3->n04) > 24)
            {
            }
            else
            {
                switch (sub_00000001441B2510((Object_1441B2510*)pArg2, 1))
                {
                    int nLocal2;
                case 0:
                {
                    pArg3->p08 = sub_0000000144153430(pArg1, (int)((long long)pArg3->n04 << 2));
                    if (pArg3->p08 == 0)
                    {
                        nLocal1 = -139;
                        break;
                    }
                    if (sub_00000001441B2510((Object_1441B2510*)pArg2, 1))
                    {
                        nLocal2 = 0;
                        for (; nLocal2 < pArg3->n04; ++nLocal2)
                        {
                            if (sub_00000001441B2510((Object_1441B2510*)pArg2, 1))
                            {
                                int nLocal3 = sub_00000001441B2510((Object_1441B2510*)pArg2, 5);
                                if (nLocal3 == -1)
                                {
                                    goto L_41B50A0;
                                }
                                ((int*)pArg3->p08)[nLocal2] = nLocal3 + 1;
                            }
                            else
                            {
                                ((int*)pArg3->p08)[nLocal2] = 0;
                            }
                        }
                    }
                    else
                    {
                        nLocal2 = 0;
                        for (; nLocal2 < pArg3->n04; ++nLocal2)
                        {
                            int nLocal4 = sub_00000001441B2510((Object_1441B2510*)pArg2, 5);
                            if (nLocal4 == -1)
                            {
                                goto L_41B50A0;
                            }
                            ((int*)pArg3->p08)[nLocal2] = nLocal4 + 1;
                        }
                    }
                    goto L_41B4EB9;
                }
                case 1:
                {
                    int nLocal5 = sub_00000001441B2510((Object_1441B2510*)pArg2, 5) + 1;
                    pArg3->p08 = sub_0000000144153430(pArg1, (int)((long long)pArg3->n04 << 2));
                    if (pArg3->p08 == 0)
                    {
                        nLocal1 = -139;
                        break;
                    }
                    nLocal2 = 0;
                    while (nLocal2 < pArg3->n04)
                    {
                        int nLocal6 = sub_00000001441B2510((Object_1441B2510*)pArg2, sub_00000001441B4050(pArg3->n04 - nLocal2));
                        if (nLocal6 == -1)
                        {
                            goto L_41B50A0;
                        }
                        int nLocal7 = 0;
                        for (; nLocal7 < nLocal6 && nLocal2 < pArg3->n04; ++nLocal7, ++nLocal2)
                        {
                            ((int*)pArg3->p08)[nLocal2] = nLocal5;
                        }
                        ++nLocal5;
                    }
                    goto L_41B4EB9;
                }
                default:
                {
                    return -1;
L_41B4EB9:;
                    int nLocal8 = sub_00000001441B2510((Object_1441B2510*)pArg2, 4);
                    pArg3->n10 = nLocal8;
                    switch (nLocal8)
                    {
                    case 0:
                        goto L_41B509C;
                    case 1:
                    case 2:
                    {
                        pArg3->n14 = sub_00000001441B2510((Object_1441B2510*)pArg2, 32);
                        pArg3->n18 = sub_00000001441B2510((Object_1441B2510*)pArg2, 32);
                        pArg3->n1C = sub_00000001441B2510((Object_1441B2510*)pArg2, 4) + 1;
                        pArg3->n20 = sub_00000001441B2510((Object_1441B2510*)pArg2, 1);
                        if (pArg3->n20 == -1)
                        {
                            break;
                        }
                        int nLocal9 = 0;
                        switch (pArg3->n10)
                        {
                        case 1:
                        {
                            nLocal9 = pArg3->n00 == 0 ? 0 : sub_00000001441B4090((Object_1441B4090*)pArg3);
                            break;
                        }
                        case 2:
                        {
                            nLocal9 = pArg3->n04 * pArg3->n00;
                        }
                        }
                        pArg3->p28 = sub_0000000144153430(pArg1, (int)((long long)nLocal9 << 2));
                        if (pArg3->p28 == 0)
                        {
                            nLocal1 = -139;
                            break;
                        }
                        nLocal2 = 0;
                        for (; nLocal2 < nLocal9; ++nLocal2)
                        {
                            ((int*)pArg3->p28)[nLocal2] = sub_00000001441B2510((Object_1441B2510*)pArg2, pArg3->n1C);
                        }
                        if (nLocal9 && ((int*)pArg3->p28)[nLocal9 - 1] == -1)
                        {
                            break;
                        }
                        goto L_41B509C;
                    }
                    default:
                        break;
L_41B509C:;
                        return 0;
                    }
                }
                }
            }
        }
    }
L_41B50A0:;
    sub_00000001441B3240(pArg1, (Object_1441B3240*)pArg3);
    return nLocal1;
}
