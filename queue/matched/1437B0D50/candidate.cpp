// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437B0D50;
struct Object_1437B0D50_1;
struct Object_1437B0D50_2;
struct Object_1437B0D50
{
    unsigned char n00;                  // 0x00
};
struct Object_1437B0D50_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_1437B0D50_2
{
    void* p00;                          // 0x00
};

void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
int sub_00000001437B1E90(unsigned short);   // 0x00000001437B1E90

// 0x00000001437B0D50
unsigned char sub_00000001437B0D50(unsigned short nArg1, Object_1437B0D50_1* pArg2, Object_1437B0D50_2* pArg3, unsigned int nArg4, void* pArg5, Object_1437B0D50* pArg6)
{
    if (false)
    {
        sub_0000000140BBFFF0(&pArg5);
    }
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = (unsigned char)(255 / *(unsigned char*)&nArg4);
    unsigned int nLocal3 = 255 % nArg4;
    for (;;)
    {
        unsigned int nLocal4 = sub_00000001437B1E90(nArg1);
        if (nLocal4 >= nArg4)
        {
            break;
        }
        if (nLocal1 < nLocal2 || (nLocal1 == nLocal2 && nLocal4 <= nLocal3))
        {
            nLocal1 = (unsigned char)(nLocal1 * nArg4 + nLocal4);
        }
        else
        {
            pArg6->n00 = 1;
        }
        alignas(2) unsigned short nLocal5 = pArg2->n00;
        pArg2 = (Object_1437B0D50_1*)(&pArg2->n02);
        nArg1 = nLocal5;
    }
    if (pArg3)
    {
        pArg3->p00 = (char*)pArg2 - 2;
    }
    if (pArg6->n00)
    {
        nLocal1 = 255;
    }
    return (unsigned char)nLocal1;
}
