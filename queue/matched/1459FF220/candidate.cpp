// iblis: lang:c
typedef struct Object_1459FF220 Object_1459FF220;
typedef struct Object_1459FF220_1 Object_1459FF220_1;
// iblis: lang:c
typedef struct BigInt_141446790 BigInt_141446790;
typedef struct IntArray_141441D30 IntArray_141441D30;
typedef struct IntArray_141444E70 IntArray_141444E70;
typedef struct Object_1459F4740 Object_1459F4740;
typedef struct Object_1459F50A0 Object_1459F50A0;
typedef struct Object_1459F50A0_1 Object_1459F50A0_1;
typedef struct Object_1459F50A0_2 Object_1459F50A0_2;
typedef struct Object_1459F5F40 Object_1459F5F40;
typedef struct Object_1459F72C0 Object_1459F72C0;
typedef struct Object_1459F78C0 Object_1459F78C0;
typedef struct Object_1459F78C0_1 Object_1459F78C0_1;
typedef struct Object_1459F7B30 Object_1459F7B30;
typedef struct Object_1459F7B30_1 Object_1459F7B30_1;
typedef struct Object_1459FF220 Object_1459FF220;
typedef struct Object_1459FF220_1 Object_1459FF220_1;
typedef struct Words_1414490B0 Words_1414490B0;
typedef struct mp_int mp_int;

struct Object_1459FF220
{
    unsigned int n00;                   // 0x00
};
struct Object_1459FF220_1
{
    void* _unk0x00[3];
};

void sub_00000001459F43F0(IntArray_141441D30*);   // 0x00000001459F43F0
void sub_00000001459F4740(Object_1459F4740*, int);   // 0x00000001459F4740
int sub_00000001459F4A70(IntArray_141444E70*, IntArray_141444E70*);   // 0x00000001459F4A70
int sub_00000001459F4DF0(BigInt_141446790*, BigInt_141446790*);   // 0x00000001459F4DF0
int sub_00000001459F4E80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4E80
int sub_00000001459F4F80(BigInt_141446790*, BigInt_141446790*, mp_int*);   // 0x00000001459F4F80
int sub_00000001459F50A0(Object_1459F50A0*, Object_1459F50A0_1*, Object_1459F50A0_2*);   // 0x00000001459F50A0
int sub_00000001459F5F40(Object_1459F5F40*, int);   // 0x00000001459F5F40
int sub_00000001459F72C0(Object_1459F72C0*, int);   // 0x00000001459F72C0
int sub_00000001459F78C0(Object_1459F78C0_1*, Object_1459F78C0*, mp_int*);   // 0x00000001459F78C0
int sub_00000001459F7ED0(Object_1459F7B30*, Object_1459F7B30_1*, mp_int*, int);   // 0x00000001459F7ED0
void sub_00000001459FABA0(Words_1414490B0*, int);   // 0x00000001459FABA0
int sub_00000001459FE090(IntArray_141444E70*, int, IntArray_141444E70*);   // 0x00000001459FE090
int sub_00000001459FF720(mp_int*, mp_int*, mp_int*, int);   // 0x00000001459FF720

// 0x00000001459FF220
int sub_00000001459FF220(void* pArg1, Object_1459FF220* pArg2, void* pArg3)
{
    Object_1459FF220_1 q;
    int res, um = pArg2->n00;
    if ((res = sub_00000001459F4A70((IntArray_141444E70*)(&q), (IntArray_141444E70*)pArg1)) != 0)
    {
        return res;
    }
    sub_00000001459FABA0((Words_1414490B0*)(&q), um - 1);
    if ((unsigned int)um > 0x8000000)
    {
        if ((res = sub_00000001459F50A0((Object_1459F50A0*)(&q), (Object_1459F50A0_1*)pArg3, (Object_1459F50A0_2*)(&q))) != 0)
        {
            goto CLEANUP;
        }
    }
    else
    {
        if ((res = sub_00000001459FF720((mp_int*)(&q), (mp_int*)pArg3, (mp_int*)(&q), um)) != 0)
        {
            goto CLEANUP;
        }
    }
    sub_00000001459FABA0((Words_1414490B0*)(&q), um + 1);
    if ((res = sub_00000001459FE090((IntArray_141444E70*)pArg1, 28 * (um + 1), (IntArray_141444E70*)pArg1)) != 0)
    {
        goto CLEANUP;
    }
    if ((res = sub_00000001459F7ED0((Object_1459F7B30*)(&q), (Object_1459F7B30_1*)pArg2, (mp_int*)(&q), um + 1)) != 0)
    {
        goto CLEANUP;
    }
    if ((res = sub_00000001459F4F80((BigInt_141446790*)pArg1, (BigInt_141446790*)(&q), (mp_int*)pArg1)) != 0)
    {
        goto CLEANUP;
    }
    if (sub_00000001459F5F40((Object_1459F5F40*)pArg1, 0) == -1)
    {
        sub_00000001459F4740((Object_1459F4740*)(&q), 1);
        if ((res = sub_00000001459F72C0((Object_1459F72C0*)(&q), um + 1)) != 0)
        {
            goto CLEANUP;
        }
        if ((res = sub_00000001459F4E80((BigInt_141446790*)pArg1, (BigInt_141446790*)(&q), (mp_int*)pArg1)) != 0)
        {
            goto CLEANUP;
        }
    }
    while (sub_00000001459F4DF0((BigInt_141446790*)pArg1, (BigInt_141446790*)pArg2) != -1)
    {
        if ((res = sub_00000001459F78C0((Object_1459F78C0_1*)pArg1, (Object_1459F78C0*)pArg2, (mp_int*)pArg1)) != 0)
        {
            goto CLEANUP;
        }
    }
CLEANUP:
    sub_00000001459F43F0((IntArray_141441D30*)(&q));
    return res;
}
