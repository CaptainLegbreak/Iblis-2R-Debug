// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143405080;
struct Object_143405080_1;
struct Object_143405080
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_143405080_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};


// 0x0000000143405080
void* sub_0000000143405080(Object_143405080_1* pArg1, Object_143405080* pArg2, int nArg3)
{
    void* pLocal1 = pArg1;
    int nLocal3;
    unsigned short nLocal2;
    while (nArg3 > 0 && (nLocal2 = pArg2->n00, pArg2 = (Object_143405080*)(&pArg2->n02), pArg1->n00 = nLocal2, nLocal3 = nLocal2, pArg1 = (Object_143405080_1*)(&pArg1->n02), nLocal3))
    {
        --nArg3;
    }
    return pLocal1;
}
