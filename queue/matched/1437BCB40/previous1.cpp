// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BCB40;
struct Object_1437BCB40_1;
struct Object_1437BCB40_2;
struct Object_1437BCB40
{
    unsigned char n00;                  // 0x00
};
struct Object_1437BCB40_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1437BCB40_2
{
    unsigned long long n00;             // 0x00
};

int sub_00000001437B1E20(char);   // 0x00000001437B1E20

// 0x00000001437BCB40
int sub_00000001437BCB40(unsigned char nArg1, unsigned long long nArg2, Object_1437BCB40_2* pArg3, unsigned int nArg4, unsigned char nArg5, Object_1437BCB40* pArg6)
{
    short nLocal1 = 0;
    for (;;)
    {
        unsigned int nLocal2 = sub_00000001437B1E20((char)nArg1);
        if (nLocal2 >= nArg4)
        {
            break;
        }
        short nLocal3 = nLocal1;
        nLocal1 = (short)((unsigned short)nLocal1 * nArg4 + nLocal2);
        if (nLocal1 < nLocal3)
        {
            pArg6->n00 = 1;
        }
        unsigned char nLocal4 = ((Object_1437BCB40_1*)nArg2)->n00;
        ++nArg2;
        nArg1 = nLocal4;
    }
    if (pArg3)
    {
        pArg3->n00 = nArg2 - 1;
    }
    if (pArg6->n00)
    {
        short nLocal5 = nLocal1;
        if (nArg5)
        {
            nLocal1 = -0x8000;
        }
        else
        {
            nLocal1 = 0x7FFF;
        }
        if (nLocal5 == nLocal1)
        {
            pArg6->n00 = 0;
        }
    }
    return (unsigned short)nLocal1;
}
