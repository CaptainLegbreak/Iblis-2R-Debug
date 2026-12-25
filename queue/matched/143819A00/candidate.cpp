// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143819A00;
struct Object_143819A00_1;
struct Object_143819A00_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x18C];
};
struct Object_143819A00
{
    int an00[1];                            // 0x00
    char _unk0x04[0x18C];
};

void bz_internal_error(int);   // 0x000000014350F120
// iblis: differs its verified types are not declared in this unit
void sub_0000000143819840(unsigned int*, unsigned int*, int, int);   // 0x0000000143819840

// 0x0000000143819A00
void sub_0000000143819A00(unsigned int* pArg1, int* pArg2, int nArg3, int nArg4)
{
    unsigned int nLocal1 = 0;
    int nLocal2 = 0;
    Object_143819A00 tLocal3;
    tLocal3.an00[nLocal2] = nArg3;
    Object_143819A00_1 tLocal4;
    tLocal4.an00[nLocal2] = nArg4;
    ++nLocal2;
    while (nLocal2 > 0)
    {
        if (nLocal2 >= 99)
            bz_internal_error(1004);
        --nLocal2;
        int nLocal5 = tLocal3.an00[nLocal2];
        int nLocal6 = tLocal4.an00[nLocal2];
        if (nLocal6 - nLocal5 < 10)
        {
            sub_0000000143819840(pArg1, (unsigned int*)pArg2, nLocal5, nLocal6);
            continue;
        }
        nLocal1 = (nLocal1 * 0x1DC5 + 1) % 0x8000;
        int nLocal7 = nLocal1 % 3;
        int nLocal8;
        if (nLocal7 == 0)
            nLocal8 = pArg2[(unsigned long long)pArg1[nLocal5]];
        else if (nLocal7 == 1)
            nLocal8 = pArg2[(unsigned long long)pArg1[nLocal5 + nLocal6 >> 1]];
        else
            nLocal8 = pArg2[(unsigned long long)pArg1[nLocal6]];
        int nLocal9 = nLocal5;
        int nLocal10 = nLocal9;
        int nLocal11 = nLocal6;
        int nLocal12 = nLocal11;
        int nLocal13;
        while (true)
        {
            while (true)
            {
                if (nLocal10 > nLocal12)
                    break;
                nLocal13 = pArg2[(unsigned long long)pArg1[nLocal10]] - nLocal8;
                if (nLocal13 == 0)
                {
                    unsigned int nLocal14 = pArg1[nLocal10];
                    pArg1[nLocal10] = pArg1[nLocal9];
                    pArg1[nLocal9] = nLocal14;
                    ++nLocal9;
                    ++nLocal10;
                    continue;
                }
                if (nLocal13 > 0)
                    break;
                ++nLocal10;
            }
            while (true)
            {
                if (nLocal10 > nLocal12)
                    break;
                nLocal13 = pArg2[(unsigned long long)pArg1[nLocal12]] - nLocal8;
                if (nLocal13 == 0)
                {
                    unsigned int nLocal15 = pArg1[nLocal12];
                    pArg1[nLocal12] = pArg1[nLocal11];
                    pArg1[nLocal11] = nLocal15;
                    --nLocal11;
                    --nLocal12;
                    continue;
                }
                if (nLocal13 < 0)
                    break;
                --nLocal12;
            }
            if (nLocal10 > nLocal12)
                break;
            unsigned int nLocal16 = pArg1[nLocal10];
            pArg1[nLocal10] = pArg1[nLocal12];
            pArg1[nLocal12] = nLocal16;
            ++nLocal10;
            --nLocal12;
        }
        do
        {
        } while (0);
        if (nLocal11 < nLocal9)
            continue;
        nLocal13 = nLocal9 - nLocal5 < nLocal10 - nLocal9 ? nLocal9 - nLocal5 : nLocal10 - nLocal9;
        int nLocal17 = nLocal5;
        int nLocal18 = nLocal10 - nLocal13;
        int nLocal19 = nLocal13;
        while (nLocal19 > 0)
        {
            unsigned int nLocal20 = pArg1[nLocal17];
            pArg1[nLocal17] = pArg1[nLocal18];
            pArg1[nLocal18] = nLocal20;
            ++nLocal17;
            ++nLocal18;
            --nLocal19;
        }
        int nLocal21 = nLocal6 - nLocal11 < nLocal11 - nLocal12 ? nLocal6 - nLocal11 : nLocal11 - nLocal12;
        int nLocal22 = nLocal10;
        int nLocal23 = nLocal6 - nLocal21 + 1;
        int nLocal24 = nLocal21;
        while (nLocal24 > 0)
        {
            unsigned int nLocal25 = pArg1[nLocal22];
            pArg1[nLocal22] = pArg1[nLocal23];
            pArg1[nLocal23] = nLocal25;
            ++nLocal22;
            ++nLocal23;
            --nLocal24;
        }
        nLocal13 = nLocal5 + nLocal10 - nLocal9 - 1;
        nLocal21 = nLocal6 - (nLocal11 - nLocal12) + 1;
        if (nLocal13 - nLocal5 > nLocal6 - nLocal21)
        {
            tLocal3.an00[nLocal2] = nLocal5;
            tLocal4.an00[nLocal2] = nLocal13;
            ++nLocal2;
            tLocal3.an00[nLocal2] = nLocal21;
            tLocal4.an00[nLocal2] = nLocal6;
            ++nLocal2;
        }
        else
        {
            tLocal3.an00[nLocal2] = nLocal21;
            tLocal4.an00[nLocal2] = nLocal6;
            ++nLocal2;
            tLocal3.an00[nLocal2] = nLocal5;
            tLocal4.an00[nLocal2] = nLocal13;
            ++nLocal2;
        }
    }
}
