// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1444A2CA0 Object_1444A2CA0;
typedef struct Object_1444A2CA0_1 Object_1444A2CA0_1;
typedef struct Object_1444A2CA0_2 Object_1444A2CA0_2;
typedef struct Object_1444A2CA0_3 Object_1444A2CA0_3;
typedef struct Object_1444A2CA0_4 Object_1444A2CA0_4;
typedef struct Object_1444A2CA0_5 Object_1444A2CA0_5;
typedef struct Object_1444A2CA0_6 Object_1444A2CA0_6;
typedef struct Object_1444A2CA0_7 Object_1444A2CA0_7;
typedef struct Object_1444A2CA0_8 Object_1444A2CA0_8;
typedef struct Object_1444A2CA0_9 Object_1444A2CA0_9;
typedef struct Object_1444A2CA0_10 Object_1444A2CA0_10;
typedef struct Object_1444A2CA0_11 Object_1444A2CA0_11;
typedef struct Object_1444A2CA0_12 Object_1444A2CA0_12;
typedef struct Object_1444A2CA0_13 Object_1444A2CA0_13;
typedef struct Object_1444A2CA0_14 Object_1444A2CA0_14;
typedef struct Object_1444A2CA0_15 Object_1444A2CA0_15;
typedef struct Object_1444A2CA0_16 Object_1444A2CA0_16;
typedef struct Object_1444A2CA0_17 Object_1444A2CA0_17;
struct Object_1444A2CA0
{
    char _unk0x00[0x190];
    Object_1444A2CA0_4* p190;           // 0x190
    char _unk0x198[0x1C4];
    int n35C;                           // 0x35C
    char _unk0x360[0x4];
    int n364;                           // 0x364
    char _unk0x368[0xB8];
    int n420;                           // 0x420
    char _unk0x424[0xC80];
    unsigned char n10A4;                // 0x10A4
};
struct Object_1444A2CA0_1
{
    long long _unk0x00[8];
};
struct Object_1444A2CA0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1444A2CA0_3
{
    int _unk0x00[3];
};
struct Object_1444A2CA0_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1444A2CA0_5
{
    int _unk0x00[3];
};
struct Object_1444A2CA0_6
{
    char _unk0x00[0x190];
    unsigned char n190;                 // 0x190
    char _unk0x191[0xF];
    int n1A0;                           // 0x1A0
    char _unk0x1A4[0x4];
    void* p1A8;                         // 0x1A8
};
struct Object_1444A2CA0_7
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1444A2CA0_8
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
    char _unk0x02[0x6];
    unsigned char a08[1];
};
struct Object_1444A2CA0_9
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1444A2CA0_10
{
    char _unk0x00[0x8];
    unsigned char a08[4];
    int a0C[1];
};
struct Object_1444A2CA0_11
{
    int _unk0x00[1];
};
struct Object_1444A2CA0_12
{
    char _unk0x00[0x8];
    unsigned char a08[1];
};
struct Object_1444A2CA0_13
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1444A2CA0_14
{
    char _unk0x00[0x8];
    unsigned char a08[4];
    int a0C[1];
};
struct Object_1444A2CA0_15
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1444A2CA0_17
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
};
struct Object_1444A2CA0_16
{
    Object_1444A2CA0_17 a00[1];
};

extern char g_0000000148A465A0[];   // 0x0000000148A465A0
extern char g_0000000148A465F0[];   // 0x0000000148A465F0
void* memset(void*, int, unsigned long long);
int sub_00000001444A2460(void*);   // 0x00000001444A2460
int sub_00000001444A24A0(void*);   // 0x00000001444A24A0
void sub_00000001444A24E0(void*, void*);   // 0x00000001444A24E0
int sub_00000001444A2560(void*, int, int, int);   // 0x00000001444A2560
int sub_00000001444A2600(void*, int, unsigned char, void*);   // 0x00000001444A2600
int sub_00000001444A2680(void*, int, int, int, void*);   // 0x00000001444A2680

extern int g_0000000148A46568[];   // 0x0000000148A46568

// 0x00000001444A2CA0
void sub_00000001444A2CA0(Object_1444A2CA0* pArg1, Object_1444A2CA0_6* pArg2, Object_1444A2CA0_2* pArg3, char nArg4, void* pArg5, int nArg6, int nArg7, int nArg8, void* pArg9)
{
    void* pLocal1 = &pArg1->n10A4;
    int nLocal2 = 0;
    void* pLocal3 = (Object_1444A2CA0_1*)g_0000000148A465F0 + ((unsigned int)pArg3->n00);
    int nLocal4 = 0;
    int nLocal5 = 0;
    Object_1444A2CA0_12* pLocal6 = pArg1->n420 ? (Object_1444A2CA0_12*)((Object_1444A2CA0_3*)(&((Object_1444A2CA0_5*)pArg1->p190->p08)[nArg7 * pArg1->n364]) + nArg8) : 0;
    void* pLocal7 = &pArg2->n190;
    memset(pArg5, 0, 8);
    int nLocal8 = 0;
    for (; nLocal8 < 2; ++nLocal8)
    {
        Object_1444A2CA0_7* pLocal9 = (Object_1444A2CA0_7*)((void**)pLocal3 + nLocal8);
        if (sub_00000001444A2680(pLocal7, nArg8, nArg7, pArg1->n35C, pLocal9))
        {
            Object_1444A2CA0_8* pLocal10 = (Object_1444A2CA0_8*)((long long*)pArg2->p1A8)[pLocal9->n04 + pLocal9->n00 * pArg2->n1A0];
            nLocal5 += g_0000000148A46568[(unsigned int)pLocal10->n01];
            nLocal4 = 1;
            if ((char)pLocal10->a08[0] == nArg4)
            {
                do
                {
                    if (nLocal2)
                    {
                        int nLocal11 = sub_00000001444A2560(pLocal10, 0, pLocal9->n04, nArg6);
                        if (nLocal11 != ((int*)pArg5)[0])
                        {
                            ((int*)pArg5)[nLocal2] = sub_00000001444A2560(pLocal10, 0, pLocal9->n04, nArg6);
                            goto L_44A38F8;
                        }
                        continue;
                    }
                    ((int*)pArg5)[nLocal2] = sub_00000001444A2560(pLocal10, 0, pLocal9->n04, nArg6);
                    ++nLocal2;
                } while (false);
            }
            else
            {
                if ((char)pLocal10->a08[1] == nArg4)
                {
                    do
                    {
                        if (nLocal2)
                        {
                            int nLocal12 = sub_00000001444A2560(pLocal10, 1, pLocal9->n04, nArg6);
                            if (nLocal12 != ((int*)pArg5)[0])
                            {
                                ((int*)pArg5)[nLocal2] = sub_00000001444A2560(pLocal10, 1, pLocal9->n04, nArg6);
                                goto L_44A38F8;
                            }
                            continue;
                        }
                        ((int*)pArg5)[nLocal2] = sub_00000001444A2560(pLocal10, 1, pLocal9->n04, nArg6);
                        ++nLocal2;
                    } while (false);
                }
            }
        }
    }
    for (; nLocal8 < 8; ++nLocal8)
    {
        Object_1444A2CA0_9* pLocal13 = (Object_1444A2CA0_9*)((void**)pLocal3 + nLocal8);
        if (sub_00000001444A2680(pLocal7, nArg8, nArg7, pArg1->n35C, pLocal13))
        {
            Object_1444A2CA0_10* pLocal14 = (Object_1444A2CA0_10*)((long long*)pArg2->p1A8)[pLocal13->n04 + pLocal13->n00 * pArg2->n1A0];
            nLocal4 = 1;
            if ((char)pLocal14->a08[0] == nArg4)
            {
                do
                {
                    if (nLocal2)
                    {
                        if (pLocal14->a0C[0] != ((int*)pArg5)[0])
                        {
                            *(Object_1444A2CA0_11*)&((int*)pArg5)[nLocal2] = *(Object_1444A2CA0_11*)&pLocal14->a0C[0];
                            goto L_44A38F8;
                        }
                        continue;
                    }
                    *(Object_1444A2CA0_11*)&((int*)pArg5)[nLocal2] = *(Object_1444A2CA0_11*)&pLocal14->a0C[0];
                    ++nLocal2;
                } while (false);
            }
            else
            {
                if ((char)pLocal14->a08[1] == nArg4)
                {
                    do
                    {
                        if (nLocal2)
                        {
                            if (pLocal14->a0C[1] != ((int*)pArg5)[0])
                            {
                                *(Object_1444A2CA0_11*)&((int*)pArg5)[nLocal2] = *(Object_1444A2CA0_11*)&pLocal14->a0C[1];
                                goto L_44A38F8;
                            }
                            continue;
                        }
                        *(Object_1444A2CA0_11*)&((int*)pArg5)[nLocal2] = *(Object_1444A2CA0_11*)&pLocal14->a0C[1];
                        ++nLocal2;
                    } while (false);
                }
            }
        }
    }
    if (pArg1->n420)
    {
        if ((char)pLocal6->a08[0] == nArg4)
        {
            do
            {
                if (nLocal2)
                {
                    if (((int*)pLocal6)[0] != ((int*)pArg5)[0])
                    {
                        *(Object_1444A2CA0_11*)&((int*)pArg5)[nLocal2] = *(Object_1444A2CA0_11*)&((int*)pLocal6)[0];
                        goto L_44A38F8;
                    }
                    continue;
                }
                *(Object_1444A2CA0_11*)&((int*)pArg5)[nLocal2] = *(Object_1444A2CA0_11*)&((int*)pLocal6)[0];
                ++nLocal2;
            } while (false);
        }
        else
        {
            if ((char)pLocal6->a08[1] == nArg4)
            {
                do
                {
                    if (nLocal2)
                    {
                        if (((int*)pLocal6)[1] != ((int*)pArg5)[0])
                        {
                            *(Object_1444A2CA0_11*)&((int*)pArg5)[nLocal2] = *(Object_1444A2CA0_11*)&((int*)pLocal6)[1];
                            goto L_44A38F8;
                        }
                        continue;
                    }
                    *(Object_1444A2CA0_11*)&((int*)pArg5)[nLocal2] = *(Object_1444A2CA0_11*)&((int*)pLocal6)[1];
                    ++nLocal2;
                } while (false);
            }
        }
    }
    if (nLocal4)
    {
        nLocal8 = 0;
        for (; nLocal8 < 8; ++nLocal8)
        {
            Object_1444A2CA0_13* pLocal15 = (Object_1444A2CA0_13*)((void**)pLocal3 + nLocal8);
            if (sub_00000001444A2680(pLocal7, nArg8, nArg7, pArg1->n35C, pLocal15))
            {
                Object_1444A2CA0_14* pLocal16 = (Object_1444A2CA0_14*)((long long*)pArg2->p1A8)[pLocal15->n04 + pLocal15->n00 * pArg2->n1A0];
                do
                {
                    if (sub_00000001444A2460(pLocal16))
                    {
                        if ((char)pLocal16->a08[0] != nArg4)
                        {
                            do
                            {
                                if (nLocal2)
                                {
                                    int nLocal17 = sub_00000001444A2600(pLocal16, 0, (unsigned char)nArg4, pLocal1);
                                    if (nLocal17 != ((int*)pArg5)[0])
                                    {
                                        ((int*)pArg5)[nLocal2] = sub_00000001444A2600(pLocal16, 0, (unsigned char)nArg4, pLocal1);
                                        goto L_44A38F8;
                                    }
                                    continue;
                                }
                                ((int*)pArg5)[nLocal2] = sub_00000001444A2600(pLocal16, 0, (unsigned char)nArg4, pLocal1);
                                ++nLocal2;
                            } while (false);
                        }
                        if (sub_00000001444A24A0(pLocal16) && (char)pLocal16->a08[1] != nArg4 && pLocal16->a0C[1] != pLocal16->a0C[0])
                        {
                            do
                            {
                                if (nLocal2)
                                {
                                    int nLocal18 = sub_00000001444A2600(pLocal16, 1, (unsigned char)nArg4, pLocal1);
                                    if (nLocal18 != ((int*)pArg5)[0])
                                    {
                                        ((int*)pArg5)[nLocal2] = sub_00000001444A2600(pLocal16, 1, (unsigned char)nArg4, pLocal1);
                                        goto L_44A38F8;
                                    }
                                    continue;
                                }
                                ((int*)pArg5)[nLocal2] = sub_00000001444A2600(pLocal16, 1, (unsigned char)nArg4, pLocal1);
                                ++nLocal2;
                            } while (false);
                        }
                    }
                } while (false);
            }
        }
    }
    if (pArg1->n420)
    {
        Object_1444A2CA0_15 tLocal19;
        if ((char)pLocal6->a08[0] != nArg4 && (char)pLocal6->a08[0] > 0)
        {
            tLocal19.n00 = ((int*)pLocal6)[0];
            if (((int*)pLocal1)[(long long)(char)pLocal6->a08[0]] != ((int*)pLocal1)[(long long)nArg4])
            {
                *(unsigned short*)((char*)&tLocal19 + 0) = (unsigned short)((short)(*(unsigned short*)((char*)&tLocal19 + 0)) * -1);
                *(unsigned short*)((char*)&tLocal19 + 2) = (unsigned short)((short)(*(unsigned short*)((char*)&tLocal19 + 2)) * -1);
            }
            do
            {
                if (nLocal2)
                {
                    if (tLocal19.n00 != ((int*)pArg5)[0])
                    {
                        ((int*)pArg5)[nLocal2] = tLocal19.n00;
                        goto L_44A38F8;
                    }
                    continue;
                }
                ((int*)pArg5)[nLocal2] = tLocal19.n00;
                ++nLocal2;
            } while (false);
        }
        if ((char)pLocal6->a08[1] > 0 && (char)pLocal6->a08[1] != nArg4 && ((int*)pLocal6)[1] != ((int*)pLocal6)[0])
        {
            tLocal19.n04 = ((int*)pLocal6)[1];
            if (((int*)pLocal1)[(long long)(char)pLocal6->a08[1]] != ((int*)pLocal1)[(long long)nArg4])
            {
                *(unsigned short*)((char*)&tLocal19 + 4) = (unsigned short)((short)(*(unsigned short*)((char*)&tLocal19 + 4)) * -1);
                *(unsigned short*)((char*)&tLocal19 + 6) = (unsigned short)((short)(*(unsigned short*)((char*)&tLocal19 + 6)) * -1);
            }
            do
            {
                if (nLocal2)
                {
                    if (tLocal19.n04 != ((int*)pArg5)[0])
                    {
                        ((int*)pArg5)[nLocal2] = tLocal19.n04;
                        break;
                    }
                    continue;
                }
                ((int*)pArg5)[nLocal2] = tLocal19.n04;
                ++nLocal2;
            } while (false);
        }
    }
L_44A38F8:;
    ((unsigned char*)pArg9)[(long long)nArg4] = ((Object_1444A2CA0_16*)g_0000000148A465A0)->a00[nLocal5].n00;
    nLocal8 = 0;
    for (; nLocal8 < 2; ++nLocal8)
    {
        sub_00000001444A24E0((int*)pArg5 + nLocal8, pArg2);
    }
}
