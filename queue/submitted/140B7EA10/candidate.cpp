// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B7EA10;
struct Object_140B7EA10_1;
struct Object_140B7EA10_2;
struct Object_140B7EA10
{
    int _unk0x00[1];
};
struct Object_140B7EA10_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B7EA10_1
{
    Object_140B7EA10_2 a00[1];
};


// 0x0000000140B7EA10
int sub_0000000140B7EA10(int nArg1, void* pArg2, Object_140B7EA10_1* pArg3, int nArg4, unsigned char nArg5)
{
    if (nArg4 < 2)
    {
        if (nArg4 == 1)
        {
            *(Object_140B7EA10*)&((int*)pArg2)[0] = *(Object_140B7EA10*)&((int*)pArg3)[0];
            return 1;
        }
        return 0;
    }
    int nLocal2 = 0;
    int nLocal1 = 0;
    if (nArg5)
    {
        *(Object_140B7EA10*)&((int*)pArg2)[nLocal1] = *(Object_140B7EA10*)&((int*)pArg3)[nLocal2];
        ++nLocal1;
        nArg1 = ((int*)pArg3)[nLocal2];
        ++nLocal2;
    }
    int nLocal3 = pArg3->a00[nLocal2].n00 - *(unsigned short*)&nArg1;
    int nLocal4 = pArg3->a00[nLocal2].n02 - *(unsigned short*)((char*)&nArg1 + 2);
    int nLocal5 = 0;
    while (nLocal2 < nArg4 - 1)
    {
        int nLocal6 = pArg3->a00[nLocal2 + 1].n00 - pArg3->a00[nLocal2].n00;
        int nLocal7 = pArg3->a00[nLocal2 + 1].n02 - pArg3->a00[nLocal2].n02;
        if (nLocal6 == nLocal3 && nLocal7 == nLocal4)
        {
            ++nLocal5;
        }
        else
        {
            if (nLocal5 > 0)
            {
                *(Object_140B7EA10*)&((int*)pArg2)[nLocal1] = *(Object_140B7EA10*)&((int*)pArg3)[nLocal2];
                ++nLocal1;
                nLocal5 = 0;
            }
            else
            {
                if (nLocal3 == nLocal6 || nLocal4 == nLocal7)
                {
                    *(Object_140B7EA10*)&((int*)pArg2)[nLocal1] = *(Object_140B7EA10*)&((int*)pArg3)[nLocal2];
                    ++nLocal1;
                    nLocal5 = 0;
                }
                else
                {
                    nLocal5 = 1;
                    nLocal6 = -2;
                }
            }
        }
        nLocal3 = nLocal6;
        nLocal4 = nLocal7;
        ++nLocal2;
    }
    if (nLocal2 < nArg4)
    {
        *(Object_140B7EA10*)&((int*)pArg2)[nLocal1] = *(Object_140B7EA10*)&((int*)pArg3)[nLocal2];
        ++nLocal1;
    }
    return nLocal1;
}
