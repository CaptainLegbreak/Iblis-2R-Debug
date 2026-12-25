// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140471F70;
struct Object_140471F70_1;
struct Object_140471F70
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140471F70_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};


// 0x0000000140471F70
void* sub_0000000140471F70(Object_140471F70_1* pArg1, void* pArg2, Object_140471F70* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140471F70*)(&pArg3->n08), pArg1 = (Object_140471F70_1*)(&pArg1->n08))
    {
        pArg3->p00 = pArg1->p00;
    }
    return pArg3;
}
