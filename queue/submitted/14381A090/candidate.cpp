// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void bz_internal_error(int);   // 0x000000014350F120
// iblis: differs the caller goes on after it
void sub_0000000143819A00(unsigned int*, int*, int, int);   // 0x0000000143819A00

// 0x000000014381A090
void sub_000000014381A090(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    void* pLocal1 = pArg2;
    if (nArg5 >= 4)
    {
        do
        {
        } while (false);
    }
    int nLocal2 = 0;
    int aLocal3[260];
    for (; nLocal2 < 257; ++nLocal2)
    {
        aLocal3[nLocal2] = 0;
    }
    nLocal2 = 0;
    for (; nLocal2 < nArg4; ++nLocal2)
    {
        ++aLocal3[(unsigned int)((unsigned char*)pLocal1)[nLocal2]];
    }
    nLocal2 = 0;
    int aLocal4[256];
    for (; nLocal2 < 256; ++nLocal2)
    {
        aLocal4[nLocal2] = aLocal3[nLocal2];
    }
    nLocal2 = 1;
    for (; nLocal2 < 257; ++nLocal2)
    {
        aLocal3[nLocal2] += aLocal3[nLocal2 - 1];
    }
    nLocal2 = 0;
    int nLocal5;
    int nLocal6;
    for (; nLocal2 < nArg4; ++nLocal2)
    {
        nLocal5 = ((unsigned char*)pLocal1)[nLocal2];
        nLocal6 = aLocal3[nLocal5] - 1;
        aLocal3[nLocal5] = nLocal6;
        ((int*)pArg1)[nLocal6] = nLocal2;
    }
    int nLocal7 = nArg4 / 32 + 2;
    nLocal2 = 0;
    for (; nLocal2 < nLocal7; ++nLocal2)
    {
        ((int*)pArg3)[nLocal2] = 0;
    }
    nLocal2 = 0;
    for (; nLocal2 < 256; ++nLocal2)
    {
        ((int*)pArg3)[aLocal3[nLocal2] >> 5] |= 1 << (aLocal3[nLocal2] & 31);
    }
    nLocal2 = 0;
    for (; nLocal2 < 32; ++nLocal2)
    {
        ((int*)pArg3)[nArg4 + nLocal2 * 2 >> 5] |= 1 << (nArg4 + nLocal2 * 2 & 31);
        ((int*)pArg3)[nArg4 + nLocal2 * 2 + 1 >> 5] &= ~(1 << (nArg4 + nLocal2 * 2 + 1 & 31));
    }
    int nLocal8 = 1;
    while (true)
    {
        if (nArg5 >= 4)
        {
            do
            {
            } while (false);
        }
        nLocal5 = 0;
        nLocal2 = 0;
        for (; nLocal2 < nArg4; ++nLocal2)
        {
            if (((int*)pArg3)[nLocal2 >> 5] & 1 << (nLocal2 & 31))
            {
                nLocal5 = nLocal2;
            }
            nLocal6 = ((int*)pArg1)[nLocal2] - nLocal8;
            if (nLocal6 < 0)
            {
                nLocal6 += nArg4;
            }
            ((int*)pArg2)[nLocal6] = nLocal5;
        }
        int nLocal9 = 0;
        int nLocal10 = -1;
        while (true)
        {
            nLocal6 = nLocal10 + 1;
            while (((int*)pArg3)[nLocal6 >> 5] & 1 << (nLocal6 & 31) && nLocal6 & 31)
            {
                ++nLocal6;
            }
            if (((int*)pArg3)[nLocal6 >> 5] & 1 << (nLocal6 & 31))
            {
                while (((int*)pArg3)[nLocal6 >> 5] == -1)
                {
                    nLocal6 += 32;
                }
                while (((int*)pArg3)[nLocal6 >> 5] & 1 << (nLocal6 & 31))
                {
                    ++nLocal6;
                }
            }
            int nLocal11 = nLocal6 - 1;
            if (nLocal11 >= nArg4)
            {
                break;
            }
            while (!(((int*)pArg3)[nLocal6 >> 5] & 1 << (nLocal6 & 31)) && nLocal6 & 31)
            {
                ++nLocal6;
            }
            if (!(((int*)pArg3)[nLocal6 >> 5] & 1 << (nLocal6 & 31)))
            {
                while (!((int*)pArg3)[nLocal6 >> 5])
                {
                    nLocal6 += 32;
                }
                while (!(((int*)pArg3)[nLocal6 >> 5] & 1 << (nLocal6 & 31)))
                {
                    ++nLocal6;
                }
            }
            nLocal10 = nLocal6 - 1;
            if (nLocal10 >= nArg4)
            {
                break;
            }
            if (nLocal10 > nLocal11)
            {
                nLocal9 = nLocal9 + (nLocal10 - nLocal11) + 1;
                sub_0000000143819A00((unsigned int*)pArg1, (int*)pArg2, nLocal11, nLocal10);
                int nLocal12 = -1;
                nLocal2 = nLocal11;
                for (; nLocal2 <= nLocal10; ++nLocal2)
                {
                    int nLocal13;
                    if (nLocal12 != (nLocal13 = ((int*)pArg2)[(unsigned int)((int*)pArg1)[nLocal2]]))
                    {
                        ((int*)pArg3)[nLocal2 >> 5] |= 1 << (nLocal2 & 31);
                        nLocal12 = nLocal13;
                    }
                }
            }
        }
        if (nArg5 >= 4)
        {
            do
            {
            } while (false);
        }
        nLocal8 <<= 1;
        if (nLocal8 > nArg4 || !nLocal9)
        {
            break;
        }
    }
    if (nArg5 >= 4)
    {
        do
        {
        } while (false);
    }
    nLocal5 = 0;
    nLocal2 = 0;
    for (; nLocal2 < nArg4; ++nLocal2)
    {
        while (!aLocal4[nLocal5])
        {
            ++nLocal5;
        }
        --aLocal4[nLocal5];
        ((unsigned char*)pLocal1)[(unsigned int)((int*)pArg1)[nLocal2]] = *(unsigned char*)((char*)&nLocal5 + 0);
    }
    if (nLocal5 >= 256)
    {
        bz_internal_error(1005);
    }
}
