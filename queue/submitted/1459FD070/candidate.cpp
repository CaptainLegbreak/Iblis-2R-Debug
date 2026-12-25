// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct IntArray_141441D30 IntArray_141441D30;
typedef struct IntArray_141444510 IntArray_141444510;
typedef struct Object_1459F4740 Object_1459F4740;
typedef struct Object_1459F50A0 Object_1459F50A0;
typedef struct Object_1459F50A0_1 Object_1459F50A0_1;
typedef struct Object_1459F50A0_2 Object_1459F50A0_2;
typedef struct Object_1459F52C0 Object_1459F52C0;
typedef struct Object_1459F52C0_1 Object_1459F52C0_1;
typedef struct Object_1459F5E20 Object_1459F5E20;
typedef struct Object_1459F71D0 Object_1459F71D0;
typedef struct Table_141443230 Table_141443230;
typedef struct mp_int mp_int;
typedef struct Object_1459FD070 Object_1459FD070;
typedef struct Object_1459FD070_1 Object_1459FD070_1;
typedef struct Object_1459FD070_2 Object_1459FD070_2;
typedef struct Object_1459FD070_3 Object_1459FD070_3;
typedef struct Object_1459FD070_4 Object_1459FD070_4;
typedef struct Object_1459FD070_5 Object_1459FD070_5;
struct Object_1459FD070_1
{
    long long _unk0x00[3];
};
struct Object_1459FD070
{
    Object_1459FD070_1 a00[256];
};
struct Object_1459FD070_2
{
    void* _unk0x00[3];
};
struct Object_1459FD070_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1459FD070_4
{
    void* _unk0x00[3];
};
struct Object_1459FD070_5
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
};

int sub_00000001459F4340(Table_141443230*);   // 0x00000001459F4340
void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
void sub_00000001459F4740(Object_1459F4740*, int);   // 0x00000001459F4740
int sub_00000001459F4910(mp_int*, mp_int*);   // 0x00000001459F4910
int sub_00000001459F50A0(Object_1459F50A0*, Object_1459F50A0_1*, Object_1459F50A0_2*);   // 0x00000001459F50A0
int sub_00000001459F52C0(Object_1459F52C0*, Object_1459F52C0_1*);   // 0x00000001459F52C0
int sub_00000001459F5E20(void*, Object_1459F5E20*, void*);   // 0x00000001459F5E20
int sub_00000001459F71D0(Object_1459F71D0*);   // 0x00000001459F71D0
void sub_00000001459FAB30(void*, void*);   // 0x00000001459FAB30
int sub_00000001459FF1B0(IntArray_141444510*, int*);   // 0x00000001459FF1B0
void sub_00000001459FF220(void*, void*, void*);   // 0x00000001459FF220
int sub_00000001459FF480(void*, void*);   // 0x00000001459FF480
void sub_00000001459FF520(void*, void*, void*);   // 0x00000001459FF520

// 0x00000001459FD070
int sub_00000001459FD070(void* pArg1, Object_1459FD070_5* pArg2, void* pArg3, void* pArg4, int nArg5)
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
    Object_1459FD070 tLocal4;
    int nLocal3 = sub_00000001459F4340((Table_141443230*)(&tLocal4.a00[1]));
    if (nLocal3)
    {
        return nLocal3;
    }
    nLocal1 = 1 << nLocal2 - 1;
    int nLocal5;
    for (; nLocal1 < 1 << nLocal2; ++nLocal1)
    {
        nLocal3 = sub_00000001459F4340((Table_141443230*)(&tLocal4.a00[nLocal1]));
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
    Object_1459FD070_2 tLocal6;
    nLocal3 = sub_00000001459F4340((Table_141443230*)(&tLocal6));
    if (nLocal3)
    {
    }
    else
    {
        void* pLocal7;
        if (nArg5 == 0)
        {
            nLocal3 = sub_00000001459FF1B0((IntArray_141444510*)(&tLocal6), (int*)pArg3);
            if (nLocal3)
            {
                goto L_59FD896;
            }
            pLocal7 = (void*)sub_00000001459FF220;
        }
        else
        {
            nLocal3 = sub_00000001459FF480(pArg3, &tLocal6);
            if (nLocal3)
            {
                goto L_59FD896;
            }
            pLocal7 = (void*)sub_00000001459FF520;
        }
        nLocal3 = sub_00000001459F5E20(pArg1, (Object_1459F5E20*)pArg3, &tLocal4.a00[1]);
        if (nLocal3)
        {
        }
        else
        {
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
                        goto L_59FD896;
                    }
                    nLocal3 = ((int (*)(void*, void*, void*))pLocal7)(&tLocal4.a00[1 << nLocal2 - 1], pArg3, &tLocal6);
                    if (nLocal3)
                    {
                        goto L_59FD896;
                    }
                }
                nLocal1 = (1 << nLocal2 - 1) + 1;
                for (; nLocal1 < 1 << nLocal2; ++nLocal1)
                {
                    nLocal3 = sub_00000001459F50A0((Object_1459F50A0*)(&((Object_1459FD070_3*)(&tLocal4.a00[nLocal1 - 1]))->n00), (Object_1459F50A0_1*)(&tLocal4.a00[1]), (Object_1459F50A0_2*)(&tLocal4.a00[nLocal1]));
                    if (nLocal3)
                    {
                        goto L_59FD896;
                    }
                    nLocal3 = ((int (*)(void*, void*, void*))pLocal7)(&tLocal4.a00[nLocal1], pArg3, &tLocal6);
                    if (nLocal3)
                    {
                        goto L_59FD896;
                    }
                }
                Object_1459FD070_4 tLocal8;
                nLocal3 = sub_00000001459F4340((Table_141443230*)(&tLocal8));
                if (nLocal3)
                {
                }
                else
                {
                    sub_00000001459F4740((Object_1459F4740*)(&tLocal8), 1);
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
                                goto L_59FD88C;
                            }
                            nLocal3 = ((int (*)(void*, void*, void*))pLocal7)(&tLocal8, pArg3, &tLocal6);
                            if (nLocal3)
                            {
                                goto L_59FD88C;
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
                                    goto L_59FD88C;
                                }
                                nLocal3 = ((int (*)(void*, void*, void*))pLocal7)(&tLocal8, pArg3, &tLocal6);
                                if (nLocal3)
                                {
                                    goto L_59FD88C;
                                }
                            }
                            nLocal3 = sub_00000001459F50A0((Object_1459F50A0*)(&tLocal8), (Object_1459F50A0_1*)(&tLocal4.a00[nLocal14]), (Object_1459F50A0_2*)(&tLocal8));
                            if (nLocal3)
                            {
                                goto L_59FD88C;
                            }
                            nLocal3 = ((int (*)(void*, void*, void*))pLocal7)(&tLocal8, pArg3, &tLocal6);
                            if (nLocal3)
                            {
                                goto L_59FD88C;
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
                                goto L_59FD88C;
                            }
                            nLocal3 = ((int (*)(void*, void*, void*))pLocal7)(&tLocal8, pArg3, &tLocal6);
                            if (nLocal3)
                            {
                                goto L_59FD88C;
                            }
                            nLocal14 <<= 1;
                            if (nLocal14 & 1 << nLocal2)
                            {
                                nLocal3 = sub_00000001459F50A0((Object_1459F50A0*)(&tLocal8), (Object_1459F50A0_1*)(&tLocal4.a00[1]), (Object_1459F50A0_2*)(&tLocal8));
                                if (nLocal3)
                                {
                                    goto L_59FD88C;
                                }
                                nLocal3 = ((int (*)(void*, void*, void*))pLocal7)(&tLocal8, pArg3, &tLocal6);
                                if (nLocal3)
                                {
                                    goto L_59FD88C;
                                }
                            }
                        }
                    }
                    sub_00000001459FAB30(&tLocal8, pArg4);
                    nLocal3 = 0;
L_59FD88C:;
                    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal8));
                }
            }
        }
L_59FD896:;
        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal6));
    }
    sub_00000001459F43F0((IntArray_141441D30*)(&tLocal4.a00[1]));
    nLocal1 = 1 << nLocal2 - 1;
    for (; nLocal1 < 1 << nLocal2; ++nLocal1)
    {
        sub_00000001459F43F0((IntArray_141441D30*)(&tLocal4.a00[nLocal1]));
    }
    return nLocal3;
}
