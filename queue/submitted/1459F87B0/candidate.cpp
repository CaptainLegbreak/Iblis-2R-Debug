// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct BigInt_141446790;
struct IntArray_141444E70;
struct Object_1459F50A0;
struct Object_1459F50A0_1;
struct Object_1459F50A0_2;
struct Object_1459F6790;
struct Object_1459F6790_1;
struct Object_1459F72C0;
struct Object_1459FAF00;
struct Object_1459FDEA0;
struct Words_1414490B0;
struct mp_int;
struct Object_1459F87B0;
struct Object_1459F87B0_1;
struct Object_1459F87B0_2;
struct Object_1459F87B0_3;
struct Object_1459F87B0_4;
struct Object_1459F87B0_5;
struct Object_1459F87B0_6;
struct Object_1459F87B0_7;
struct Object_1459F87B0_8;
struct Object_1459F87B0_9;
struct Object_1459F87B0_10;
struct Object_1459F87B0_11;
struct Object_1459F87B0_12;
struct Object_1459F87B0_13;
struct Object_1459F87B0_14;
struct Object_1459F87B0
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_1
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_2
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_3
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_4
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_5
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_6
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_7
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_8
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_9
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_10
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_11
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_12
{
    void* _unk0x00[3];
};
struct Object_1459F87B0_13
{
    int n00;                            // 0x00
};
struct Object_1459F87B0_14
{
    int n00;                            // 0x00
};

int sub_00000001459F4910(mp_int*, mp_int*);   // 0x00000001459F4910
int sub_00000001459F4AF0(IntArray_141444E70*, int, IntArray_141444E70*);   // 0x00000001459F4AF0
int sub_00000001459F4E80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4E80
int sub_00000001459F4F80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4F80
int sub_00000001459F50A0(Object_1459F50A0*, Object_1459F50A0_1*, Object_1459F50A0_2*);   // 0x00000001459F50A0
int sub_00000001459F6790(Object_1459F6790_1*, unsigned int, Object_1459F6790*);   // 0x00000001459F6790
int sub_00000001459F72C0(Object_1459F72C0*, int);   // 0x00000001459F72C0
void sub_00000001459FABA0(Words_1414490B0*, int);   // 0x00000001459FABA0
int sub_00000001459FAF00(Object_1459FAF00*, void*, int*);   // 0x00000001459FAF00
void sub_00000001459FC160(void*, ...);   // 0x00000001459FC160
int sub_00000001459FDB80(void*, ...);   // 0x00000001459FDB80
int sub_00000001459FDCC0(mp_int*, mp_int*);   // 0x00000001459FDCC0
int sub_00000001459FDEA0(Object_1459FDEA0*, mp_int*);   // 0x00000001459FDEA0
int sub_00000001459FE090(IntArray_141444E70*, int, IntArray_141444E70*);   // 0x00000001459FE090

// 0x00000001459F87B0
int sub_00000001459F87B0(Object_1459F87B0_13* pArg1, Object_1459F87B0_14* pArg2, void* pArg3)
{
    Object_1459F87B0_8 tLocal10;
    Object_1459F87B0_5 tLocal7;
    Object_1459F87B0_2 tLocal4;
    Object_1459F87B0_6 tLocal8;
    Object_1459F87B0_4 tLocal6;
    Object_1459F87B0_3 tLocal5;
    Object_1459F87B0_1 tLocal3;
    Object_1459F87B0_9 tLocal11;
    Object_1459F87B0_10 tLocal12;
    Object_1459F87B0_11 tLocal13;
    Object_1459F87B0_7 tLocal9;
    Object_1459F87B0 tLocal2;
    Object_1459F87B0_12 tLocal14;
    int nLocal1 = sub_00000001459FDB80(&tLocal2, &tLocal3, &tLocal4, &tLocal5, &tLocal6, &tLocal7, &tLocal8, &tLocal9, &tLocal10, &tLocal11, &tLocal12, &tLocal13, &tLocal14, 0);
    if (nLocal1)
    {
        return nLocal1;
    }
    int nLocal15 = (pArg1->n00 < pArg2->n00 ? pArg1->n00 : pArg2->n00) / 3;
    nLocal1 = sub_00000001459FE090((IntArray_141444E70*)pArg1, nLocal15 * 28, (IntArray_141444E70*)(&tLocal7));
    if (nLocal1)
    {
    }
    else
    {
        nLocal1 = sub_00000001459F4910((mp_int*)pArg1, (mp_int*)(&tLocal8));
        if (nLocal1)
        {
        }
        else
        {
            sub_00000001459FABA0((Words_1414490B0*)(&tLocal8), nLocal15);
            nLocal1 = sub_00000001459FE090((IntArray_141444E70*)(&tLocal8), nLocal15 * 28, (IntArray_141444E70*)(&tLocal8));
            if (nLocal1)
            {
            }
            else
            {
                nLocal1 = sub_00000001459F4910((mp_int*)pArg1, (mp_int*)(&tLocal9));
                if (nLocal1)
                {
                }
                else
                {
                    sub_00000001459FABA0((Words_1414490B0*)(&tLocal9), nLocal15 << 1);
                    nLocal1 = sub_00000001459FE090((IntArray_141444E70*)pArg2, nLocal15 * 28, (IntArray_141444E70*)(&tLocal10));
                    if (nLocal1)
                    {
                    }
                    else
                    {
                        nLocal1 = sub_00000001459F4910((mp_int*)pArg2, (mp_int*)(&tLocal11));
                        if (nLocal1)
                        {
                        }
                        else
                        {
                            sub_00000001459FABA0((Words_1414490B0*)(&tLocal11), nLocal15);
                            sub_00000001459FE090((IntArray_141444E70*)(&tLocal11), nLocal15 * 28, (IntArray_141444E70*)(&tLocal11));
                            nLocal1 = sub_00000001459F4910((mp_int*)pArg2, (mp_int*)(&tLocal12));
                            if (nLocal1)
                            {
                            }
                            else
                            {
                                sub_00000001459FABA0((Words_1414490B0*)(&tLocal12), nLocal15 << 1);
                                nLocal1 = sub_00000001459F50A0((Object_1459F50A0*)(&tLocal7), (Object_1459F50A0_1*)(&tLocal10), (Object_1459F50A0_2*)(&tLocal2));
                                if (nLocal1)
                                {
                                }
                                else
                                {
                                    nLocal1 = sub_00000001459F50A0((Object_1459F50A0*)(&tLocal9), (Object_1459F50A0_1*)(&tLocal12), (Object_1459F50A0_2*)(&tLocal6));
                                    if (nLocal1)
                                    {
                                    }
                                    else
                                    {
                                        nLocal1 = sub_00000001459FDEA0((Object_1459FDEA0*)(&tLocal7), (mp_int*)(&tLocal13));
                                        if (nLocal1)
                                        {
                                        }
                                        else
                                        {
                                            nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal13), (BigInt_141446790*)(&tLocal8), (mp_int*)(&tLocal13));
                                            if (nLocal1)
                                            {
                                            }
                                            else
                                            {
                                                nLocal1 = sub_00000001459FDEA0((Object_1459FDEA0*)(&tLocal13), (mp_int*)(&tLocal13));
                                                if (nLocal1)
                                                {
                                                }
                                                else
                                                {
                                                    nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal13), (BigInt_141446790*)(&tLocal9), (mp_int*)(&tLocal13));
                                                    if (nLocal1)
                                                    {
                                                    }
                                                    else
                                                    {
                                                        nLocal1 = sub_00000001459FDEA0((Object_1459FDEA0*)(&tLocal10), (mp_int*)(&tLocal14));
                                                        if (nLocal1)
                                                        {
                                                        }
                                                        else
                                                        {
                                                            nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal14), (BigInt_141446790*)(&tLocal11), (mp_int*)(&tLocal14));
                                                            if (nLocal1)
                                                            {
                                                            }
                                                            else
                                                            {
                                                                nLocal1 = sub_00000001459FDEA0((Object_1459FDEA0*)(&tLocal14), (mp_int*)(&tLocal14));
                                                                if (nLocal1)
                                                                {
                                                                }
                                                                else
                                                                {
                                                                    nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal14), (BigInt_141446790*)(&tLocal12), (mp_int*)(&tLocal14));
                                                                    if (nLocal1)
                                                                    {
                                                                    }
                                                                    else
                                                                    {
                                                                        nLocal1 = sub_00000001459F50A0((Object_1459F50A0*)(&tLocal13), (Object_1459F50A0_1*)(&tLocal14), (Object_1459F50A0_2*)(&tLocal3));
                                                                        if (nLocal1)
                                                                        {
                                                                        }
                                                                        else
                                                                        {
                                                                            nLocal1 = sub_00000001459FDEA0((Object_1459FDEA0*)(&tLocal9), (mp_int*)(&tLocal13));
                                                                            if (nLocal1)
                                                                            {
                                                                            }
                                                                            else
                                                                            {
                                                                                nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal13), (BigInt_141446790*)(&tLocal8), (mp_int*)(&tLocal13));
                                                                                if (nLocal1)
                                                                                {
                                                                                }
                                                                                else
                                                                                {
                                                                                    nLocal1 = sub_00000001459FDEA0((Object_1459FDEA0*)(&tLocal13), (mp_int*)(&tLocal13));
                                                                                    if (nLocal1)
                                                                                    {
                                                                                    }
                                                                                    else
                                                                                    {
                                                                                        nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal13), (BigInt_141446790*)(&tLocal7), (mp_int*)(&tLocal13));
                                                                                        if (nLocal1)
                                                                                        {
                                                                                        }
                                                                                        else
                                                                                        {
                                                                                            nLocal1 = sub_00000001459FDEA0((Object_1459FDEA0*)(&tLocal12), (mp_int*)(&tLocal14));
                                                                                            if (nLocal1)
                                                                                            {
                                                                                            }
                                                                                            else
                                                                                            {
                                                                                                nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal14), (BigInt_141446790*)(&tLocal11), (mp_int*)(&tLocal14));
                                                                                                if (nLocal1)
                                                                                                {
                                                                                                }
                                                                                                else
                                                                                                {
                                                                                                    nLocal1 = sub_00000001459FDEA0((Object_1459FDEA0*)(&tLocal14), (mp_int*)(&tLocal14));
                                                                                                    if (nLocal1)
                                                                                                    {
                                                                                                    }
                                                                                                    else
                                                                                                    {
                                                                                                        nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal14), (BigInt_141446790*)(&tLocal10), (mp_int*)(&tLocal14));
                                                                                                        if (nLocal1)
                                                                                                        {
                                                                                                        }
                                                                                                        else
                                                                                                        {
                                                                                                            nLocal1 = sub_00000001459F50A0((Object_1459F50A0*)(&tLocal13), (Object_1459F50A0_1*)(&tLocal14), (Object_1459F50A0_2*)(&tLocal5));
                                                                                                            if (nLocal1)
                                                                                                            {
                                                                                                            }
                                                                                                            else
                                                                                                            {
                                                                                                                nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal9), (BigInt_141446790*)(&tLocal8), (mp_int*)(&tLocal13));
                                                                                                                if (nLocal1)
                                                                                                                {
                                                                                                                }
                                                                                                                else
                                                                                                                {
                                                                                                                    nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal13), (BigInt_141446790*)(&tLocal7), (mp_int*)(&tLocal13));
                                                                                                                    if (nLocal1)
                                                                                                                    {
                                                                                                                    }
                                                                                                                    else
                                                                                                                    {
                                                                                                                        nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal12), (BigInt_141446790*)(&tLocal11), (mp_int*)(&tLocal14));
                                                                                                                        if (nLocal1)
                                                                                                                        {
                                                                                                                        }
                                                                                                                        else
                                                                                                                        {
                                                                                                                            nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal14), (BigInt_141446790*)(&tLocal10), (mp_int*)(&tLocal14));
                                                                                                                            if (nLocal1)
                                                                                                                            {
                                                                                                                            }
                                                                                                                            else
                                                                                                                            {
                                                                                                                                nLocal1 = sub_00000001459F50A0((Object_1459F50A0*)(&tLocal13), (Object_1459F50A0_1*)(&tLocal14), (Object_1459F50A0_2*)(&tLocal4));
                                                                                                                                if (nLocal1)
                                                                                                                                {
                                                                                                                                }
                                                                                                                                else
                                                                                                                                {
                                                                                                                                    nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal3), (BigInt_141446790*)(&tLocal6), (mp_int*)(&tLocal3));
                                                                                                                                    if (nLocal1)
                                                                                                                                    {
                                                                                                                                    }
                                                                                                                                    else
                                                                                                                                    {
                                                                                                                                        nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal5), (BigInt_141446790*)(&tLocal2), (mp_int*)(&tLocal5));
                                                                                                                                        if (nLocal1)
                                                                                                                                        {
                                                                                                                                        }
                                                                                                                                        else
                                                                                                                                        {
                                                                                                                                            nLocal1 = sub_00000001459FDCC0((mp_int*)(&tLocal3), (mp_int*)(&tLocal3));
                                                                                                                                            if (nLocal1)
                                                                                                                                            {
                                                                                                                                            }
                                                                                                                                            else
                                                                                                                                            {
                                                                                                                                                nLocal1 = sub_00000001459FDCC0((mp_int*)(&tLocal5), (mp_int*)(&tLocal5));
                                                                                                                                                if (nLocal1)
                                                                                                                                                {
                                                                                                                                                }
                                                                                                                                                else
                                                                                                                                                {
                                                                                                                                                    nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal4), (BigInt_141446790*)(&tLocal2), (mp_int*)(&tLocal4));
                                                                                                                                                    if (nLocal1)
                                                                                                                                                    {
                                                                                                                                                    }
                                                                                                                                                    else
                                                                                                                                                    {
                                                                                                                                                        nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal4), (BigInt_141446790*)(&tLocal6), (mp_int*)(&tLocal4));
                                                                                                                                                        if (nLocal1)
                                                                                                                                                        {
                                                                                                                                                        }
                                                                                                                                                        else
                                                                                                                                                        {
                                                                                                                                                            nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal3), (BigInt_141446790*)(&tLocal4), (mp_int*)(&tLocal3));
                                                                                                                                                            if (nLocal1)
                                                                                                                                                            {
                                                                                                                                                            }
                                                                                                                                                            else
                                                                                                                                                            {
                                                                                                                                                                nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal5), (BigInt_141446790*)(&tLocal4), (mp_int*)(&tLocal5));
                                                                                                                                                                if (nLocal1)
                                                                                                                                                                {
                                                                                                                                                                }
                                                                                                                                                                else
                                                                                                                                                                {
                                                                                                                                                                    nLocal1 = sub_00000001459F4AF0((IntArray_141444E70*)(&tLocal2), 3, (IntArray_141444E70*)(&tLocal13));
                                                                                                                                                                    if (nLocal1)
                                                                                                                                                                    {
                                                                                                                                                                    }
                                                                                                                                                                    else
                                                                                                                                                                    {
                                                                                                                                                                        nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal3), (BigInt_141446790*)(&tLocal13), (mp_int*)(&tLocal3));
                                                                                                                                                                        if (nLocal1)
                                                                                                                                                                        {
                                                                                                                                                                        }
                                                                                                                                                                        else
                                                                                                                                                                        {
                                                                                                                                                                            nLocal1 = sub_00000001459F4AF0((IntArray_141444E70*)(&tLocal6), 3, (IntArray_141444E70*)(&tLocal13));
                                                                                                                                                                            if (nLocal1)
                                                                                                                                                                            {
                                                                                                                                                                            }
                                                                                                                                                                            else
                                                                                                                                                                            {
                                                                                                                                                                                nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal5), (BigInt_141446790*)(&tLocal13), (mp_int*)(&tLocal5));
                                                                                                                                                                                if (nLocal1)
                                                                                                                                                                                {
                                                                                                                                                                                }
                                                                                                                                                                                else
                                                                                                                                                                                {
                                                                                                                                                                                    nLocal1 = sub_00000001459F6790((Object_1459F6790_1*)(&tLocal4), 3, (Object_1459F6790*)(&tLocal4));
                                                                                                                                                                                    if (nLocal1)
                                                                                                                                                                                    {
                                                                                                                                                                                    }
                                                                                                                                                                                    else
                                                                                                                                                                                    {
                                                                                                                                                                                        nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal4), (BigInt_141446790*)(&tLocal3), (mp_int*)(&tLocal4));
                                                                                                                                                                                        if (nLocal1)
                                                                                                                                                                                        {
                                                                                                                                                                                        }
                                                                                                                                                                                        else
                                                                                                                                                                                        {
                                                                                                                                                                                            nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal4), (BigInt_141446790*)(&tLocal5), (mp_int*)(&tLocal4));
                                                                                                                                                                                            if (nLocal1)
                                                                                                                                                                                            {
                                                                                                                                                                                            }
                                                                                                                                                                                            else
                                                                                                                                                                                            {
                                                                                                                                                                                                nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal3), (BigInt_141446790*)(&tLocal4), (mp_int*)(&tLocal3));
                                                                                                                                                                                                if (nLocal1)
                                                                                                                                                                                                {
                                                                                                                                                                                                }
                                                                                                                                                                                                else
                                                                                                                                                                                                {
                                                                                                                                                                                                    nLocal1 = sub_00000001459F4F80((BigInt_141446790*)(&tLocal5), (BigInt_141446790*)(&tLocal4), (mp_int*)(&tLocal5));
                                                                                                                                                                                                    if (nLocal1)
                                                                                                                                                                                                    {
                                                                                                                                                                                                    }
                                                                                                                                                                                                    else
                                                                                                                                                                                                    {
                                                                                                                                                                                                        nLocal1 = sub_00000001459FAF00((Object_1459FAF00*)(&tLocal3), &tLocal3, 0);
                                                                                                                                                                                                        if (nLocal1)
                                                                                                                                                                                                        {
                                                                                                                                                                                                        }
                                                                                                                                                                                                        else
                                                                                                                                                                                                        {
                                                                                                                                                                                                            nLocal1 = sub_00000001459FAF00((Object_1459FAF00*)(&tLocal5), &tLocal5, 0);
                                                                                                                                                                                                            if (nLocal1)
                                                                                                                                                                                                            {
                                                                                                                                                                                                            }
                                                                                                                                                                                                            else
                                                                                                                                                                                                            {
                                                                                                                                                                                                                nLocal1 = sub_00000001459F72C0((Object_1459F72C0*)(&tLocal3), nLocal15);
                                                                                                                                                                                                                if (nLocal1)
                                                                                                                                                                                                                {
                                                                                                                                                                                                                }
                                                                                                                                                                                                                else
                                                                                                                                                                                                                {
                                                                                                                                                                                                                    nLocal1 = sub_00000001459F72C0((Object_1459F72C0*)(&tLocal4), nLocal15 << 1);
                                                                                                                                                                                                                    if (nLocal1)
                                                                                                                                                                                                                    {
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                    else
                                                                                                                                                                                                                    {
                                                                                                                                                                                                                        nLocal1 = sub_00000001459F72C0((Object_1459F72C0*)(&tLocal5), nLocal15 * 3);
                                                                                                                                                                                                                        if (nLocal1)
                                                                                                                                                                                                                        {
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                        else
                                                                                                                                                                                                                        {
                                                                                                                                                                                                                            nLocal1 = sub_00000001459F72C0((Object_1459F72C0*)(&tLocal6), nLocal15 << 2);
                                                                                                                                                                                                                            if (nLocal1)
                                                                                                                                                                                                                            {
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                            else
                                                                                                                                                                                                                            {
                                                                                                                                                                                                                                nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal2), (BigInt_141446790*)(&tLocal3), (mp_int*)pArg3);
                                                                                                                                                                                                                                if (nLocal1)
                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                else
                                                                                                                                                                                                                                {
                                                                                                                                                                                                                                    nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal4), (BigInt_141446790*)(&tLocal5), (mp_int*)(&tLocal13));
                                                                                                                                                                                                                                    if (nLocal1)
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                    else
                                                                                                                                                                                                                                    {
                                                                                                                                                                                                                                        nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal6), (BigInt_141446790*)(&tLocal13), (mp_int*)(&tLocal13));
                                                                                                                                                                                                                                        if (nLocal1)
                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                        else
                                                                                                                                                                                                                                        {
                                                                                                                                                                                                                                            nLocal1 = sub_00000001459F4E80((BigInt_141446790*)(&tLocal13), (BigInt_141446790*)pArg3, (mp_int*)pArg3);
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                }
                                                                                                                                                                                                            }
                                                                                                                                                                                                        }
                                                                                                                                                                                                    }
                                                                                                                                                                                                }
                                                                                                                                                                                            }
                                                                                                                                                                                        }
                                                                                                                                                                                    }
                                                                                                                                                                                }
                                                                                                                                                                            }
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_00000001459FC160(&tLocal2, &tLocal3, &tLocal4, &tLocal5, &tLocal6, &tLocal7, &tLocal8, &tLocal9, &tLocal10, &tLocal11, &tLocal12, &tLocal13, &tLocal14, 0);
    return nLocal1;
}
