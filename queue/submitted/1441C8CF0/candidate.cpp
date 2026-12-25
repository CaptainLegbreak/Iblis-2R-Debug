// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C9020_1;
struct Object_1441C9120_2;
struct Object_1441C9BF0_1;
struct Object_1441C9D30;
struct Object_1441CA680;
struct Object_1441CF550;
struct Object_1441C8CF0;
struct Object_1441C8CF0_1;
struct Object_1441C8CF0_2;
struct Object_1441C8CF0_3;
struct Object_1441C8CF0_2
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x13C];
};
struct Object_1441C8CF0
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
    long long a80[155];
    unsigned int n558;                  // 0x558
    char _unk0x55C[0x15C];
    Object_1441C8CF0_2 a6B8[1];
};
struct Object_1441C8CF0_1
{
    Object_1441C8CF0_3* p00;            // 0x00
    Object_1441C8CF0* p08;              // 0x08
};
struct Object_1441C8CF0_3
{
    int n00;                            // 0x00
};

int sub_00000001441C9020(Object_1441C9020_1*, int, int, int);   // 0x00000001441C9020
int sub_00000001441C9120(Object_1441C9120_2*, int, int, unsigned int, int);   // 0x00000001441C9120
int sub_00000001441C94A0(Object_1441C9D30*, int, unsigned int, unsigned int, int);   // 0x00000001441C94A0
int sub_00000001441C9BF0(Object_1441C9BF0_1*, int, int, int);   // 0x00000001441C9BF0
void sub_00000001441CA680(Object_1441CA680*, int);   // 0x00000001441CA680
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF550(Object_1441CF550*, int*);   // 0x00000001441CF550

// 0x00000001441C8CF0
int sub_00000001441C8CF0(Object_1441C8CF0_1* pArg1, unsigned int nArg2, int nArg3, int nArg4)
{
    unsigned int nLocal1;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal1, 8))
    {
        return 0;
    }
    int nLocal2 = nLocal1 & 1;
    nLocal1 &= 254;
    if (nLocal2)
    {
        int nLocal3;
        if (!sub_00000001441CF550((Object_1441CF550*)pArg1->p08->p78, &nLocal3))
        {
            return 0;
        }
        pArg1->p08->a6B8[nArg2].n00 = nLocal3 + 1;
        nArg3 -= pArg1->p08->a6B8[nArg2].n00;
    }
    else
    {
        pArg1->p08->a6B8[nArg2].n00 = 0;
    }
    if (nLocal1 & 128)
    {
        sub_00000001441CA680((Object_1441CA680*)pArg1, 0);
        pArg1->p00->n00 = 2;
        return 1;
    }
    else
    {
        if (!nLocal1)
        {
            if (!sub_00000001441C9020((Object_1441C9020_1*)pArg1, nArg2, nArg3, nArg4))
            {
                return 0;
            }
        }
        else
        {
            if (nLocal1 == 2)
            {
                if (!sub_00000001441C9BF0((Object_1441C9BF0_1*)pArg1, nArg2, nArg3, nArg4))
                {
                    return 0;
                }
            }
            else
            {
                if (nLocal1 < 16)
                {
                    sub_00000001441CA680((Object_1441CA680*)pArg1, 3);
                    pArg1->p00->n00 = 2;
                    return 1;
                }
                else
                {
                    if (nLocal1 <= 24)
                    {
                        if (!sub_00000001441C9120((Object_1441C9120_2*)pArg1, nArg2, nArg3, nLocal1 >> 1 & 7, nArg4))
                        {
                            return 0;
                        }
                        if (pArg1->p00->n00 == 2)
                        {
                            return 1;
                        }
                    }
                    else
                    {
                        if (nLocal1 < 64)
                        {
                            sub_00000001441CA680((Object_1441CA680*)pArg1, 3);
                            pArg1->p00->n00 = 2;
                            return 1;
                        }
                        else
                        {
                            if (!sub_00000001441C94A0((Object_1441C9D30*)pArg1, nArg2, nArg3, (nLocal1 >> 1 & 31) + 1, nArg4))
                            {
                                return 0;
                            }
                            if (pArg1->p00->n00 == 2)
                            {
                                return 1;
                            }
                        }
                    }
                }
            }
        }
    }
    if (nLocal2 && nArg4)
    {
        nLocal1 = pArg1->p08->a6B8[nArg2].n00;
        unsigned int nLocal4 = 0;
        for (; nLocal4 < pArg1->p08->n558; ++nLocal4)
        {
            ((int*)((void*)pArg1->p08->a80[nArg2]))[nLocal4] <<= nLocal1;
        }
    }
    return 1;
}
