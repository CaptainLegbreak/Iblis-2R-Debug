// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437BCC80;
struct Object_1437BCC80_1;
struct Object_1437BCC80_2;
struct Object_1437BCC80
{
    unsigned char n00;                  // 0x00
};
struct Object_1437BCC80_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1437BCC80_2
{
    void* p00;                          // 0x00
};

int sub_00000001437B1F00(unsigned short);   // 0x00000001437B1F00

// 0x00000001437BCC80
int sub_00000001437BCC80(unsigned short nArg1, Object_1437BCC80_1* pArg2, Object_1437BCC80_2* pArg3, unsigned int nArg4, unsigned char nArg5, Object_1437BCC80* pArg6)
{
    short nLocal1 = 0;
    for (;;)
    {
        unsigned int nLocal2 = sub_00000001437B1F00(nArg1);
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
        unsigned short nLocal4 = pArg2->n00;
        pArg2 = (Object_1437BCC80_1*)(&pArg2->n02);
        nArg1 = nLocal4;
    }
    if (pArg3)
    {
        pArg3->p00 = (char*)pArg2 - 2;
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
