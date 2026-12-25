// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AB5680;
struct Object_140AB5680_1;
struct Object_140AB5680
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140AB5680_1
{
    void* p00;                          // 0x00
};


// 0x0000000140AB5680
void* sub_0000000140AB5680(Object_140AB5680* pArg1, long long nArg2, Object_140AB5680_1* pArg3)
{
    for (; nArg2 > 0; --nArg2, pArg1 = (Object_140AB5680*)(&pArg1->n08))
    {
        pArg1->p00 = pArg3->p00;
    }
    return pArg1;
}
