// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14381C6B0;
struct Object_14381C6B0_1;
struct Object_14381C6B0_2;
struct Object_14381C6B0_2
{
    int an00[1];                            // 0x00
    int _unk0x04;
    void* _unk0x08[127];
};
struct Object_14381C6B0_1
{
    int an00[1];                            // 0x00
    int _unk0x04;
    void* _unk0x08[127];
};
struct Object_14381C6B0
{
    int an00[1];                            // 0x00
    int _unk0x04;
    void* _unk0x08[127];
};

void bz_internal_error(int);   // 0x000000014350F120
// iblis: differs its verified types are not declared in this unit
void sub_000000014381BAB0(void*, void*, void*, int, int, int, int, void*);   // 0x000000014381BAB0

// 0x000000014381C6B0
void sub_000000014381C6B0(int* pArg1, unsigned char* pArg2, short* pArg3, int* pArg4, int nArg5, int nArg6, int* pArg7)
{
    if (nArg6 >= 4)
    {
        do
        {
        } while (0);
    }
    int nLocal1 = 0x10000;
    for (; nLocal1 >= 0; --nLocal1)
    {
        pArg4[nLocal1] = 0;
    }
    int nLocal2 = pArg2[0] << 8;
    nLocal1 = nArg5 - 1;
    for (; nLocal1 >= 3; nLocal1 -= 4)
    {
        pArg3[nLocal1] = 0;
        nLocal2 = nLocal2 >> 8 | pArg2[nLocal1] << 8;
        ++pArg4[nLocal2];
        pArg3[nLocal1 - 1] = 0;
        nLocal2 = nLocal2 >> 8 | pArg2[nLocal1 - 1] << 8;
        ++pArg4[nLocal2];
        pArg3[nLocal1 - 2] = 0;
        nLocal2 = nLocal2 >> 8 | pArg2[nLocal1 - 2] << 8;
        ++pArg4[nLocal2];
        pArg3[nLocal1 - 3] = 0;
        nLocal2 = nLocal2 >> 8 | pArg2[nLocal1 - 3] << 8;
        ++pArg4[nLocal2];
    }
    for (; nLocal1 >= 0; --nLocal1)
    {
        pArg3[nLocal1] = 0;
        nLocal2 = nLocal2 >> 8 | pArg2[nLocal1] << 8;
        ++pArg4[nLocal2];
    }
    nLocal1 = 0;
    for (; nLocal1 < 34; ++nLocal1)
    {
        pArg2[nArg5 + nLocal1] = pArg2[nLocal1];
        pArg3[nArg5 + nLocal1] = 0;
    }
    if (nArg6 >= 4)
    {
        do
        {
        } while (0);
    }
    nLocal1 = 1;
    for (; nLocal1 <= 0x10000; ++nLocal1)
    {
        pArg4[nLocal1] += pArg4[nLocal1 - 1];
    }
    unsigned short nLocal3 = (unsigned short)(pArg2[0] << 8);
    nLocal1 = nArg5 - 1;
    for (; nLocal1 >= 3; nLocal1 -= 4)
    {
        nLocal3 = (unsigned short)(nLocal3 >> 8 | pArg2[nLocal1] << 8);
        nLocal2 = pArg4[(unsigned long long)(unsigned int)nLocal3] - 1;
        pArg4[(unsigned long long)(unsigned int)nLocal3] = nLocal2;
        pArg1[nLocal2] = nLocal1;
        nLocal3 = (unsigned short)(nLocal3 >> 8 | pArg2[nLocal1 - 1] << 8);
        nLocal2 = pArg4[(unsigned long long)(unsigned int)nLocal3] - 1;
        pArg4[(unsigned long long)(unsigned int)nLocal3] = nLocal2;
        pArg1[nLocal2] = nLocal1 - 1;
        nLocal3 = (unsigned short)(nLocal3 >> 8 | pArg2[nLocal1 - 2] << 8);
        nLocal2 = pArg4[(unsigned long long)(unsigned int)nLocal3] - 1;
        pArg4[(unsigned long long)(unsigned int)nLocal3] = nLocal2;
        pArg1[nLocal2] = nLocal1 - 2;
        nLocal3 = (unsigned short)(nLocal3 >> 8 | pArg2[nLocal1 - 3] << 8);
        nLocal2 = pArg4[(unsigned long long)(unsigned int)nLocal3] - 1;
        pArg4[(unsigned long long)(unsigned int)nLocal3] = nLocal2;
        pArg1[nLocal2] = nLocal1 - 3;
    }
    for (; nLocal1 >= 0; --nLocal1)
    {
        nLocal3 = (unsigned short)(nLocal3 >> 8 | pArg2[nLocal1] << 8);
        nLocal2 = pArg4[(unsigned long long)(unsigned int)nLocal3] - 1;
        pArg4[(unsigned long long)(unsigned int)nLocal3] = nLocal2;
        pArg1[nLocal2] = nLocal1;
    }
    nLocal1 = 0;
    char szLocal4[256];
    Object_14381C6B0 tLocal5;
    for (; nLocal1 <= 255; ++nLocal1)
    {
        szLocal4[nLocal1] = 0;
        tLocal5.an00[nLocal1] = nLocal1;
    }
    int nLocal6 = 1;
    do
    {
        nLocal6 = nLocal6 * 3 + 1;
    } while (nLocal6 <= 256);
    do
    {
        nLocal6 /= 3;
        nLocal1 = nLocal6;
        for (; nLocal1 <= 255; ++nLocal1)
        {
            int nLocal7 = tLocal5.an00[nLocal1];
            nLocal2 = nLocal1;
            while ((unsigned int)(pArg4[tLocal5.an00[nLocal2 - nLocal6] + 1 << 8] - pArg4[tLocal5.an00[nLocal2 - nLocal6] << 8]) > pArg4[nLocal7 + 1 << 8] - pArg4[nLocal7 << 8])
            {
                tLocal5.an00[nLocal2] = tLocal5.an00[nLocal2 - nLocal6];
                nLocal2 -= nLocal6;
                if (nLocal2 <= nLocal6 - 1)
                    break;
            }
            tLocal5.an00[nLocal2] = nLocal7;
        }
    } while (nLocal6 != 1);
    int nLocal8 = 0;
    nLocal1 = 0;
    for (; nLocal1 <= 255; ++nLocal1)
    {
        int nLocal9 = tLocal5.an00[nLocal1];
        nLocal2 = 0;
        for (; nLocal2 <= 255; ++nLocal2)
        {
            if (nLocal2 != nLocal9)
            {
                int nLocal10 = (nLocal9 << 8) + nLocal2;
                if (!(pArg4[nLocal10] & 0x200000))
                {
                    int nLocal11 = pArg4[nLocal10] & 0xFFDFFFFF;
                    int nLocal12 = (pArg4[nLocal10 + 1] & 0xFFDFFFFF) - 1;
                    if (nLocal12 > nLocal11)
                    {
                        if (nArg6 >= 4)
                        {
                            do
                            {
                            } while (0);
                        }
                        sub_000000014381BAB0(pArg1, pArg2, pArg3, nArg5, nLocal11, nLocal12, 2, pArg7);
                        nLocal8 = nLocal8 + (nLocal12 - nLocal11) + 1;
                        if (*pArg7 < 0)
                            return;
                    }
                }
                pArg4[nLocal10] |= 0x200000;
            }
        }
        if ((unsigned char)szLocal4[nLocal9])
            bz_internal_error(1006);
        nLocal2 = 0;
        Object_14381C6B0_1 tLocal13;
        Object_14381C6B0_2 tLocal14;
        for (; nLocal2 <= 255; ++nLocal2)
        {
            tLocal14.an00[nLocal2] = pArg4[(nLocal2 << 8) + nLocal9] & 0xFFDFFFFF;
            tLocal13.an00[nLocal2] = (pArg4[(nLocal2 << 8) + nLocal9 + 1] & 0xFFDFFFFF) - 1;
        }
        nLocal2 = pArg4[nLocal9 << 8] & 0xFFDFFFFF;
        int nLocal15;
        unsigned char nLocal16;
        for (; nLocal2 < tLocal14.an00[nLocal9]; ++nLocal2)
        {
            nLocal15 = pArg1[nLocal2] - 1;
            if (nLocal15 < 0)
                nLocal15 += nArg5;
            nLocal16 = pArg2[nLocal15];
            if (!(unsigned char)szLocal4[(unsigned long long)(unsigned int)nLocal16])
            {
                pArg1[tLocal14.an00[(unsigned long long)(unsigned int)nLocal16]] = nLocal15;
                ++tLocal14.an00[(unsigned long long)(unsigned int)nLocal16];
            }
        }
        nLocal2 = (pArg4[nLocal9 + 1 << 8] & 0xFFDFFFFF) - 1;
        for (; nLocal2 > tLocal13.an00[nLocal9]; --nLocal2)
        {
            nLocal15 = pArg1[nLocal2] - 1;
            if (nLocal15 < 0)
                nLocal15 += nArg5;
            nLocal16 = pArg2[nLocal15];
            if (!(unsigned char)szLocal4[(unsigned long long)(unsigned int)nLocal16])
            {
                pArg1[tLocal13.an00[(unsigned long long)(unsigned int)nLocal16]] = nLocal15;
                --tLocal13.an00[(unsigned long long)(unsigned int)nLocal16];
            }
        }
        if (tLocal14.an00[nLocal9] - 1 != tLocal13.an00[nLocal9] && (tLocal14.an00[nLocal9] != 0 || tLocal13.an00[nLocal9] != nArg5 - 1))
            bz_internal_error(1007);
        nLocal2 = 0;
        for (; nLocal2 <= 255; ++nLocal2)
        {
            pArg4[(nLocal2 << 8) + nLocal9] |= 0x200000;
        }
        szLocal4[nLocal9] = 1;
        if (nLocal1 < 255)
        {
            int nLocal17 = pArg4[nLocal9 << 8] & 0xFFDFFFFF;
            int nLocal18 = (pArg4[nLocal9 + 1 << 8] & 0xFFDFFFFF) - nLocal17;
            int nLocal19 = 0;
            while (nLocal18 >> nLocal19 > 0xFFFE)
            {
                ++nLocal19;
            }
            nLocal2 = nLocal18 - 1;
            for (; nLocal2 >= 0; --nLocal2)
            {
                int nLocal20 = pArg1[nLocal17 + nLocal2];
                short nLocal21 = (short)(nLocal2 >> nLocal19);
                pArg3[nLocal20] = nLocal21;
                if (nLocal20 < 34)
                    pArg3[nLocal20 + nArg5] = nLocal21;
            }
            if (nLocal18 - 1 >> nLocal19 > 0xFFFF)
                bz_internal_error(1002);
        }
    }
    if (nArg6 >= 4)
    {
        do
        {
        } while (0);
    }
}
