// LibTomMath (public domain): fast_mp_invmod. The value to invert in y, the modulus in x; b must be odd.
// iblis: lang:c
typedef unsigned int mp_digit;


typedef struct mp_int
{
    int used;                           // 0x00
    int alloc;                          // 0x04
    int sign;                           // 0x08
    mp_digit* dp;                       // 0x10
} mp_int;

#define MP_OKAY 0
#define MP_VAL -3
#define MP_YES 1
#define MP_NO 0
#define MP_LT -1
#define MP_EQ 0
#define MP_NEG 1
#define mp_iszero(a) (((a)->used == 0) ? MP_YES : MP_NO)
#define mp_iseven(a) ((((a)->used == 0) || (((a)->dp[0] & 1u) == 0u)) ? MP_YES : MP_NO)
#define mp_isodd(a) ((((a)->used > 0) && (((a)->dp[0] & 1u) == 1u)) ? MP_YES : MP_NO)

void mp_set(mp_int*, mp_digit);   // 0x00000001459F4740
// iblis: differs this caller does not show the types behind the pointers
int mp_copy(mp_int*, mp_int*);   // 0x00000001459F4910
int mp_cmp(mp_int*, mp_int*);   // 0x00000001459F4DF0
// iblis: differs this caller does not show the types behind the pointers
int mp_add(mp_int*, mp_int*, mp_int*);   // 0x00000001459F4E80
// iblis: differs this caller does not show the types behind the pointers
int mp_sub(mp_int*, mp_int*, mp_int*);   // 0x00000001459F4F80
// iblis: differs this caller does not show the types behind the pointers
int mp_mod(mp_int*, mp_int*, mp_int*);   // 0x00000001459F5E20
// iblis: differs this caller does not show the types behind the pointers
int mp_cmp_d(mp_int*, mp_digit);   // 0x00000001459F5F40
// iblis: differs this caller does not show the types behind the pointers
void mp_exch(mp_int*, mp_int*);   // 0x00000001459FAB30
// iblis: differs this caller does not show the types behind the pointers
void mp_clear_multi(mp_int*, ...);   // 0x00000001459FC160
// iblis: differs this caller does not show the types behind the pointers
int mp_init_multi(mp_int*, ...);   // 0x00000001459FDB80
// iblis: differs this caller does not show the types behind the pointers
int mp_div_2(mp_int*, mp_int*);   // 0x00000001459FDCC0

// 0x00000001459FB0E0
int fast_mp_invmod(mp_int* a, mp_int* b, mp_int* c)
{
    mp_int x, y, u, v, B, D;
    int res, neg;

    if (mp_iseven(b) == MP_YES)
    {
        return MP_VAL;
    }

    if ((res = mp_init_multi(&x, &y, &u, &v, &B, &D, 0)) != MP_OKAY)
    {
        return res;
    }

    if ((res = mp_copy(b, &x)) != MP_OKAY)
    {
        goto LBL_ERR;
    }

    if ((res = mp_mod(a, b, &y)) != MP_OKAY)
    {
        goto LBL_ERR;
    }

    if ((mp_iszero(&x) == MP_YES) || (mp_iszero(&y) == MP_YES))
    {
        res = MP_VAL;
        goto LBL_ERR;
    }

    if ((res = mp_copy(&x, &u)) != MP_OKAY)
    {
        goto LBL_ERR;
    }
    if ((res = mp_copy(&y, &v)) != MP_OKAY)
    {
        goto LBL_ERR;
    }
    mp_set(&D, 1);

top:
    while (mp_iseven(&u) == MP_YES)
    {
        if ((res = mp_div_2(&u, &u)) != MP_OKAY)
        {
            goto LBL_ERR;
        }
        if (mp_isodd(&B) == MP_YES)
        {
            if ((res = mp_sub(&B, &x, &B)) != MP_OKAY)
            {
                goto LBL_ERR;
            }
        }
        if ((res = mp_div_2(&B, &B)) != MP_OKAY)
        {
            goto LBL_ERR;
        }
    }

    while (mp_iseven(&v) == MP_YES)
    {
        if ((res = mp_div_2(&v, &v)) != MP_OKAY)
        {
            goto LBL_ERR;
        }
        if (mp_isodd(&D) == MP_YES)
        {
            if ((res = mp_sub(&D, &x, &D)) != MP_OKAY)
            {
                goto LBL_ERR;
            }
        }
        if ((res = mp_div_2(&D, &D)) != MP_OKAY)
        {
            goto LBL_ERR;
        }
    }

    if (mp_cmp(&u, &v) != MP_LT)
    {
        if ((res = mp_sub(&u, &v, &u)) != MP_OKAY)
        {
            goto LBL_ERR;
        }
        if ((res = mp_sub(&B, &D, &B)) != MP_OKAY)
        {
            goto LBL_ERR;
        }
    }
    else
    {
        if ((res = mp_sub(&v, &u, &v)) != MP_OKAY)
        {
            goto LBL_ERR;
        }
        if ((res = mp_sub(&D, &B, &D)) != MP_OKAY)
        {
            goto LBL_ERR;
        }
    }

    if (mp_iszero(&u) == MP_NO)
    {
        goto top;
    }

    if (mp_cmp_d(&v, 1) != MP_EQ)
    {
        res = MP_VAL;
        goto LBL_ERR;
    }

    neg = a->sign;
    while (D.sign == MP_NEG)
    {
        if ((res = mp_add(&D, b, &D)) != MP_OKAY)
        {
            goto LBL_ERR;
        }
    }
    mp_exch(&D, c);
    c->sign = neg;
    res = MP_OKAY;

LBL_ERR:
    mp_clear_multi(&x, &y, &u, &v, &B, &D, 0);
    return res;
}
