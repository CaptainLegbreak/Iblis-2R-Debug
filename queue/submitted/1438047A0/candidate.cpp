// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1438047A0;
struct Object_1438047A0_1;
struct Object_1438047A0_2;
struct Object_1438047A0_3;
struct Object_1438047A0_4;
struct Object_1438047A0_5;
struct Object_1438047A0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
};
struct Object_1438047A0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x28];
    int n34;                            // 0x34
    unsigned int n38;                   // 0x38
    unsigned int n3C;                   // 0x3C
    void* p40;                          // 0x40
    unsigned int n48;                   // 0x48
    unsigned int n4C;                   // 0x4C
    char _unk0x50[0x10];
    void* p60;                          // 0x60
    void* p68;                          // 0x68
    int n70;                            // 0x70
    int n74;                            // 0x74
    char _unk0x78[0x1B68];
    int n1BE0;                          // 0x1BE0
};
struct Object_1438047A0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1438047A0_3
{
    unsigned int n00;                   // 0x00
};
struct Object_1438047A0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1438047A0_5
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149AF3048[];   // 0x0000000149AF3048
extern char g_0000000149AF3068[];   // 0x0000000149AF3068
extern char g_0000000149AF3080[];   // 0x0000000149AF3080

// 0x00000001438047A0
void sub_00000001438047A0(Object_1438047A0* pArg1, int nArg2)
{
    Object_1438047A0_1* pLocal1 = (Object_1438047A0_1*)pArg1->p28;
    unsigned long long nLocal2 = (unsigned long long)pArg1->p00;
    void* pLocal3 = (void*)(nLocal2 + (unsigned long long)(unsigned int)(pArg1->n08 - 5));
    unsigned long long nLocal4 = (unsigned long long)pArg1->p10;
    void* pLocal5 = (void*)(nLocal4 - (unsigned long long)(unsigned int)(nArg2 - pArg1->n18));
    void* pLocal6 = (void*)(nLocal4 + (unsigned long long)(unsigned int)(pArg1->n18 - 257));
    int nLocal7 = pLocal1->n34;
    unsigned int nLocal8 = pLocal1->n38;
    unsigned int nLocal9 = pLocal1->n3C;
    void* pLocal10 = pLocal1->p40;
    unsigned int nLocal11 = pLocal1->n48;
    unsigned int nLocal12 = pLocal1->n4C;
    void* pLocal13 = pLocal1->p60;
    void* pLocal14 = pLocal1->p68;
    int nLocal15 = (1 << pLocal1->n70) - 1;
    int nLocal16 = (1 << pLocal1->n74) - 1;
    unsigned int nLocal19;
    do
    {
        if (nLocal12 < 15)
        {
            nLocal11 += ((Object_1438047A0_2*)nLocal2)->n00 << nLocal12;
            ++nLocal2;
            nLocal12 += 8;
            nLocal11 += ((Object_1438047A0_2*)nLocal2)->n00 << nLocal12;
            ++nLocal2;
            nLocal12 += 8;
        }
        Object_1438047A0_3 tLocal17;
        tLocal17.n00 = ((int*)pLocal13)[nLocal11 & nLocal15];
L_3804983:;
        unsigned int nLocal18 = *(unsigned char*)((char*)&tLocal17 + 1);
        nLocal11 = nLocal11 >> nLocal18;
        nLocal12 -= nLocal18;
        nLocal18 = *(unsigned char*)((char*)&tLocal17 + 0);
        if (!nLocal18)
        {
            ((Object_1438047A0_4*)nLocal4)->n00 = *(unsigned char*)((char*)&tLocal17 + 2);
            ++nLocal4;
            continue;
        }
        if (nLocal18 & 16)
        {
            nLocal19 = *(unsigned short*)((char*)&tLocal17 + 2);
            nLocal18 &= 15;
            if (nLocal18)
            {
                if (nLocal12 < nLocal18)
                {
                    nLocal11 += ((Object_1438047A0_2*)nLocal2)->n00 << nLocal12;
                    ++nLocal2;
                    nLocal12 += 8;
                }
                nLocal19 += nLocal11 & (1 << nLocal18) - 1;
                nLocal11 = nLocal11 >> nLocal18;
                nLocal12 -= nLocal18;
            }
            if (nLocal12 < 15)
            {
                nLocal11 += ((Object_1438047A0_2*)nLocal2)->n00 << nLocal12;
                ++nLocal2;
                nLocal12 += 8;
                nLocal11 += ((Object_1438047A0_2*)nLocal2)->n00 << nLocal12;
                ++nLocal2;
                nLocal12 += 8;
            }
            tLocal17.n00 = ((int*)pLocal14)[nLocal11 & nLocal16];
L_3804B0D:;
            nLocal18 = *(unsigned char*)((char*)&tLocal17 + 1);
            nLocal11 = nLocal11 >> nLocal18;
            nLocal12 -= nLocal18;
            nLocal18 = *(unsigned char*)((char*)&tLocal17 + 0);
            if (nLocal18 & 16)
            {
                unsigned int nLocal20 = *(unsigned short*)((char*)&tLocal17 + 2);
                if (nLocal12 < (nLocal18 &= 15) && (nLocal11 += ((Object_1438047A0_2*)nLocal2)->n00 << nLocal12, ++nLocal2, nLocal12 += 8, nLocal12 < nLocal18))
                {
                    nLocal11 += ((Object_1438047A0_2*)nLocal2)->n00 << nLocal12;
                    ++nLocal2;
                    nLocal12 += 8;
                }
                nLocal20 += nLocal11 & (1 << nLocal18) - 1;
                nLocal11 = nLocal11 >> nLocal18;
                nLocal12 -= nLocal18;
                unsigned long long nLocal21;
                if (nLocal20 > (nLocal18 = (unsigned int)(nLocal4 - (long long)pLocal5)))
                {
                    nLocal18 = nLocal20 - nLocal18;
                    if (nLocal18 > nLocal8 && pLocal1->n1BE0)
                    {
                        pArg1->p20 = g_0000000149AF3048;
                        pLocal1->n08 = 0x3F51;
                        break;
                    }
                    nLocal21 = (unsigned long long)pLocal10;
                    if (!nLocal9)
                    {
                        nLocal21 += (unsigned long long)(nLocal7 - nLocal18);
                        if (nLocal18 < nLocal19)
                        {
                            nLocal19 -= nLocal18;
                            do
                            {
                                ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                                ++nLocal4;
                                ++nLocal21;
                                --nLocal18;
                            } while (nLocal18);
                            nLocal21 = nLocal4 - (unsigned long long)nLocal20;
                        }
                    }
                    else
                    {
                        if (nLocal9 < nLocal18)
                        {
                            nLocal21 += (unsigned long long)(nLocal7 + nLocal9 - nLocal18);
                            nLocal18 -= nLocal9;
                            if (nLocal18 < nLocal19)
                            {
                                nLocal19 -= nLocal18;
                                do
                                {
                                    ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                                    ++nLocal4;
                                    ++nLocal21;
                                    --nLocal18;
                                } while (nLocal18);
                                nLocal21 = (unsigned long long)pLocal10;
                                if (nLocal9 < nLocal19)
                                {
                                    nLocal18 = nLocal9;
                                    nLocal19 -= nLocal18;
                                    do
                                    {
                                        ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                                        ++nLocal4;
                                        ++nLocal21;
                                        --nLocal18;
                                    } while (nLocal18);
                                    nLocal21 = nLocal4 - (unsigned long long)nLocal20;
                                }
                            }
                        }
                        else
                        {
                            nLocal21 += (unsigned long long)(nLocal9 - nLocal18);
                            if (nLocal18 < nLocal19)
                            {
                                nLocal19 -= nLocal18;
                                do
                                {
                                    ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                                    ++nLocal4;
                                    ++nLocal21;
                                    --nLocal18;
                                } while (nLocal18);
                                nLocal21 = nLocal4 - (unsigned long long)nLocal20;
                            }
                        }
                    }
                    while (nLocal19 > 2)
                    {
                        ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                        ++nLocal4;
                        ++nLocal21;
                        ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                        ++nLocal4;
                        ++nLocal21;
                        ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                        ++nLocal4;
                        ++nLocal21;
                        nLocal19 -= 3;
                    }
                    if (nLocal19 && (((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00, ++nLocal4, ++nLocal21, nLocal19 > 1))
                    {
                        ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                        ++nLocal4;
                        ++nLocal21;
                    }
                }
                else
                {
                    nLocal21 = nLocal4 - (unsigned long long)nLocal20;
                    do
                    {
                        ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                        ++nLocal4;
                        ++nLocal21;
                        ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                        ++nLocal4;
                        ++nLocal21;
                        ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                        ++nLocal4;
                        ++nLocal21;
                        nLocal19 -= 3;
                    } while (nLocal19 > 2);
                    if (nLocal19 && (((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00, ++nLocal4, ++nLocal21, nLocal19 > 1))
                    {
                        ((Object_1438047A0_4*)nLocal4)->n00 = ((Object_1438047A0_5*)nLocal21)->n00;
                        ++nLocal4;
                        ++nLocal21;
                    }
                }
            }
            else
            {
                if (!(nLocal18 & 64))
                {
                    tLocal17.n00 = ((int*)pLocal14)[*(unsigned short*)((char*)&tLocal17 + 2) + (nLocal11 & (1 << nLocal18) - 1)];
                    goto L_3804B0D;
                }
                else
                {
                    pArg1->p20 = g_0000000149AF3068;
                    pLocal1->n08 = 0x3F51;
                    break;
                }
            }
            continue;
        }
        if (!(nLocal18 & 64))
        {
            tLocal17.n00 = ((int*)pLocal13)[*(unsigned short*)((char*)&tLocal17 + 2) + (nLocal11 & (1 << nLocal18) - 1)];
            goto L_3804983;
            continue;
        }
        if (nLocal18 & 32)
        {
            pLocal1->n08 = 0x3F3F;
            break;
            continue;
        }
        pArg1->p20 = g_0000000149AF3080;
        pLocal1->n08 = 0x3F51;
        break;
    } while ((void*)nLocal2 < pLocal3 && (void*)nLocal4 < pLocal6);
    nLocal19 = nLocal12 >> 3;
    nLocal2 -= (unsigned long long)nLocal19;
    nLocal12 -= nLocal19 << 3;
    nLocal11 &= (1 << nLocal12) - 1;
    pArg1->p00 = (void*)nLocal2;
    pArg1->p10 = (void*)nLocal4;
    void* pLocal22;
    if ((void*)nLocal2 < pLocal3)
    {
        pLocal22 = (char*)((char*)pLocal3 - nLocal2) + 5;
    }
    else
    {
        pLocal22 = (void*)(5 - (nLocal2 - (long long)pLocal3));
    }
    pArg1->n08 = *(int*)((char*)&pLocal22 + 0);
    void* pLocal23;
    if ((void*)nLocal4 < pLocal6)
    {
        pLocal23 = (char*)((char*)pLocal6 - nLocal4) + 257;
    }
    else
    {
        pLocal23 = (void*)(257 - (nLocal4 - (long long)pLocal6));
    }
    pArg1->n18 = *(int*)((char*)&pLocal23 + 0);
    pLocal1->n48 = nLocal11;
    pLocal1->n4C = nLocal12;
}
