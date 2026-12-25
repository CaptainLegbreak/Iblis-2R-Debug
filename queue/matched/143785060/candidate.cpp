// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143785060;
struct Object_143785060_1;
struct Object_143785060
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143785060_1
{
    Object_143785060* p00;              // 0x00
};

int sub_000000014376CC40();   // 0x000000014376CC40
bool sub_0000000143785020(unsigned short);   // 0x0000000143785020

// 0x0000000143785060
unsigned int sub_0000000143785060(Object_143785060_1* pArg1)
{
    unsigned int nLocal1 = pArg1->p00->n00 - 48;
    unsigned char nLocal2 = 0;
    while ((pArg1->p00 = (Object_143785060*)(&pArg1->p00->n02), sub_0000000143785020(pArg1->p00->n00)))
    {
        if (nLocal1 >= (unsigned int)(sub_000000014376CC40() / 10))
        {
            nLocal2 = 1;
        }
        nLocal1 *= 10;
        nLocal1 = nLocal1 + pArg1->p00->n00 - 48;
    }
    return nLocal2 ? 0xFFFFFFFF : nLocal1;
}
