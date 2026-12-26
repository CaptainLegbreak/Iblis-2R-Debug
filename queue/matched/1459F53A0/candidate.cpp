// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct BigInt_141446790 BigInt_141446790;
typedef struct IntArray_141441D30 IntArray_141441D30;
typedef struct IntArray_141444E70 IntArray_141444E70;
typedef struct Object_1459F46B0 Object_1459F46B0;
typedef struct Object_1459F6790 Object_1459F6790;
typedef struct Object_1459F6790_1 Object_1459F6790_1;
typedef struct Object_1459F71D0 Object_1459F71D0;
typedef struct Object_1459F7250 Object_1459F7250;
typedef struct Object_1459F72C0 Object_1459F72C0;
typedef struct Table_141443230 Table_141443230;
typedef struct Words_1414490B0 Words_1414490B0;
typedef struct mp_int mp_int;
typedef struct Object_1459F53A0 Object_1459F53A0;
typedef struct Object_1459F53A0_1 Object_1459F53A0_1;
typedef struct Object_1459F53A0_2 Object_1459F53A0_2;
typedef struct Object_1459F53A0_3 Object_1459F53A0_3;
typedef struct Object_1459F53A0_4 Object_1459F53A0_4;
typedef struct Object_1459F53A0_5 Object_1459F53A0_5;
typedef struct Object_1459F53A0_6 Object_1459F53A0_6;
typedef struct Object_1459F53A0_7 Object_1459F53A0_7;
struct Object_1459F53A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_1459F53A0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
};
struct Object_1459F53A0_2
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    void* p10;                          // 0x10
};
struct Object_1459F53A0_3
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    void* p10;                          // 0x10
};
struct Object_1459F53A0_4
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[1];
    void* p10;                          // 0x10
};
struct Object_1459F53A0_5
{
    int n00;                            // 0x00
    int _unk0x04;
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
};
struct Object_1459F53A0_6
{
    int n00;                            // 0x00
    int _unk0x04;
    int n08;                            // 0x08
    int _unk0x0C;
    void* p10;                          // 0x10
};
struct Object_1459F53A0_7
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

int sub_00000001459F4340(Table_141443230*);   // 0x00000001459F4340
void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
int sub_00000001459F45C0(void*, int);   // 0x00000001459F45C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001459F46B0(Object_1459F46B0*);   // 0x00000001459F46B0
int sub_00000001459F4910(mp_int*, mp_int*);   // 0x00000001459F4910
int sub_00000001459F4A70(IntArray_141444E70*, IntArray_141444E70*);   // 0x00000001459F4A70
int sub_00000001459F4AF0(IntArray_141444E70*, int, IntArray_141444E70*);   // 0x00000001459F4AF0
int sub_00000001459F4DF0(BigInt_141446790*, BigInt_141446790*);   // 0x00000001459F4DF0
int sub_00000001459F4E80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4E80
int sub_00000001459F4F80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4F80
int sub_00000001459F6790(Object_1459F6790_1*, unsigned int, Object_1459F6790*);   // 0x00000001459F6790
int sub_00000001459F71D0(Object_1459F71D0*);   // 0x00000001459F71D0
void sub_00000001459F7250(Object_1459F7250*);   // 0x00000001459F7250
int sub_00000001459F72C0(Object_1459F72C0*, int);   // 0x00000001459F72C0
int sub_00000001459F74A0(BigInt_141446790 const*, BigInt_141446790 const*);   // 0x00000001459F74A0
void sub_00000001459FAB30(void*, void*);   // 0x00000001459FAB30
void sub_00000001459FABA0(Words_1414490B0*, int);   // 0x00000001459FABA0
int sub_00000001459FACE0(IntArray_141444E70*, int, IntArray_141444E70*, IntArray_141444E70*);   // 0x00000001459FACE0

// 0x00000001459F53A0
int sub_00000001459F53A0(Object_1459F53A0_1* pArg1, Object_1459F53A0* pArg2, Object_1459F53A0_7* pArg3, void* pArg4)
{
    if ((pArg2->n00 == 0) == 1)
    {
        return -3;
    }
    int nLocal1;
    if (sub_00000001459F74A0((BigInt_141446790 const*)pArg1, (BigInt_141446790 const*)pArg2) == -1)
    {
        if (pArg4)
        {
            nLocal1 = sub_00000001459F4910((mp_int*)pArg1, (mp_int*)pArg4);
        }
        else
        {
            nLocal1 = 0;
        }
        if (pArg3)
        {
            sub_00000001459F46B0((Object_1459F46B0*)pArg3);
        }
        return nLocal1;
    }
    Object_1459F53A0_2 tLocal2;
    nLocal1 = sub_00000001459F45C0(&tLocal2, pArg1->n00 + 2);
    if (nLocal1)
    {
        return nLocal1;
    }
    tLocal2.n00 = pArg1->n00 + 2;
    Object_1459F53A0_3 tLocal3;
    nLocal1 = sub_00000001459F4340((Table_141443230*)(&tLocal3));
    if (nLocal1)
    {
    }
    else
    {
        Object_1459F53A0_4 tLocal4;
        nLocal1 = sub_00000001459F4340((Table_141443230*)(&tLocal4));
        if (nLocal1)
        {
        }
        else
        {
            Object_1459F53A0_5 tLocal5;
            nLocal1 = sub_00000001459F4A70((IntArray_141444E70*)(&tLocal5), (IntArray_141444E70*)pArg1);
            if (nLocal1)
            {
            }
            else
            {
                Object_1459F53A0_6 tLocal6;
                nLocal1 = sub_00000001459F4A70((IntArray_141444E70*)(&tLocal6), (IntArray_141444E70*)pArg2);
                if (nLocal1)
                {
                }
                else
                {
                    int nLocal7 = pArg1->n08 == pArg2->n08 ? 0 : 1;
                    tLocal6.n08 = 0;
                    tLocal5.n08 = tLocal6.n08;
                    int nLocal8 = sub_00000001459F71D0((Object_1459F71D0*)(&tLocal6)) % 28;
                    if (nLocal8 < 27)
                    {
                        nLocal8 = 27 - nLocal8;
                        nLocal1 = sub_00000001459F4AF0((IntArray_141444E70*)(&tLocal5), nLocal8, (IntArray_141444E70*)(&tLocal5));
                        if (nLocal1)
                        {
                            goto L_59F5BBB;
                        }
                        nLocal1 = sub_00000001459F4AF0((IntArray_141444E70*)(&tLocal6), nLocal8, (IntArray_141444E70*)(&tLocal6));
                        if (nLocal1)
                        {
                            goto L_59F5BBB;
                        }
                    }
                    else
                    {
                        nLocal8 = 0;
                    }
                    int nLocal9 = tLocal5.n00 - 1;
                    int nLocal10 = tLocal6.n00 - 1;
                    nLocal1 = sub_00000001459F72C0((Object_1459F72C0*)(&tLocal6), nLocal9 - nLocal10);
                    if (nLocal1)
                    {
                    }
                    else
                    {
                        while (sub_00000001459F4DF0((BigInt_141446790*)(&tLocal5), (BigInt_141446790*)(&tLocal6)) != -1)
                        {
                            ++((int*)tLocal2.p10)[nLocal9 - nLocal10];
                            nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal5), (BigInt_141446790*)(&tLocal6), (mp_int*)(&tLocal5));
                            if (nLocal1)
                            {
                                goto L_59F5BBB;
                            }
                        }
                        sub_00000001459FABA0((Words_1414490B0*)(&tLocal6), nLocal9 - nLocal10);
                        int nLocal11 = nLocal9;
                        for (; nLocal11 >= nLocal10 + 1; --nLocal11)
                        {
                            if (nLocal11 > tLocal5.n00)
                            {
                                continue;
                            }
                            if (((int*)tLocal5.p10)[nLocal11] == ((int*)tLocal6.p10)[nLocal10])
                            {
                                ((int*)tLocal2.p10)[nLocal11 - nLocal10 - 1] = 0xFFFFFFF;
                            }
                            else
                            {
                                unsigned long long nLocal12 = (unsigned long long)(unsigned int)((int*)tLocal5.p10)[nLocal11] << 28;
                                nLocal12 |= (unsigned long long)(unsigned int)((int*)tLocal5.p10)[nLocal11 - 1];
                                nLocal12 = nLocal12 / (unsigned long long)(unsigned int)((int*)tLocal6.p10)[nLocal10];
                                if (nLocal12 > 0xFFFFFFF)
                                {
                                    nLocal12 = 0xFFFFFFF;
                                }
                                ((int*)tLocal2.p10)[nLocal11 - nLocal10 - 1] = (int)(nLocal12 & 0xFFFFFFF);
                            }
                            ((int*)tLocal2.p10)[nLocal11 - nLocal10 - 1] = ((int*)tLocal2.p10)[nLocal11 - nLocal10 - 1] + 1 & 0xFFFFFFF;
                            do
                            {
                                ((int*)tLocal2.p10)[nLocal11 - nLocal10 - 1] = ((int*)tLocal2.p10)[nLocal11 - nLocal10 - 1] - 1 & 0xFFFFFFF;
                                sub_00000001459F46B0((Object_1459F46B0*)(&tLocal3));
                                ((int*)tLocal3.p10)[0] = nLocal10 - 1 < 0 ? 0 : ((int*)tLocal6.p10)[nLocal10 - 1];
                                ((int*)tLocal3.p10)[1] = ((int*)tLocal6.p10)[nLocal10];
                                tLocal3.n00 = 2;
                                nLocal1 = sub_00000001459F6790((Object_1459F6790_1*)(&tLocal3), ((int*)tLocal2.p10)[nLocal11 - nLocal10 - 1], (Object_1459F6790*)(&tLocal3));
                                if (nLocal1)
                                {
                                    goto L_59F5BBB;
                                }
                                ((int*)tLocal4.p10)[0] = nLocal11 - 2 < 0 ? 0 : ((int*)tLocal5.p10)[nLocal11 - 2];
                                ((int*)tLocal4.p10)[1] = nLocal11 - 1 < 0 ? 0 : ((int*)tLocal5.p10)[nLocal11 - 1];
                                ((int*)tLocal4.p10)[2] = ((int*)tLocal5.p10)[nLocal11];
                                tLocal4.n00 = 3;
                            } while (sub_00000001459F74A0((BigInt_141446790 const*)(&tLocal3), (BigInt_141446790 const*)(&tLocal4)) == 1);
                            nLocal1 = sub_00000001459F6790((Object_1459F6790_1*)(&tLocal6), ((int*)tLocal2.p10)[nLocal11 - nLocal10 - 1], (Object_1459F6790*)(&tLocal3));
                            if (nLocal1)
                            {
                                goto L_59F5BBB;
                            }
                            nLocal1 = sub_00000001459F72C0((Object_1459F72C0*)(&tLocal3), nLocal11 - nLocal10 - 1);
                            if (nLocal1)
                            {
                                goto L_59F5BBB;
                            }
                            nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal5), (BigInt_141446790*)(&tLocal3), (mp_int*)(&tLocal5));
                            if (nLocal1)
                            {
                                goto L_59F5BBB;
                            }
                            if (tLocal5.n08 == 1)
                            {
                                nLocal1 = sub_00000001459F4910((mp_int*)(&tLocal6), (mp_int*)(&tLocal3));
                                if (nLocal1)
                                {
                                    goto L_59F5BBB;
                                }
                                nLocal1 = sub_00000001459F72C0((Object_1459F72C0*)(&tLocal3), nLocal11 - nLocal10 - 1);
                                if (nLocal1)
                                {
                                    goto L_59F5BBB;
                                }
                                nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal5), (BigInt_141446790*)(&tLocal3), (mp_int*)(&tLocal5));
                                if (nLocal1)
                                {
                                    goto L_59F5BBB;
                                }
                                ((int*)tLocal2.p10)[nLocal11 - nLocal10 - 1] = ((int*)tLocal2.p10)[nLocal11 - nLocal10 - 1] - 1 & 0xFFFFFFF;
                            }
                        }
                        tLocal5.n08 = tLocal5.n00 == 0 ? 0 : pArg1->n08;
                        if (pArg3)
                        {
                            sub_00000001459F7250((Object_1459F7250*)(&tLocal2));
                            sub_00000001459FAB30(&tLocal2, pArg3);
                            pArg3->n08 = nLocal7;
                        }
                        if (pArg4)
                        {
                            nLocal1 = sub_00000001459FACE0((IntArray_141444E70*)(&tLocal5), nLocal8, (IntArray_141444E70*)(&tLocal5), 0);
                            if (nLocal1)
                            {
                                goto L_59F5BBB;
                            }
                            sub_00000001459FAB30(&tLocal5, pArg4);
                        }
                        nLocal1 = 0;
                    }
L_59F5BBB:;
                    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal6));
                }
                sub_00000001459F43F0((IntArray_141441D30*)(&tLocal5));
            }
            sub_00000001459F43F0((IntArray_141441D30*)(&tLocal4));
        }
        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal3));
    }
    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal2));
    return nLocal1;
}
