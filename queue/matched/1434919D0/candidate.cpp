// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143491780;
struct Object_143491780_2;
struct Object_1434919D0;
struct Object_1434919D0_1;
struct Object_1434919D0_2;
struct Object_1434919D0_3;
struct Object_1434919D0_4;
struct Object_1434919D0
{
    unsigned char n00;                  // 0x00
};
struct Object_1434919D0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
};
struct Object_1434919D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1434919D0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1434919D0_4
{
    long long _unk0x00[2];
};

int sub_0000000143491780(void*, unsigned short, unsigned long long, unsigned int, void*, Object_143491780*, Object_143491780_2*, unsigned long long, unsigned short);   // 0x0000000143491780

// 0x00000001434919D0
unsigned short sub_00000001434919D0(Object_1434919D0_1* pArg1, unsigned int nArg2, int nArg3, unsigned long long nArg4, unsigned short nArg5)
{
    unsigned short nLocal1 = 0;
    if (nArg3 && nArg3 != 2)
    {
        if (nArg5 > 0)
        {
            ((Object_1434919D0*)nArg4)->n00 = 0;
        }
        return 0;
    }
    switch (pArg1->n08)
    {
    case 0:
    {
        unsigned long long nLocal2 = (unsigned long long)(&pArg1->n0C);
            unsigned char nLocal3;
            char nLocal4;
        while ((nLocal3 = ((Object_1434919D0_2*)nLocal2)->n00, ++nLocal2, nLocal4 = (char)nLocal3, nLocal4))
        {
            if (nArg5 > 0)
            {
                ((Object_1434919D0*)nArg4)->n00 = (unsigned char)nLocal4;
                ++nArg4;
                --nArg5;
            }
            ++nLocal1;
        }
        unsigned short nLocal5 = (unsigned short)pArg1->n09;
        if (nLocal5 < nArg5)
        {
            ((unsigned char*)((void*)nArg4))[(unsigned int)nLocal5] = 0;
        }
        unsigned short nLocal6 = nLocal5;
        while (nLocal6 > 0)
        {
            --nLocal6;
            if (nLocal6 < nArg5)
            {
                nLocal4 = (char)(nArg2 & 15);
                if (nLocal4 < 10)
                {
                    nLocal4 = (char)(nLocal4 + 48);
                }
                else
                {
                    nLocal4 = (char)(nLocal4 + 55);
                }
                ((unsigned char*)((void*)nArg4))[(unsigned int)nLocal6] = (unsigned char)nLocal4;
            }
            nArg2 = nArg2 >> 4;
        }
        nLocal1 += nLocal5;
        break;
    }
    case 1:
    {
        void* pLocal7 = &pArg1->n0C;
        unsigned short nLocal8 = (unsigned short)pArg1->n09;
        unsigned long long nLocal9 = (unsigned long long)((short*)pLocal7 + ((unsigned int)nLocal8));
            unsigned char nLocal10;
            char nLocal11;
        while ((nLocal10 = ((Object_1434919D0_3*)nLocal9)->n00, ++nLocal9, nLocal11 = (char)nLocal10, nLocal11))
        {
            if (nArg5 > 0)
            {
                ((Object_1434919D0*)nArg4)->n00 = (unsigned char)nLocal11;
                ++nArg4;
                --nArg5;
            }
            ++nLocal1;
        }
            Object_1434919D0_4 tLocal12;
        nLocal1 += (unsigned short)sub_0000000143491780(pLocal7, nLocal8, nLocal9, nArg2 - pArg1->n00, &tLocal12, 0, 0, nArg4, nArg5);
        break;
    }
    default:
        if (nArg5 > 0)
        {
            ((Object_1434919D0*)nArg4)->n00 = 0;
        }
    }
    return (unsigned short)nLocal1;
}
