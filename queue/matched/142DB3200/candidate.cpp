// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DB0C00;
struct Object_142DE9ED0;
struct Object_142DE9F30;
struct Object_142DE9F30_1;
struct Object_142DEA010;
struct Object_142DB3200;
struct Object_142DB3200;
struct Object_142DB3200_2;
struct Object_142DB3200_3;
struct Object_142DB3200;
struct Object_142DB3200;
struct Object_142DB3200_6;
struct Object_142DB3200;
struct Object_142DB3200;
struct Object_142DB3200_9;
struct Object_142DB3200_10;
struct Object_142DB3200_11;
struct Object_142DB3200_12;
struct Object_142DB3200
{
    void* _unk0x00[2];
};
struct Object_142DB3200_2
{
    void* _unk0x00[2];
};
struct Object_142DB3200_3
{
    void* _unk0x00[2];
};
struct Object_142DB3200_6
{
    void* _unk0x00[2];
};
struct Object_142DB3200_10
{
    long long _unk0x00[2];
};
struct Object_142DB3200_9
{
    Object_142DB3200_10 a00[28];
};
struct Object_142DB3200_12
{
    long long _unk0x00[2];
};
struct Object_142DB3200_11
{
    Object_142DB3200_12 a00[28];
};

void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
int sub_0000000141A43650(void*);   // 0x0000000141A43650
bool sub_0000000142DB0740(void*, void*);   // 0x0000000142DB0740
void sub_0000000142DB0C00(Object_142DB3200, Object_142DB3200);   // 0x0000000142DB0C00
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_0000000142DB0D70(void*, void*);   // 0x0000000142DB0D70
bool sub_0000000142DB0E90(void*, void*);   // 0x0000000142DB0E90
void sub_0000000142DB10B0(void*, void*);   // 0x0000000142DB10B0
void sub_0000000142DD8130(void*);   // 0x0000000142DD8130
bool sub_0000000142DE5500(void*, void*);   // 0x0000000142DE5500
void* sub_0000000142DE9190(void*);   // 0x0000000142DE9190
void* sub_0000000142DE9A00(void*);   // 0x0000000142DE9A00
// iblis: differs the result is used here
void* sub_0000000142DE9E70(void*);   // 0x0000000142DE9E70
void* sub_0000000142DE9ED0(Object_142DE9ED0*, void*, int);   // 0x0000000142DE9ED0
int sub_0000000142DE9F30(Object_142DE9F30*, Object_142DE9F30_1*);   // 0x0000000142DE9F30
// iblis: differs the caller keeps 4 bytes
void* sub_0000000142DEA010(Object_142DEA010*, void*, int);   // 0x0000000142DEA010
bool sub_0000000142DEA0C0(void*, void*);   // 0x0000000142DEA0C0
bool sub_0000000142DEA150(void*, void*);   // 0x0000000142DEA150
bool sub_0000000142DEA1E0(void*, void*);   // 0x0000000142DEA1E0

// 0x0000000142DB3200
void sub_0000000142DB3200(void* pArg1, void* pArg2)
{
    if ((int)(long long)sub_0000000142DE9F30((Object_142DE9F30*)pArg2, (Object_142DE9F30_1*)pArg1) < 2)
    {
        return;
    }
    Object_142DB3200_9 tLocal1;
    VectorConstructorIterator((long long)(&tLocal1), 16, 28, (void(*)(void*))sub_0000000142DD8130);
    Object_142DB3200_11 tLocal2;
    VectorConstructorIterator((long long)(&tLocal2), 16, 28, (void(*)(void*))sub_0000000142DD8130);
    int nLocal3 = 0;
    Object_142DB3200 tLocal4;
    tLocal4 = *(Object_142DB3200*)pArg1;
    Object_142DB3200_2 tLocal5;
    sub_0000000142DE9ED0((Object_142DE9ED0*)pArg2, &tLocal5, 1);
L_2DB32B9:;
    Object_142DB3200_3 tLocal6;
    sub_0000000142DEA010((Object_142DEA010*)(&tLocal5), &tLocal6, 1);
    int nLocal7 = (int)(long long)sub_0000000142DE9F30((Object_142DE9F30*)(&tLocal6), (Object_142DE9F30_1*)(&tLocal4));
    unsigned int nLocal8 = sub_0000000141A43650(&nLocal7);
    if (nLocal8 <= 12)
    {
        sub_0000000142DB0C00(tLocal4, *(Object_142DB3200*)(&tLocal6));
    }
    else
    {
        Object_142DB3200_6 tLocal11;
        sub_0000000142DEA010((Object_142DEA010*)(&tLocal4), &tLocal11, nLocal8 >> 1);
        if (sub_0000000142DB0D70(&tLocal11, &tLocal4))
        {
            void* pLocal12 = sub_0000000142DE9190(&tLocal11);
            void* pLocal13 = sub_0000000142DE9190(&tLocal4);
            sub_0000000142DB10B0(pLocal13, pLocal12);
        }
        if (sub_0000000142DB0D70(&tLocal5, &tLocal4))
        {
            void* pLocal14 = sub_0000000142DE9190(&tLocal5);
            void* pLocal15 = sub_0000000142DE9190(&tLocal4);
            sub_0000000142DB10B0(pLocal15, pLocal14);
        }
        if (sub_0000000142DB0D70(&tLocal5, &tLocal11))
        {
            void* pLocal16 = sub_0000000142DE9190(&tLocal5);
            void* pLocal17 = sub_0000000142DE9190(&tLocal11);
            sub_0000000142DB10B0(pLocal17, pLocal16);
        }
        Object_142DB3200 tLocal18;
        tLocal18 = tLocal4;
        Object_142DB3200 tLocal19;
        tLocal19 = *(Object_142DB3200*)(&tLocal5);
        while (true)
        {
            if (sub_0000000142DEA1E0(&tLocal11, &tLocal18))
            {
L_2DB34A1:;
                void* pLocal20 = sub_0000000142DE9A00(&tLocal18);
                if (sub_0000000142DEA0C0(pLocal20, &tLocal11) && sub_0000000142DB0E90(&tLocal18, &tLocal11))
                {
                    goto L_2DB34A1;
                }
            }
            if (sub_0000000142DEA150(&tLocal11, &tLocal18))
            {
L_2DB34FA:;
                void* pLocal21 = sub_0000000142DE9A00(&tLocal18);
                if (sub_0000000142DEA150(pLocal21, &tLocal5) && sub_0000000142DB0E90(&tLocal18, &tLocal11))
                {
                    goto L_2DB34FA;
                }
            }
L_2DB353D:;
            if (sub_0000000142DEA0C0(&tLocal11, sub_0000000142DE9E70(&tLocal19)) && sub_0000000142DB0D70(&tLocal11, &tLocal19))
            {
                goto L_2DB353D;
            }
            if (sub_0000000142DEA0C0(&tLocal19, &tLocal18))
            {
                break;
            }
            void* pLocal22 = sub_0000000142DE9190(&tLocal19);
            void* pLocal23 = sub_0000000142DE9190(&tLocal18);
            sub_0000000142DB10B0(pLocal23, pLocal22);
            if (sub_0000000142DE5500(&tLocal11, &tLocal19))
            {
                *(Object_142DB3200*)(&tLocal11) = tLocal18;
            }
        }
        if (sub_0000000142DEA0C0(&tLocal11, sub_0000000142DE9A00(&tLocal19)))
        {
L_2DB3614:;
            if (sub_0000000142DEA0C0(&tLocal11, sub_0000000142DE9E70(&tLocal19)) && sub_0000000142DB0740(&tLocal11, &tLocal19))
            {
                goto L_2DB3614;
            }
        }
        if (sub_0000000142DEA150(&tLocal19, &tLocal11))
        {
L_2DB3660:;
            if (sub_0000000142DEA0C0(&tLocal4, sub_0000000142DE9E70(&tLocal19)) && sub_0000000142DB0740(&tLocal11, &tLocal19))
            {
                goto L_2DB3660;
            }
        }
        if (sub_0000000142DE9F30((Object_142DE9F30*)(&tLocal5), (Object_142DE9F30_1*)(&tLocal18)) <= (int)(long long)sub_0000000142DE9F30((Object_142DE9F30*)(&tLocal19), (Object_142DE9F30_1*)(&tLocal4)))
        {
            if (sub_0000000142DEA0C0(&tLocal4, &tLocal19))
            {
                *(Object_142DB3200*)(&tLocal1.a00[nLocal3]) = tLocal4;
                *(Object_142DB3200*)(&tLocal2.a00[nLocal3]) = tLocal19;
                ++nLocal3;
            }
            if (sub_0000000142DEA0C0(&tLocal18, &tLocal5))
            {
                tLocal4 = tLocal18;
                goto L_2DB32B9;
            }
        }
        else
        {
            if (sub_0000000142DEA0C0(&tLocal18, &tLocal5))
            {
                *(Object_142DB3200*)(&tLocal1.a00[nLocal3]) = tLocal18;
                *(Object_142DB3200*)(&tLocal2.a00[nLocal3]) = *(Object_142DB3200*)(&tLocal5);
                ++nLocal3;
            }
            if (sub_0000000142DEA0C0(&tLocal4, &tLocal19))
            {
                *(Object_142DB3200*)(&tLocal5) = tLocal19;
                goto L_2DB32B9;
            }
        }
    }
    --nLocal3;
    if (nLocal3 >= 0)
    {
        tLocal4 = *(Object_142DB3200*)(&tLocal1.a00[nLocal3]);
        *(Object_142DB3200*)(&tLocal5) = *(Object_142DB3200*)(&tLocal2.a00[nLocal3]);
        goto L_2DB32B9;
    }
}
