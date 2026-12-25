// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14299ECC0;
struct Object_14299ECC0
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x000000014299ECC0
int sub_000000014299ECC0(Object_14299ECC0* pArg1)
{
    int nLocal1 = 0;
    int nLocal2;
    while ((nLocal2 = pArg1->n00, pArg1 = (Object_14299ECC0*)(&pArg1->n02), nLocal2))
    {
        ++nLocal1;
    }
    return nLocal1;
}
