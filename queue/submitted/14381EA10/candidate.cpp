// Written from the Debug code by contrib/translate.py; names without a source are placeholders.



// 0x000000014381EA10
void sub_000000014381EA10(void* pArg1, void* pArg2, void* pArg3, void* pArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1 = 0;
    int nLocal2 = nArg5;
    for (; nLocal2 <= nArg6; ++nLocal2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < nArg7; ++nLocal3)
        {
            if (((unsigned char*)pArg4)[nLocal3] == nLocal2)
            {
                ((int*)pArg3)[nLocal1] = nLocal3;
                ++nLocal1;
            }
        }
    }
    nLocal2 = 0;
    for (; nLocal2 < 23; ++nLocal2)
    {
        ((int*)pArg2)[nLocal2] = 0;
    }
    nLocal2 = 0;
    for (; nLocal2 < nArg7; ++nLocal2)
    {
        ++((int*)pArg2)[((unsigned char*)pArg4)[nLocal2] + 1];
    }
    nLocal2 = 1;
    for (; nLocal2 < 23; ++nLocal2)
    {
        ((int*)pArg2)[nLocal2] += ((int*)pArg2)[nLocal2 - 1];
    }
    nLocal2 = 0;
    for (; nLocal2 < 23; ++nLocal2)
    {
        ((int*)pArg1)[nLocal2] = 0;
    }
    int nLocal4 = 0;
    nLocal2 = nArg5;
    for (; nLocal2 <= nArg6; ++nLocal2)
    {
        nLocal4 += ((int*)pArg2)[nLocal2 + 1] - ((int*)pArg2)[nLocal2];
        ((int*)pArg1)[nLocal2] = nLocal4 - 1;
        nLocal4 <<= 1;
    }
    nLocal2 = nArg5 + 1;
    for (; nLocal2 <= nArg6; ++nLocal2)
    {
        ((int*)pArg2)[nLocal2] = ((int*)pArg1)[nLocal2 - 1] * 2 + 2 - ((int*)pArg2)[nLocal2];
    }
}
