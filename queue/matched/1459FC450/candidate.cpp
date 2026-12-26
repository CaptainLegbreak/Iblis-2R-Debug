// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct IntArray_141441D30 IntArray_141441D30;
typedef struct MpInt_14144DCD0 MpInt_14144DCD0;
typedef struct Object_1459F4740 Object_1459F4740;
typedef struct Object_1459F50A0 Object_1459F50A0;
typedef struct Object_1459F50A0_1 Object_1459F50A0_1;
typedef struct Object_1459F50A0_2 Object_1459F50A0_2;
typedef struct Object_1459F52C0 Object_1459F52C0;
typedef struct Object_1459F52C0_1 Object_1459F52C0_1;
typedef struct Object_1459F5E20 Object_1459F5E20;
typedef struct Object_1459F71D0 Object_1459F71D0;
typedef struct Object_1459FE310 Object_1459FE310;
typedef struct Object_1459FE810 Object_1459FE810;
typedef struct mp_int mp_int;
typedef struct Object_1459FC450 Object_1459FC450;
typedef struct Object_1459FC450_1 Object_1459FC450_1;
typedef struct Object_1459FC450_2 Object_1459FC450_2;
typedef struct Object_1459FC450_3 Object_1459FC450_3;
typedef struct Object_1459FC450_4 Object_1459FC450_4;
typedef struct Object_1459FC450_5 Object_1459FC450_5;
struct Object_1459FC450
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1459FC450_2
{
    long long _unk0x00[3];
};
struct Object_1459FC450_1
{
    Object_1459FC450_2 a00[256];
};
struct Object_1459FC450_3
{
    void* _unk0x00[3];
};
struct Object_1459FC450_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1459FC450_5
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001459F4740(Object_1459F4740*, int);   // 0x00000001459F4740
int sub_00000001459F4910(mp_int*, mp_int*);   // 0x00000001459F4910
int sub_00000001459F50A0(Object_1459F50A0*, Object_1459F50A0_1*, Object_1459F50A0_2*);   // 0x00000001459F50A0
int sub_00000001459F52C0(Object_1459F52C0*, Object_1459F52C0_1*);   // 0x00000001459F52C0
int sub_00000001459F5E20(void*, Object_1459F5E20*, void*);   // 0x00000001459F5E20
int sub_00000001459F71D0(Object_1459F71D0*);   // 0x00000001459F71D0
void sub_00000001459FAB30(void*, void*);   // 0x00000001459FAB30
int sub_00000001459FE250(void*, void*, int*, void*);   // 0x00000001459FE250
int sub_00000001459FE310(Object_1459FE310*, int*);   // 0x00000001459FE310
int sub_00000001459FE410(MpInt_14144DCD0*, MpInt_14144DCD0*);   // 0x00000001459FE410
int sub_00000001459FE550(mp_int*, mp_int const*, unsigned int);   // 0x00000001459FE550
void sub_00000001459FE810(Object_1459FE810*, int*);   // 0x00000001459FE810
void sub_00000001459FE850(void*, void*, int);   // 0x00000001459FE850
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001459FEA70(mp_int*, int*);   // 0x00000001459FEA70
void sub_00000001459FEB60(void*, void*, int);   // 0x00000001459FEB60
int sub_00000001459FECA0(mp_int*, mp_int const*, unsigned int);   // 0x00000001459FECA0

// 0x00000001459FC450
int sub_00000001459FC450(void* pArg1, Object_1459FC450_5* pArg2, Object_1459FC450* pArg3, void* pArg4, int nArg5)
{
    int nLocal1 = sub_00000001459F71D0((Object_1459F71D0*)pArg2);
    int nLocal2;
    if (nLocal1 <= 7)
    {
        nLocal2 = 2;
    }
    else
    {
        if (nLocal1 <= 36)
        {
            nLocal2 = 3;
        }
        else
        {
            if (nLocal1 <= 140)
            {
                nLocal2 = 4;
            }
            else
            {
                if (nLocal1 <= 450)
                {
                    nLocal2 = 5;
                }
                else
                {
                    if (nLocal1 <= 0x517)
                    {
                        nLocal2 = 6;
                    }
                    else
                    {
                        if (nLocal1 <= 0xDC9)
                        {
                            nLocal2 = 7;
                        }
                        else
                        {
                            nLocal2 = 8;
                        }
                    }
                }
            }
        }
    }
    Object_1459FC450_1 tLocal4;
    int nLocal3 = sub_00000001459F45C0(&tLocal4.a00[1], pArg3->n04);
    if (nLocal3)
    {
        return nLocal3;
    }
    nLocal1 = 1 << nLocal2 - 1;
    int nLocal5;
    for (; nLocal1 < 1 << nLocal2; ++nLocal1)
    {
        nLocal3 = sub_00000001459F45C0(&tLocal4.a00[nLocal1], pArg3->n04);
        if (nLocal3)
        {
            nLocal5 = 1 << nLocal2 - 1;
            for (; nLocal5 < nLocal1; ++nLocal5)
            {
                sub_00000001459F43F0((IntArray_141441D30*)(&tLocal4.a00[nLocal5]));
            }
            sub_00000001459F43F0((IntArray_141441D30*)(&tLocal4.a00[1]));
            return nLocal3;
        }
    }
    int nLocal6;
    void* pLocal7;
    if (nArg5 == 0)
    {
        nLocal3 = sub_00000001459FE310((Object_1459FE310*)pArg3, &nLocal6);
        if (nLocal3)
        {
            goto L_59FCD61;
        }
        if (pArg3->n00 * 2 + 1 < 512 && pArg3->n00 < 256)
        {
            pLocal7 = (void*)sub_00000001459FECA0;
        }
        else
        {
            pLocal7 = (void*)sub_00000001459FE550;
        }
    }
    else
    {
        if (nArg5 == 1)
        {
            sub_00000001459FE810((Object_1459FE810*)pArg3, &nLocal6);
            pLocal7 = (void*)sub_00000001459FE850;
        }
        else
        {
            nLocal3 = sub_00000001459FEA70((mp_int*)pArg3, &nLocal6);
            if (nLocal3)
            {
                goto L_59FCD61;
            }
            pLocal7 = (void*)sub_00000001459FEB60;
        }
    }
    Object_1459FC450_3 tLocal8;
    nLocal3 = sub_00000001459F45C0(&tLocal8, pArg3->n04);
    if (nLocal3)
    {
    }
    else
    {
        if (nArg5 == 0)
        {
            nLocal3 = sub_00000001459FE410((MpInt_14144DCD0*)(&tLocal8), (MpInt_14144DCD0*)pArg3);
            if (nLocal3)
            {
                goto L_59FCD57;
            }
            nLocal3 = sub_00000001459FE250(pArg1, &tLocal8, (int*)pArg3, &tLocal4.a00[1]);
            if (nLocal3)
            {
                goto L_59FCD57;
            }
        }
        else
        {
            sub_00000001459F4740((Object_1459F4740*)(&tLocal8), 1);
            nLocal3 = sub_00000001459F5E20(pArg1, (Object_1459F5E20*)pArg3, &tLocal4.a00[1]);
            if (nLocal3)
            {
                goto L_59FCD57;
            }
        }
        nLocal3 = sub_00000001459F4910((mp_int*)(&tLocal4.a00[1]), (mp_int*)(&tLocal4.a00[1 << nLocal2 - 1]));
        if (nLocal3)
        {
        }
        else
        {
            nLocal1 = 0;
            for (; nLocal1 < nLocal2 - 1; ++nLocal1)
            {
                nLocal3 = sub_00000001459F52C0((Object_1459F52C0*)(&tLocal4.a00[1 << nLocal2 - 1]), (Object_1459F52C0_1*)(&tLocal4.a00[1 << nLocal2 - 1]));
                if (nLocal3)
                {
                    goto L_59FCD57;
                }
                nLocal3 = ((int (*)(void*, void*, int))pLocal7)(&tLocal4.a00[1 << nLocal2 - 1], pArg3, nLocal6);
                if (nLocal3)
                {
                    goto L_59FCD57;
                }
            }
            nLocal1 = (1 << nLocal2 - 1) + 1;
            for (; nLocal1 < 1 << nLocal2; ++nLocal1)
            {
                nLocal3 = sub_00000001459F50A0((Object_1459F50A0*)(&((Object_1459FC450_4*)(&tLocal4.a00[nLocal1 - 1]))->n00), (Object_1459F50A0_1*)(&tLocal4.a00[1]), (Object_1459F50A0_2*)(&tLocal4.a00[nLocal1]));
                if (nLocal3)
                {
                    goto L_59FCD57;
                }
                nLocal3 = ((int (*)(void*, void*, int))pLocal7)(&tLocal4.a00[nLocal1], pArg3, nLocal6);
                if (nLocal3)
                {
                    goto L_59FCD57;
                }
            }
            int nLocal9 = 0;
            int nLocal10 = 1;
            unsigned int nLocal11 = 0;
            int nLocal12 = pArg2->n00 - 1;
            int nLocal13 = 0;
            int nLocal14 = 0;
            for (;;)
            {
                --nLocal10;
                if (nLocal10 == 0)
                {
                    if (nLocal12 == -1)
                    {
                        break;
                    }
                    nLocal11 = ((int*)pArg2->p10)[nLocal12];
                    --nLocal12;
                    nLocal10 = 28;
                }
                nLocal5 = nLocal11 >> 27 & 1;
                nLocal11 <<= 1;
                if (nLocal9 == 0 && nLocal5 == 0)
                {
                    continue;
                }
                if (nLocal9 == 1 && nLocal5 == 0)
                {
                    nLocal3 = sub_00000001459F52C0((Object_1459F52C0*)(&tLocal8), (Object_1459F52C0_1*)(&tLocal8));
                    if (nLocal3)
                    {
                        goto L_59FCD57;
                    }
                    nLocal3 = ((int (*)(void*, void*, int))pLocal7)(&tLocal8, pArg3, nLocal6);
                    if (nLocal3)
                    {
                        goto L_59FCD57;
                    }
                    continue;
                }
                ++nLocal13;
                nLocal14 |= nLocal5 << nLocal2 - nLocal13;
                nLocal9 = 2;
                if (nLocal13 == nLocal2)
                {
                    nLocal1 = 0;
                    for (; nLocal1 < nLocal2; ++nLocal1)
                    {
                        nLocal3 = sub_00000001459F52C0((Object_1459F52C0*)(&tLocal8), (Object_1459F52C0_1*)(&tLocal8));
                        if (nLocal3)
                        {
                            goto L_59FCD57;
                        }
                        nLocal3 = ((int (*)(void*, void*, int))pLocal7)(&tLocal8, pArg3, nLocal6);
                        if (nLocal3)
                        {
                            goto L_59FCD57;
                        }
                    }
                    nLocal3 = sub_00000001459F50A0((Object_1459F50A0*)(&tLocal8), (Object_1459F50A0_1*)(&tLocal4.a00[nLocal14]), (Object_1459F50A0_2*)(&tLocal8));
                    if (nLocal3)
                    {
                        goto L_59FCD57;
                    }
                    nLocal3 = ((int (*)(void*, void*, int))pLocal7)(&tLocal8, pArg3, nLocal6);
                    if (nLocal3)
                    {
                        goto L_59FCD57;
                    }
                    nLocal13 = 0;
                    nLocal14 = 0;
                    nLocal9 = 1;
                }
            }
            if (nLocal9 == 2 && nLocal13 > 0)
            {
                nLocal1 = 0;
                for (; nLocal1 < nLocal13; ++nLocal1)
                {
                    nLocal3 = sub_00000001459F52C0((Object_1459F52C0*)(&tLocal8), (Object_1459F52C0_1*)(&tLocal8));
                    if (nLocal3)
                    {
                        goto L_59FCD57;
                    }
                    nLocal3 = ((int (*)(void*, void*, int))pLocal7)(&tLocal8, pArg3, nLocal6);
                    if (nLocal3)
                    {
                        goto L_59FCD57;
                    }
                    nLocal14 <<= 1;
                    if (nLocal14 & 1 << nLocal2)
                    {
                        nLocal3 = sub_00000001459F50A0((Object_1459F50A0*)(&tLocal8), (Object_1459F50A0_1*)(&tLocal4.a00[1]), (Object_1459F50A0_2*)(&tLocal8));
                        if (nLocal3)
                        {
                            goto L_59FCD57;
                        }
                        nLocal3 = ((int (*)(void*, void*, int))pLocal7)(&tLocal8, pArg3, nLocal6);
                        if (nLocal3)
                        {
                            goto L_59FCD57;
                        }
                    }
                }
            }
            if (nArg5 == 0 && (nLocal3 = ((int (*)(void*, void*, int))pLocal7)(&tLocal8, pArg3, nLocal6), nLocal3))
            {
            }
            else
            {
                sub_00000001459FAB30(&tLocal8, pArg4);
                nLocal3 = 0;
            }
        }
L_59FCD57:;
        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal8));
    }
L_59FCD61:;
    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal4.a00[1]));
    nLocal1 = 1 << nLocal2 - 1;
    for (; nLocal1 < 1 << nLocal2; ++nLocal1)
    {
        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal4.a00[nLocal1]));
    }
    return nLocal3;
}
