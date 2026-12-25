// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1443C8C40 Object_1443C8C40;
typedef struct Object_1443C8D60 Object_1443C8D60;
typedef struct Object_1443C8DE0 Object_1443C8DE0;
typedef struct Object_1443C8DE0_1 Object_1443C8DE0_1;
typedef struct Object_1443CB750 Object_1443CB750;
typedef struct Object_1443CB750_1 Object_1443CB750_1;
typedef struct Object_1443CB750_2 Object_1443CB750_2;
typedef struct Object_1443CB750_3 Object_1443CB750_3;
typedef struct Object_1443CB750_4 Object_1443CB750_4;
typedef struct Object_1443CB750_5 Object_1443CB750_5;
typedef struct Object_1443CB750_6 Object_1443CB750_6;
typedef struct Object_1443CB750_7 Object_1443CB750_7;
typedef struct Object_1443CB750_8 Object_1443CB750_8;
typedef struct Object_1443CB750_9 Object_1443CB750_9;
typedef struct Object_1443CB750_10 Object_1443CB750_10;
typedef struct Object_1443CB750_11 Object_1443CB750_11;
typedef struct Object_1443CB750_12 Object_1443CB750_12;
typedef struct Object_1443CB750_13 Object_1443CB750_13;
struct Object_1443CB750
{
    char _unk0x00[0x190];
    Object_1443CB750_2* p190;           // 0x190
    char _unk0x198[0x1C4];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    char _unk0x368[0xB8];
    int n420;                           // 0x420
    char _unk0x424[0xC80];
    unsigned char n10A4;                // 0x10A4
    char _unk0x10A5[0xB7];
    int n115C;                          // 0x115C
};
struct Object_1443CB750_1
{
    int _unk0x00[3];
};
struct Object_1443CB750_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1443CB750_3
{
    int _unk0x00[3];
};
struct Object_1443CB750_4
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
    char _unk0x191[0xF];
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x4];
    void* p1A8;                         // 0x1A8
};
struct Object_1443CB750_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1443CB750_6
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443CB750_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1443CB750_8
{
    char _unk0x00[0x8];
    unsigned char a08[4];
    int a0C[1];
};
struct Object_1443CB750_9
{
    int _unk0x00[1];
};
struct Object_1443CB750_10
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1443CB750_11
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1443CB750_12
{
    char _unk0x00[0x8];
    unsigned char a08[4];
    int a0C[1];
};
struct Object_1443CB750_13
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* memset(void*, int, unsigned long long);
int sub_00000001443C8AF0(void*);   // 0x00000001443C8AF0
int sub_00000001443C8B30(void*);   // 0x00000001443C8B30
void sub_00000001443C8C40(void*, Object_1443C8C40*);   // 0x00000001443C8C40
int sub_00000001443C8CC0(void*, int, int, int);   // 0x00000001443C8CC0
int sub_00000001443C8D60(Object_1443C8D60*, int, char, void*);   // 0x00000001443C8D60
int sub_00000001443C8DE0(Object_1443C8DE0_1*, int, int, int, Object_1443C8DE0*);   // 0x00000001443C8DE0

// 0x00000001443CB750
int sub_00000001443CB750(Object_1443CB750* pArg1, Object_1443CB750_4* pArg2, unsigned char nArg3, char nArg4, void* pArg5, void* pArg6, int nArg7, int nArg8, int nArg9, int nArg10, void* pArg11, void* pArg12)
{
    void* pLocal1 = &pArg1->n10A4;
    int nLocal2 = 0;
    int nLocal3 = 0;
    Object_1443CB750_10* pLocal4 = pArg1->n420 ? (Object_1443CB750_10*)((Object_1443CB750_1*)(&((Object_1443CB750_3*)pArg1->p190->p08)[nArg7 * pArg1->n364]) + nArg8) : 0;
    void* pLocal5 = &pArg2->n190;
    int nLocal6 = nArg3 != 11;
    memset(pArg6, 0, 8);
    int nLocal7 = 0;
    if (nArg10)
    {
        nLocal7 = 0;
        for (; nLocal7 < 2; ++nLocal7)
        {
            Object_1443CB750_5* pLocal8 = (Object_1443CB750_5*)((void**)pArg5 + nLocal7);
            if (sub_00000001443C8DE0((Object_1443C8DE0_1*)pLocal5, nArg8, nArg7, pArg1->n35C, (Object_1443C8DE0*)pLocal8))
            {
                Object_1443CB750_6* pLocal9 = (Object_1443CB750_6*)((long long*)pArg2->p1A8)[pLocal8->n04 + pLocal8->n00 * pArg2->n1A0];
                nLocal3 = 1;
                if ((char)pLocal9->a08[0] == nArg4)
                {
                    do
                    {
                        if (nLocal2)
                        {
                            int nLocal10 = sub_00000001443C8CC0(pLocal9, 0, pLocal8->n04, nArg9);
                            if (nLocal10 != ((int*)pArg6)[0])
                            {
                                ((int*)pArg6)[nLocal2] = sub_00000001443C8CC0(pLocal9, 0, pLocal8->n04, nArg9);
                                ++nLocal2;
                                goto L_43CC4F4;
                            }
                            continue;
                        }
                        ((int*)pArg6)[nLocal2] = sub_00000001443C8CC0(pLocal9, 0, pLocal8->n04, nArg9);
                        ++nLocal2;
                        if (nLocal6)
                        {
                            goto L_43CC4F4;
                        }
                    } while (false);
                }
                else
                {
                    if ((char)pLocal9->a08[1] == nArg4)
                    {
                        do
                        {
                            if (nLocal2)
                            {
                                int nLocal11 = sub_00000001443C8CC0(pLocal9, 1, pLocal8->n04, nArg9);
                                if (nLocal11 != ((int*)pArg6)[0])
                                {
                                    ((int*)pArg6)[nLocal2] = sub_00000001443C8CC0(pLocal9, 1, pLocal8->n04, nArg9);
                                    ++nLocal2;
                                    goto L_43CC4F4;
                                }
                                continue;
                            }
                            ((int*)pArg6)[nLocal2] = sub_00000001443C8CC0(pLocal9, 1, pLocal8->n04, nArg9);
                            ++nLocal2;
                            if (nLocal6)
                            {
                                goto L_43CC4F4;
                            }
                        } while (false);
                    }
                }
            }
        }
    }
    for (; nLocal7 < 8; ++nLocal7)
    {
        Object_1443CB750_7* pLocal12 = (Object_1443CB750_7*)((void**)pArg5 + nLocal7);
        if (sub_00000001443C8DE0((Object_1443C8DE0_1*)pLocal5, nArg8, nArg7, pArg1->n35C, (Object_1443C8DE0*)pLocal12))
        {
            Object_1443CB750_8* pLocal13 = (Object_1443CB750_8*)((long long*)pArg2->p1A8)[pLocal12->n04 + pLocal12->n00 * pArg2->n1A0];
            nLocal3 = 1;
            if ((char)pLocal13->a08[0] == nArg4)
            {
                do
                {
                    if (nLocal2)
                    {
                        if (pLocal13->a0C[0] != ((int*)pArg6)[0])
                        {
                            *(Object_1443CB750_9*)&((int*)pArg6)[nLocal2] = *(Object_1443CB750_9*)&pLocal13->a0C[0];
                            ++nLocal2;
                            goto L_43CC4F4;
                        }
                        continue;
                    }
                    *(Object_1443CB750_9*)&((int*)pArg6)[nLocal2] = *(Object_1443CB750_9*)&pLocal13->a0C[0];
                    ++nLocal2;
                    if (nLocal6)
                    {
                        goto L_43CC4F4;
                    }
                } while (false);
            }
            else
            {
                if ((char)pLocal13->a08[1] == nArg4)
                {
                    do
                    {
                        if (nLocal2)
                        {
                            if (pLocal13->a0C[1] != ((int*)pArg6)[0])
                            {
                                *(Object_1443CB750_9*)&((int*)pArg6)[nLocal2] = *(Object_1443CB750_9*)&pLocal13->a0C[1];
                                ++nLocal2;
                                goto L_43CC4F4;
                            }
                            continue;
                        }
                        *(Object_1443CB750_9*)&((int*)pArg6)[nLocal2] = *(Object_1443CB750_9*)&pLocal13->a0C[1];
                        ++nLocal2;
                        if (nLocal6)
                        {
                            goto L_43CC4F4;
                        }
                    } while (false);
                }
            }
        }
    }
    if (pArg1->n115C && pArg11)
    {
        ((void (*)(void*, int))pArg11)(pArg12, nArg7);
    }
    if (pLocal4)
    {
        if (pArg1->n115C && pArg11)
        {
            ((void (*)(void*, int))pArg11)(pArg12, nArg7);
        }
        if ((char)pLocal4->a08[0] == nArg4)
        {
            do
            {
                if (nLocal2)
                {
                    if (((int*)pLocal4)[0] != ((int*)pArg6)[0])
                    {
                        *(Object_1443CB750_9*)&((int*)pArg6)[nLocal2] = *(Object_1443CB750_9*)&((int*)pLocal4)[0];
                        ++nLocal2;
                        goto L_43CC4F4;
                    }
                    continue;
                }
                *(Object_1443CB750_9*)&((int*)pArg6)[nLocal2] = *(Object_1443CB750_9*)&((int*)pLocal4)[0];
                ++nLocal2;
                if (nLocal6)
                {
                    goto L_43CC4F4;
                }
            } while (false);
        }
        else
        {
            if ((char)pLocal4->a08[1] == nArg4)
            {
                do
                {
                    if (nLocal2)
                    {
                        if (((int*)pLocal4)[1] != ((int*)pArg6)[0])
                        {
                            *(Object_1443CB750_9*)&((int*)pArg6)[nLocal2] = *(Object_1443CB750_9*)&((int*)pLocal4)[1];
                            ++nLocal2;
                            goto L_43CC4F4;
                        }
                        continue;
                    }
                    *(Object_1443CB750_9*)&((int*)pArg6)[nLocal2] = *(Object_1443CB750_9*)&((int*)pLocal4)[1];
                    ++nLocal2;
                    if (nLocal6)
                    {
                        goto L_43CC4F4;
                    }
                } while (false);
            }
        }
    }
    if (nLocal3)
    {
        nLocal7 = 0;
        for (; nLocal7 < 8; ++nLocal7)
        {
            Object_1443CB750_11* pLocal14 = (Object_1443CB750_11*)((void**)pArg5 + nLocal7);
            if (sub_00000001443C8DE0((Object_1443C8DE0_1*)pLocal5, nArg8, nArg7, pArg1->n35C, (Object_1443C8DE0*)pLocal14))
            {
                Object_1443CB750_12* pLocal15 = (Object_1443CB750_12*)((long long*)pArg2->p1A8)[pLocal14->n04 + pLocal14->n00 * pArg2->n1A0];
                do
                {
                    if (sub_00000001443C8AF0(pLocal15))
                    {
                        if ((char)pLocal15->a08[0] != nArg4)
                        {
                            do
                            {
                                if (nLocal2)
                                {
                                    int nLocal16 = sub_00000001443C8D60((Object_1443C8D60*)pLocal15, 0, nArg4, pLocal1);
                                    if (nLocal16 != ((int*)pArg6)[0])
                                    {
                                        ((int*)pArg6)[nLocal2] = sub_00000001443C8D60((Object_1443C8D60*)pLocal15, 0, nArg4, pLocal1);
                                        ++nLocal2;
                                        goto L_43CC4F4;
                                    }
                                    continue;
                                }
                                ((int*)pArg6)[nLocal2] = sub_00000001443C8D60((Object_1443C8D60*)pLocal15, 0, nArg4, pLocal1);
                                ++nLocal2;
                                if (nLocal6)
                                {
                                    goto L_43CC4F4;
                                }
                            } while (false);
                        }
                        if (sub_00000001443C8B30(pLocal15) && (char)pLocal15->a08[1] != nArg4 && pLocal15->a0C[1] != pLocal15->a0C[0])
                        {
                            do
                            {
                                if (nLocal2)
                                {
                                    int nLocal17 = sub_00000001443C8D60((Object_1443C8D60*)pLocal15, 1, nArg4, pLocal1);
                                    if (nLocal17 != ((int*)pArg6)[0])
                                    {
                                        ((int*)pArg6)[nLocal2] = sub_00000001443C8D60((Object_1443C8D60*)pLocal15, 1, nArg4, pLocal1);
                                        ++nLocal2;
                                        goto L_43CC4F4;
                                    }
                                    continue;
                                }
                                ((int*)pArg6)[nLocal2] = sub_00000001443C8D60((Object_1443C8D60*)pLocal15, 1, nArg4, pLocal1);
                                ++nLocal2;
                                if (nLocal6)
                                {
                                    goto L_43CC4F4;
                                }
                            } while (false);
                        }
                    }
                } while (false);
            }
        }
    }
    if (pLocal4)
    {
        Object_1443CB750_13 tLocal18;
        if ((char)pLocal4->a08[0] != nArg4 && (char)pLocal4->a08[0] > 0)
        {
            tLocal18.n00 = ((int*)pLocal4)[0];
            if (((int*)pLocal1)[(long long)(char)pLocal4->a08[0]] != ((int*)pLocal1)[(long long)nArg4])
            {
                *(unsigned short*)((char*)&tLocal18 + 0) = (unsigned short)((short)(*(unsigned short*)((char*)&tLocal18 + 0)) * -1);
                *(unsigned short*)((char*)&tLocal18 + 2) = (unsigned short)((short)(*(unsigned short*)((char*)&tLocal18 + 2)) * -1);
            }
            do
            {
                if (nLocal2)
                {
                    if (tLocal18.n00 != ((int*)pArg6)[0])
                    {
                        ((int*)pArg6)[nLocal2] = tLocal18.n00;
                        ++nLocal2;
                        goto L_43CC4F4;
                    }
                    continue;
                }
                ((int*)pArg6)[nLocal2] = tLocal18.n00;
                ++nLocal2;
                if (nLocal6)
                {
                    goto L_43CC4F4;
                }
            } while (false);
        }
        if ((char)pLocal4->a08[1] > 0 && (char)pLocal4->a08[1] != nArg4 && ((int*)pLocal4)[1] != ((int*)pLocal4)[0])
        {
            tLocal18.n04 = ((int*)pLocal4)[1];
            if (((int*)pLocal1)[(long long)(char)pLocal4->a08[1]] != ((int*)pLocal1)[(long long)nArg4])
            {
                *(unsigned short*)((char*)&tLocal18 + 4) = (unsigned short)((short)(*(unsigned short*)((char*)&tLocal18 + 4)) * -1);
                *(unsigned short*)((char*)&tLocal18 + 6) = (unsigned short)((short)(*(unsigned short*)((char*)&tLocal18 + 6)) * -1);
            }
            do
            {
                if (nLocal2)
                {
                    if (tLocal18.n04 != ((int*)pArg6)[0])
                    {
                        ((int*)pArg6)[nLocal2] = tLocal18.n04;
                        ++nLocal2;
                        goto L_43CC4F4;
                    }
                    continue;
                }
                ((int*)pArg6)[nLocal2] = tLocal18.n04;
                ++nLocal2;
                if (nLocal6)
                {
                    goto L_43CC4F4;
                }
            } while (false);
        }
    }
    if (nArg3 == 11)
    {
        nLocal2 = 2;
    }
    else
    {
        nLocal2 = 1;
    }
L_43CC4F4:;
    nLocal7 = 0;
    for (; nLocal7 < nLocal2; ++nLocal7)
    {
        sub_00000001443C8C40((int*)pArg6 + nLocal7, (Object_1443C8C40*)pArg2);
    }
    return nLocal2;
}
