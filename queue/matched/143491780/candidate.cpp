// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143491780;
struct Object_143491780_1;
struct Object_143491780_2;
struct Object_143491780_3;
struct Object_143491780
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143491780_1
{
    char n00;                           // 0x00
};
struct Object_143491780_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_143491780_3
{
    unsigned char n00;                  // 0x00
};


// 0x0000000143491780
int sub_0000000143491780(void* pArg1, unsigned short nArg2, unsigned long long nArg3, unsigned int nArg4, void* pArg5, Object_143491780* pArg6, Object_143491780_2* pArg7, unsigned long long nArg8, unsigned short nArg9)
{
    unsigned short nLocal1 = 0;
    --nArg2;
    unsigned short nLocal2 = nArg2;
    unsigned short nLocal3;
    for (; nLocal2 > 0; --nLocal2)
    {
        nLocal3 = ((unsigned short*)pArg1)[nLocal2];
        ((unsigned short*)pArg5)[nLocal2] = (unsigned short)(nArg4 % (unsigned int)nLocal3);
        nArg4 = nArg4 / (unsigned int)nLocal3;
    }
    ((unsigned short*)pArg5)[0] = *(unsigned short*)&nArg4;
    for (;;)
    {
        if (pArg6)
        {
            pArg6->p00 = (void*)nArg3;
            pArg6 = (Object_143491780*)(&pArg6->n08);
        }
        nLocal3 = ((unsigned short*)pArg5)[nLocal2];
        while (nLocal3 > 0)
        {
            int nLocal4;
            while ((nLocal4 = ((Object_143491780_1*)nArg3)->n00, ++nArg3, nLocal4))
            {
            }
            --nLocal3;
        }
        if (pArg7)
        {
            pArg7->p00 = (void*)nArg3;
            pArg7 = (Object_143491780_2*)(&pArg7->n08);
        }
        unsigned char nLocal5;
        char nLocal6;
        while ((nLocal5 = (unsigned char)((Object_143491780_1*)nArg3)->n00, ++nArg3, nLocal6 = (char)nLocal5, nLocal6))
        {
            if (nArg9 > 0)
            {
                ((Object_143491780_3*)nArg8)->n00 = (unsigned char)nLocal6;
                ++nArg8;
                --nArg9;
            }
            ++nLocal1;
        }
        if (nLocal2 >= nArg2)
        {
            break;
        }
        nLocal3 = (unsigned short)(((unsigned short*)pArg1)[nLocal2] - ((unsigned short*)pArg5)[nLocal2] - 1);
        while (nLocal3 > 0)
        {
            int nLocal7;
            while ((nLocal7 = ((Object_143491780_1*)nArg3)->n00, ++nArg3, nLocal7))
            {
            }
            --nLocal3;
        }
        ++nLocal2;
    }
    if (nArg9 > 0)
    {
        ((Object_143491780_3*)nArg8)->n00 = 0;
    }
    return nLocal1;
}
