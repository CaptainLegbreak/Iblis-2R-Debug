// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143405010;
struct Object_143405010_1;
struct Object_143405010
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143405010_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000143405010
void* sub_0000000143405010(Object_143405010_1* pArg1, Object_143405010* pArg2)
{
    void* pLocal1 = pArg1;
    int nLocal3;
    unsigned short nLocal2;
    while ((nLocal2 = pArg2->n00, pArg2 = (Object_143405010*)(&pArg2->n02), pArg1->n00 = nLocal2, nLocal3 = nLocal2, pArg1 = (Object_143405010_1*)(&pArg1->n02), nLocal3))
    {
    }
    return pLocal1;
}
