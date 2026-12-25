// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A157F0;
struct Object_140A157F0_1;
struct Object_140A157F0
{
    double f00;                         // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140A157F0_1
{
    double f00;                         // 0x00
    unsigned char n08;                  // 0x08
};


// 0x0000000140A157F0
void* sub_0000000140A157F0(Object_140A157F0_1* pArg1, void* pArg2, Object_140A157F0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140A157F0*)(&pArg3->n08), pArg1 = (Object_140A157F0_1*)(&pArg1->n08))
    {
        pArg3->f00 = pArg1->f00;
    }
    return pArg3;
}
