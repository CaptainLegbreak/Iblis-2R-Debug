// iblis: lang:c
typedef struct
{
    int used, alloc, sign, pad;
    unsigned int* dp;
} mp_int;
void sub_00000001459F4740(mp_int*, int);   // 0x00000001459F4740
// iblis: differs libtommath's own published type
int sub_00000001459F4910(const mp_int*, mp_int*);   // 0x00000001459F4910
// iblis: differs libtommath's own published type
int sub_00000001459F4DF0(const mp_int*, const mp_int*);   // 0x00000001459F4DF0
// iblis: differs libtommath's own published type
int sub_00000001459F4E80(const mp_int*, const mp_int*, mp_int*);   // 0x00000001459F4E80
// iblis: differs libtommath's own published type
int sub_00000001459F4F80(const mp_int*, const mp_int*, mp_int*);   // 0x00000001459F4F80
// iblis: differs libtommath's own published type
int sub_00000001459F5E20(const mp_int*, const mp_int*, mp_int*);   // 0x00000001459F5E20
// iblis: differs libtommath's own published type
int sub_00000001459F5F40(const mp_int*, int);   // 0x00000001459F5F40
// iblis: differs libtommath's own published type
int sub_00000001459F74A0(const mp_int*, const mp_int*);   // 0x00000001459F74A0
// iblis: differs libtommath's own published type
void sub_00000001459FAB30(mp_int*, mp_int*);   // 0x00000001459FAB30
// iblis: differs libtommath's own published type
void sub_00000001459FC160(mp_int*, ...);   // 0x00000001459FC160
// iblis: differs libtommath's own published type
int sub_00000001459FDB80(mp_int*, ...);   // 0x00000001459FDB80
// iblis: differs libtommath's own published type
int sub_00000001459FDCC0(const mp_int*, mp_int*);   // 0x00000001459FDCC0
// iblis: differs libtommath's own published type

// 0x00000001459FB7B0
int sub_00000001459FB7B0(const mp_int* pArg1, const mp_int* pArg2, mp_int* pArg3)
{
    if (pArg2->sign == 1 || !pArg2->used == 1)
    {
        return -3;
    }
    mp_int x, y, u, v, A, B, C, D;
    int nError;
    if ((nError = sub_00000001459FDB80(&x, &y, &u, &v, &A, &B, &C, &D, 0)) != 0)
    {
        return nError;
    }
    if ((nError = sub_00000001459F5E20(pArg1, pArg2, &x)) != 0) goto L_Error;
    if ((nError = sub_00000001459F4910(pArg2, &y)) != 0) goto L_Error;
    if ((!x.used || !(x.dp[0] & 1)) == 1 && (!y.used || !(y.dp[0] & 1)) == 1)
    {
        nError = -3;
        goto L_Error;
    }
    if ((nError = sub_00000001459F4910(&x, &u)) != 0) goto L_Error;
    if ((nError = sub_00000001459F4910(&y, &v)) != 0) goto L_Error;
    sub_00000001459F4740(&A, 1);
    sub_00000001459F4740(&D, 1);
L_Top:
    while ((!u.used || !(u.dp[0] & 1)) == 1)
    {
        if ((nError = sub_00000001459FDCC0(&u, &u)) != 0) goto L_Error;
        if ((A.used > 0 && (A.dp[0] & 1) == 1) == 1 || (B.used > 0 && (B.dp[0] & 1) == 1) == 1)
        {
            if ((nError = sub_00000001459F4E80(&A, &y, &A)) != 0) goto L_Error;
            if ((nError = sub_00000001459F4F80(&B, &x, &B)) != 0) goto L_Error;
        }
        if ((nError = sub_00000001459FDCC0(&A, &A)) != 0) goto L_Error;
        if ((nError = sub_00000001459FDCC0(&B, &B)) != 0) goto L_Error;
    }
    while ((!v.used || !(v.dp[0] & 1)) == 1)
    {
        if ((nError = sub_00000001459FDCC0(&v, &v)) != 0) goto L_Error;
        if ((C.used > 0 && (C.dp[0] & 1) == 1) == 1 || (D.used > 0 && (D.dp[0] & 1) == 1) == 1)
        {
            if ((nError = sub_00000001459F4E80(&C, &y, &C)) != 0) goto L_Error;
            if ((nError = sub_00000001459F4F80(&D, &x, &D)) != 0) goto L_Error;
        }
        if ((nError = sub_00000001459FDCC0(&C, &C)) != 0) goto L_Error;
        if ((nError = sub_00000001459FDCC0(&D, &D)) != 0) goto L_Error;
    }
    if (sub_00000001459F4DF0(&u, &v) != -1)
    {
        if ((nError = sub_00000001459F4F80(&u, &v, &u)) != 0) goto L_Error;
        if ((nError = sub_00000001459F4F80(&A, &C, &A)) != 0) goto L_Error;
        if ((nError = sub_00000001459F4F80(&B, &D, &B)) != 0) goto L_Error;
    }
    else
    {
        if ((nError = sub_00000001459F4F80(&v, &u, &v)) != 0) goto L_Error;
        if ((nError = sub_00000001459F4F80(&C, &A, &C)) != 0) goto L_Error;
        if ((nError = sub_00000001459F4F80(&D, &B, &D)) != 0) goto L_Error;
    }
    if (!u.used == 0) goto L_Top;
    if (sub_00000001459F5F40(&v, 1) != 0)
    {
        nError = -3;
        goto L_Error;
    }
    while (sub_00000001459F5F40(&C, 0) == -1)
    {
        if ((nError = sub_00000001459F4E80(&C, pArg2, &C)) != 0) goto L_Error;
    }
    while (sub_00000001459F74A0(&C, pArg2) != -1)
    {
        if ((nError = sub_00000001459F4F80(&C, pArg2, &C)) != 0) goto L_Error;
    }
    sub_00000001459FAB30(&C, pArg3);
    nError = 0;
L_Error:
    sub_00000001459FC160(&x, &y, &u, &v, &A, &B, &C, &D, 0);
    return nError;
}
