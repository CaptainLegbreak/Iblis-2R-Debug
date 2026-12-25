// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143515D90;
struct Object_143515D90_1;
struct Object_143515D90
{
    Object_143515D90_1* p00;            // 0x00
    int n08;                            // 0x08
    unsigned int n0C;                   // 0x0C
};
struct Object_143515D90_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000143515D90
int sub_0000000143515D90(Object_143515D90* pArg1, unsigned int nArg2, int nArg3)
{
    if (pArg1->n0C <= nArg2)
    {
        pArg1->n08 |= pArg1->p00->n00 << pArg1->n0C;
        pArg1->n0C += 16;
        pArg1->p00 = (Object_143515D90_1*)(&pArg1->p00->n02);
    }
    return pArg1->n08 & nArg3;
}
