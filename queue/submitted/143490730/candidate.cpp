// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143490730;
struct Object_143490730
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001434906E0(unsigned int);   // 0x00000001434906E0

// 0x0000000143490730
unsigned short sub_0000000143490730(int nArg1, unsigned long long nArg2, unsigned short nArg3)
{
    void* pLocal1 = sub_00000001434906E0(nArg1);
    unsigned short nLocal2 = 0;
    if (nArg3 > 0)
    {
        ((Object_143490730*)nArg2)->n00 = 60;
        ++nArg2;
        --nArg3;
    }
    ++nLocal2;
    while ((char)((unsigned char*)pLocal1)[nLocal2 - 1])
    {
        if (nArg3 > 0)
        {
            ((Object_143490730*)nArg2)->n00 = ((unsigned char*)pLocal1)[nLocal2 - 1];
            ++nArg2;
            --nArg3;
        }
        ++nLocal2;
    }
    if (nArg3 > 0)
    {
        ((Object_143490730*)nArg2)->n00 = 45;
        ++nArg2;
        --nArg3;
    }
    ++nLocal2;
    int nLocal3 = nArg1;
    int nLocal4 = 0;
    for (; nLocal3; ++nLocal4, nLocal3 >>= 4)
    {
    }
    if (nLocal4 < 4)
    {
        nLocal4 = 4;
    }
    nLocal3 = nArg1;
    int nLocal5 = nLocal4;
    for (; (nLocal3 || nLocal5 > 0) && nArg3; nLocal3 >>= 4, --nArg3)
    {
        unsigned char nLocal6 = (unsigned char)(nLocal3 & 15);
        int nLocal7;
        if (nLocal6 < 10)
        {
            nLocal7 = nLocal6 + 48;
        }
        else
        {
            nLocal7 = nLocal6 + 55;
        }
        --nLocal5;
        ((unsigned char*)((void*)nArg2))[nLocal5] = *(unsigned char*)((char*)&nLocal7 + 0);
    }
    nArg2 += (long long)nLocal4;
    nLocal2 = (unsigned short)(nLocal2 + nLocal4);
    if (nArg3 > 0)
    {
        ((Object_143490730*)nArg2)->n00 = 62;
        ++nArg2;
        --nArg3;
    }
    ++nLocal2;
    return (unsigned short)nLocal2;
}
